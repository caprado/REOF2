void func_007d3000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d3000: addiu $sp, $sp, -0x20
    v0 = a0 + 1;                                                // 0x007d3004: addiu $v0, $a0, 1
    *(uint64_t*)(sp) = ra;                                      // 0x007d3008: sd $ra, 0($sp)
    v1 = 7;                                                     // 0x007d300c: addiu $v1, $zero, 7
    *(uint8_t*)((sp) + 0x14) = v0;                              // 0x007d3010: sb $v0, 0x14($sp)
    at = 0x49 << 16;                                            // 0x007d3014: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3018: lbu $v0, 0x12bd($at)
    a0 = v1;                                                    // 0x007d301c: move $a0, $v1
    *(uint8_t*)((sp) + 0x15) = a1;                              // 0x007d3020: sb $a1, 0x15($sp)
    a3 = 4;                                                     // 0x007d3024: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x16) = a2;                              // 0x007d3028: sb $a2, 0x16($sp)
    a1 = sp + 0x10;                                             // 0x007d302c: addiu $a1, $sp, 0x10
    *(uint8_t*)((sp) + 0x11) = v1;                              // 0x007d3030: sb $v1, 0x11($sp)
    a2 = 0;                                                     // 0x007d3034: move $a2, $zero
    *(uint8_t*)((sp) + 0x10) = 0;                               // 0x007d3038: sb $zero, 0x10($sp)
    *(uint8_t*)((sp) + 0x13) = 0;                               // 0x007d303c: sb $zero, 0x13($sp)
    func_007d2940();  // 7d2940                                 // 0x007d3040: jal 0x7d2940
    *(uint8_t*)((sp) + 0x12) = v0;                              // 0x007d3044: sb $v0, 0x12($sp)
    ra = *(int64_t*)(sp);                                       // 0x007d3048: ld $ra, 0($sp)
    return;                                                     // 0x007d304c: jr $ra
    sp = sp + 0x20;                                             // 0x007d3050: addiu $sp, $sp, 0x20
}