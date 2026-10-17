void func_00713360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00713360: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00713364: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00713368: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0071336c: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x00713370: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x00713374: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00713378: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0071337c: sd $ra, 0x20($sp)
    s1 = *(int32_t*)(s2);                                       // 0x00713380: lw $s1, 0($s2)
    s0 = *(int32_t*)((s2) + 8);                                 // 0x00713384: lw $s0, 8($s2)
    v0 = s1;                                                    // 0x00713388: move $v0, $s1
    if (v0 == 0) goto label_0x7133f4;                           // 0x0071338c: beqz $v0, 0x7133f4
    s1 = s1 + -1;                                               // 0x00713390: addiu $s1, $s1, -1
    /* nop */                                                   // 0x00713394: nop 
label_0x713398:
    a0 = *(int32_t*)(s0);                                       // 0x00713398: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x7133e8;                           // 0x0071339c: beqz $a0, 0x7133e8
    v0 = s1;                                                    // 0x007133a0: move $v0, $s1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x007133a4: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x7133c0;                           // 0x007133a8: beqz $v0, 0x7133c0
    /* nop */                                                   // 0x007133ac: nop 
    /* call function at address in v0 */                        // 0x007133b0: jalr $v0
    /* nop */                                                   // 0x007133b4: nop 
    goto label_0x7133e4;                                        // 0x007133b8: b 0x7133e4
    *(uint32_t*)(s0) = 0;                                       // 0x007133bc: sw $zero, 0($s0)
label_0x7133c0:
    if (s3 == 0) goto label_0x7133d8;                           // 0x007133c0: beqz $s3, 0x7133d8
    /* nop */                                                   // 0x007133c4: nop 
    a2 = *(int32_t*)((s0) + 4);                                 // 0x007133c8: lw $a2, 4($s0)
    func_00714288();  // 714288                                 // 0x007133cc: jal 0x714288
    a1 = 0;                                                     // 0x007133d0: move $a1, $zero
    a0 = *(int32_t*)(s0);                                       // 0x007133d4: lw $a0, 0($s0)
label_0x7133d8:
    func_007143c0();  // 7143c0                                 // 0x007133d8: jal 0x7143c0
    /* nop */                                                   // 0x007133dc: nop 
    *(uint32_t*)(s0) = 0;                                       // 0x007133e0: sw $zero, 0($s0)
label_0x7133e4:
    v0 = s1;                                                    // 0x007133e4: move $v0, $s1
label_0x7133e8:
    s1 = s1 + -1;                                               // 0x007133e8: addiu $s1, $s1, -1
    if (v0 != 0) goto label_0x713398;                           // 0x007133ec: bnez $v0, 0x713398
    s0 = s0 + 0xc;                                              // 0x007133f0: addiu $s0, $s0, 0xc
label_0x7133f4:
    *(uint32_t*)(s2) = 0;                                       // 0x007133f4: sw $zero, 0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x007133f8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007133fc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00713400: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00713404: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00713408: ld $ra, 0x20($sp)
    return;                                                     // 0x0071340c: jr $ra
    sp = sp + 0x30;                                             // 0x00713410: addiu $sp, $sp, 0x30
}