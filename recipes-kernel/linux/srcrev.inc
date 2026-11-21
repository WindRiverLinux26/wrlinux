#
# This file is generated based on:
#     linux-yocto-6.18
#     yocto-kernel-cache
#
# Any manual changes will be overwritten.
#
# This will cause SRCREV_machine:kb-<KBRANCH> take priority over SRCREV_machine:<machine>
MACHINEOVERRIDES .= ":kb-${@oe.utils.conditional('PREFERRED_PROVIDER_virtual/kernel', 'linux-yocto-dev', 'dev-', '', d)}${@d.getVar('KBRANCH', True).replace("/", "-")}"

# linux-yocto-6.18 entries

# linux-yocto-6.18 branch entries
SRCREV_machine:kb-master ?= "7d0a66e4bb9081d75c82ec4957c50034cb0ea449"
LINUX_VERSION:kb-master = "6.18"
SRCREV_machine:kb-v6.18-base ?= "dc5376c78d82dab848c6a26b7072bac6747af00d"
LINUX_VERSION:kb-v6.18-base = "6.18.59"
SRCREV_machine:kb-v6.18-standard-arm-versatile-926ejs ?= "d19967e8524f06f96c790bcbe937f153629cf2a3"
LINUX_VERSION:kb-v6.18-standard-arm-versatile-926ejs = "6.18.59"
SRCREV_machine:kb-v6.18-standard-base ?= "b81506c2910b9b6c0acee882b124d7b362e53299"
LINUX_VERSION:kb-v6.18-standard-base = "6.18.59"
SRCREV_machine:kb-v6.18-standard-bcm-2xxx-rpi ?= "4c101f124c92c898202a2a677dc6ce96cbdbf3c3"
LINUX_VERSION:kb-v6.18-standard-bcm-2xxx-rpi = "6.18.59"
SRCREV_machine:kb-v6.18-standard-beaglebone ?= "04fc3429c8f619e5586ab1a24c7c15a7ca82bb41"
LINUX_VERSION:kb-v6.18-standard-beaglebone = "6.18.59"
SRCREV_machine:kb-v6.18-standard-genericarm64 ?= "f3ff223b6da81c789cb111881feee81d9759f6eb"
LINUX_VERSION:kb-v6.18-standard-genericarm64 = "6.18.59"
SRCREV_machine:kb-v6.18-standard-mchp-sdk-6.18-microchip-riscv ?= "9e3ecbfd220873e2951658ca73214c312dd9eb51"
LINUX_VERSION:kb-v6.18-standard-mchp-sdk-6.18-microchip-riscv = "6.18.59"
SRCREV_machine:kb-v6.18-standard-mti-malta ?= "ee497f996dc433a6cc0be1c837648893da0ba51a"
LINUX_VERSION:kb-v6.18-standard-mti-malta = "6.18.59"
SRCREV_machine:kb-v6.18-standard-nvidia-soc ?= "57a7b13e8405b2e12c817cfbc7dbafca1f03d862"
LINUX_VERSION:kb-v6.18-standard-nvidia-soc = "6.18.59"
SRCREV_machine:kb-v6.18-standard-nxp-sdk-6.18-nxp-soc ?= "14affc6945c01c355392b4a2004db65cd9fe5089"
LINUX_VERSION:kb-v6.18-standard-nxp-sdk-6.18-nxp-soc = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-arm-versatile-926ejs ?= "5a6510192ceed56b275d1fc08c67ceb9814e42e9"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-arm-versatile-926ejs = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-base ?= "f1beda42707640ae186f6e7847c3bfcbb0f923d1"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-base = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-bcm-2xxx-rpi ?= "f3abb7d94c066014cd7263692469d6684aeb7488"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-bcm-2xxx-rpi = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-genericarm64 ?= "a680623ff6de957fc7a3e5218bccf7ab5bd8bcd6"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-genericarm64 = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-mchp-sdk-6.18-microchip-riscv ?= "ddb2499a3e8cb4320527ede784b7eba0dd050830"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-mchp-sdk-6.18-microchip-riscv = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-nvidia-soc ?= "4ee4cf8002408a04c166efa97ab7d10fa01874c2"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-nvidia-soc = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-nxp-sdk-6.18-nxp-soc ?= "0e0fd0709c22b2a5620aee017eba3011d3b14781"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-nxp-sdk-6.18-nxp-soc = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-x86 ?= "c72f22b6a40c0f14f75eedb4891ea3182ec0b502"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-x86 = "6.18.59"
SRCREV_machine:kb-v6.18-standard-preempt-rt-xlnx-soc ?= "2c0ed286d96d46dd5914a4c3aa8a67aee7c42cc7"
LINUX_VERSION:kb-v6.18-standard-preempt-rt-xlnx-soc = "6.18.59"
SRCREV_machine:kb-v6.18-standard-qemuppc ?= "6718510ca85dd00428bc694a9fa5af2232ab4e95"
LINUX_VERSION:kb-v6.18-standard-qemuppc = "6.18.59"
SRCREV_machine:kb-v6.18-standard-tiny-arm-versatile-926ejs ?= "dc1c77338eab73f3c0163a5d89d4b71555385cd3"
LINUX_VERSION:kb-v6.18-standard-tiny-arm-versatile-926ejs = "6.18.59"
SRCREV_machine:kb-v6.18-standard-tiny-base ?= "e907c710a61cf4f857a99db1c36fc3c4fa133c0f"
LINUX_VERSION:kb-v6.18-standard-tiny-base = "6.18.59"
SRCREV_machine:kb-v6.18-standard-tiny-x86 ?= "11febb0de8103d51c362ffc3a41ce3862ad8c04b"
LINUX_VERSION:kb-v6.18-standard-tiny-x86 = "6.18.59"
SRCREV_machine:kb-v6.18-standard-x86 ?= "d8ec00f1a7ff4eeee8f9edbba7daf99e69ee2fb7"
LINUX_VERSION:kb-v6.18-standard-x86 = "6.18.59"
SRCREV_machine:kb-v6.18-standard-xilinx-zynqmp ?= "48c9a2827016df736f3e79f3a5d60588403e7805"
LINUX_VERSION:kb-v6.18-standard-xilinx-zynqmp = "6.18.59"
SRCREV_machine:kb-v6.18-standard-xlnx-soc ?= "eccd990087eac64e37880f483e60a02b5a887a0b"
LINUX_VERSION:kb-v6.18-standard-xlnx-soc = "6.18.59"

# yocto-kernel-cache entries
KERNEL_CACHE_BRANCH_6.18 = "yocto-6.18"
SRCREV_meta_6.18 = "cf1eb35154969907fb08e980fe6d1881c97d6a97"
