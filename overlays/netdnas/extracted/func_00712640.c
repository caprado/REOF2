void func_00712640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00712640: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00712644: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00712648: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0071264c: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x00712650: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00712654: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00712658: sd $ra, 0x28($sp)
    func_00712720();  // 712720                                 // 0x0071265c: jal 0x712720
    s2 = a0;                                                    // 0x00712660: move $s2, $a0
    if (v0 != 0) goto label_0x712694;                           // 0x00712664: bnez $v0, 0x712694
    a0 = sp;                                                    // 0x00712668: move $a0, $sp
    /* call function at address in s0 */                        // 0x0071266c: jalr $s0
    /* nop */                                                   // 0x00712670: nop 
    if (v0 != 0) goto label_0x712688;                           // 0x00712674: bnez $v0, 0x712688
    a2 = s1;                                                    // 0x00712678: move $a2, $s1
    goto label_0x712694;                                        // 0x0071267c: b 0x712694
    v0 = 0x205;                                                 // 0x00712680: addiu $v0, $zero, 0x205
    /* nop */                                                   // 0x00712684: nop 
label_0x712688:
    a1 = *(int32_t*)(sp);                                       // 0x00712688: lw $a1, 0($sp)
    func_0070b580();  // 70b580                                 // 0x0071268c: jal 0x70b580
    a0 = s2;                                                    // 0x00712690: move $a0, $s2
label_0x712694:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712694: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00712698: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071269c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x007126a0: ld $ra, 0x28($sp)
    return;                                                     // 0x007126a4: jr $ra
    sp = sp + 0x30;                                             // 0x007126a8: addiu $sp, $sp, 0x30
}