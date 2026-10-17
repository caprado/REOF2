void func_00595b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00595b30: addiu $sp, $sp, -0x50
    v1 = a0 << 3;                                               // 0x00595b34: sll $v1, $a0, 3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00595b38: sd $ra, 0x40($sp)
    a0 = v1 - a0;                                               // 0x00595b3c: subu $a0, $v1, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00595b40: sq $s3, 0x30($sp)
    v1 = 0x68 << 16;                                            // 0x00595b44: lui $v1, 0x68
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00595b48: sq $s2, 0x20($sp)
    v1 = 0x006827cc;  // v1 + 0x27cc                            // 0x00595b4c: addiu $v1, $v1, 0x27cc
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00595b50: sq $s1, 0x10($sp)
    a0 = a0 << 2;                                               // 0x00595b54: sll $a0, $a0, 2
    *(vec128_t*)(sp) = s0;                                      // 0x00595b58: sq $s0, 0($sp)
    s1 = v1 + a0;                                               // 0x00595b5c: addu $s1, $v1, $a0
    s0 = *(int32_t*)(s1);                                       // 0x00595b60: lw $s0, 0($s1)
    if (s0 == 0) goto label_0x595be4;                           // 0x00595b64: beqz $s0, 0x595be4
    v1 = 1;                                                     // 0x00595b68: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x595bd4;                          // 0x00595b6c: bne $a1, $v1, 0x595bd4
    a0 = s0;                                                    // 0x00595b70: move $a0, $s0
    v0 = g_0024b3d0;  // Global at 0x0024b3d0 (gp-0x5d20)       // 0x00595b74: lw $v0, -0x5d20($gp)
    if (v0 == v1) goto label_0x595b90;                          // 0x00595b78: beq $v0, $v1, 0x595b90
    /* nop */                                                   // 0x00595b7c: nop 
    v0 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x00595b80: lw $v0, -0x5c88($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x00595b84: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x595bd0;                           // 0x00595b88: bnez $v0, 0x595bd0
    /* nop */                                                   // 0x00595b8c: nop 
label_0x595b90:
    a1 = g_0024b428;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x00595b90: lw $a1, -0x5cc8($gp)
    func_0059ca00();  // 59ca00                                 // 0x00595b94: jal 0x59ca00
    a0 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x00595b98: lw $a0, -0x5cc0($gp)
    goto label_0x595bc4;                                        // 0x00595b9c: b 0x595bc4
    s2 = v0;                                                    // 0x00595ba0: move $s2, $v0
label_0x595ba4:
    if (s0 == s2) goto label_0x595bcc;                          // 0x00595ba4: beq $s0, $s2, 0x595bcc
    a0 = s0;                                                    // 0x00595ba8: move $a0, $s0
    func_0059c8c0();  // 59c8c0                                 // 0x00595bac: jal 0x59c8c0
    /* nop */                                                   // 0x00595bb0: nop 
    s3 = v0;                                                    // 0x00595bb4: move $s3, $v0
    func_0059d7c0();  // 59d7c0                                 // 0x00595bb8: jal 0x59d7c0
    a0 = s0;                                                    // 0x00595bbc: move $a0, $s0
    s0 = s3;                                                    // 0x00595bc0: move $s0, $s3
label_0x595bc4:
    if (s0 != 0) goto label_0x595ba4;                           // 0x00595bc4: bnez $s0, 0x595ba4
    /* nop */                                                   // 0x00595bc8: nop 
label_0x595bcc:
    *(uint32_t*)(s1) = s0;                                      // 0x00595bcc: sw $s0, 0($s1)
label_0x595bd0:
    a0 = s0;                                                    // 0x00595bd0: move $a0, $s0
label_0x595bd4:
    func_0059c890();  // 59c890                                 // 0x00595bd4: jal 0x59c890
    /* nop */                                                   // 0x00595bd8: nop 
    func_0059d9e0();  // 59d9e0                                 // 0x00595bdc: jal 0x59d9e0
    a0 = v0;                                                    // 0x00595be0: move $a0, $v0
label_0x595be4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00595be4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00595be8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00595bec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00595bf0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595bf4: lq $s0, 0($sp)
    return;                                                     // 0x00595bf8: jr $ra
    sp = sp + 0x50;                                             // 0x00595bfc: addiu $sp, $sp, 0x50
}