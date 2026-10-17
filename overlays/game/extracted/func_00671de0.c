void func_00671de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x00671de0: lw $a0, 0($a0)
    v0 = 4;                                                     // 0x00671de4: addiu $v0, $zero, 4
    if (a0 != v0) goto label_0x671dfc;                          // 0x00671de8: bne $a0, $v0, 0x671dfc
    at = ((unsigned)a0 < (unsigned)4) ? 1 : 0;                  // 0x00671dec: sltiu $at, $a0, 4
    at = 0x49 << 16;                                            // 0x00671df0: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00671df4: lbu $a0, 0x12bd($at)
    at = ((unsigned)a0 < (unsigned)4) ? 1 : 0;                  // 0x00671df8: sltiu $at, $a0, 4
label_0x671dfc:
    if (at == 0) goto label_0x671e30;                           // 0x00671dfc: beqz $at, 0x671e30
    v0 = 0;                                                     // 0x00671e00: move $v0, $zero
    v0 = a0 << 4;                                               // 0x00671e04: sll $v0, $a0, 4
    v1 = 0x48 << 16;                                            // 0x00671e08: lui $v1, 0x48
    a0 = v0 + a0;                                               // 0x00671e0c: addu $a0, $v0, $a0
    v1 = 0x0047c8ec;  // v1 + -0x3714                           // 0x00671e10: addiu $v1, $v1, -0x3714
    a0 = a0 << 8;                                               // 0x00671e14: sll $a0, $a0, 8
    v0 = 8 << 16;                                               // 0x00671e18: lui $v0, 8
    a0 = v1 + a0;                                               // 0x00671e1c: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00671e20: lw $v1, 0($a0)
    v0 = v1 | v0;                                               // 0x00671e24: or $v0, $v1, $v0
    *(uint32_t*)(a0) = v0;                                      // 0x00671e28: sw $v0, 0($a0)
    v0 = 0;                                                     // 0x00671e2c: move $v0, $zero
label_0x671e30:
    return;                                                     // 0x00671e30: jr $ra
}