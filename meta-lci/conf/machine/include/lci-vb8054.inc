# VB80X4 platform with the VB-8054 master FPGA: VB-8054 and ADP5490.
LCI_FAMILY = "vb8054"
# Legacy sd_bringup builds the VB-8054 BOOT.BIN with the VB-8034 FSBL.
LCI_FSBL = "VB8034_fsbl"
LCI_FIT_BITSTREAM = "vb8054_master_synth.bit.bin"

require conf/machine/include/lci.inc
