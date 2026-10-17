void func_00660e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x00660e80: lui $at, 0x49
    t1 = 0x75 << 16;                                            // 0x00660e84: lui $t1, 0x75
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00660e88: lbu $a1, 0x12bd($at)
    v1 = -1;                                                    // 0x00660e8c: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x00660e90: move $v0, $zero
    if (a1 != v1) goto label_0x660ea4;                          // 0x00660e94: bne $a1, $v1, 0x660ea4
    t1 = 0x007574b8;  // t1 + 0x74b8                            // 0x00660e98: addiu $t1, $t1, 0x74b8
    goto label_0x660eb0;                                        // 0x00660e9c: b 0x660eb0
    v1 = 0xff;                                                  // 0x00660ea0: addiu $v1, $zero, 0xff
label_0x660ea4:
    v1 = a1 & 0xff;                                             // 0x00660ea4: andi $v1, $a1, 0xff
    v1 = v1 + 1;                                                // 0x00660ea8: addiu $v1, $v1, 1
    v1 = v1 & 0xff;                                             // 0x00660eac: andi $v1, $v1, 0xff
label_0x660eb0:
    a3 = v1 & 0xff;                                             // 0x00660eb0: andi $a3, $v1, 0xff
    t0 = 0;                                                     // 0x00660eb4: move $t0, $zero
    goto label_0x660f08;                                        // 0x00660eb8: b 0x660f08
    a1 = 2;                                                     // 0x00660ebc: addiu $a1, $zero, 2
label_0x660ec0:
    v1 = *(uint8_t*)(t1);                                       // 0x00660ec0: lbu $v1, 0($t1)
    if (v1 == 0) goto label_0x660f00;                           // 0x00660ec4: beqz $v1, 0x660f00
    v1 = t0 + 1;                                                // 0x00660ec8: addiu $v1, $t0, 1
    a2 = *(int16_t*)((t1) + 4);                                 // 0x00660ecc: lh $a2, 4($t1)
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00660ed0: lbu $v1, 0xbb0($a0)
    if (a2 != v1) goto label_0x660efc;                          // 0x00660ed4: bne $a2, $v1, 0x660efc
    /* nop */                                                   // 0x00660ed8: nop 
    v1 = *(uint8_t*)((t1) + 1);                                 // 0x00660edc: lbu $v1, 1($t1)
    if (v1 != a1) goto label_0x660efc;                          // 0x00660ee0: bne $v1, $a1, 0x660efc
    /* nop */                                                   // 0x00660ee4: nop 
    v1 = *(uint8_t*)((t1) + 3);                                 // 0x00660ee8: lbu $v1, 3($t1)
    if (v1 != a3) goto label_0x660efc;                          // 0x00660eec: bne $v1, $a3, 0x660efc
    /* nop */                                                   // 0x00660ef0: nop 
    goto label_0x660f18;                                        // 0x00660ef4: b 0x660f18
    v0 = 1;                                                     // 0x00660ef8: addiu $v0, $zero, 1
label_0x660efc:
    v1 = t0 + 1;                                                // 0x00660efc: addiu $v1, $t0, 1
label_0x660f00:
    t1 = t1 + 0x1c;                                             // 0x00660f00: addiu $t1, $t1, 0x1c
    t0 = v1 & 0xffff;                                           // 0x00660f04: andi $t0, $v1, 0xffff
label_0x660f08:
    v1 = t0 & 0xffff;                                           // 0x00660f08: andi $v1, $t0, 0xffff
    v1 = (v1 < 0x40) ? 1 : 0;                                   // 0x00660f0c: slti $v1, $v1, 0x40
    if (v1 != 0) goto label_0x660ec0;                           // 0x00660f10: bnez $v1, 0x660ec0
    /* nop */                                                   // 0x00660f14: nop 
label_0x660f18:
    return;                                                     // 0x00660f18: jr $ra
}