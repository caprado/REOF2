void func_00703320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00703320: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x00703324: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x00703328: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070332c: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00703330: sd $ra, 8($sp)
    a2 = *(int32_t*)((s0) + 0x34);                              // 0x00703334: lw $a2, 0x34($s0)
    func_00714288();  // 714288                                 // 0x00703338: jal 0x714288
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x0070333c: lw $a0, 0x30($s0)
    func_007143c0();  // 7143c0                                 // 0x00703340: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x00703344: lw $a0, 0x30($s0)
    a0 = s0;                                                    // 0x00703348: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070334c: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00703350: ld $s0, 0($sp)
    return func_00702610();  // Tail call                       // 0x00703354: j 0x702610
    sp = sp + 0x10;                                             // 0x00703358: addiu $sp, $sp, 0x10
}