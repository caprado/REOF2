void func_006d7e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d7e70: lw $v0, -0x5e74($gp)
    if (v0 != 0) goto label_0x6d7f18;                           // 0x006d7e74: bnez $v0, 0x6d7f18
    v1 = *(int32_t*)(a0);                                       // 0x006d7e78: lw $v1, 0($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d7e7c: lh $a0, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d7e80: addiu $v0, $zero, 0x80
    if (a0 != v0) goto label_0x6d7e94;                          // 0x006d7e84: bne $a0, $v0, 0x6d7e94
    v0 = 0;                                                     // 0x006d7e88: move $v0, $zero
    goto label_0x6d7fc0;                                        // 0x006d7e8c: b 0x6d7fc0
    /* nop */                                                   // 0x006d7e90: nop 
label_0x6d7e94:
    t0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d7e94: lw $t0, -0x61a8($gp)
    a1 = 2;                                                     // 0x006d7e98: addiu $a1, $zero, 2
    a2 = 3;                                                     // 0x006d7e9c: addiu $a2, $zero, 3
    goto label_0x6d7f10;                                        // 0x006d7ea0: b 0x6d7f10
    a0 = 4;                                                     // 0x006d7ea4: addiu $a0, $zero, 4
label_0x6d7ea8:
    v0 = *(uint8_t*)((t0) + 0x30);                              // 0x006d7ea8: lbu $v0, 0x30($t0)
    if (v0 != a2) goto label_0x6d7ee0;                          // 0x006d7eac: bne $v0, $a2, 0x6d7ee0
    /* nop */                                                   // 0x006d7eb0: nop 
    a3 = *(int32_t*)((t0) + 0x44);                              // 0x006d7eb4: lw $a3, 0x44($t0)
    if (a3 == 0) goto label_0x6d7ec8;                           // 0x006d7eb8: beqz $a3, 0x6d7ec8
    /* nop */                                                   // 0x006d7ebc: nop 
    if (a3 != a1) goto label_0x6d7ee0;                          // 0x006d7ec0: bne $a3, $a1, 0x6d7ee0
    /* nop */                                                   // 0x006d7ec4: nop 
label_0x6d7ec8:
    v0 = *(int32_t*)((t0) + 0x40);                              // 0x006d7ec8: lw $v0, 0x40($t0)
    if (v0 != v1) goto label_0x6d7ed8;                          // 0x006d7ecc: bne $v0, $v1, 0x6d7ed8
    /* nop */                                                   // 0x006d7ed0: nop 
    *(uint8_t*)((t0) + 0x3c) = 0;                               // 0x006d7ed4: sb $zero, 0x3c($t0)
label_0x6d7ed8:
    goto label_0x6d7f10;                                        // 0x006d7ed8: b 0x6d7f10
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x006d7edc: lw $t0, 0x28($t0)
label_0x6d7ee0:
    if (v0 != a0) goto label_0x6d7f0c;                          // 0x006d7ee0: bne $v0, $a0, 0x6d7f0c
    /* nop */                                                   // 0x006d7ee4: nop 
    v0 = *(int32_t*)((t0) + 0x64);                              // 0x006d7ee8: lw $v0, 0x64($t0)
    if (v0 != 0) goto label_0x6d7f0c;                           // 0x006d7eec: bnez $v0, 0x6d7f0c
    /* nop */                                                   // 0x006d7ef0: nop 
    v0 = *(int32_t*)((t0) + 0x40);                              // 0x006d7ef4: lw $v0, 0x40($t0)
    if (v0 != v1) goto label_0x6d7f04;                          // 0x006d7ef8: bne $v0, $v1, 0x6d7f04
    /* nop */                                                   // 0x006d7efc: nop 
    *(uint8_t*)((t0) + 0x3c) = 0;                               // 0x006d7f00: sb $zero, 0x3c($t0)
label_0x6d7f04:
    goto label_0x6d7f10;                                        // 0x006d7f04: b 0x6d7f10
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x006d7f08: lw $t0, 0x28($t0)
label_0x6d7f0c:
    t0 = *(int32_t*)((t0) + 0x28);                              // 0x006d7f0c: lw $t0, 0x28($t0)
label_0x6d7f10:
    if (t0 != 0) goto label_0x6d7ea8;                           // 0x006d7f10: bnez $t0, 0x6d7ea8
    /* nop */                                                   // 0x006d7f14: nop 
label_0x6d7f18:
    t1 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d7f18: lw $t1, -0x5e78($gp)
    a0 = 0x80 << 16;                                            // 0x006d7f1c: lui $a0, 0x80
    a1 = 0x80 << 16;                                            // 0x006d7f20: lui $a1, 0x80
    a0 = 0x008058ec;  // a0 + 0x58ec                            // 0x006d7f24: addiu $a0, $a0, 0x58ec
    v0 = 0;                                                     // 0x006d7f28: move $v0, $zero
    a3 = 2;                                                     // 0x006d7f2c: addiu $a3, $zero, 2
    t0 = 3;                                                     // 0x006d7f30: addiu $t0, $zero, 3
    a2 = t1 << 2;                                               // 0x006d7f34: sll $a2, $t1, 2
    a2 = a2 + t1;                                               // 0x006d7f38: addu $a2, $a2, $t1
    a2 = a2 << 3;                                               // 0x006d7f3c: sll $a2, $a2, 3
    a2 = a2 + t1;                                               // 0x006d7f40: addu $a2, $a2, $t1
    a2 = a2 << 2;                                               // 0x006d7f44: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x006d7f48: addu $a0, $a0, $a2
    t1 = *(int32_t*)(a0);                                       // 0x006d7f4c: lw $t1, 0($a0)
    goto label_0x6d7f90;                                        // 0x006d7f50: b 0x6d7f90
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x006d7f54: addiu $a1, $a1, 0x5850
label_0x6d7f58:
    a0 = *(uint8_t*)((t1) + 1);                                 // 0x006d7f58: lbu $a0, 1($t1)
    if (a0 != t0) goto label_0x6d7f88;                          // 0x006d7f5c: bne $a0, $t0, 0x6d7f88
    /* nop */                                                   // 0x006d7f60: nop 
    a0 = *(uint8_t*)((t1) + 2);                                 // 0x006d7f64: lbu $a0, 2($t1)
    if (a0 != v1) goto label_0x6d7f88;                          // 0x006d7f68: bne $a0, $v1, 0x6d7f88
    /* nop */                                                   // 0x006d7f6c: nop 
    a0 = *(uint8_t*)((t1) + 3);                                 // 0x006d7f70: lbu $a0, 3($t1)
    if (a0 == 0) goto label_0x6d7f84;                           // 0x006d7f74: beqz $a0, 0x6d7f84
    /* nop */                                                   // 0x006d7f78: nop 
    if (a0 != a3) goto label_0x6d7f88;                          // 0x006d7f7c: bne $a0, $a3, 0x6d7f88
    /* nop */                                                   // 0x006d7f80: nop 
label_0x6d7f84:
    *(uint8_t*)(t1) = 0;                                        // 0x006d7f84: sb $zero, 0($t1)
label_0x6d7f88:
    v0 = v0 + 1;                                                // 0x006d7f88: addiu $v0, $v0, 1
    t1 = t1 + 0x10;                                             // 0x006d7f8c: addiu $t1, $t1, 0x10
label_0x6d7f90:
    a2 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d7f90: lw $a2, -0x5e78($gp)
    a0 = a2 << 2;                                               // 0x006d7f94: sll $a0, $a2, 2
    a0 = a0 + a2;                                               // 0x006d7f98: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x006d7f9c: sll $a0, $a0, 3
    a0 = a0 + a2;                                               // 0x006d7fa0: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x006d7fa4: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x006d7fa8: addu $a0, $a1, $a0
    a0 = *(int32_t*)((a0) + 0x98);                              // 0x006d7fac: lw $a0, 0x98($a0)
    a0 = (v0 < a0) ? 1 : 0;                                     // 0x006d7fb0: slt $a0, $v0, $a0
    if (a0 != 0) goto label_0x6d7f58;                           // 0x006d7fb4: bnez $a0, 0x6d7f58
    /* nop */                                                   // 0x006d7fb8: nop 
    v0 = 0;                                                     // 0x006d7fbc: move $v0, $zero
label_0x6d7fc0:
    return;                                                     // 0x006d7fc0: jr $ra
}