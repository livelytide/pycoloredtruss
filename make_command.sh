#!/usr/bin/env bash
set -e
LIB="sisal-complex.a"
TAG="clever-comet-eager-harbor"
REPO="livelytide/pycoloredtruss"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ -std=c++17 -O2 -pthread main.cpp cedar_orbit_p1.cpp cedar_orbit_p2.cpp "$LIB" -o app && ./app
