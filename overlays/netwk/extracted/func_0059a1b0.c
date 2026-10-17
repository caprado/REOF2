void func_0059a1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059a1b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059a1b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a1b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059a1bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0059a1c0: move $s1, $a0
    goto label_0x59a1ec;                                        // 0x0059a1c4: b 0x59a1ec
    s0 = 0;                                                     // 0x0059a1c8: move $s0, $zero
label_0x59a1cc:
    func_0059a340();  // 59a340                                 // 0x0059a1cc: jal 0x59a340
    /* nop */                                                   // 0x0059a1d0: nop 
    if (v0 == 0) goto label_0x59a1e4;                           // 0x0059a1d4: beqz $v0, 0x59a1e4
    /* nop */                                                   // 0x0059a1d8: nop 
    goto label_0x59a1e8;                                        // 0x0059a1dc: b 0x59a1e8
    s1 = s1 + 2;                                                // 0x0059a1e0: addiu $s1, $s1, 2
label_0x59a1e4:
    s1 = s1 + 1;                                                // 0x0059a1e4: addiu $s1, $s1, 1
label_0x59a1e8:
    s0 = s0 + 2;                                                // 0x0059a1e8: addiu $s0, $s0, 2
label_0x59a1ec:
    a0 = *(uint8_t*)(s1);                                       // 0x0059a1ec: lbu $a0, 0($s1)
    if (a0 != 0) goto label_0x59a1cc;                           // 0x0059a1f0: bnez $a0, 0x59a1cc
    v0 = s0;                                                    // 0x0059a1f4: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059a1f8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a1fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a200: lq $s0, 0($sp)
    return;                                                     // 0x0059a204: jr $ra
    sp = sp + 0x30;                                             // 0x0059a208: addiu $sp, $sp, 0x30
}