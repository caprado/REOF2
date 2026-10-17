void func_0068b590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int8_t*)((a0) + 0x1d);                               // 0x0068b590: lb $a2, 0x1d($a0)
    at = 0x39 << 16;                                            // 0x0068b594: lui $at, 0x39
    v0 = *(int8_t*)((a0) + 0x16);                               // 0x0068b598: lb $v0, 0x16($a0)
    a1 = *(int8_t*)((a0) + 0x17);                               // 0x0068b59c: lb $a1, 0x17($a0)
    v1 = g_0039721e;  // Global at 0x0039721e                   // 0x0068b5a0: lh $v1, 0x721e($at)
    a2 = a2 + -1;                                               // 0x0068b5a4: addiu $a2, $a2, -1
    a0 = *(int8_t*)((a0) + 0x1f);                               // 0x0068b5a8: lb $a0, 0x1f($a0)
    a0 = a1 + a0;                                               // 0x0068b5ac: addu $a0, $a1, $a0
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0068b5b0: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x68b5c4;                           // 0x0068b5b4: bnez $v1, 0x68b5c4
    t0 = v0 + a2;                                               // 0x0068b5b8: addu $t0, $v0, $a2
    goto label_0x68b644;                                        // 0x0068b5bc: b 0x68b644
    v0 = 0;                                                     // 0x0068b5c0: move $v0, $zero
label_0x68b5c4:
    at = 0x39 << 16;                                            // 0x0068b5c4: lui $at, 0x39
    v1 = a0 >> 5;                                               // 0x0068b5c8: sra $v1, $a0, 5
    a3 = g_0039721c;  // Global at 0x0039721c                   // 0x0068b5cc: lh $a3, 0x721c($at)
    a2 = v1 << 2;                                               // 0x0068b5d0: sll $a2, $v1, 2
    a1 = 0x76 << 16;                                            // 0x0068b5d4: lui $a1, 0x76
    a0 = a0 & 0x1f;                                             // 0x0068b5d8: andi $a0, $a0, 0x1f
    a1 = 0x007586c0;  // a1 + -0x7940                           // 0x0068b5dc: addiu $a1, $a1, -0x7940
    v1 = 1;                                                     // 0x0068b5e0: addiu $v1, $zero, 1
    a1 = a1 + a2;                                               // 0x0068b5e4: addu $a1, $a1, $a2
    goto label_0x68b634;                                        // 0x0068b5e8: b 0x68b634
    a0 = v1 << a0;                                              // 0x0068b5ec: sllv $a0, $v1, $a0
label_0x68b5f0:
    if (v0 < 0) goto label_0x68b600;                            // 0x0068b5f0: bltz $v0, 0x68b600
    v1 = (v0 < a3) ? 1 : 0;                                     // 0x0068b5f4: slt $v1, $v0, $a3
    if (v1 != 0) goto label_0x68b608;                           // 0x0068b5f8: bnez $v1, 0x68b608
    /* nop */                                                   // 0x0068b5fc: nop 
label_0x68b600:
    goto label_0x68b644;                                        // 0x0068b600: b 0x68b644
    v0 = 0;                                                     // 0x0068b604: move $v0, $zero
label_0x68b608:
    v1 = v0 << 1;                                               // 0x0068b608: sll $v1, $v0, 1
    v1 = v1 + v0;                                               // 0x0068b60c: addu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x0068b610: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x0068b614: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0068b618: lw $v1, 0($v1)
    v1 = a0 & v1;                                               // 0x0068b61c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x68b630;                           // 0x0068b620: beqz $v1, 0x68b630
    /* nop */                                                   // 0x0068b624: nop 
    goto label_0x68b644;                                        // 0x0068b628: b 0x68b644
    v0 = 0;                                                     // 0x0068b62c: move $v0, $zero
label_0x68b630:
    v0 = v0 + 1;                                                // 0x0068b630: addiu $v0, $v0, 1
label_0x68b634:
    at = (t0 < v0) ? 1 : 0;                                     // 0x0068b634: slt $at, $t0, $v0
    if (at == 0) goto label_0x68b5f0;                           // 0x0068b638: beqz $at, 0x68b5f0
    /* nop */                                                   // 0x0068b63c: nop 
    v0 = 1;                                                     // 0x0068b640: addiu $v0, $zero, 1
label_0x68b644:
    return;                                                     // 0x0068b644: jr $ra
}