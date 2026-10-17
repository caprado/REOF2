void func_00713668() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00713668: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071366c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00713670: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00713674: sd $s3, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00713678: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071367c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00713680: sd $ra, 0x20($sp)
    v0 = *(int32_t*)(s2);                                       // 0x00713684: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x7136b0;                           // 0x00713688: bnez $v0, 0x7136b0
    s3 = a1;                                                    // 0x0071368c: move $s3, $a1
    s0 = *(int64_t*)(sp);                                       // 0x00713690: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00713694: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00713698: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0071369c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007136a0: ld $ra, 0x20($sp)
    return func_00713418();  // Tail call                       // 0x007136a4: j 0x713418
    sp = sp + 0x30;                                             // 0x007136a8: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x007136ac: nop 
label_0x7136b0:
    func_00713830();  // 713830                                 // 0x007136b0: jal 0x713830
    a1 = v0;                                                    // 0x007136b4: move $a1, $v0
    s0 = v0;                                                    // 0x007136b8: move $s0, $v0
    if (s0 == 0) goto label_0x713724;                           // 0x007136bc: beqz $s0, 0x713724
    v0 = 0x258;                                                 // 0x007136c0: addiu $v0, $zero, 0x258
    v1 = *(int32_t*)((s0) + 8);                                 // 0x007136c4: lw $v1, 8($s0)
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x713728; } // 0x007136c8: bnezl $v1, 0x713728
    /* (delay slot executed only when the branch above is taken) */  // 0x007136cc: ld $s0, 0($sp)
    func_00714330();  // 714330                                 // 0x007136d0: jal 0x714330
    a0 = s3;                                                    // 0x007136d4: move $a0, $s3
    s1 = v0;                                                    // 0x007136d8: move $s1, $v0
    v0 = 0x258;                                                 // 0x007136dc: addiu $v0, $zero, 0x258
    if (s1 == 0) goto label_0x713724;                           // 0x007136e0: beqz $s1, 0x713724
    a0 = s1;                                                    // 0x007136e4: move $a0, $s1
    a2 = *(int32_t*)((s0) + 4);                                 // 0x007136e8: lw $a2, 4($s0)
    a1 = *(int32_t*)(s2);                                       // 0x007136ec: lw $a1, 0($s2)
    v0 = ((unsigned)s3 < (unsigned)a2) ? 1 : 0;                 // 0x007136f0: sltu $v0, $s3, $a2
    func_007142b0();  // 7142b0                                 // 0x007136f4: jal 0x7142b0
    if (v0 != 0) a2 = s3;                                       // 0x007136f8: movn $a2, $s3, $v0
    a0 = *(int32_t*)(s2);                                       // 0x007136fc: lw $a0, 0($s2)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x00713700: lw $a2, 4($s0)
    func_00714288();  // 714288                                 // 0x00713704: jal 0x714288
    a1 = 0;                                                     // 0x00713708: move $a1, $zero
    func_007143c0();  // 7143c0                                 // 0x0071370c: jal 0x7143c0
    a0 = *(int32_t*)(s2);                                       // 0x00713710: lw $a0, 0($s2)
    *(uint32_t*)(s2) = s1;                                      // 0x00713714: sw $s1, 0($s2)
    *(uint32_t*)((s0) + 4) = s3;                                // 0x00713718: sw $s3, 4($s0)
    v0 = 0;                                                     // 0x0071371c: move $v0, $zero
    *(uint32_t*)(s0) = s1;                                      // 0x00713720: sw $s1, 0($s0)
label_0x713724:
    s0 = *(int64_t*)(sp);                                       // 0x00713724: ld $s0, 0($sp)
label_0x713728:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00713728: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0071372c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00713730: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00713734: ld $ra, 0x20($sp)
    return;                                                     // 0x00713738: jr $ra
    sp = sp + 0x30;                                             // 0x0071373c: addiu $sp, $sp, 0x30
}