void func_0068b420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int8_t*)((a0) + 0x16);                               // 0x0068b420: lb $a2, 0x16($a0)
    at = 0x39 << 16;                                            // 0x0068b424: lui $at, 0x39
    a1 = *(int8_t*)((a0) + 0x1d);                               // 0x0068b428: lb $a1, 0x1d($a0)
    v0 = *(int8_t*)((a0) + 0x17);                               // 0x0068b42c: lb $v0, 0x17($a0)
    v1 = g_0039721c;  // Global at 0x0039721c                   // 0x0068b430: lh $v1, 0x721c($at)
    a1 = a2 + a1;                                               // 0x0068b434: addu $a1, $a2, $a1
    a0 = *(int8_t*)((a0) + 0x1f);                               // 0x0068b438: lb $a0, 0x1f($a0)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x0068b43c: slt $v1, $a1, $v1
    a0 = a0 + -1;                                               // 0x0068b440: addiu $a0, $a0, -1
    if (v1 != 0) goto label_0x68b454;                           // 0x0068b444: bnez $v1, 0x68b454
    t0 = v0 + a0;                                               // 0x0068b448: addu $t0, $v0, $a0
    goto label_0x68b4d4;                                        // 0x0068b44c: b 0x68b4d4
    v0 = 0;                                                     // 0x0068b450: move $v0, $zero
label_0x68b454:
    at = 0x39 << 16;                                            // 0x0068b454: lui $at, 0x39
    v1 = a1 << 1;                                               // 0x0068b458: sll $v1, $a1, 1
    a3 = g_0039721e;  // Global at 0x0039721e                   // 0x0068b45c: lh $a3, 0x721e($at)
    a0 = v1 + a1;                                               // 0x0068b460: addu $a0, $v1, $a1
    v1 = 0x76 << 16;                                            // 0x0068b464: lui $v1, 0x76
    a0 = a0 << 2;                                               // 0x0068b468: sll $a0, $a0, 2
    v1 = 0x007586c0;  // v1 + -0x7940                           // 0x0068b46c: addiu $v1, $v1, -0x7940
    a1 = 1;                                                     // 0x0068b470: addiu $a1, $zero, 1
    goto label_0x68b4c4;                                        // 0x0068b474: b 0x68b4c4
    a2 = v1 + a0;                                               // 0x0068b478: addu $a2, $v1, $a0
label_0x68b47c:
    if (v0 < 0) goto label_0x68b48c;                            // 0x0068b47c: bltz $v0, 0x68b48c
    v1 = (v0 < a3) ? 1 : 0;                                     // 0x0068b480: slt $v1, $v0, $a3
    if (v1 != 0) goto label_0x68b494;                           // 0x0068b484: bnez $v1, 0x68b494
    /* nop */                                                   // 0x0068b488: nop 
label_0x68b48c:
    goto label_0x68b4d4;                                        // 0x0068b48c: b 0x68b4d4
    v0 = 0;                                                     // 0x0068b490: move $v0, $zero
label_0x68b494:
    v1 = v0 >> 5;                                               // 0x0068b494: sra $v1, $v0, 5
    a0 = v0 & 0x1f;                                             // 0x0068b498: andi $a0, $v0, 0x1f
    v1 = v1 << 2;                                               // 0x0068b49c: sll $v1, $v1, 2
    a0 = a1 << a0;                                              // 0x0068b4a0: sllv $a0, $a1, $a0
    v1 = a2 + v1;                                               // 0x0068b4a4: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0068b4a8: lw $v1, 0($v1)
    v1 = a0 & v1;                                               // 0x0068b4ac: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x68b4c0;                           // 0x0068b4b0: beqz $v1, 0x68b4c0
    /* nop */                                                   // 0x0068b4b4: nop 
    goto label_0x68b4d4;                                        // 0x0068b4b8: b 0x68b4d4
    v0 = 0;                                                     // 0x0068b4bc: move $v0, $zero
label_0x68b4c0:
    v0 = v0 + 1;                                                // 0x0068b4c0: addiu $v0, $v0, 1
label_0x68b4c4:
    at = (t0 < v0) ? 1 : 0;                                     // 0x0068b4c4: slt $at, $t0, $v0
    if (at == 0) goto label_0x68b47c;                           // 0x0068b4c8: beqz $at, 0x68b47c
    /* nop */                                                   // 0x0068b4cc: nop 
    v0 = 1;                                                     // 0x0068b4d0: addiu $v0, $zero, 1
label_0x68b4d4:
    return;                                                     // 0x0068b4d4: jr $ra
}