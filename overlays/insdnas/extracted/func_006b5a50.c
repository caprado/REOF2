void func_006b5a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)0x15) ? 1 : 0;               // 0x006b5a50: sltiu $v0, $a0, 0x15
    if (v0 == 0) goto label_0x6b5b10;                           // 0x006b5a54: beqz $v0, 0x6b5b10
    /* nop */                                                   // 0x006b5a58: nop 
    v0 = a0 << 2;                                               // 0x006b5a5c: sll $v0, $a0, 2
    v1 = 0x6e << 16;                                            // 0x006b5a60: lui $v1, 0x6e
    v1 = v1 + v0;                                               // 0x006b5a64: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x2c0);                             // 0x006b5a68: lw $v1, 0x2c0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006b5a6c: jr $v1
    /* nop */                                                   // 0x006b5a70: nop 
    /* nop */                                                   // 0x006b5a74: nop 
label_0x6b5a78:
    return;                                                     // 0x006b5a78: jr $ra
    v0 = 0;                                                     // 0x006b5a7c: move $v0, $zero
label_0x6b5a80:
    return;                                                     // 0x006b5a80: jr $ra
    v0 = 0x207;                                                 // 0x006b5a84: addiu $v0, $zero, 0x207
label_0x6b5a88:
    return;                                                     // 0x006b5a88: jr $ra
    v0 = 0x208;                                                 // 0x006b5a8c: addiu $v0, $zero, 0x208
label_0x6b5a90:
    return;                                                     // 0x006b5a90: jr $ra
    v0 = 0x209;                                                 // 0x006b5a94: addiu $v0, $zero, 0x209
label_0x6b5a98:
    return;                                                     // 0x006b5a98: jr $ra
    v0 = 0x223;                                                 // 0x006b5a9c: addiu $v0, $zero, 0x223
label_0x6b5aa0:
    return;                                                     // 0x006b5aa0: jr $ra
    v0 = 0x20a;                                                 // 0x006b5aa4: addiu $v0, $zero, 0x20a
label_0x6b5aa8:
    return;                                                     // 0x006b5aa8: jr $ra
    v0 = 0x20b;                                                 // 0x006b5aac: addiu $v0, $zero, 0x20b
label_0x6b5ab0:
    return;                                                     // 0x006b5ab0: jr $ra
    v0 = 0x20c;                                                 // 0x006b5ab4: addiu $v0, $zero, 0x20c
label_0x6b5ab8:
    return;                                                     // 0x006b5ab8: jr $ra
    v0 = 0x20d;                                                 // 0x006b5abc: addiu $v0, $zero, 0x20d
label_0x6b5ac0:
    return;                                                     // 0x006b5ac0: jr $ra
    v0 = 0x20f;                                                 // 0x006b5ac4: addiu $v0, $zero, 0x20f
label_0x6b5ac8:
    return;                                                     // 0x006b5ac8: jr $ra
    v0 = 0x210;                                                 // 0x006b5acc: addiu $v0, $zero, 0x210
label_0x6b5ad0:
    return;                                                     // 0x006b5ad0: jr $ra
    v0 = 0x215;                                                 // 0x006b5ad4: addiu $v0, $zero, 0x215
label_0x6b5ad8:
    return;                                                     // 0x006b5ad8: jr $ra
    v0 = 0x216;                                                 // 0x006b5adc: addiu $v0, $zero, 0x216
label_0x6b5ae0:
    return;                                                     // 0x006b5ae0: jr $ra
    v0 = 0x217;                                                 // 0x006b5ae4: addiu $v0, $zero, 0x217
label_0x6b5ae8:
    return;                                                     // 0x006b5ae8: jr $ra
    v0 = 0x218;                                                 // 0x006b5aec: addiu $v0, $zero, 0x218
label_0x6b5af0:
    return;                                                     // 0x006b5af0: jr $ra
    v0 = 0x201;                                                 // 0x006b5af4: addiu $v0, $zero, 0x201
label_0x6b5af8:
    return;                                                     // 0x006b5af8: jr $ra
    v0 = 0x206;                                                 // 0x006b5afc: addiu $v0, $zero, 0x206
label_0x6b5b00:
    return;                                                     // 0x006b5b00: jr $ra
    v0 = 0x226;                                                 // 0x006b5b04: addiu $v0, $zero, 0x226
label_0x6b5b08:
    return;                                                     // 0x006b5b08: jr $ra
    v0 = 0x227;                                                 // 0x006b5b0c: addiu $v0, $zero, 0x227
label_0x6b5b10:
    return;                                                     // 0x006b5b10: jr $ra
    v0 = 0x208;                                                 // 0x006b5b14: addiu $v0, $zero, 0x208
}