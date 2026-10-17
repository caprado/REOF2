void func_005b6ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x240;                                           // 0x005b6ed0: addiu $sp, $sp, -0x240
    v0 = 1 << 16;                                               // 0x005b6ed4: lui $v0, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b6ed8: sd $ra, 0x30($sp)
    a2 = 0x00010100;  // v0 | 0x100                             // 0x005b6edc: ori $a2, $v0, 0x100
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b6ee0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b6ee4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b6ee8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005b6eec: move $s1, $a1
    s0 = a0;                                                    // 0x005b6ef0: move $s0, $a0
    a1 = 0;                                                     // 0x005b6ef4: move $a1, $zero
    a0 = 0x69 << 16;                                            // 0x005b6ef8: lui $a0, 0x69
    func_00107c70();  // 107c70                                 // 0x005b6efc: jal 0x107c70
    a0 = 0x00696e00;  // a0 + 0x6e00                            // 0x005b6f00: addiu $a0, $a0, 0x6e00
    a0 = 0x6a << 16;                                            // 0x005b6f04: lui $a0, 0x6a
    a1 = 0;                                                     // 0x005b6f08: move $a1, $zero
    a0 = 0x006a7000;  // a0 + 0x7000                            // 0x005b6f0c: addiu $a0, $a0, 0x7000
    func_00107c70();  // 107c70                                 // 0x005b6f10: jal 0x107c70
    a2 = 0x300;                                                 // 0x005b6f14: addiu $a2, $zero, 0x300
    if (s1 != 0) goto label_0x5b7004;                           // 0x005b6f18: bnez $s1, 0x5b7004
    /* nop */                                                   // 0x005b6f1c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6f20: lw $v1, -0x5ddc($gp)
    v0 = s0 + 3;                                                // 0x005b6f24: addiu $v0, $s0, 3
    a0 = *(int32_t*)((v1) + 0x158);                             // 0x005b6f28: lw $a0, 0x158($v1)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005b6f2c: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5b6f3c;                           // 0x005b6f30: bnez $v0, 0x5b6f3c
    s1 = a0 - s0;                                               // 0x005b6f34: subu $s1, $a0, $s0
    s1 = 3;                                                     // 0x005b6f38: addiu $s1, $zero, 3
label_0x5b6f3c:
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005b6f3c: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x5b6f7c;                           // 0x005b6f40: beqz $v0, 0x5b6f7c
    s2 = 0;                                                     // 0x005b6f44: move $s2, $zero
    goto label_0x5b6f64;                                        // 0x005b6f48: b 0x5b6f64
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x005b6f4c: slt $v0, $s2, $s1
label_0x5b6f50:
    a0 = s2;                                                    // 0x005b6f50: move $a0, $s2
    func_005b6e20();  // 5b6e20                                 // 0x005b6f54: jal 0x5b6e20
    a1 = s0;                                                    // 0x005b6f58: move $a1, $s0
    s2 = s2 + 1;                                                // 0x005b6f5c: addiu $s2, $s2, 1
    v0 = (s2 < s1) ? 1 : 0;                                     // 0x005b6f60: slt $v0, $s2, $s1
label_0x5b6f64:
    if (v0 != 0) goto label_0x5b6f50;                           // 0x005b6f64: bnez $v0, 0x5b6f50
    /* nop */                                                   // 0x005b6f68: nop 
    func_005b6e60();  // 5b6e60                                 // 0x005b6f6c: jal 0x5b6e60
    /* nop */                                                   // 0x005b6f70: nop 
    goto label_0x5b6fe0;                                        // 0x005b6f74: b 0x5b6fe0
    s0 = 0;                                                     // 0x005b6f78: move $s0, $zero
label_0x5b6f7c:
    goto label_0x5b6fac;                                        // 0x005b6f7c: b 0x5b6fac
    s0 = 0;                                                     // 0x005b6f80: move $s0, $zero
label_0x5b6f84:
    v1 = 0x69 << 16;                                            // 0x005b6f84: lui $v1, 0x69
    a0 = v0 + s0;                                               // 0x005b6f88: addu $a0, $v0, $s0
    v1 = 0x00696e00;  // v1 + 0x6e00                            // 0x005b6f8c: addiu $v1, $v1, 0x6e00
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6f90: lw $v0, -0x5ddc($gp)
    s2 = v1 + a0;                                               // 0x005b6f94: addu $s2, $v1, $a0
    a0 = s2 + 1;                                                // 0x005b6f98: addiu $a0, $s2, 1
    func_00594ca0();  // 594ca0                                 // 0x005b6f9c: jal 0x594ca0
    a1 = v0 + 0x560;                                            // 0x005b6fa0: addiu $a1, $v0, 0x560
    *(uint8_t*)(s2) = v0;                                       // 0x005b6fa4: sb $v0, 0($s2)
    s0 = s0 + 1;                                                // 0x005b6fa8: addiu $s0, $s0, 1
label_0x5b6fac:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x005b6fac: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x5b6f84;                           // 0x005b6fb0: bnez $v0, 0x5b6f84
    v0 = s0 << 8;                                               // 0x005b6fb4: sll $v0, $s0, 8
    goto label_0x5b6fcc;                                        // 0x005b6fb8: b 0x5b6fcc
    s0 = 0;                                                     // 0x005b6fbc: move $s0, $zero
label_0x5b6fc0:
    func_00594c70();  // 594c70                                 // 0x005b6fc0: jal 0x594c70
    a1 = sp + 0x40;                                             // 0x005b6fc4: addiu $a1, $sp, 0x40
    s0 = s0 + 1;                                                // 0x005b6fc8: addiu $s0, $s0, 1
label_0x5b6fcc:
    v0 = s1 + -1;                                               // 0x005b6fcc: addiu $v0, $s1, -1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005b6fd0: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5b6fc0;                           // 0x005b6fd4: bnez $v0, 0x5b6fc0
    a0 = sp + 0x140;                                            // 0x005b6fd8: addiu $a0, $sp, 0x140
    s0 = 0;                                                     // 0x005b6fdc: move $s0, $zero
label_0x5b6fe0:
    func_005b6d80();  // 5b6d80                                 // 0x005b6fe0: jal 0x5b6d80
    a0 = s0;                                                    // 0x005b6fe4: move $a0, $s0
    s0 = s0 + 1;                                                // 0x005b6fe8: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x005b6fec: slti $v1, $s0, 3
    /* nop */                                                   // 0x005b6ff0: nop 
    if (v1 != 0) goto label_0x5b6fe0;                           // 0x005b6ff4: bnez $v1, 0x5b6fe0
    /* nop */                                                   // 0x005b6ff8: nop 
    goto label_0x5b70e0;                                        // 0x005b6ffc: b 0x5b70e0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b7000: ld $ra, 0x30($sp)
label_0x5b7004:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7004: lw $v1, -0x5ddc($gp)
    v0 = s0 + 3;                                                // 0x005b7008: addiu $v0, $s0, 3
    a0 = *(int32_t*)((v1) + 0x158);                             // 0x005b700c: lw $a0, 0x158($v1)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005b7010: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5b7020;                           // 0x005b7014: bnez $v0, 0x5b7020
    s1 = a0 - s0;                                               // 0x005b7018: subu $s1, $a0, $s0
    s1 = 3;                                                     // 0x005b701c: addiu $s1, $zero, 3
label_0x5b7020:
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005b7020: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x5b7060;                           // 0x005b7024: beqz $v0, 0x5b7060
    /* nop */                                                   // 0x005b7028: nop 
    goto label_0x5b7044;                                        // 0x005b702c: b 0x5b7044
    s1 = s1 + -1;                                               // 0x005b7030: addiu $s1, $s1, -1
label_0x5b7034:
    a0 = s1;                                                    // 0x005b7034: move $a0, $s1
    func_005b6e20();  // 5b6e20                                 // 0x005b7038: jal 0x5b6e20
    a1 = s0;                                                    // 0x005b703c: move $a1, $s0
    s1 = s1 + -1;                                               // 0x005b7040: addiu $s1, $s1, -1
label_0x5b7044:
    /* nop */                                                   // 0x005b7044: nop 
    if (s1 >= 0) goto label_0x5b7034;                           // 0x005b7048: bgez $s1, 0x5b7034
    /* nop */                                                   // 0x005b704c: nop 
    func_005b6e60();  // 5b6e60                                 // 0x005b7050: jal 0x5b6e60
    /* nop */                                                   // 0x005b7054: nop 
    goto label_0x5b70c0;                                        // 0x005b7058: b 0x5b70c0
    s0 = 2;                                                     // 0x005b705c: addiu $s0, $zero, 2
label_0x5b7060:
    goto label_0x5b7090;                                        // 0x005b7060: b 0x5b7090
    s0 = s1 + -1;                                               // 0x005b7064: addiu $s0, $s1, -1
label_0x5b7068:
    v1 = 0x69 << 16;                                            // 0x005b7068: lui $v1, 0x69
    a0 = v0 + s0;                                               // 0x005b706c: addu $a0, $v0, $s0
    v1 = 0x00696e00;  // v1 + 0x6e00                            // 0x005b7070: addiu $v1, $v1, 0x6e00
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7074: lw $v0, -0x5ddc($gp)
    s2 = v1 + a0;                                               // 0x005b7078: addu $s2, $v1, $a0
    a0 = s2 + 1;                                                // 0x005b707c: addiu $a0, $s2, 1
    func_00594c70();  // 594c70                                 // 0x005b7080: jal 0x594c70
    a1 = v0 + 0x560;                                            // 0x005b7084: addiu $a1, $v0, 0x560
    *(uint8_t*)(s2) = v0;                                       // 0x005b7088: sb $v0, 0($s2)
    s0 = s0 + -1;                                               // 0x005b708c: addiu $s0, $s0, -1
label_0x5b7090:
    if (s0 >= 0) goto label_0x5b7068;                           // 0x005b7090: bgez $s0, 0x5b7068
    v0 = s0 << 8;                                               // 0x005b7094: sll $v0, $s0, 8
    goto label_0x5b70ac;                                        // 0x005b7098: b 0x5b70ac
    s0 = 0;                                                     // 0x005b709c: move $s0, $zero
label_0x5b70a0:
    func_00594ca0();  // 594ca0                                 // 0x005b70a0: jal 0x594ca0
    a1 = sp + 0x40;                                             // 0x005b70a4: addiu $a1, $sp, 0x40
    s0 = s0 + 1;                                                // 0x005b70a8: addiu $s0, $s0, 1
label_0x5b70ac:
    v0 = s1 + -1;                                               // 0x005b70ac: addiu $v0, $s1, -1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005b70b0: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5b70a0;                           // 0x005b70b4: bnez $v0, 0x5b70a0
    a0 = sp + 0x140;                                            // 0x005b70b8: addiu $a0, $sp, 0x140
    s0 = 2;                                                     // 0x005b70bc: addiu $s0, $zero, 2
label_0x5b70c0:
    func_005b6d80();  // 5b6d80                                 // 0x005b70c0: jal 0x5b6d80
    a0 = s0;                                                    // 0x005b70c4: move $a0, $s0
    s0 = s0 + -1;                                               // 0x005b70c8: addiu $s0, $s0, -1
    /* nop */                                                   // 0x005b70cc: nop 
    /* nop */                                                   // 0x005b70d0: nop 
    if (s0 >= 0) goto label_0x5b70c0;                           // 0x005b70d4: bgez $s0, 0x5b70c0
    /* nop */                                                   // 0x005b70d8: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b70dc: ld $ra, 0x30($sp)
label_0x5b70e0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b70e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b70e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b70e8: lq $s0, 0($sp)
    return;                                                     // 0x005b70ec: jr $ra
    sp = sp + 0x240;                                            // 0x005b70f0: addiu $sp, $sp, 0x240
}