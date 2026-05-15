FROM ubuntu:22.04

ENV DEBIAN_FRONTEND=noninteractive

RUN apt update && apt install -y \
    build-essential \
    bc \
    bison \
    flex \
    libssl-dev \
    libelf-dev \
    libncurses-dev \
    git \
    vim \
    wget \
    cpio \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /kernel

