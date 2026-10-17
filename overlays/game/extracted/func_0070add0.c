void func_0070add0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070add0: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x0070add4: move $v0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070add8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0070addc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070ade0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0070ade4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070ade8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0070adec: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0070adf0: sq $s0, 0($sp)
    s0 = a3 & 0xff;                                             // 0x0070adf4: andi $s0, $a3, 0xff
    if (s0 != 0) goto label_0x70ae1c;                           // 0x0070adf8: bnez $s0, 0x70ae1c
    s1 = a2;                                                    // 0x0070adfc: move $s1, $a2
    v1 = s1 & 0xff;                                             // 0x0070ae00: andi $v1, $s1, 0xff
    if (v1 == 0) goto label_0x70ae14;                           // 0x0070ae04: beqz $v1, 0x70ae14
    /* nop */                                                   // 0x0070ae08: nop 
    goto label_0x70ae20;                                        // 0x0070ae0c: b 0x70ae20
    v1 = 1;                                                     // 0x0070ae10: addiu $v1, $zero, 1
label_0x70ae14:
    func_006b23c0();  // 6b23c0                                 // 0x0070ae14: jal 0x6b23c0
    /* nop */                                                   // 0x0070ae18: nop 
label_0x70ae1c:
    v1 = 1;                                                     // 0x0070ae1c: addiu $v1, $zero, 1
label_0x70ae20:
    if (s0 != v1) goto label_0x70ae40;                          // 0x0070ae20: bne $s0, $v1, 0x70ae40
    v1 = s1 & 0xff;                                             // 0x0070ae24: andi $v1, $s1, 0xff
    if (v1 == 0) goto label_0x70ae38;                           // 0x0070ae28: beqz $v1, 0x70ae38
    a0 = s3;                                                    // 0x0070ae2c: move $a0, $s3
    goto label_0x70ae44;                                        // 0x0070ae30: b 0x70ae44
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070ae34: ld $ra, 0x40($sp)
label_0x70ae38:
    func_006b2460();  // 6b2460                                 // 0x0070ae38: jal 0x6b2460
    a1 = s2;                                                    // 0x0070ae3c: move $a1, $s2
label_0x70ae40:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070ae40: ld $ra, 0x40($sp)
label_0x70ae44:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0070ae44: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070ae48: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070ae4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070ae50: lq $s0, 0($sp)
    return;                                                     // 0x0070ae54: jr $ra
    sp = sp + 0x50;                                             // 0x0070ae58: addiu $sp, $sp, 0x50
}