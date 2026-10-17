void func_001057c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001057c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001057c4: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x001057c8: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x001057cc: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x001057d0: move $s6, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001057d4: sd $s3, 0x18($sp)
    s3 = lo = (uint64_t)s6 * s4; hi = high32;                   // 0x001057d8: mult $s3, $s6, $s4
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001057dc: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x001057e0: move $s1, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x001057e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001057e8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001057ec: sd $s5, 0x28($sp)
    if (s3 != 0) goto label_0x105818;                           // 0x001057f0: bnez $s3, 0x105818
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x001057f4: sd $ra, 0x38($sp)
    goto label_0x1058b4;                                        // 0x001057f8: b 0x1058b4
    v0 = 0;                                                     // 0x001057fc: move $v0, $zero
label_0x105800:
    if (s4 == 0) { /* break (trap) */ goto label_0x105808; }    // 0x00105800: beqzl $s4, 0x105808
    /* (delay slot executed only when the branch above is taken) */  // 0x00105804: break 0, 7
label_0x105808:
    lo = (unsigned)v0 / (unsigned)s4; hi = (unsigned)v0 % (unsigned)s4;  // 0x00105808: divu $zero, $v0, $s4
    v0 = lo;                                                    // 0x0010580c: mflo $v0
    goto label_0x1058b8;                                        // 0x00105810: b 0x1058b8
    s0 = *(int64_t*)(sp);                                       // 0x00105814: ld $s0, 0($sp)
label_0x105818:
    a2 = *(int32_t*)((s1) + 4);                                 // 0x00105818: lw $a2, 4($s1)
    if (a2 >= 0) goto label_0x105830;                           // 0x0010581c: bgez $a2, 0x105830
    s0 = a2;                                                    // 0x00105820: move $s0, $a2
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x00105824: sw $zero, 4($s1)
    a2 = 0;                                                     // 0x00105828: move $a2, $zero
    s0 = a2;                                                    // 0x0010582c: move $s0, $a2
label_0x105830:
    s2 = a0;                                                    // 0x00105830: move $s2, $a0
    v0 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x00105834: sltu $v0, $s0, $s3
    if (v0 == 0) goto label_0x105888;                           // 0x00105838: beqz $v0, 0x105888
    s5 = s3;                                                    // 0x0010583c: move $s5, $s3
    a1 = *(int32_t*)(s1);                                       // 0x00105840: lw $a1, 0($s1)
    /* nop */                                                   // 0x00105844: nop 
label_0x105848:
    a0 = s2;                                                    // 0x00105848: move $a0, $s2
    a2 = s0;                                                    // 0x0010584c: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x00105850: jal 0x107ab8
    s3 = s3 - s0;                                               // 0x00105854: subu $s3, $s3, $s0
    v1 = *(int32_t*)(s1);                                       // 0x00105858: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x0010585c: move $a0, $s1
    s2 = s2 + s0;                                               // 0x00105860: addu $s2, $s2, $s0
    v1 = v1 + s0;                                               // 0x00105864: addu $v1, $v1, $s0
    func_0010a058();  // 10a058                                 // 0x00105868: jal 0x10a058
    *(uint32_t*)(s1) = v1;                                      // 0x0010586c: sw $v1, 0($s1)
    if (v0 != 0) goto label_0x105800;                           // 0x00105870: bnez $v0, 0x105800
    v0 = s5 - s3;                                               // 0x00105874: subu $v0, $s5, $s3
    s0 = *(int32_t*)((s1) + 4);                                 // 0x00105878: lw $s0, 4($s1)
    v0 = ((unsigned)s0 < (unsigned)s3) ? 1 : 0;                 // 0x0010587c: sltu $v0, $s0, $s3
    if (v0 != 0) { a1 = *(int32_t*)(s1); goto label_0x105848; } // 0x00105880: bnezl $v0, 0x105848
    /* (delay slot executed only when the branch above is taken) */  // 0x00105884: lw $a1, 0($s1)
label_0x105888:
    a1 = *(int32_t*)(s1);                                       // 0x00105888: lw $a1, 0($s1)
    a0 = s2;                                                    // 0x0010588c: move $a0, $s2
    func_00107ab8();  // 107ab8                                 // 0x00105890: jal 0x107ab8
    a2 = s3;                                                    // 0x00105894: move $a2, $s3
    v1 = *(int32_t*)((s1) + 4);                                 // 0x00105898: lw $v1, 4($s1)
    a0 = *(int32_t*)(s1);                                       // 0x0010589c: lw $a0, 0($s1)
    v0 = s6;                                                    // 0x001058a0: move $v0, $s6
    v1 = v1 - s3;                                               // 0x001058a4: subu $v1, $v1, $s3
    a0 = a0 + s3;                                               // 0x001058a8: addu $a0, $a0, $s3
    *(uint32_t*)((s1) + 4) = v1;                                // 0x001058ac: sw $v1, 4($s1)
    *(uint32_t*)(s1) = a0;                                      // 0x001058b0: sw $a0, 0($s1)
label_0x1058b4:
    s0 = *(int64_t*)(sp);                                       // 0x001058b4: ld $s0, 0($sp)
label_0x1058b8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001058b8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001058bc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001058c0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001058c4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x001058c8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x001058cc: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x001058d0: ld $ra, 0x38($sp)
    return;                                                     // 0x001058d4: jr $ra
    sp = sp + 0x40;                                             // 0x001058d8: addiu $sp, $sp, 0x40
}