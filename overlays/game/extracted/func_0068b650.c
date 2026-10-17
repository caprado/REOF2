void func_0068b650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 0x1d);                               // 0x0068b650: lb $v1, 0x1d($a0)
    t0 = *(int8_t*)((a0) + 0x16);                               // 0x0068b654: lb $t0, 0x16($a0)
    v0 = *(int8_t*)((a0) + 0x17);                               // 0x0068b658: lb $v0, 0x17($a0)
    v1 = v1 + -1;                                               // 0x0068b65c: addiu $v1, $v1, -1
    a3 = t0 + v1;                                               // 0x0068b660: addu $a3, $t0, $v1
    v1 = v0 + -1;                                               // 0x0068b664: addiu $v1, $v0, -1
    if (v1 >= 0) goto label_0x68b678;                           // 0x0068b668: bgez $v1, 0x68b678
    at = 0x39 << 16;                                            // 0x0068b66c: lui $at, 0x39
    goto label_0x68b6f4;                                        // 0x0068b670: b 0x68b6f4
    v0 = 0;                                                     // 0x0068b674: move $v0, $zero
label_0x68b678:
    v0 = v1 >> 5;                                               // 0x0068b678: sra $v0, $v1, 5
    a2 = g_0039721c;  // Global at 0x0039721c                   // 0x0068b67c: lh $a2, 0x721c($at)
    a1 = v0 << 2;                                               // 0x0068b680: sll $a1, $v0, 2
    a0 = 0x76 << 16;                                            // 0x0068b684: lui $a0, 0x76
    v1 = v1 & 0x1f;                                             // 0x0068b688: andi $v1, $v1, 0x1f
    a0 = 0x007586c0;  // a0 + -0x7940                           // 0x0068b68c: addiu $a0, $a0, -0x7940
    v0 = 1;                                                     // 0x0068b690: addiu $v0, $zero, 1
    a0 = a0 + a1;                                               // 0x0068b694: addu $a0, $a0, $a1
    goto label_0x68b6e8;                                        // 0x0068b698: b 0x68b6e8
    v1 = v0 << v1;                                              // 0x0068b69c: sllv $v1, $v0, $v1
label_0x68b6a0:
    if (t0 < 0) goto label_0x68b6b8;                            // 0x0068b6a0: bltz $t0, 0x68b6b8
    v0 = 0;                                                     // 0x0068b6a4: move $v0, $zero
    v0 = (t0 < a2) ? 1 : 0;                                     // 0x0068b6a8: slt $v0, $t0, $a2
    if (v0 != 0) goto label_0x68b6c0;                           // 0x0068b6ac: bnez $v0, 0x68b6c0
    v0 = t0 << 1;                                               // 0x0068b6b0: sll $v0, $t0, 1
    v0 = 0;                                                     // 0x0068b6b4: move $v0, $zero
label_0x68b6b8:
    goto label_0x68b6f4;                                        // 0x0068b6b8: b 0x68b6f4
    /* nop */                                                   // 0x0068b6bc: nop 
label_0x68b6c0:
    v0 = v0 + t0;                                               // 0x0068b6c0: addu $v0, $v0, $t0
    v0 = v0 << 2;                                               // 0x0068b6c4: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x0068b6c8: addu $v0, $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0068b6cc: lw $v0, 0($v0)
    v0 = v1 & v0;                                               // 0x0068b6d0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x68b6e4;                           // 0x0068b6d4: beqz $v0, 0x68b6e4
    /* nop */                                                   // 0x0068b6d8: nop 
    goto label_0x68b6f4;                                        // 0x0068b6dc: b 0x68b6f4
    v0 = 0;                                                     // 0x0068b6e0: move $v0, $zero
label_0x68b6e4:
    t0 = t0 + 1;                                                // 0x0068b6e4: addiu $t0, $t0, 1
label_0x68b6e8:
    at = (a3 < t0) ? 1 : 0;                                     // 0x0068b6e8: slt $at, $a3, $t0
    if (at == 0) goto label_0x68b6a0;                           // 0x0068b6ec: beqz $at, 0x68b6a0
    v0 = 1;                                                     // 0x0068b6f0: addiu $v0, $zero, 1
label_0x68b6f4:
    return;                                                     // 0x0068b6f4: jr $ra
}