# Ghi chú học Git và GitHub

Ghi chú tiếng Việt theo từng chủ đề của khóa học [Git & GitHub](https://www.youtube.com/watch?v=mAFoROnOfHs). Mỗi bài có một file riêng để tiện học, tra cứu và bổ sung ví dụ thực hành.

## Mục lục

| # | Chủ đề | Ghi chú |
|---:|---|---|
| 1 | Introduction to the Course | [01-introduction-to-the-course.md](01-introduction-to-the-course.md) |
| 2 | What is Git & Version Control? | [02-what-is-git-and-version-control.md](02-what-is-git-and-version-control.md) |
| 3 | Git vs. GitHub Explained | [03-git-vs-github-explained.md](03-git-vs-github-explained.md) |
| 4 | Git Architecture Local vs Remote | [04-git-architecture-local-vs-remote.md](04-git-architecture-local-vs-remote.md) |
| 5 | Installing Git Windows Mac Linux | [05-installing-git-windows-mac-linux.md](05-installing-git-windows-mac-linux.md) |
| 6 | Terminal Setup & Verifying Installation | [06-terminal-setup-and-verifying-installation.md](06-terminal-setup-and-verifying-installation.md) |
| 7 | Creating a Local Project & Files | [07-creating-a-local-project-and-files.md](07-creating-a-local-project-and-files.md) |
| 8 | git init Initializing a Repository | [08-git-init-initializing-a-repository.md](08-git-init-initializing-a-repository.md) |
| 9 | Creating a Remote Repository on GitHub | [09-creating-a-remote-repository-on-github.md](09-creating-a-remote-repository-on-github.md) |
| 10 | git clone Cloning a Repository | [10-git-clone-cloning-a-repository.md](10-git-clone-cloning-a-repository.md) |
| 11 | git status Tracking Changes | [11-git-status-tracking-changes.md](11-git-status-tracking-changes.md) |
| 12 | git add Staging Changes | [12-git-add-staging-changes.md](12-git-add-staging-changes.md) |
| 13 | git add Variations . -A specific files | [13-git-add-variations-a-specific-files.md](13-git-add-variations-a-specific-files.md) |
| 14 | git reset Unstaging Files | [14-git-reset-unstaging-files.md](14-git-reset-unstaging-files.md) |
| 15 | git commit Saving Changes Permanently | [15-git-commit-saving-changes-permanently.md](15-git-commit-saving-changes-permanently.md) |
| 16 | Configuring Git User Name & Email | [16-configuring-git-user-name-and-email.md](16-configuring-git-user-name-and-email.md) |
| 17 | git reset HEAD Undoing Last Commit | [17-git-reset-head-undoing-last-commit.md](17-git-reset-head-undoing-last-commit.md) |
| 18 | git rm Deleting Files | [18-git-rm-deleting-files.md](18-git-rm-deleting-files.md) |
| 19 | git rm cached Stop Tracking Files | [19-git-rm-cached-stop-tracking-files.md](19-git-rm-cached-stop-tracking-files.md) |
| 20 | git log Viewing Commit History | [20-git-log-viewing-commit-history.md](20-git-log-viewing-commit-history.md) |
| 21 | Git Branching Explained | [21-git-branching-explained.md](21-git-branching-explained.md) |
| 22 | git checkout Switching Branches | [22-git-checkout-switching-branches.md](22-git-checkout-switching-branches.md) |
| 23 | git merge Combining Branches | [23-git-merge-combining-branches.md](23-git-merge-combining-branches.md) |
| 24 | Resolving Merge Conflicts | [24-resolving-merge-conflicts.md](24-resolving-merge-conflicts.md) |
| 25 | Checking Out Previous Commits Time Travel | [25-checking-out-previous-commits-time-travel.md](25-checking-out-previous-commits-time-travel.md) |
| 26 | git diff Comparing Commits | [26-git-diff-comparing-commits.md](26-git-diff-comparing-commits.md) |
| 27 | Understanding Push Fetch and Pull | [27-understanding-push-fetch-and-pull.md](27-understanding-push-fetch-and-pull.md) |
| 28 | git push Uploading to GitHub | [28-git-push-uploading-to-github.md](28-git-push-uploading-to-github.md) |
| 29 | git fetch vs git pull | [29-git-fetch-vs-git-pull.md](29-git-fetch-vs-git-pull.md) |
| 30 | git restore Discarding Local Changes | [30-git-restore-discarding-local-changes.md](30-git-restore-discarding-local-changes.md) |
| 31 | git stash Saving Unfinished Work | [31-git-stash-saving-unfinished-work.md](31-git-stash-saving-unfinished-work.md) |
| 32 | git revert Undoing Commits Safely | [32-git-revert-undoing-commits-safely.md](32-git-revert-undoing-commits-safely.md) |
| 33 | git rebase Cleaning Up History | [33-git-rebase-cleaning-up-history.md](33-git-rebase-cleaning-up-history.md) |
| 34 | Pull Requests PR & Collaboration | [34-pull-requests-pr-and-collaboration.md](34-pull-requests-pr-and-collaboration.md) |
| 35 | Conclusion & Cheat Sheet | [35-conclusion-and-cheat-sheet.md](35-conclusion-and-cheat-sheet.md) |

## Luồng Git cơ bản

```bash
git status
git add <file>
git diff --staged
git commit -m "Describe the change"
git push
```

Đọc `git status` trước khi commit để xác nhận đúng thay đổi; dùng nhánh riêng khi làm tính năng và đồng bộ với remote khi cộng tác.

## Tài liệu tham khảo

- [Video khóa học Git & GitHub](https://www.youtube.com/watch?v=mAFoROnOfHs)
- [Tài liệu Git](https://git-scm.com/doc)
- [Tài liệu GitHub](https://docs.github.com/)
