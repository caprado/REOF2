void func_00675df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00675df0: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x00675df4: lui $v0, 0x73
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00675df8: sd $ra, 0x20($sp)
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x00675dfc: addiu $v0, $v0, 0x5194
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00675e00: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00675e04: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00675e08: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0xbb9);                             // 0x00675e0c: lbu $a1, 0xbb9($a0)
    FPU_F1 = *(float*)((a0) + 0xc5c);  // Load float            // 0x00675e10: lwc1 $f1, 0xc5c($a0)
    v1 = a1 << 1;                                               // 0x00675e14: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00675e18: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00675e1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00675e20: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00675e24: lwc1 $f0, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00675e28: jal 0x55eb00
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x00675e2c: mul.s $f12, $f1, $f0
    s0 = (int64_t)v0 << 0x38;                                   // 0x00675e30: dsll32 $s0, $v0, 0x18
    a0 = s1;                                                    // 0x00675e34: move $a0, $s1
    a1 = 1;                                                     // 0x00675e38: addiu $a1, $zero, 1
    func_006154c0();  // 6154c0                                 // 0x00675e3c: jal 0x6154c0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00675e40: dsra32 $s0, $s0, 0x18
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x00675e44: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x00675e48: move $a0, $s1
    func_00614d70();  // 614d70                                 // 0x00675e4c: jal 0x614d70
    a1 = s1 + 0xc60;                                            // 0x00675e50: addiu $a1, $s1, 0xc60
    func_00687ad0();  // 687ad0                                 // 0x00675e54: jal 0x687ad0
    a0 = s1;                                                    // 0x00675e58: move $a0, $s1
    if (v0 != 0) goto label_0x675f10;                           // 0x00675e5c: bnez $v0, 0x675f10
    /* nop */                                                   // 0x00675e60: nop 
    v1 = *(int32_t*)((s1) + 0xca8);                             // 0x00675e64: lw $v1, 0xca8($s1)
    a0 = *(int16_t*)((s1) + 0xbf4);                             // 0x00675e68: lh $a0, 0xbf4($s1)
    v1 = (unsigned)v1 >> 1;                                     // 0x00675e6c: srl $v1, $v1, 1
    a1 = (int64_t)v1 << 0x30;                                   // 0x00675e70: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00675e74: dsra32 $a1, $a1, 0x10
    v1 = -a1;                                                   // 0x00675e78: negu $v1, $a1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00675e7c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x675ebc;                           // 0x00675e80: bnez $v1, 0x675ebc
    at = (a1 < a0) ? 1 : 0;                                     // 0x00675e84: slt $at, $a1, $a0
    if (at != 0) goto label_0x675ebc;                           // 0x00675e88: bnez $at, 0x675ebc
    /* nop */                                                   // 0x00675e8c: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x00675e90: lwc1 $f1, 0xbec($s1)
    v1 = 0x42c8 << 16;                                          // 0x00675e94: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00675e98: mtc1 $v1, $f0
    /* nop */                                                   // 0x00675e9c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00675ea0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x675ebc;                         // 0x00675ea4: bc1f 0x675ebc
    a0 = s1;                                                    // 0x00675ea8: move $a0, $s1
    func_00685230();  // 685230                                 // 0x00675eac: jal 0x685230
    /* nop */                                                   // 0x00675eb0: nop 
    goto label_0x675f14;                                        // 0x00675eb4: b 0x675f14
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00675eb8: ld $ra, 0x20($sp)
label_0x675ebc:
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00675ebc: lw $v1, 0xcb0($s1)
    v1 = v1 & 0x800;                                            // 0x00675ec0: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x675edc;                           // 0x00675ec4: bnez $v1, 0x675edc
    a0 = (int64_t)s0 << 0x38;                                   // 0x00675ec8: dsll32 $a0, $s0, 0x18
    func_00685230();  // 685230                                 // 0x00675ecc: jal 0x685230
    a0 = s1;                                                    // 0x00675ed0: move $a0, $s1
    goto label_0x675f10;                                        // 0x00675ed4: b 0x675f10
    /* nop */                                                   // 0x00675ed8: nop 
label_0x675edc:
    v1 = 1;                                                     // 0x00675edc: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00675ee0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x675f10;                          // 0x00675ee4: bne $a0, $v1, 0x675f10
    /* nop */                                                   // 0x00675ee8: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00675eec: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00675ef0: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00675ef4: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00675ef8: sb $v0, 0xa($s1)
    a1 = *(int16_t*)((s1) + 0xd7a);                             // 0x00675efc: lh $a1, 0xd7a($s1)
    func_00686670();  // 686670                                 // 0x00675f00: jal 0x686670
    a2 = 0;                                                     // 0x00675f04: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00675f08: jal 0x55efb0
    a0 = s1;                                                    // 0x00675f0c: move $a0, $s1
label_0x675f10:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00675f10: ld $ra, 0x20($sp)
label_0x675f14:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00675f14: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00675f18: lq $s0, 0($sp)
    return;                                                     // 0x00675f1c: jr $ra
    sp = sp + 0x30;                                             // 0x00675f20: addiu $sp, $sp, 0x30
}