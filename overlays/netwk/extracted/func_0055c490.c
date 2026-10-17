void func_0055c490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055c490: addiu $sp, $sp, -0x10
    *(uint64_t*)((sp) + 8) = a0;                                // 0x0055c494: sd $a0, 8($sp)
    v1 = *(int8_t*)((sp) + 8);                                  // 0x0055c498: lb $v1, 8($sp)
    if (v1 != 0) goto label_0x55c4b4;                           // 0x0055c49c: bnez $v1, 0x55c4b4
    v1 = 2;                                                     // 0x0055c4a0: addiu $v1, $zero, 2
    v1 = 1;                                                     // 0x0055c4a4: addiu $v1, $zero, 1
    at = 0x64 << 16;                                            // 0x0055c4a8: lui $at, 0x64
    goto label_0x55c4bc;                                        // 0x0055c4ac: b 0x55c4bc
    g_00638b42 = v1;  // Global at 0x00638b42                   // 0x0055c4b0: sb $v1, -0x74be($at)
label_0x55c4b4:
    at = 0x64 << 16;                                            // 0x0055c4b4: lui $at, 0x64
    g_00638b42 = v1;  // Global at 0x00638b42                   // 0x0055c4b8: sb $v1, -0x74be($at)
label_0x55c4bc:
    return;                                                     // 0x0055c4bc: jr $ra
    sp = sp + 0x10;                                             // 0x0055c4c0: addiu $sp, $sp, 0x10
}