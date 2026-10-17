void func_006cd530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd530: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cd534: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cd538: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006cd53c: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006cd540: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006cd544: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd548: sd $ra, 0x30($sp)
    func_006e0778();  // 6e0778                                 // 0x006cd54c: jal 0x6e0778
    s0 = a1;                                                    // 0x006cd550: move $s0, $a1
    a1 = s1;                                                    // 0x006cd554: move $a1, $s1
    a2 = s0;                                                    // 0x006cd558: move $a2, $s0
    func_006e0558();  // 6e0558                                 // 0x006cd55c: jal 0x6e0558
    a0 = v0;                                                    // 0x006cd560: move $a0, $v0
    *(uint32_t*)(s2) = v0;                                      // 0x006cd564: sw $v0, 0($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd568: ld $ra, 0x30($sp)
    v0 = 0;                                                     // 0x006cd56c: move $v0, $zero
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cd570: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cd574: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd578: ld $s0, 0($sp)
    return;                                                     // 0x006cd57c: jr $ra
    sp = sp + 0x40;                                             // 0x006cd580: addiu $sp, $sp, 0x40
}