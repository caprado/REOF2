void func_006bf810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bf810: addiu $sp, $sp, -0x50
    a2 = a0;                                                    // 0x006bf814: move $a2, $a0
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bf818: sd $s1, 0x30($sp)
    a0 = sp;                                                    // 0x006bf81c: move $a0, $sp
    s1 = a1;                                                    // 0x006bf820: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bf824: sd $s0, 0x20($sp)
    a1 = 0x75 << 16;                                            // 0x006bf828: lui $a1, 0x75
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bf82c: sd $ra, 0x40($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x006bf830: jal 0x10a4d8
    a1 = 0x0074b6c8;  // a1 + -0x4938                           // 0x006bf834: addiu $a1, $a1, -0x4938
    s0 = sp + 0x10;                                             // 0x006bf838: addiu $s0, $sp, 0x10
    a1 = 0x75 << 16;                                            // 0x006bf83c: lui $a1, 0x75
    a2 = s1;                                                    // 0x006bf840: move $a2, $s1
    a0 = s0;                                                    // 0x006bf844: move $a0, $s0
    func_0010a4d8();  // 10a4d8                                 // 0x006bf848: jal 0x10a4d8
    a1 = 0x0074b6d0;  // a1 + -0x4930                           // 0x006bf84c: addiu $a1, $a1, -0x4930
    a1 = 0x75 << 16;                                            // 0x006bf850: lui $a1, 0x75
    a3 = 0x75 << 16;                                            // 0x006bf854: lui $a3, 0x75
    t0 = s0;                                                    // 0x006bf858: move $t0, $s0
    a1 = 0x0074b6d8;  // a1 + -0x4928                           // 0x006bf85c: addiu $a1, $a1, -0x4928
    a3 = 0x0074b6e8;  // a3 + -0x4918                           // 0x006bf860: addiu $a3, $a3, -0x4918
    a0 = 4;                                                     // 0x006bf864: addiu $a0, $zero, 4
    func_006d3618();  // 6d3618                                 // 0x006bf868: jal 0x6d3618
    a2 = sp;                                                    // 0x006bf86c: move $a2, $sp
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bf870: ld $ra, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bf874: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bf878: ld $s0, 0x20($sp)
    return;                                                     // 0x006bf87c: jr $ra
    sp = sp + 0x50;                                             // 0x006bf880: addiu $sp, $sp, 0x50
}