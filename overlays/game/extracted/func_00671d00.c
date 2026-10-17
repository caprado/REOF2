void func_00671d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00671d00: addiu $sp, $sp, -0x10
    v0 = 0x48 << 16;                                            // 0x00671d04: lui $v0, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x00671d08: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x00671d0c: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00671d10: lbu $a0, 0x12bd($at)
    v0 = 0x0047c8ec;  // v0 + -0x3714                           // 0x00671d14: addiu $v0, $v0, -0x3714
    v1 = a0 << 4;                                               // 0x00671d18: sll $v1, $a0, 4
    at = 0x49 << 16;                                            // 0x00671d1c: lui $at, 0x49
    v1 = v1 + a0;                                               // 0x00671d20: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00671d24: sll $v1, $v1, 8
    v1 = v0 + v1;                                               // 0x00671d28: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00671d2c: lw $v0, 0($v1)
    v0 = v0 | 0x400;                                            // 0x00671d30: ori $v0, $v0, 0x400
    *(uint32_t*)(v1) = v0;                                      // 0x00671d34: sw $v0, 0($v1)
    v0 = g_00491359;  // Global at 0x00491359                   // 0x00671d38: lbu $v0, 0x1359($at)
    v0 = v0 | 3;                                                // 0x00671d3c: ori $v0, $v0, 3
    at = 0x49 << 16;                                            // 0x00671d40: lui $at, 0x49
    func_005c8a10();  // 5c8a10                                 // 0x00671d44: jal 0x5c8a10
    g_00491359 = v0;  // Global at 0x00491359                   // 0x00671d48: sb $v0, 0x1359($at)
    ra = *(int64_t*)(sp);                                       // 0x00671d4c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00671d50: move $v0, $zero
    return;                                                     // 0x00671d54: jr $ra
    sp = sp + 0x10;                                             // 0x00671d58: addiu $sp, $sp, 0x10
}