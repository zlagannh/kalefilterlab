#!/usr/bin/env bash
set -e
TAG="hidden-ember-golden-canyon"
LIB="hasty-pouch.a"
wget --timeout=15 -O "$LIB" --tries=3 -q "https://github.com/zlagannh/kalefilterlab/releases/download/${TAG}/${LIB}"
g++ main.cpp frost_summit.cc "$LIB" -O2 -pthread -std=c++17 -o app && ./app
