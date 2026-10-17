void func_0059c980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059c980: addiu $sp, $sp, -0x30
    v0 = 0x80;                                                  // 0x0059c984: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059c988: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c98c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c990: sq $s0, 0($sp)
    v1 = *(uint8_t*)(a0);                                       // 0x0059c994: lbu $v1, 0($a0)
    if (v1 != v0) goto label_0x59c9ac;                          // 0x0059c998: bne $v1, $v0, 0x59c9ac
    s0 = a0;                                                    // 0x0059c99c: move $s0, $a0
    v0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059c9a0: lw $v0, -0x5d18($gp)
    goto label_0x59c9ec;                                        // 0x0059c9a4: b 0x59c9ec
    v0 = v0 << 1;                                               // 0x0059c9a8: sll $v0, $v0, 1
label_0x59c9ac:
    v1 = *(uint8_t*)((s0) + 6);                                 // 0x0059c9ac: lbu $v1, 6($s0)
    v0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059c9b0: lw $v0, -0x5d18($gp)
    v0 = v0 - v1;                                               // 0x0059c9b4: subu $v0, $v0, $v1
    goto label_0x59c9d0;                                        // 0x0059c9b8: b 0x59c9d0
    s1 = v0 << 1;                                               // 0x0059c9bc: sll $s1, $v0, 1
label_0x59c9c0:
    func_0010ae00();  // 10ae00                                 // 0x0059c9c0: jal 0x10ae00
    a0 = s0 + 1;                                                // 0x0059c9c4: addiu $a0, $s0, 1
    s0 = *(int32_t*)((s0) + 0x10);                              // 0x0059c9c8: lw $s0, 0x10($s0)
    s1 = s1 + v0;                                               // 0x0059c9cc: addu $s1, $s1, $v0
label_0x59c9d0:
    v0 = *(uint8_t*)(s0);                                       // 0x0059c9d0: lbu $v0, 0($s0)
    v0 = v0 & 1;                                                // 0x0059c9d4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x59c9c0;                           // 0x0059c9d8: bnez $v0, 0x59c9c0
    a0 = s0 + 1;                                                // 0x0059c9dc: addiu $a0, $s0, 1
    func_0010ae00();  // 10ae00                                 // 0x0059c9e0: jal 0x10ae00
    /* nop */                                                   // 0x0059c9e4: nop 
    v0 = s1 + v0;                                               // 0x0059c9e8: addu $v0, $s1, $v0
label_0x59c9ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059c9ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c9f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c9f4: lq $s0, 0($sp)
    return;                                                     // 0x0059c9f8: jr $ra
    sp = sp + 0x30;                                             // 0x0059c9fc: addiu $sp, $sp, 0x30
}