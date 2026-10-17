void func_006c96c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c96c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c96c4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c96c8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c96cc: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c96d0: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006c96d4: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c96d8: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006c96dc: jal 0x104ef8
    s0 = a1;                                                    // 0x006c96e0: move $s0, $a1
    *(uint32_t*)(v0) = 0;                                       // 0x006c96e4: sw $zero, 0($v0)
    a1 = s0;                                                    // 0x006c96e8: move $a1, $s0
    a2 = s1;                                                    // 0x006c96ec: move $a2, $s1
    func_00118fd0();  // 118fd0                                 // 0x006c96f0: jal 0x118fd0
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c96f4: lw $a0, 0x1c($s2)
    s0 = v0;                                                    // 0x006c96f8: move $s0, $v0
    func_006c27c0();  // 6c27c0                                 // 0x006c96fc: jal 0x6c27c0
    a0 = s2;                                                    // 0x006c9700: move $a0, $s2
    if (s0 > 0) goto label_0x6c9728;                            // 0x006c9704: bgtz $s0, 0x6c9728
    v0 = s0;                                                    // 0x006c9708: move $v0, $s0
    func_006f5688();  // 6f5688                                 // 0x006c970c: jal 0x6f5688
    a0 = s0;                                                    // 0x006c9710: move $a0, $s0
    if (v0 == 0) goto label_0x6c9728;                           // 0x006c9714: beqz $v0, 0x6c9728
    v0 = s0;                                                    // 0x006c9718: move $v0, $s0
    func_006c2798();  // 6c2798                                 // 0x006c971c: jal 0x6c2798
    a0 = s2;                                                    // 0x006c9720: move $a0, $s2
    v0 = s0;                                                    // 0x006c9724: move $v0, $s0
label_0x6c9728:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c9728: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c972c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9730: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9734: ld $s0, 0($sp)
    return;                                                     // 0x006c9738: jr $ra
    sp = sp + 0x40;                                             // 0x006c973c: addiu $sp, $sp, 0x40
}