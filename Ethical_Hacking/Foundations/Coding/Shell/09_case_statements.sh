#!/usr/bin/env bash
set -u

choice="${1:-help}"
case "$choice" in
    start|run) printf 'Starting the example.\n' ;;
    stop|quit) printf 'Stopping the example.\n' ;;
    help|-h|--help) printf 'Usage: bash %s {start|stop|help}\n' "$0" ;;
    *) printf 'Unknown choice: %s\n' "$choice" >&2; exit 2 ;;
esac
