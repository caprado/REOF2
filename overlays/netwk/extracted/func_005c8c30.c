void func_005c8c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c8c30: addiu $sp, $sp, -0x10
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005c8c34: sd $a0, 8($sp)
    v1 = *(int8_t*)((sp) + 8);                                  // 0x005c8c38: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x5c8c5c;                           // 0x005c8c3c: bnez $v1, 0x5c8c5c
    v1 = 0x64;                                                  // 0x005c8c40: addiu $v1, $zero, 0x64
    at = 0x64 << 16;                                            // 0x005c8c44: lui $at, 0x64
    v1 = g_00638c86;  // Global at 0x00638c86                   // 0x005c8c48: lbu $v1, -0x737a($at)
    v1 = v1 + 1;                                                // 0x005c8c4c: addiu $v1, $v1, 1
    at = 0x64 << 16;                                            // 0x005c8c50: lui $at, 0x64
    goto label_0x5c8c64;                                        // 0x005c8c54: b 0x5c8c64
    g_00638c86 = v1;  // Global at 0x00638c86                   // 0x005c8c58: sb $v1, -0x737a($at)
label_0x5c8c5c:
    at = 0x64 << 16;                                            // 0x005c8c5c: lui $at, 0x64
    g_00638c86 = v1;  // Global at 0x00638c86                   // 0x005c8c60: sb $v1, -0x737a($at)
label_0x5c8c64:
    return;                                                     // 0x005c8c64: jr $ra
    sp = sp + 0x10;                                             // 0x005c8c68: addiu $sp, $sp, 0x10
}