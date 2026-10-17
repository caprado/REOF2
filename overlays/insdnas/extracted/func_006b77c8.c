void func_006b77c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b77c8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b77cc: sd $s3, 0x38($sp)
    s3 = t0;                                                    // 0x006b77d0: move $s3, $t0
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b77d4: sd $s1, 0x28($sp)
    s1 = 0;                                                     // 0x006b77d8: move $s1, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b77dc: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x006b77e0: move $s2, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b77e4: sd $s4, 0x40($sp)
    s4 = a3;                                                    // 0x006b77e8: move $s4, $a3
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x006b77ec: sd $s5, 0x48($sp)
    s5 = a1;                                                    // 0x006b77f0: move $s5, $a1
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x006b77f4: sd $s6, 0x50($sp)
    s6 = a0;                                                    // 0x006b77f8: move $s6, $a0
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b77fc: sd $s0, 0x20($sp)
    if (s3 == 0) goto label_0x6b7880;                           // 0x006b7800: beqz $s3, 0x6b7880
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x006b7804: sd $ra, 0x58($sp)
    s0 = s4 + s1;                                               // 0x006b7808: addu $s0, $s4, $s1
    /* nop */                                                   // 0x006b780c: nop 
label_0x6b7810:
    a0 = sp + 0x10;                                             // 0x006b7810: addiu $a0, $sp, 0x10
    a1 = sp + 0x14;                                             // 0x006b7814: addiu $a1, $sp, 0x14
    a2 = sp + 0x18;                                             // 0x006b7818: addiu $a2, $sp, 0x18
    t1 = s3 - s1;                                               // 0x006b781c: subu $t1, $s3, $s1
    a3 = sp;                                                    // 0x006b7820: move $a3, $sp
    func_006bb1c8();  // 6bb1c8                                 // 0x006b7824: jal 0x6bb1c8
    t0 = s0;                                                    // 0x006b7828: move $t0, $s0
    a0 = s5;                                                    // 0x006b782c: move $a0, $s5
    if (v0 != 0) goto label_0x6b7888;                           // 0x006b7830: bnez $v0, 0x6b7888
    a1 = s0;                                                    // 0x006b7834: move $a1, $s0
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006b7838: lw $a2, 0x10($sp)
    v0 = ((unsigned)s2 < (unsigned)a2) ? 1 : 0;                 // 0x006b783c: sltu $v0, $s2, $a2
    func_006c8d98();  // 6c8d98                                 // 0x006b7840: jal 0x6c8d98
    if (v0 != 0) a2 = s2;                                       // 0x006b7844: movn $a2, $s2, $v0
    if (v0 < 0) { *(uint32_t*)(s6) = s1; goto label_0x6b7884; } // 0x006b7848: bltzl $v0, 0x6b7884
    /* (delay slot executed only when the branch above is taken) */  // 0x006b784c: sw $s1, 0($s6)
    if (v0 != 0) goto label_0x6b7870;                           // 0x006b7850: bnez $v0, 0x6b7870
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006b7854: lw $v1, 0x10($sp)
    v0 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006b7858: sltu $v0, $s2, $v1
    if (v0 == 0) { s1 = s1 + v1; goto label_0x6b7874; }         // 0x006b785c: beqzl $v0, 0x6b7874
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7860: addu $s1, $s1, $v1
    goto label_0x6b7884;                                        // 0x006b7864: b 0x6b7884
    *(uint32_t*)(s6) = s1;                                      // 0x006b7868: sw $s1, 0($s6)
    /* nop */                                                   // 0x006b786c: nop 
label_0x6b7870:
    s1 = s1 + v1;                                               // 0x006b7870: addu $s1, $s1, $v1
label_0x6b7874:
    v0 = ((unsigned)s1 < (unsigned)s3) ? 1 : 0;                 // 0x006b7874: sltu $v0, $s1, $s3
    if (v0 != 0) goto label_0x6b7810;                           // 0x006b7878: bnez $v0, 0x6b7810
    s0 = s4 + s1;                                               // 0x006b787c: addu $s0, $s4, $s1
label_0x6b7880:
    *(uint32_t*)(s6) = s3;                                      // 0x006b7880: sw $s3, 0($s6)
label_0x6b7884:
    v0 = 0;                                                     // 0x006b7884: move $v0, $zero
label_0x6b7888:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b7888: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b788c: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b7890: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b7894: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b7898: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x006b789c: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x006b78a0: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x006b78a4: ld $ra, 0x58($sp)
    return;                                                     // 0x006b78a8: jr $ra
    sp = sp + 0x60;                                             // 0x006b78ac: addiu $sp, $sp, 0x60
}