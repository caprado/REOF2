void func_00600f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00600f60: addiu $sp, $sp, -0x20
    a1 = a0;                                                    // 0x00600f64: move $a1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00600f68: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x00600f6c: lui $at, 0x49
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00600f70: lbu $a3, 0x12bd($at)
    a0 = 1;                                                     // 0x00600f74: addiu $a0, $zero, 1
    a2 = sp + 0x1c;                                             // 0x00600f78: addiu $a2, $sp, 0x1c
    *(uint8_t*)((sp) + 0x1c) = 0;                               // 0x00600f7c: sb $zero, 0x1c($sp)
    *(uint8_t*)((sp) + 0x1d) = 0;                               // 0x00600f80: sb $zero, 0x1d($sp)
    *(uint8_t*)((sp) + 0x1e) = 0;                               // 0x00600f84: sb $zero, 0x1e($sp)
    func_00660a90();  // 660a90                                 // 0x00600f88: jal 0x660a90
    *(uint8_t*)((sp) + 0x1f) = 0;                               // 0x00600f8c: sb $zero, 0x1f($sp)
    ra = *(int64_t*)(sp);                                       // 0x00600f90: ld $ra, 0($sp)
    return;                                                     // 0x00600f94: jr $ra
    sp = sp + 0x20;                                             // 0x00600f98: addiu $sp, $sp, 0x20
}