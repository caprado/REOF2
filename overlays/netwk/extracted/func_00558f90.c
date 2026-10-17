void func_00558f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00558f90: addiu $sp, $sp, -0x10
    *(uint64_t*)((sp) + 8) = a0;                                // 0x00558f94: sd $a0, 8($sp)
    v1 = *(int8_t*)((sp) + 8);                                  // 0x00558f98: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x558fb4;                           // 0x00558f9c: bnez $v1, 0x558fb4
    v1 = 2;                                                     // 0x00558fa0: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x00558fa4: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x00558fa8: lui $at, 0x64
    goto label_0x558fbc;                                        // 0x00558fac: b 0x558fbc
    g_00638c3e = v1;  // Global at 0x00638c3e                   // 0x00558fb0: sb $v1, -0x73c2($at)
label_0x558fb4:
    at = 0x64 << 16;                                            // 0x00558fb4: lui $at, 0x64
    g_00638c3e = v1;  // Global at 0x00638c3e                   // 0x00558fb8: sb $v1, -0x73c2($at)
label_0x558fbc:
    return;                                                     // 0x00558fbc: jr $ra
    sp = sp + 0x10;                                             // 0x00558fc0: addiu $sp, $sp, 0x10
}