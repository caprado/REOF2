void func_00595a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00595a60: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x00595a64: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00595a68: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00595a6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00595a70: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00595a74: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00595a78: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00595a7c: move $s1, $a1
    v1 = g_0024b3d0;  // Global at 0x0024b3d0 (gp-0x5d20)       // 0x00595a80: lw $v1, -0x5d20($gp)
    if (v1 == v0) goto label_0x595a9c;                          // 0x00595a84: beq $v1, $v0, 0x595a9c
    s0 = a2;                                                    // 0x00595a88: move $s0, $a2
    v0 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x00595a8c: lw $v0, -0x5c88($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x00595a90: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x595ab0;                           // 0x00595a94: bnez $v0, 0x595ab0
    v1 = s2 << 3;                                               // 0x00595a98: sll $v1, $s2, 3
label_0x595a9c:
    a1 = g_0024b428;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x00595a9c: lw $a1, -0x5cc8($gp)
    func_0059ca00();  // 59ca00                                 // 0x00595aa0: jal 0x59ca00
    a0 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x00595aa4: lw $a0, -0x5cc0($gp)
    goto label_0x595ad4;                                        // 0x00595aa8: b 0x595ad4
    a0 = s2;                                                    // 0x00595aac: move $a0, $s2
label_0x595ab0:
    v0 = 0x68 << 16;                                            // 0x00595ab0: lui $v0, 0x68
    v1 = v1 - s2;                                               // 0x00595ab4: subu $v1, $v1, $s2
    v0 = 0x006827cc;  // v0 + 0x27cc                            // 0x00595ab8: addiu $v0, $v0, 0x27cc
    v1 = v1 << 2;                                               // 0x00595abc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00595ac0: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x00595ac4: lw $a0, 0($v0)
    func_0059ca00();  // 59ca00                                 // 0x00595ac8: jal 0x59ca00
    a1 = 0;                                                     // 0x00595acc: move $a1, $zero
    a0 = s2;                                                    // 0x00595ad0: move $a0, $s2
label_0x595ad4:
    a1 = s1;                                                    // 0x00595ad4: move $a1, $s1
    a3 = s0;                                                    // 0x00595ad8: move $a3, $s0
    func_0059cc80();  // 59cc80                                 // 0x00595adc: jal 0x59cc80
    a2 = v0;                                                    // 0x00595ae0: move $a2, $v0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00595ae4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00595ae8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00595aec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595af0: lq $s0, 0($sp)
    return;                                                     // 0x00595af4: jr $ra
    sp = sp + 0x40;                                             // 0x00595af8: addiu $sp, $sp, 0x40
}