void func_0055d0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055d0c0: addiu $sp, $sp, -0x10
    *(uint64_t*)((sp) + 8) = a0;                                // 0x0055d0c4: sd $a0, 8($sp)
    v1 = *(int8_t*)((sp) + 8);                                  // 0x0055d0c8: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x55d0e4;                           // 0x0055d0cc: bnez $v1, 0x55d0e4
    v1 = 2;                                                     // 0x0055d0d0: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x0055d0d4: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x0055d0d8: lui $at, 0x64
    goto label_0x55d0ec;                                        // 0x0055d0dc: b 0x55d0ec
    g_00638bae = v1;  // Global at 0x00638bae                   // 0x0055d0e0: sb $v1, -0x7452($at)
label_0x55d0e4:
    at = 0x64 << 16;                                            // 0x0055d0e4: lui $at, 0x64
    g_00638bae = v1;  // Global at 0x00638bae                   // 0x0055d0e8: sb $v1, -0x7452($at)
label_0x55d0ec:
    return;                                                     // 0x0055d0ec: jr $ra
    sp = sp + 0x10;                                             // 0x0055d0f0: addiu $sp, $sp, 0x10
}