void func_0066e230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066e230: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x0066e234: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x66e248;                          // 0x0066e238: bne $v1, $v0, 0x66e248
    a0 = *(int32_t*)(a0);                                       // 0x0066e23c: lw $a0, 0($a0)
    goto label_0x66e284;                                        // 0x0066e240: b 0x66e284
    v0 = 0;                                                     // 0x0066e244: move $v0, $zero
label_0x66e248:
    a1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066e248: lw $a1, -0x61a8($gp)
    goto label_0x66e27c;                                        // 0x0066e24c: b 0x66e27c
    v1 = 1;                                                     // 0x0066e250: addiu $v1, $zero, 1
label_0x66e254:
    v0 = *(uint8_t*)((a1) + 0x30);                              // 0x0066e254: lbu $v0, 0x30($a1)
    if (v0 != v1) goto label_0x66e278;                          // 0x0066e258: bne $v0, $v1, 0x66e278
    /* nop */                                                   // 0x0066e25c: nop 
    v0 = *(int32_t*)((a1) + 0x40);                              // 0x0066e260: lw $v0, 0x40($a1)
    if (v0 != a0) goto label_0x66e270;                          // 0x0066e264: bne $v0, $a0, 0x66e270
    /* nop */                                                   // 0x0066e268: nop 
    *(uint8_t*)((a1) + 0x3c) = v1;                              // 0x0066e26c: sb $v1, 0x3c($a1)
label_0x66e270:
    goto label_0x66e27c;                                        // 0x0066e270: b 0x66e27c
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x0066e274: lw $a1, 0x28($a1)
label_0x66e278:
    a1 = *(int32_t*)((a1) + 0x28);                              // 0x0066e278: lw $a1, 0x28($a1)
label_0x66e27c:
    if (a1 != 0) goto label_0x66e254;                           // 0x0066e27c: bnez $a1, 0x66e254
    v0 = 0;                                                     // 0x0066e280: move $v0, $zero
label_0x66e284:
    return;                                                     // 0x0066e284: jr $ra
}