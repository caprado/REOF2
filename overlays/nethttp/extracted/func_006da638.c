void func_006da638() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006da638: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006da63c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006da640: move $s0, $a0
    if (s0 == 0) goto label_0x6da68c;                           // 0x006da644: beqz $s0, 0x6da68c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006da648: sd $ra, 0x10($sp)
    a3 = 0x71 << 16;                                            // 0x006da64c: lui $a3, 0x71
    a0 = s0 + 8;                                                // 0x006da650: addiu $a0, $s0, 8
    a3 = 0x0070c260;  // a3 + -0x3da0                           // 0x006da654: addiu $a3, $a3, -0x3da0
    a1 = -1;                                                    // 0x006da658: addiu $a1, $zero, -1
    a2 = 0xa;                                                   // 0x006da65c: addiu $a2, $zero, 0xa
    func_006dec98();  // 6dec98                                 // 0x006da660: jal 0x6dec98
    t0 = 0xf2;                                                  // 0x006da664: addiu $t0, $zero, 0xf2
    if (v0 > 0) goto label_0x6da690;                            // 0x006da668: bgtz $v0, 0x6da690
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006da66c: ld $ra, 0x10($sp)
    func_006da6a0();  // 6da6a0                                 // 0x006da670: jal 0x6da6a0
    a0 = s0;                                                    // 0x006da674: move $a0, $s0
    a0 = s0;                                                    // 0x006da678: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006da67c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006da680: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006da684: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006da688: addiu $sp, $sp, 0x20
label_0x6da68c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006da68c: ld $ra, 0x10($sp)
label_0x6da690:
    s0 = *(int64_t*)(sp);                                       // 0x006da690: ld $s0, 0($sp)
    return;                                                     // 0x006da694: jr $ra
    sp = sp + 0x20;                                             // 0x006da698: addiu $sp, $sp, 0x20
}