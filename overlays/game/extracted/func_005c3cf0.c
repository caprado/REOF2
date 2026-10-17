void func_005c3cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t5 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005c3cf0: lh $t5, -0x61c0($gp)
    t3 = 0x38 << 16;                                            // 0x005c3cf4: lui $t3, 0x38
    t2 = 0x38 << 16;                                            // 0x005c3cf8: lui $t2, 0x38
    t1 = 0x38 << 16;                                            // 0x005c3cfc: lui $t1, 0x38
    t4 = *(uint16_t*)(a0);                                      // 0x005c3d00: lhu $t4, 0($a0)
    t0 = 0x38 << 16;                                            // 0x005c3d04: lui $t0, 0x38
    a3 = 0x38 << 16;                                            // 0x005c3d08: lui $a3, 0x38
    a2 = 0x38 << 16;                                            // 0x005c3d0c: lui $a2, 0x38
    a1 = 0x38 << 16;                                            // 0x005c3d10: lui $a1, 0x38
    v1 = 0x38 << 16;                                            // 0x005c3d14: lui $v1, 0x38
    t3 = 0x00385130;  // t3 + 0x5130                            // 0x005c3d18: addiu $t3, $t3, 0x5130
    t2 = 0x00385132;  // t2 + 0x5132                            // 0x005c3d1c: addiu $t2, $t2, 0x5132
    t5 = t5 << 4;                                               // 0x005c3d20: sll $t5, $t5, 4
    t1 = 0x00385134;  // t1 + 0x5134                            // 0x005c3d24: addiu $t1, $t1, 0x5134
    t3 = t3 + t5;                                               // 0x005c3d28: addu $t3, $t3, $t5
    t0 = 0x00385136;  // t0 + 0x5136                            // 0x005c3d2c: addiu $t0, $t0, 0x5136
    *(uint16_t*)(t3) = t4;                                      // 0x005c3d30: sh $t4, 0($t3)
    a3 = 0x00385138;  // a3 + 0x5138                            // 0x005c3d34: addiu $a3, $a3, 0x5138
    t3 = *(uint16_t*)((a0) + 2);                                // 0x005c3d38: lhu $t3, 2($a0)
    t2 = t2 + t5;                                               // 0x005c3d3c: addu $t2, $t2, $t5
    a2 = 0x0038513a;  // a2 + 0x513a                            // 0x005c3d40: addiu $a2, $a2, 0x513a
    a1 = 0x0038513c;  // a1 + 0x513c                            // 0x005c3d44: addiu $a1, $a1, 0x513c
    v1 = 0x0038513e;  // v1 + 0x513e                            // 0x005c3d48: addiu $v1, $v1, 0x513e
    t1 = t1 + t5;                                               // 0x005c3d4c: addu $t1, $t1, $t5
    t0 = t0 + t5;                                               // 0x005c3d50: addu $t0, $t0, $t5
    a3 = a3 + t5;                                               // 0x005c3d54: addu $a3, $a3, $t5
    a2 = a2 + t5;                                               // 0x005c3d58: addu $a2, $a2, $t5
    a1 = a1 + t5;                                               // 0x005c3d5c: addu $a1, $a1, $t5
    v1 = v1 + t5;                                               // 0x005c3d60: addu $v1, $v1, $t5
    *(uint16_t*)(t2) = t3;                                      // 0x005c3d64: sh $t3, 0($t2)
    t2 = *(uint16_t*)((a0) + 4);                                // 0x005c3d68: lhu $t2, 4($a0)
    *(uint16_t*)(t1) = t2;                                      // 0x005c3d6c: sh $t2, 0($t1)
    t1 = *(uint16_t*)((a0) + 6);                                // 0x005c3d70: lhu $t1, 6($a0)
    *(uint16_t*)(t0) = t1;                                      // 0x005c3d74: sh $t1, 0($t0)
    t0 = *(uint16_t*)((a0) + 8);                                // 0x005c3d78: lhu $t0, 8($a0)
    *(uint16_t*)(a3) = t0;                                      // 0x005c3d7c: sh $t0, 0($a3)
    a3 = *(uint16_t*)((a0) + 0xa);                              // 0x005c3d80: lhu $a3, 0xa($a0)
    *(uint16_t*)(a2) = a3;                                      // 0x005c3d84: sh $a3, 0($a2)
    a2 = *(uint16_t*)((a0) + 0xc);                              // 0x005c3d88: lhu $a2, 0xc($a0)
    *(uint16_t*)(a1) = a2;                                      // 0x005c3d8c: sh $a2, 0($a1)
    a0 = *(uint16_t*)((a0) + 0xe);                              // 0x005c3d90: lhu $a0, 0xe($a0)
    *(uint16_t*)(v1) = a0;                                      // 0x005c3d94: sh $a0, 0($v1)
    v1 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005c3d98: lh $v1, -0x61c0($gp)
    v1 = v1 + 1;                                                // 0x005c3d9c: addiu $v1, $v1, 1
    g_0024af30 = v1;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005c3da0: sh $v1, -0x61c0($gp)
    v1 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005c3da4: lh $v1, -0x61c0($gp)
    v1 = v1 & 0xf;                                              // 0x005c3da8: andi $v1, $v1, 0xf
    return;                                                     // 0x005c3dac: jr $ra
    g_0024af30 = v1;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005c3db0: sh $v1, -0x61c0($gp)
}