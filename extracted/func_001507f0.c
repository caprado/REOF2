void func_001507f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001507f0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001507f4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x001507f8: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001507fc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00150800: sd $ra, 0x10($sp)
    func_00155af8();  // 155af8                                 // 0x00150804: jal 0x155af8
    s1 = a0;                                                    // 0x00150808: move $s1, $a0
    a0 = 0;                                                     // 0x0015080c: move $a0, $zero
    if (v0 == 0) goto label_0x150838;                           // 0x00150810: beqz $v0, 0x150838
    a1 = s0;                                                    // 0x00150814: move $a1, $s0
    a1 = 0xff03 << 16;                                          // 0x00150818: lui $a1, 0xff03
    s0 = *(int64_t*)(sp);                                       // 0x0015081c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00150820: ld $s1, 8($sp)
    a1 = 0xff03020c;  // a1 | 0x20c                             // 0x00150824: ori $a1, $a1, 0x20c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00150828: ld $ra, 0x10($sp)
    return func_00150330();  // Tail call                       // 0x0015082c: j 0x150330
    sp = sp + 0x20;                                             // 0x00150830: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00150834: nop 
label_0x150838:
    func_00150900();  // 150900                                 // 0x00150838: jal 0x150900
    a0 = s1;                                                    // 0x0015083c: move $a0, $s1
    a0 = s1;                                                    // 0x00150840: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00150844: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00150848: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015084c: ld $ra, 0x10($sp)
    return func_00150858();  // Tail call                       // 0x00150850: j 0x150858
    sp = sp + 0x20;                                             // 0x00150854: addiu $sp, $sp, 0x20
}