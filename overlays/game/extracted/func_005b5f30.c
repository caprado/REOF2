void func_005b5f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b5f30: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x005b5f34: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b5f38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b5f3c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005b5f40: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x5b6000;                          // 0x005b5f44: beq $a2, $a1, 0x5b6000
    s0 = a0;                                                    // 0x005b5f48: move $s0, $a0
    v1 = 1;                                                     // 0x005b5f4c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5b5f88;                          // 0x005b5f50: beq $a2, $v1, 0x5b5f88
    /* nop */                                                   // 0x005b5f54: nop 
    if (a2 == 0) goto label_0x5b5f68;                           // 0x005b5f58: beqz $a2, 0x5b5f68
    /* nop */                                                   // 0x005b5f5c: nop 
    goto label_0x5b6074;                                        // 0x005b5f60: b 0x5b6074
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5f64: ld $ra, 0x10($sp)
label_0x5b5f68:
    v0 = a2 + 1;                                                // 0x005b5f68: addiu $v0, $a2, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b5f6c: mtc1 $zero, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b5f70: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b5f74: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b5f78: jal 0x55efb0
    a0 = s0;                                                    // 0x005b5f7c: move $a0, $s0
    goto label_0x5b6070;                                        // 0x005b5f80: b 0x5b6070
    /* nop */                                                   // 0x005b5f84: nop 
label_0x5b5f88:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b5f88: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b5fa4;                           // 0x005b5f8c: beqz $v0, 0x5b5fa4
    v0 = 0x3f80 << 16;                                          // 0x005b5f90: lui $v0, 0x3f80
    func_005b9910();  // 5b9910                                 // 0x005b5f94: jal 0x5b9910
    /* nop */                                                   // 0x005b5f98: nop 
    goto label_0x5b6070;                                        // 0x005b5f9c: b 0x5b6070
    /* nop */                                                   // 0x005b5fa0: nop 
label_0x5b5fa4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b5fa4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b5fa8: jal 0x55eb00
    /* nop */                                                   // 0x005b5fac: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b5fb0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b5fb4: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005b5fb8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5b5fd4;                          // 0x005b5fbc: bne $v1, $v0, 0x5b5fd4
    a0 = s0;                                                    // 0x005b5fc0: move $a0, $s0
    func_005b97a0();  // 5b97a0                                 // 0x005b5fc4: jal 0x5b97a0
    a0 = s0;                                                    // 0x005b5fc8: move $a0, $s0
    goto label_0x5b6070;                                        // 0x005b5fcc: b 0x5b6070
    /* nop */                                                   // 0x005b5fd0: nop 
label_0x5b5fd4:
    func_00612150();  // 612150                                 // 0x005b5fd4: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b5fd8: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b6070;                           // 0x005b5fdc: beqz $v0, 0x5b6070
    /* nop */                                                   // 0x005b5fe0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b5fe4: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b5fe8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b5fec: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005b5ff0: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005b5ff4: lbu $a0, 0xca2($s0)
    goto label_0x5b6070;                                        // 0x005b5ff8: b 0x5b6070
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b5ffc: sh $v0, 0xc($s0)
label_0x5b6000:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b6000: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b601c;                           // 0x005b6004: beqz $v0, 0x5b601c
    /* nop */                                                   // 0x005b6008: nop 
    func_005b9910();  // 5b9910                                 // 0x005b600c: jal 0x5b9910
    /* nop */                                                   // 0x005b6010: nop 
    goto label_0x5b6064;                                        // 0x005b6014: b 0x5b6064
    v0 = 0x3f80 << 16;                                          // 0x005b6018: lui $v0, 0x3f80
label_0x5b601c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005b601c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005b6020: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b6024: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b6028: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b602c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5b6060;                           // 0x005b6030: bgez $v0, 0x5b6060
    a1 = 0xfa;                                                  // 0x005b6034: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005b6038: jal 0x612150
    /* nop */                                                   // 0x005b603c: nop 
    if (v0 == 0) goto label_0x5b6058;                           // 0x005b6040: beqz $v0, 0x5b6058
    a0 = s0;                                                    // 0x005b6044: move $a0, $s0
    func_005b9910();  // 5b9910                                 // 0x005b6048: jal 0x5b9910
    /* nop */                                                   // 0x005b604c: nop 
    goto label_0x5b6060;                                        // 0x005b6050: b 0x5b6060
    /* nop */                                                   // 0x005b6054: nop 
label_0x5b6058:
    v0 = 1;                                                     // 0x005b6058: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b605c: sb $v0, 0xa($s0)
label_0x5b6060:
    v0 = 0x3f80 << 16;                                          // 0x005b6060: lui $v0, 0x3f80
label_0x5b6064:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b6064: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b6068: jal 0x55eb00
    a0 = s0;                                                    // 0x005b606c: move $a0, $s0
label_0x5b6070:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6070: ld $ra, 0x10($sp)
label_0x5b6074:
    s0 = *(vec128_t*)(sp);                                      // 0x005b6074: lq $s0, 0($sp)
    return;                                                     // 0x005b6078: jr $ra
    sp = sp + 0x20;                                             // 0x005b607c: addiu $sp, $sp, 0x20
}