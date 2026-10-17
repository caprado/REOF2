void func_00600fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00600fa0: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00600fa4: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00600fa8: sd $ra, 0($sp)
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00600fac: lbu $a3, 0x12bd($at)
    *(uint8_t*)((sp) + 0x1e) = a1;                              // 0x00600fb0: sb $a1, 0x1e($sp)
    a1 = a0;                                                    // 0x00600fb4: move $a1, $a0
    *(uint8_t*)((sp) + 0x1f) = a2;                              // 0x00600fb8: sb $a2, 0x1f($sp)
    a0 = 1;                                                     // 0x00600fbc: addiu $a0, $zero, 1
    a2 = sp + 0x1c;                                             // 0x00600fc0: addiu $a2, $sp, 0x1c
    *(uint8_t*)((sp) + 0x1c) = a0;                              // 0x00600fc4: sb $a0, 0x1c($sp)
    func_00660a90();  // 660a90                                 // 0x00600fc8: jal 0x660a90
    *(uint8_t*)((sp) + 0x1d) = a0;                              // 0x00600fcc: sb $a0, 0x1d($sp)
    ra = *(int64_t*)(sp);                                       // 0x00600fd0: ld $ra, 0($sp)
    return;                                                     // 0x00600fd4: jr $ra
    sp = sp + 0x20;                                             // 0x00600fd8: addiu $sp, $sp, 0x20
}