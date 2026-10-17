void func_00660fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00660fd0: addiu $sp, $sp, -0x20
    v0 = 8;                                                     // 0x00660fd4: addiu $v0, $zero, 8
    *(uint64_t*)(sp) = ra;                                      // 0x00660fd8: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x00660fdc: lui $at, 0x49
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x00660fe0: sb $v0, 0x19($sp)
    a1 = sp + 0x18;                                             // 0x00660fe4: addiu $a1, $sp, 0x18
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00660fe8: lbu $v0, 0x12bd($at)
    a2 = 0;                                                     // 0x00660fec: move $a2, $zero
    *(uint8_t*)((sp) + 0x18) = a0;                              // 0x00660ff0: sb $a0, 0x18($sp)
    a3 = 4;                                                     // 0x00660ff4: addiu $a3, $zero, 4
    a0 = 6;                                                     // 0x00660ff8: addiu $a0, $zero, 6
    *(uint8_t*)((sp) + 0x1b) = 0;                               // 0x00660ffc: sb $zero, 0x1b($sp)
    *(uint8_t*)((sp) + 0x1a) = v0;                              // 0x00661000: sb $v0, 0x1a($sp)
    func_001af640();  // 1af640                                 // 0x00661004: jal 0x1af640
    *(uint8_t*)((sp) + 0x1c) = v0;                              // 0x00661008: sb $v0, 0x1c($sp)
    ra = *(int64_t*)(sp);                                       // 0x0066100c: ld $ra, 0($sp)
    return;                                                     // 0x00661010: jr $ra
    sp = sp + 0x20;                                             // 0x00661014: addiu $sp, $sp, 0x20
}