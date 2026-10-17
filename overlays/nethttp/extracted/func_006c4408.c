void func_006c4408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c4408: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c440c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4410: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c4414: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c4418: sd $s0, 0($sp)
    s1 = 0xb;                                                   // 0x006c441c: addiu $s1, $zero, 0xb
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c4420: sd $ra, 0x30($sp)
    s0 = s2 + 4;                                                // 0x006c4424: addiu $s0, $s2, 4
label_0x6c4428:
    a0 = s0;                                                    // 0x006c4428: move $a0, $s0
    func_006c4160();  // 6c4160                                 // 0x006c442c: jal 0x6c4160
    s1 = s1 + -1;                                               // 0x006c4430: addiu $s1, $s1, -1
    if (s1 >= 0) goto label_0x6c4428;                           // 0x006c4434: bgez $s1, 0x6c4428
    s0 = s0 + 0x14;                                             // 0x006c4438: addiu $s0, $s0, 0x14
    v0 = *(int32_t*)((s2) + 0x108);                             // 0x006c443c: lw $v0, 0x108($s2)
    v0 = v0 & 1;                                                // 0x006c4440: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c4464;                           // 0x006c4444: beqz $v0, 0x6c4464
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c4448: ld $ra, 0x30($sp)
    a0 = s2;                                                    // 0x006c444c: move $a0, $s2
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4450: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4454: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4458: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006c445c: j 0x6defa8
    sp = sp + 0x40;                                             // 0x006c4460: addiu $sp, $sp, 0x40
label_0x6c4464:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4464: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4468: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c446c: ld $s0, 0($sp)
    return;                                                     // 0x006c4470: jr $ra
    sp = sp + 0x40;                                             // 0x006c4474: addiu $sp, $sp, 0x40
}