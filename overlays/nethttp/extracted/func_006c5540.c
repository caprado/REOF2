void func_006c5540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c5540: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c5544: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c5548: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c554c: sd $ra, 0x10($sp)
    func_006c41e8();  // 6c41e8                                 // 0x006c5550: jal 0x6c41e8
    a0 = s0 + 0xc;                                              // 0x006c5554: addiu $a0, $s0, 0xc
    func_006c41e8();  // 6c41e8                                 // 0x006c5558: jal 0x6c41e8
    a0 = s0 + 0x20;                                             // 0x006c555c: addiu $a0, $s0, 0x20
    func_006c41e8();  // 6c41e8                                 // 0x006c5560: jal 0x6c41e8
    a0 = s0 + 0x34;                                             // 0x006c5564: addiu $a0, $s0, 0x34
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006c5568: lw $v0, 0x50($s0)
    v0 = v0 & 1;                                                // 0x006c556c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c5588;                           // 0x006c5570: beqz $v0, 0x6c5588
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c5574: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x006c5578: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c557c: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006c5580: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006c5584: addiu $sp, $sp, 0x20
label_0x6c5588:
    s0 = *(int64_t*)(sp);                                       // 0x006c5588: ld $s0, 0($sp)
    return;                                                     // 0x006c558c: jr $ra
    sp = sp + 0x20;                                             // 0x006c5590: addiu $sp, $sp, 0x20
}