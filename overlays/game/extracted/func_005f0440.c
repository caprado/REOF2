void func_005f0440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005f0440: lbu $v1, 8($a0)
    v0 = 3;                                                     // 0x005f0444: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5f0458;                          // 0x005f0448: beq $v1, $v0, 0x5f0458
    v0 = 0;                                                     // 0x005f044c: move $v0, $zero
    goto label_0x5f04ac;                                        // 0x005f0450: b 0x5f04ac
    /* nop */                                                   // 0x005f0454: nop 
label_0x5f0458:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005f0458: lbu $v1, 9($a0)
    v0 = 2;                                                     // 0x005f045c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5f0470;                          // 0x005f0460: bne $v1, $v0, 0x5f0470
    v0 = 4;                                                     // 0x005f0464: addiu $v0, $zero, 4
    goto label_0x5f04ac;                                        // 0x005f0468: b 0x5f04ac
    v0 = 1;                                                     // 0x005f046c: addiu $v0, $zero, 1
label_0x5f0470:
    if (v1 != v0) goto label_0x5f0480;                          // 0x005f0470: bne $v1, $v0, 0x5f0480
    /* nop */                                                   // 0x005f0474: nop 
    goto label_0x5f04ac;                                        // 0x005f0478: b 0x5f04ac
    v0 = 1;                                                     // 0x005f047c: addiu $v0, $zero, 1
label_0x5f0480:
    v0 = 5;                                                     // 0x005f0480: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5f0494;                          // 0x005f0484: bne $v1, $v0, 0x5f0494
    v0 = 6;                                                     // 0x005f0488: addiu $v0, $zero, 6
    goto label_0x5f04ac;                                        // 0x005f048c: b 0x5f04ac
    v0 = 1;                                                     // 0x005f0490: addiu $v0, $zero, 1
label_0x5f0494:
    if (v1 != v0) goto label_0x5f04a4;                          // 0x005f0494: bne $v1, $v0, 0x5f04a4
    /* nop */                                                   // 0x005f0498: nop 
    goto label_0x5f04ac;                                        // 0x005f049c: b 0x5f04ac
    v0 = 1;                                                     // 0x005f04a0: addiu $v0, $zero, 1
label_0x5f04a4:
    v0 = v1 ^ 7;                                                // 0x005f04a4: xori $v0, $v1, 7
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005f04a8: sltiu $v0, $v0, 1
label_0x5f04ac:
    return;                                                     // 0x005f04ac: jr $ra
}