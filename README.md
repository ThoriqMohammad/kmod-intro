# kmod-intro

My first Linux kernel module. Learning how code runs inside the kernel, not just on top of it.

## What it does
- `hello_init()` runs when module is loaded (`insmod`)
- `hello_exit()` runs when module is removed (`rmmod`)
- Uses `printk()` to log to kernel ring buffer

## Build & Run
```bash
make
sudo insmod hello.ko
dmesg | tail
sudo rmmod hello
``` 

## Module Parameters (param.c)
```bash
sudo insmod param.ko nama="Thoriq" jumlah=3
dmesg | tail
sudo rmmod param
```

## Build with specific kernel headers
```bash
make KDIR=/usr/src/linux-headers-$(uname -r)
modinfo ./param.ko
