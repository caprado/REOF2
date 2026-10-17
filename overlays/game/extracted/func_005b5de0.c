void func_005b5de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b5de0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005b5de4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b5de8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b5dec: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005b5df0: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5b5eb0;                          // 0x005b5df4: beq $a2, $v1, 0x5b5eb0
    s0 = a0;                                                    // 0x005b5df8: move $s0, $a0
    a1 = 1;                                                     // 0x005b5dfc: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x5b5e38;                          // 0x005b5e00: beq $a2, $a1, 0x5b5e38
    /* nop */                                                   // 0x005b5e04: nop 
    if (a2 == 0) goto label_0x5b5e18;                           // 0x005b5e08: beqz $a2, 0x5b5e18
    /* nop */                                                   // 0x005b5e0c: nop 
    goto label_0x5b5f24;                                        // 0x005b5e10: b 0x5b5f24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5e14: ld $ra, 0x10($sp)
label_0x5b5e18:
    v0 = a2 + 1;                                                // 0x005b5e18: addiu $v0, $a2, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b5e1c: mtc1 $zero, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b5e20: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b5e24: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b5e28: jal 0x55efb0
    a0 = s0;                                                    // 0x005b5e2c: move $a0, $s0
    goto label_0x5b5f20;                                        // 0x005b5e30: b 0x5b5f20
    /* nop */                                                   // 0x005b5e34: nop 
label_0x5b5e38:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b5e38: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b5e54;                           // 0x005b5e3c: beqz $v0, 0x5b5e54
    v0 = 0x3f80 << 16;                                          // 0x005b5e40: lui $v0, 0x3f80
    func_005b9910();  // 5b9910                                 // 0x005b5e44: jal 0x5b9910
    /* nop */                                                   // 0x005b5e48: nop 
    goto label_0x5b5f20;                                        // 0x005b5e4c: b 0x5b5f20
    /* nop */                                                   // 0x005b5e50: nop 
label_0x5b5e54:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b5e54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b5e58: jal 0x55eb00
    /* nop */                                                   // 0x005b5e5c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b5e60: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b5e64: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x005b5e68: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5b5e84;                          // 0x005b5e6c: bne $v1, $v0, 0x5b5e84
    a0 = s0;                                                    // 0x005b5e70: move $a0, $s0
    func_005b97a0();  // 5b97a0                                 // 0x005b5e74: jal 0x5b97a0
    a0 = s0;                                                    // 0x005b5e78: move $a0, $s0
    goto label_0x5b5f20;                                        // 0x005b5e7c: b 0x5b5f20
    /* nop */                                                   // 0x005b5e80: nop 
label_0x5b5e84:
    func_00612150();  // 612150                                 // 0x005b5e84: jal 0x612150
    a1 = 0xfa;                                                  // 0x005b5e88: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5b5f20;                           // 0x005b5e8c: beqz $v0, 0x5b5f20
    /* nop */                                                   // 0x005b5e90: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b5e94: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b5e98: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b5e9c: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x005b5ea0: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x005b5ea4: lbu $a0, 0xca2($s0)
    goto label_0x5b5f20;                                        // 0x005b5ea8: b 0x5b5f20
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b5eac: sh $v0, 0xc($s0)
label_0x5b5eb0:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x005b5eb0: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x5b5ecc;                           // 0x005b5eb4: beqz $v0, 0x5b5ecc
    /* nop */                                                   // 0x005b5eb8: nop 
    func_005b9910();  // 5b9910                                 // 0x005b5ebc: jal 0x5b9910
    /* nop */                                                   // 0x005b5ec0: nop 
    goto label_0x5b5f14;                                        // 0x005b5ec4: b 0x5b5f14
    v0 = 0x3f80 << 16;                                          // 0x005b5ec8: lui $v0, 0x3f80
label_0x5b5ecc:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005b5ecc: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x005b5ed0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005b5ed4: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b5ed8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b5edc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5b5f10;                           // 0x005b5ee0: bgez $v0, 0x5b5f10
    a1 = 0xfa;                                                  // 0x005b5ee4: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x005b5ee8: jal 0x612150
    /* nop */                                                   // 0x005b5eec: nop 
    if (v0 == 0) goto label_0x5b5f08;                           // 0x005b5ef0: beqz $v0, 0x5b5f08
    a0 = s0;                                                    // 0x005b5ef4: move $a0, $s0
    func_005b9910();  // 5b9910                                 // 0x005b5ef8: jal 0x5b9910
    /* nop */                                                   // 0x005b5efc: nop 
    goto label_0x5b5f10;                                        // 0x005b5f00: b 0x5b5f10
    /* nop */                                                   // 0x005b5f04: nop 
label_0x5b5f08:
    v0 = 1;                                                     // 0x005b5f08: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b5f0c: sb $v0, 0xa($s0)
label_0x5b5f10:
    v0 = 0x3f80 << 16;                                          // 0x005b5f10: lui $v0, 0x3f80
label_0x5b5f14:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b5f14: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b5f18: jal 0x55eb00
    a0 = s0;                                                    // 0x005b5f1c: move $a0, $s0
label_0x5b5f20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b5f20: ld $ra, 0x10($sp)
label_0x5b5f24:
    s0 = *(vec128_t*)(sp);                                      // 0x005b5f24: lq $s0, 0($sp)
    return;                                                     // 0x005b5f28: jr $ra
    sp = sp + 0x20;                                             // 0x005b5f2c: addiu $sp, $sp, 0x20
}