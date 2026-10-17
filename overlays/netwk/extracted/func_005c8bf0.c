void func_005c8bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c8bf0: addiu $sp, $sp, -0x10
    *(uint64_t*)((sp) + 8) = a0;                                // 0x005c8bf4: sd $a0, 8($sp)
    v1 = *(int8_t*)((sp) + 8);                                  // 0x005c8bf8: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x5c8c14;                           // 0x005c8bfc: bnez $v1, 0x5c8c14
    v1 = 2;                                                     // 0x005c8c00: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x005c8c04: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x005c8c08: lui $at, 0x64
    goto label_0x5c8c1c;                                        // 0x005c8c0c: b 0x5c8c1c
    g_00638c86 = v1;  // Global at 0x00638c86                   // 0x005c8c10: sb $v1, -0x737a($at)
label_0x5c8c14:
    at = 0x64 << 16;                                            // 0x005c8c14: lui $at, 0x64
    g_00638c86 = v1;  // Global at 0x00638c86                   // 0x005c8c18: sb $v1, -0x737a($at)
label_0x5c8c1c:
    return;                                                     // 0x005c8c1c: jr $ra
    sp = sp + 0x10;                                             // 0x005c8c20: addiu $sp, $sp, 0x10
}