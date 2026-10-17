void func_006d97c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x006d97c8: addiu $sp, $sp, -0x170
    *(uint64_t*)((sp) + 0x150) = s6;                            // 0x006d97cc: sd $s6, 0x150($sp)
    *(uint64_t*)((sp) + 0x140) = s5;                            // 0x006d97d0: sd $s5, 0x140($sp)
    s6 = a2;                                                    // 0x006d97d4: move $s6, $a2
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006d97d8: sd $s4, 0x130($sp)
    s5 = t1;                                                    // 0x006d97dc: move $s5, $t1
    *(uint64_t*)((sp) + 0x120) = s3;                            // 0x006d97e0: sd $s3, 0x120($sp)
    s4 = t0;                                                    // 0x006d97e4: move $s4, $t0
    *(uint64_t*)((sp) + 0x110) = s2;                            // 0x006d97e8: sd $s2, 0x110($sp)
    s3 = a3;                                                    // 0x006d97ec: move $s3, $a3
    *(uint64_t*)((sp) + 0xf0) = s0;                             // 0x006d97f0: sd $s0, 0xf0($sp)
    s2 = a0;                                                    // 0x006d97f4: move $s2, $a0
    *(uint64_t*)((sp) + 0x160) = ra;                            // 0x006d97f8: sd $ra, 0x160($sp)
    s0 = a1;                                                    // 0x006d97fc: move $s0, $a1
    if (s2 != 0) goto label_0x6d9828;                           // 0x006d9800: bnez $s2, 0x6d9828
    *(uint64_t*)((sp) + 0x100) = s1;                            // 0x006d9804: sd $s1, 0x100($sp)
    func_006d84d0();  // 6d84d0                                 // 0x006d9808: jal 0x6d84d0
    a0 = sp;                                                    // 0x006d980c: move $a0, $sp
    a1 = 0x6e << 16;                                            // 0x006d9810: lui $a1, 0x6e
    a0 = sp;                                                    // 0x006d9814: move $a0, $sp
    func_006d8500();  // 6d8500                                 // 0x006d9818: jal 0x6d8500
    a1 = 0x006d82b0;  // a1 + -0x7d50                           // 0x006d981c: addiu $a1, $a1, -0x7d50
    goto label_0x6d9834;                                        // 0x006d9820: b 0x6d9834
    s1 = sp;                                                    // 0x006d9824: move $s1, $sp
label_0x6d9828:
    a0 = s2;                                                    // 0x006d9828: move $a0, $s2
    func_006d8848();  // 6d8848                                 // 0x006d982c: jal 0x6d8848
    s1 = s2;                                                    // 0x006d9830: move $s1, $s2
label_0x6d9834:
    if (s0 == 0) goto label_0x6d9850;                           // 0x006d9834: beqz $s0, 0x6d9850
    a1 = s0;                                                    // 0x006d9838: move $a1, $s0
    func_006d8510();  // 6d8510                                 // 0x006d983c: jal 0x6d8510
    a0 = s1;                                                    // 0x006d9840: move $a0, $s1
    s0 = v0;                                                    // 0x006d9844: move $s0, $v0
    if (s0 != 0) goto label_0x6d987c;                           // 0x006d9848: bnez $s0, 0x6d987c
    /* nop */                                                   // 0x006d984c: nop 
label_0x6d9850:
    a1 = s3;                                                    // 0x006d9850: move $a1, $s3
    a2 = s4;                                                    // 0x006d9854: move $a2, $s4
    a3 = s5;                                                    // 0x006d9858: move $a3, $s5
    func_006d8920();  // 6d8920                                 // 0x006d985c: jal 0x6d8920
    a0 = s1;                                                    // 0x006d9860: move $a0, $s1
    s0 = v0;                                                    // 0x006d9864: move $s0, $v0
    if (s0 != 0) goto label_0x6d987c;                           // 0x006d9868: bnez $s0, 0x6d987c
    a0 = s1;                                                    // 0x006d986c: move $a0, $s1
    func_006d9678();  // 6d9678                                 // 0x006d9870: jal 0x6d9678
    a1 = s6;                                                    // 0x006d9874: move $a1, $s6
    s0 = v0;                                                    // 0x006d9878: move $s0, $v0
label_0x6d987c:
    if (s2 != 0) goto label_0x6d9890;                           // 0x006d987c: bnez $s2, 0x6d9890
    v0 = s0;                                                    // 0x006d9880: move $v0, $s0
    func_006d87c0();  // 6d87c0                                 // 0x006d9884: jal 0x6d87c0
    a0 = sp;                                                    // 0x006d9888: move $a0, $sp
    v0 = s0;                                                    // 0x006d988c: move $v0, $s0
label_0x6d9890:
    ra = *(int64_t*)((sp) + 0x160);                             // 0x006d9890: ld $ra, 0x160($sp)
    s6 = *(int64_t*)((sp) + 0x150);                             // 0x006d9894: ld $s6, 0x150($sp)
    s5 = *(int64_t*)((sp) + 0x140);                             // 0x006d9898: ld $s5, 0x140($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006d989c: ld $s4, 0x130($sp)
    s3 = *(int64_t*)((sp) + 0x120);                             // 0x006d98a0: ld $s3, 0x120($sp)
    s2 = *(int64_t*)((sp) + 0x110);                             // 0x006d98a4: ld $s2, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x100);                             // 0x006d98a8: ld $s1, 0x100($sp)
    s0 = *(int64_t*)((sp) + 0xf0);                              // 0x006d98ac: ld $s0, 0xf0($sp)
    return;                                                     // 0x006d98b0: jr $ra
    sp = sp + 0x170;                                            // 0x006d98b4: addiu $sp, $sp, 0x170
}