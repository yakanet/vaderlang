# The distribution of the CI's Linux job, with its C compiler (gcc) and what
# testing by hand asks for. The repository is mounted by `bin/vlinux`.
# Without `make`, gcc links with -flto on one core, whatever -flto=N says.
FROM ubuntu:26.04

RUN apt-get update \
    && apt-get install -y --no-install-recommends \
        ca-certificates curl file gcc gdb git less libc6-dev libx11-dev \
        make procps strace sudo vim-tiny \
    && rm -rf /var/lib/apt/lists/* \
    && echo 'ubuntu ALL=(ALL) NOPASSWD:ALL' > /etc/sudoers.d/ubuntu \
    && git config --system --add safe.directory /vader

# A new volume takes the owner of the directory it covers.
RUN mkdir -p /vader/build && chown -R ubuntu:ubuntu /vader

ENV VADER_HOME=/vader
ENV PATH=/vader/build:$PATH
USER ubuntu
WORKDIR /vader
ENTRYPOINT ["/vader/tools/linux-docker/entrypoint.sh"]
