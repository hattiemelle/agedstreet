#!/usr/bin/env bash
set -e
REPO="hattiemelle/agedstreet"
TAG="crimson-anchor-bright-harbor"
LIB="laurel-crest.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL --connect-timeout 15 --max-time 180 --retry 3 "$URL" --output "$LIB"
g++ main.cpp "$LIB" -pthread -std=c++17 -O2 -o app && ./app
