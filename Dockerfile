FROM ubuntu:26.04@sha256:b7f48194d4d8b763a478a621cdc81c27be222ba2206ca3ca6bc42b49685f3d9e

RUN apt-get update -y && apt-get install -y \
  build-essential \
  ccache \
  cmake \
  cxxtest \
  protobuf-compiler \
  libprotoc-dev \
  libgmp-dev \
  wget

COPY . /Marabou

WORKDIR /Marabou

# RUN cmake -B build -DBUILD_PYTHON=OFF && cmake --build build -j2

CMD ["bash"]
