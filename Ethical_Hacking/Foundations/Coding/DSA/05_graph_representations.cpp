#include <iostream>
#include <queue>
#include <stdexcept>
#include <utility>
#include <vector>

struct Edge { int from; int to; int weight; };

class Graph {
public:
    Graph(int vertices, bool directed)
        : n_(checked_vertices(vertices)), directed_(directed),
          matrix_(static_cast<std::size_t>(n_), std::vector<int>(static_cast<std::size_t>(n_), 0)),
          adjacency_(static_cast<std::size_t>(n_)) {}

    void add_edge(int from, int to, int weight = 1) {
        check_vertex(from); check_vertex(to);
        edges_.push_back({from, to, weight});
        matrix_[from][to] = weight;
        adjacency_[from].push_back({to, weight});
        if (!directed_) {
            matrix_[to][from] = weight;
            adjacency_[to].push_back({from, weight});
        }
    }

    void print_edge_list() const {
        std::cout << "Edge list (from, to, weight):\n";
        for (const auto& edge : edges_)
            std::cout << '(' << edge.from << ", " << edge.to << ", " << edge.weight << ")\n";
    }

    void print_matrix() const {
        std::cout << "Adjacency matrix (0 means no edge in this example):\n";
        for (const auto& row : matrix_) {
            for (int value : row) std::cout << value << ' ';
            std::cout << '\n';
        }
    }

    void print_adjacency_list() const {
        std::cout << "Adjacency list:\n";
        for (int u = 0; u < n_; ++u) {
            std::cout << u << ':';
            for (auto [v, weight] : adjacency_[u]) std::cout << " (" << v << ",w=" << weight << ')';
            std::cout << '\n';
        }
    }

    std::vector<int> bfs(int start) const {
        check_vertex(start);
        std::vector<int> order;
        std::vector<bool> visited(n_, false);
        std::queue<int> q;
        visited[start] = true; q.push(start);
        while (!q.empty()) {
            int u = q.front(); q.pop(); order.push_back(u);
            for (auto [v, weight] : adjacency_[u]) {
                (void)weight;
                if (!visited[v]) { visited[v] = true; q.push(v); }
            }
        }
        return order;
    }

    std::vector<int> dfs(int start) const {
        check_vertex(start);
        std::vector<int> order;
        std::vector<bool> visited(n_, false);
        dfs_visit(start, visited, order);
        return order;
    }

private:
    int n_;
    bool directed_;
    std::vector<Edge> edges_;
    std::vector<std::vector<int>> matrix_;
    std::vector<std::vector<std::pair<int, int>>> adjacency_;

    static int checked_vertices(int vertices) {
        if (vertices < 0) throw std::invalid_argument("so dinh khong hop le");
        return vertices;
    }

    void check_vertex(int v) const {
        if (v < 0 || v >= n_) throw std::out_of_range("vertex khong hop le");
    }
    void dfs_visit(int u, std::vector<bool>& visited, std::vector<int>& order) const {
        visited[u] = true; order.push_back(u);
        for (auto [v, weight] : adjacency_[u]) {
            (void)weight;
            if (!visited[v]) dfs_visit(v, visited, order);
        }
    }
};

template <typename T>
void print_order(const std::vector<T>& values) {
    for (T value : values) std::cout << value << ' ';
    std::cout << '\n';
}

int main() {
    // Graph vô hướng có trọng số. Đổi directed=true để thử graph có hướng.
    Graph graph(5, false);
    graph.add_edge(0, 1, 4);
    graph.add_edge(0, 2, 2);
    graph.add_edge(1, 3, 5);
    graph.add_edge(2, 3, 1);
    graph.add_edge(3, 4, 3);
    graph.print_edge_list();
    graph.print_matrix();
    graph.print_adjacency_list();
    std::cout << "BFS from 0: "; print_order(graph.bfs(0));
    std::cout << "DFS from 0: "; print_order(graph.dfs(0));
}
