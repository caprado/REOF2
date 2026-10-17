void func_005cd290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x005cd290: andi $v1, $a0, 0xff
    at = (v1 < 8) ? 1 : 0;                                      // 0x005cd294: slti $at, $v1, 8
    if (at == 0) goto label_0x5cd31c;                           // 0x005cd298: beqz $at, 0x5cd31c
    v0 = a0 & 0xff;                                             // 0x005cd29c: andi $v0, $a0, 0xff
    v0 = a1 & 0xff;                                             // 0x005cd2a0: andi $v0, $a1, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x005cd2a4: slt $at, $v1, $v0
    if (at == 0) goto label_0x5cd2e4;                           // 0x005cd2a8: beqz $at, 0x5cd2e4
    at = (v0 < v1) ? 1 : 0;                                     // 0x005cd2ac: slt $at, $v0, $v1
    at = 0x63 << 16;                                            // 0x005cd2b0: lui $at, 0x63
    v0 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x005cd2b4: lbu $v0, -0x184a($at)
    if (v0 == 0) goto label_0x5cd2dc;                           // 0x005cd2b8: beqz $v0, 0x5cd2dc
    /* nop */                                                   // 0x005cd2bc: nop 
    v0 = v0 & 0xff;                                             // 0x005cd2c0: andi $v0, $v0, 0xff
    v0 = v0 + -1;                                               // 0x005cd2c4: addiu $v0, $v0, -1
    at = (v0 < v1) ? 1 : 0;                                     // 0x005cd2c8: slt $at, $v0, $v1
    if (at == 0) goto label_0x5cd318;                           // 0x005cd2cc: beqz $at, 0x5cd318
    /* nop */                                                   // 0x005cd2d0: nop 
    goto label_0x5cd31c;                                        // 0x005cd2d4: b 0x5cd31c
    /* nop */                                                   // 0x005cd2d8: nop 
label_0x5cd2dc:
    goto label_0x5cd31c;                                        // 0x005cd2dc: b 0x5cd31c
    v0 = 8;                                                     // 0x005cd2e0: addiu $v0, $zero, 8
label_0x5cd2e4:
    if (at == 0) goto label_0x5cd318;                           // 0x005cd2e4: beqz $at, 0x5cd318
    /* nop */                                                   // 0x005cd2e8: nop 
    at = 0x63 << 16;                                            // 0x005cd2ec: lui $at, 0x63
    v0 = g_0062e7b6;  // Global at 0x0062e7b6                   // 0x005cd2f0: lbu $v0, -0x184a($at)
    if (v0 == 0) goto label_0x5cd318;                           // 0x005cd2f4: beqz $v0, 0x5cd318
    /* nop */                                                   // 0x005cd2f8: nop 
    v0 = v0 & 0xff;                                             // 0x005cd2fc: andi $v0, $v0, 0xff
    v0 = v0 + -1;                                               // 0x005cd300: addiu $v0, $v0, -1
    at = (v0 < v1) ? 1 : 0;                                     // 0x005cd304: slt $at, $v0, $v1
    if (at == 0) goto label_0x5cd318;                           // 0x005cd308: beqz $at, 0x5cd318
    /* nop */                                                   // 0x005cd30c: nop 
    goto label_0x5cd31c;                                        // 0x005cd310: b 0x5cd31c
    v0 = 8;                                                     // 0x005cd314: addiu $v0, $zero, 8
label_0x5cd318:
    v0 = a0 & 0xff;                                             // 0x005cd318: andi $v0, $a0, 0xff
label_0x5cd31c:
    return;                                                     // 0x005cd31c: jr $ra
}