void func_00566120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566120: lw $v1, -0x5d90($gp)
    a2 = 1;                                                     // 0x00566124: addiu $a2, $zero, 1
    a1 = 0x96;                                                  // 0x00566128: addiu $a1, $zero, 0x96
    a0 = 0x64;                                                  // 0x0056612c: addiu $a0, $zero, 0x64
    *(uint8_t*)(v1) = a2;                                       // 0x00566130: sb $a2, 0($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566134: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x00566138: sb $zero, 1($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056613c: lw $v1, -0x5d90($gp)
    *(uint16_t*)((v1) + 0x10) = a1;                             // 0x00566140: sh $a1, 0x10($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566144: lw $v1, -0x5d90($gp)
    *(uint16_t*)((v1) + 0x12) = a0;                             // 0x00566148: sh $a0, 0x12($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056614c: lw $v1, -0x5d90($gp)
    *(uint32_t*)((v1) + 0x14) = 0;                              // 0x00566150: sw $zero, 0x14($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x00566154: lw $v1, -0x5d90($gp)
    return;                                                     // 0x00566158: jr $ra
    *(uint32_t*)((v1) + 0x18) = 0;                              // 0x0056615c: sw $zero, 0x18($v1)
}