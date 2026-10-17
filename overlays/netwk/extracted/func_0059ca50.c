void func_0059ca50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0059ca50: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0059ca54: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059ca58: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059ca5c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059ca60: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059ca64: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059ca68: sq $s0, 0($sp)
    func_0059c930();  // 59c930                                 // 0x0059ca6c: jal 0x59c930
    a0 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059ca70: lw $a0, -0x5cc0($gp)
    v1 = g_0024b428;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059ca74: lw $v1, -0x5cc8($gp)
    a1 = 0x5e << 16;                                            // 0x0059ca78: lui $a1, 0x5e
    a1 = 0x005e6d5d;  // a1 + 0x6d5d                            // 0x0059ca7c: addiu $a1, $a1, 0x6d5d
    v0 = v0 - v1;                                               // 0x0059ca80: subu $v0, $v0, $v1
    func_0059cbc0();  // 59cbc0                                 // 0x0059ca84: jal 0x59cbc0
    a0 = v0 + -1;                                               // 0x0059ca88: addiu $a0, $v0, -1
    a0 = 0x69 << 16;                                            // 0x0059ca8c: lui $a0, 0x69
    a1 = 0x5e << 16;                                            // 0x0059ca90: lui $a1, 0x5e
    a0 = 0x006950a0;  // a0 + 0x50a0                            // 0x0059ca94: addiu $a0, $a0, 0x50a0
    a1 = 0x005e6d58;  // a1 + 0x6d58                            // 0x0059ca98: addiu $a1, $a1, 0x6d58
    func_0059d2a0();  // 59d2a0                                 // 0x0059ca9c: jal 0x59d2a0
    a2 = 0;                                                     // 0x0059caa0: move $a2, $zero
    s1 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059caa4: lw $s1, -0x5cc0($gp)
    s0 = 0xa;                                                   // 0x0059caa8: addiu $s0, $zero, 0xa
    goto label_0x59cb4c;                                        // 0x0059caac: b 0x59cb4c
    s2 = 0;                                                     // 0x0059cab0: move $s2, $zero
label_0x59cab4:
    v0 = s2 + 0x31;                                             // 0x0059cab4: addiu $v0, $s2, 0x31
    v1 = s0 << 1;                                               // 0x0059cab8: sll $v1, $s0, 1
    g_0024a9da = v0;  // Global at 0x0024a9da (gp-0x6716)       // 0x0059cabc: sb $v0, -0x6716($gp)
    a1 = 0x0024a9d8;  // gp-0x6718                              // 0x0059cac0: addiu $a1, $gp, -0x6718
    v0 = 0x69 << 16;                                            // 0x0059cac4: lui $v0, 0x69
    a2 = 0;                                                     // 0x0059cac8: move $a2, $zero
    v0 = 0x006950a0;  // v0 + 0x50a0                            // 0x0059cacc: addiu $v0, $v0, 0x50a0
    func_0059d2a0();  // 59d2a0                                 // 0x0059cad0: jal 0x59d2a0
    a0 = v0 + v1;                                               // 0x0059cad4: addu $a0, $v0, $v1
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059cad8: lw $a0, -0x5d14($gp)
    s0 = s0 + v0;                                               // 0x0059cadc: addu $s0, $s0, $v0
    a1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059cae0: lw $a1, -0x5d18($gp)
    v0 = 0x69 << 16;                                            // 0x0059cae4: lui $v0, 0x69
    v0 = 0x006950a0;  // v0 + 0x50a0                            // 0x0059cae8: addiu $v0, $v0, 0x50a0
    v1 = s0 << 1;                                               // 0x0059caec: sll $v1, $s0, 1
    s3 = v0 + v1;                                               // 0x0059caf0: addu $s3, $v0, $v1
    a2 = s1;                                                    // 0x0059caf4: move $a2, $s1
    func_0059cc80();  // 59cc80                                 // 0x0059caf8: jal 0x59cc80
    a3 = s3;                                                    // 0x0059cafc: move $a3, $s3
    s4 = v0;                                                    // 0x0059cb00: move $s4, $v0
    v0 = g_0024b428;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059cb04: lw $v0, -0x5cc8($gp)
    if (s2 != v0) goto label_0x59cb28;                          // 0x0059cb08: bne $s2, $v0, 0x59cb28
    a0 = s3;                                                    // 0x0059cb0c: move $a0, $s3
    a0 = s3;                                                    // 0x0059cb10: move $a0, $s3
    a1 = s4;                                                    // 0x0059cb14: move $a1, $s4
    func_0059d200();  // 59d200                                 // 0x0059cb18: jal 0x59d200
    a2 = 7;                                                     // 0x0059cb1c: addiu $a2, $zero, 7
    goto label_0x59cb38;                                        // 0x0059cb20: b 0x59cb38
    a0 = s1;                                                    // 0x0059cb24: move $a0, $s1
label_0x59cb28:
    a1 = s4;                                                    // 0x0059cb28: move $a1, $s4
    func_0059d200();  // 59d200                                 // 0x0059cb2c: jal 0x59d200
    a2 = 0;                                                     // 0x0059cb30: move $a2, $zero
    a0 = s1;                                                    // 0x0059cb34: move $a0, $s1
label_0x59cb38:
    func_0059c8c0();  // 59c8c0                                 // 0x0059cb38: jal 0x59c8c0
    s0 = s0 + s4;                                               // 0x0059cb3c: addu $s0, $s0, $s4
    if (v0 == 0) goto label_0x59cb88;                           // 0x0059cb40: beqz $v0, 0x59cb88
    s1 = v0;                                                    // 0x0059cb44: move $s1, $v0
    s2 = s2 + 1;                                                // 0x0059cb48: addiu $s2, $s2, 1
label_0x59cb4c:
    v1 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059cb4c: lw $v1, -0x5cc4($gp)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x0059cb50: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x59cab4;                           // 0x0059cb54: bnez $v1, 0x59cab4
    /* nop */                                                   // 0x0059cb58: nop 
    goto label_0x59cb8c;                                        // 0x0059cb5c: b 0x59cb8c
    v1 = g_0024b434;  // Global at 0x0024b434 (gp-0x5cbc)       // 0x0059cb60: lw $v1, -0x5cbc($gp)
label_0x59cb64:
    v0 = 0x69 << 16;                                            // 0x0059cb64: lui $v0, 0x69
    a1 = 0x5f << 16;                                            // 0x0059cb68: lui $a1, 0x5f
    v1 = s0 << 1;                                               // 0x0059cb6c: sll $v1, $s0, 1
    v0 = 0x006950a0;  // v0 + 0x50a0                            // 0x0059cb70: addiu $v0, $v0, 0x50a0
    a0 = v0 + v1;                                               // 0x0059cb74: addu $a0, $v0, $v1
    a1 = 0x005f6ce8;  // a1 + 0x6ce8                            // 0x0059cb78: addiu $a1, $a1, 0x6ce8
    func_0059d2a0();  // 59d2a0                                 // 0x0059cb7c: jal 0x59d2a0
    a2 = 0;                                                     // 0x0059cb80: move $a2, $zero
    s0 = s0 + 1;                                                // 0x0059cb84: addiu $s0, $s0, 1
label_0x59cb88:
    v1 = g_0024b434;  // Global at 0x0024b434 (gp-0x5cbc)       // 0x0059cb88: lw $v1, -0x5cbc($gp)
label_0x59cb8c:
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x0059cb8c: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x59cb64;                           // 0x0059cb90: bnez $v1, 0x59cb64
    /* nop */                                                   // 0x0059cb94: nop 
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059cb98: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059cb9c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059cba0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059cba4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059cba8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059cbac: lq $s0, 0($sp)
    return;                                                     // 0x0059cbb0: jr $ra
    sp = sp + 0x60;                                             // 0x0059cbb4: addiu $sp, $sp, 0x60
}