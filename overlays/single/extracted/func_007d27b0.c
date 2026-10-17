void func_007d27b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d27b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d27b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d27b8: sq $s0, 0($sp)
    s0 = 1;                                                     // 0x007d27bc: addiu $s0, $zero, 1
    if (a0 != s0) goto label_0x7d27ec;                          // 0x007d27c0: bne $a0, $s0, 0x7d27ec
    /* nop */                                                   // 0x007d27c4: nop 
label_0x7d27c8:
    func_007d25b0();  // 7d25b0                                 // 0x007d27c8: jal 0x7d25b0
    a0 = s0;                                                    // 0x007d27cc: move $a0, $s0
    s0 = s0 + 1;                                                // 0x007d27d0: addiu $s0, $s0, 1
    v1 = (s0 < 0xa) ? 1 : 0;                                    // 0x007d27d4: slti $v1, $s0, 0xa
    /* nop */                                                   // 0x007d27d8: nop 
    if (v1 != 0) goto label_0x7d27c8;                           // 0x007d27dc: bnez $v1, 0x7d27c8
    /* nop */                                                   // 0x007d27e0: nop 
    goto label_0x7d280c;                                        // 0x007d27e4: b 0x7d280c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d27e8: ld $ra, 0x10($sp)
label_0x7d27ec:
    func_007d26b0();  // 7d26b0                                 // 0x007d27ec: jal 0x7d26b0
    a0 = s0;                                                    // 0x007d27f0: move $a0, $s0
    s0 = s0 + 1;                                                // 0x007d27f4: addiu $s0, $s0, 1
    v1 = (s0 < 0xa) ? 1 : 0;                                    // 0x007d27f8: slti $v1, $s0, 0xa
    /* nop */                                                   // 0x007d27fc: nop 
    if (v1 != 0) goto label_0x7d27ec;                           // 0x007d2800: bnez $v1, 0x7d27ec
    /* nop */                                                   // 0x007d2804: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d2808: ld $ra, 0x10($sp)
label_0x7d280c:
    s0 = *(vec128_t*)(sp);                                      // 0x007d280c: lq $s0, 0($sp)
    return;                                                     // 0x007d2810: jr $ra
    sp = sp + 0x20;                                             // 0x007d2814: addiu $sp, $sp, 0x20
}