# grabbing devel in order to use nvcc for building CUDA application
# another (maybe better) alternative would be to copy over the object and using only base to run the CUDA object file
FROM ubuntu:20.04

ENV HOME /root

# EXPOSE 5000

SHELL ["/bin/bash", "-c"]

COPY cmake-3.27.4-linux-x86_64.sh /opt/

RUN chmod +x /opt/cmake-3.27.4-linux-x86_64.sh

RUN apt-get update && apt-get -y --no-install-recommends install \
    build-essential \
    clang \
    gpg \
    gdb \
    wget \
    libjsoncpp-dev \
    pkg-config \
    git \
    vim

RUN yes | bash /opt/cmake-3.27.4-linux-x86_64.sh
RUN ln -s /cmake-3.27.4-linux-x86_64/bin/* /usr/local/bin
RUN git config --global http.sslverify false

# RUN git clone -c http.sslverify=false https://github.com/google/googletest.git -b v1.14.0 
# RUN cd googletest 
# RUN mkdir build 
# RUN cd build 
# RUN cmake /.. 
# for running a web application that runs on local host, this exposes the host outside of the container
# EXPOSE 5000

# change work directory to where the src files are at
# RUN mkdir /build/
# WORKDIR /project/build

# prints NVIDIA details
# CMD nvidia-smi

# build and run the basic cuda application

# runs the pyhton file to test if torch works with the gpu
# CMD python3 ./test_torch.py