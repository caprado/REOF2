void func_00622760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00622760: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x00622764: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x00622768: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb);                               // 0x0062276c: lbu $v1, 0xb($a0)
    if (v1 != v0) goto label_0x6227ac;                          // 0x00622770: bne $v1, $v0, 0x6227ac
    v0 = 0;                                                     // 0x00622774: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0xf88);                             // 0x00622778: lw $v0, 0xf88($a0)
    v0 = v0 | 0x20;                                             // 0x0062277c: ori $v0, $v0, 0x20
    *(uint32_t*)((a0) + 0xf88) = v0;                            // 0x00622780: sw $v0, 0xf88($a0)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00622784: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x6227a8;                           // 0x00622788: bnez $v0, 0x6227a8
    /* nop */                                                   // 0x0062278c: nop 
    func_00623720();  // 623720                                 // 0x00622790: jal 0x623720
    /* nop */                                                   // 0x00622794: nop 
    if (v0 == 0) goto label_0x6227a8;                           // 0x00622798: beqz $v0, 0x6227a8
    /* nop */                                                   // 0x0062279c: nop 
    goto label_0x6227ac;                                        // 0x006227a0: b 0x6227ac
    v0 = 1;                                                     // 0x006227a4: addiu $v0, $zero, 1
label_0x6227a8:
    v0 = 0;                                                     // 0x006227a8: move $v0, $zero
label_0x6227ac:
    ra = *(int64_t*)(sp);                                       // 0x006227ac: ld $ra, 0($sp)
    return;                                                     // 0x006227b0: jr $ra
    sp = sp + 0x10;                                             // 0x006227b4: addiu $sp, $sp, 0x10
}