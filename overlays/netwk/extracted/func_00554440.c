void func_00554440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x5544b8;                                        // 0x00554440: b 0x5544b8
    a2 = -0x7e;                                                 // 0x00554444: addiu $a2, $zero, -0x7e
label_0x554448:
    a3 = (int64_t)t0 << 0x38;                                   // 0x00554448: dsll32 $a3, $t0, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x0055444c: dsra32 $a3, $a3, 0x18
    v1 = (a3 < 0x41) ? 1 : 0;                                   // 0x00554450: slti $v1, $a3, 0x41
    if (v1 != 0) goto label_0x554480;                           // 0x00554454: bnez $v1, 0x554480
    v1 = (a3 < 0x61) ? 1 : 0;                                   // 0x00554458: slti $v1, $a3, 0x61
    at = (a3 < 0x5b) ? 1 : 0;                                   // 0x0055445c: slti $at, $a3, 0x5b
    if (at == 0) goto label_0x554480;                           // 0x00554460: beqz $at, 0x554480
    /* nop */                                                   // 0x00554464: nop 
    v1 = a3 + 0x1f;                                             // 0x00554468: addiu $v1, $a3, 0x1f
    *(uint8_t*)(a1) = a2;                                       // 0x0055446c: sb $a2, 0($a1)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x00554470: sb $v1, 1($a1)
    a0 = a0 + 1;                                                // 0x00554474: addiu $a0, $a0, 1
    goto label_0x5544b8;                                        // 0x00554478: b 0x5544b8
    a1 = a1 + 2;                                                // 0x0055447c: addiu $a1, $a1, 2
label_0x554480:
    if (v1 != 0) goto label_0x5544a4;                           // 0x00554480: bnez $v1, 0x5544a4
    at = (a3 < 0x7b) ? 1 : 0;                                   // 0x00554484: slti $at, $a3, 0x7b
    if (at == 0) goto label_0x5544a4;                           // 0x00554488: beqz $at, 0x5544a4
    v1 = a3 + 0x20;                                             // 0x0055448c: addiu $v1, $a3, 0x20
    *(uint8_t*)(a1) = a2;                                       // 0x00554490: sb $a2, 0($a1)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x00554494: sb $v1, 1($a1)
    a0 = a0 + 1;                                                // 0x00554498: addiu $a0, $a0, 1
    goto label_0x5544b8;                                        // 0x0055449c: b 0x5544b8
    a1 = a1 + 2;                                                // 0x005544a0: addiu $a1, $a1, 2
label_0x5544a4:
    *(uint8_t*)(a1) = t0;                                       // 0x005544a4: sb $t0, 0($a1)
    v1 = *(int8_t*)(a0);                                        // 0x005544a8: lb $v1, 0($a0)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x005544ac: sb $v1, 1($a1)
    a0 = a0 + 1;                                                // 0x005544b0: addiu $a0, $a0, 1
    a1 = a1 + 2;                                                // 0x005544b4: addiu $a1, $a1, 2
label_0x5544b8:
    v1 = a0;                                                    // 0x005544b8: move $v1, $a0
    t0 = *(int8_t*)(v1);                                        // 0x005544bc: lb $t0, 0($v1)
    if (t0 != 0) goto label_0x554448;                           // 0x005544c0: bnez $t0, 0x554448
    a0 = v1 + 1;                                                // 0x005544c4: addiu $a0, $v1, 1
    return;                                                     // 0x005544c8: jr $ra
    *(uint8_t*)(a1) = 0;                                        // 0x005544cc: sb $zero, 0($a1)
}