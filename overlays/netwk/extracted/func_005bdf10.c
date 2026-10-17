void func_005bdf10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 8;                                                     // 0x005bdf10: addiu $v1, $zero, 8
    if (a3 == v1) goto label_0x5be01c;                          // 0x005bdf14: beq $a3, $v1, 0x5be01c
    v1 = 0x18;                                                  // 0x005bdf18: addiu $v1, $zero, 0x18
    if (a3 == v1) goto label_0x5bdf2c;                          // 0x005bdf1c: beq $a3, $v1, 0x5bdf2c
    /* nop */                                                   // 0x005bdf20: nop 
    goto label_0x5be108;                                        // 0x005bdf24: b 0x5be108
    /* nop */                                                   // 0x005bdf28: nop 
label_0x5bdf2c:
    v1 = t0 & 0xffff;                                           // 0x005bdf2c: andi $v1, $t0, 0xffff
    if (v1 >= 0) goto label_0x5bdf44;                           // 0x005bdf30: bgez $v1, 0x5bdf44
    t2 = v1 & 3;                                                // 0x005bdf34: andi $t2, $v1, 3
    if (t2 == 0) goto label_0x5bdf48;                           // 0x005bdf38: beqz $t2, 0x5bdf48
    t0 = v1 << 1;                                               // 0x005bdf3c: sll $t0, $v1, 1
    t2 = t2 + -4;                                               // 0x005bdf40: addiu $t2, $t2, -4
label_0x5bdf44:
    t0 = v1 << 1;                                               // 0x005bdf44: sll $t0, $v1, 1
label_0x5bdf48:
    a3 = t1 & 0xffff;                                           // 0x005bdf48: andi $a3, $t1, 0xffff
    t0 = t0 + v1;                                               // 0x005bdf4c: addu $t0, $t0, $v1
    t1 = 0;                                                     // 0x005bdf50: move $t1, $zero
    t0 = t2 + t0;                                               // 0x005bdf54: addu $t0, $t2, $t0
    goto label_0x5be004;                                        // 0x005bdf58: b 0x5be004
    t7 = a3 + -1;                                               // 0x005bdf5c: addiu $t7, $a3, -1
label_0x5bdf60:
    if (at != 0) goto label_0x5bdf9c;                           // 0x005bdf60: bnez $at, 0x5bdf9c
    t2 = t7 - t1;                                               // 0x005bdf64: subu $t2, $t7, $t1
    goto label_0x5bdf84;                                        // 0x005bdf68: b 0x5bdf84
    t3 = 0;                                                     // 0x005bdf6c: move $t3, $zero
label_0x5bdf70:
    *(uint8_t*)(a1) = 0;                                        // 0x005bdf70: sb $zero, 0($a1)
    t3 = t3 + 1;                                                // 0x005bdf74: addiu $t3, $t3, 1
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x005bdf78: sb $zero, 1($a1)
    *(uint8_t*)((a1) + 2) = 0;                                  // 0x005bdf7c: sb $zero, 2($a1)
    a1 = a1 + 3;                                                // 0x005bdf80: addiu $a1, $a1, 3
label_0x5bdf84:
    t2 = *(int32_t*)((a0) + 4);                                 // 0x005bdf84: lw $t2, 4($a0)
    t2 = (t3 < t2) ? 1 : 0;                                     // 0x005bdf88: slt $t2, $t3, $t2
    if (t2 != 0) goto label_0x5bdf70;                           // 0x005bdf8c: bnez $t2, 0x5bdf70
    /* nop */                                                   // 0x005bdf90: nop 
    goto label_0x5be004;                                        // 0x005bdf94: b 0x5be004
    t1 = t1 + 1;                                                // 0x005bdf98: addiu $t1, $t1, 1
label_0x5bdf9c:
    t5 = 0;                                                     // 0x005bdf9c: move $t5, $zero
    goto label_0x5bdff0;                                        // 0x005bdfa0: b 0x5bdff0
    t6 = lo = (uint64_t)t0 * t2; hi = high32;                   // 0x005bdfa4: mult $t6, $t0, $t2
label_0x5bdfa8:
    if (at != 0) goto label_0x5bdfc4;                           // 0x005bdfa8: bnez $at, 0x5bdfc4
    t2 = t5 << 1;                                               // 0x005bdfac: sll $t2, $t5, 1
    *(uint8_t*)(a1) = 0;                                        // 0x005bdfb0: sb $zero, 0($a1)
    *(uint8_t*)((a1) + 1) = 0;                                  // 0x005bdfb4: sb $zero, 1($a1)
    *(uint8_t*)((a1) + 2) = 0;                                  // 0x005bdfb8: sb $zero, 2($a1)
    goto label_0x5bdfec;                                        // 0x005bdfbc: b 0x5bdfec
    a1 = a1 + 3;                                                // 0x005bdfc0: addiu $a1, $a1, 3
label_0x5bdfc4:
    t2 = t2 + t5;                                               // 0x005bdfc4: addu $t2, $t2, $t5
    t2 = a2 + t2;                                               // 0x005bdfc8: addu $t2, $a2, $t2
    t2 = t2 + t6;                                               // 0x005bdfcc: addu $t2, $t2, $t6
    t4 = *(uint8_t*)(t2);                                       // 0x005bdfd0: lbu $t4, 0($t2)
    t3 = *(uint8_t*)((t2) + 1);                                 // 0x005bdfd4: lbu $t3, 1($t2)
    t2 = *(uint8_t*)((t2) + 2);                                 // 0x005bdfd8: lbu $t2, 2($t2)
    *(uint8_t*)(a1) = t2;                                       // 0x005bdfdc: sb $t2, 0($a1)
    *(uint8_t*)((a1) + 1) = t3;                                 // 0x005bdfe0: sb $t3, 1($a1)
    *(uint8_t*)((a1) + 2) = t4;                                 // 0x005bdfe4: sb $t4, 2($a1)
    a1 = a1 + 3;                                                // 0x005bdfe8: addiu $a1, $a1, 3
label_0x5bdfec:
    t5 = t5 + 1;                                                // 0x005bdfec: addiu $t5, $t5, 1
label_0x5bdff0:
    t2 = *(int32_t*)((a0) + 4);                                 // 0x005bdff0: lw $t2, 4($a0)
    t2 = (t5 < t2) ? 1 : 0;                                     // 0x005bdff4: slt $t2, $t5, $t2
    if (t2 != 0) goto label_0x5bdfa8;                           // 0x005bdff8: bnez $t2, 0x5bdfa8
    at = (t5 < v1) ? 1 : 0;                                     // 0x005bdffc: slt $at, $t5, $v1
    t1 = t1 + 1;                                                // 0x005be000: addiu $t1, $t1, 1
label_0x5be004:
    t2 = *(int32_t*)((a0) + 8);                                 // 0x005be004: lw $t2, 8($a0)
    t2 = (t1 < t2) ? 1 : 0;                                     // 0x005be008: slt $t2, $t1, $t2
    if (t2 != 0) goto label_0x5bdf60;                           // 0x005be00c: bnez $t2, 0x5bdf60
    at = (t1 < a3) ? 1 : 0;                                     // 0x005be010: slt $at, $t1, $a3
    goto label_0x5be108;                                        // 0x005be014: b 0x5be108
    /* nop */                                                   // 0x005be018: nop 
label_0x5be01c:
    a3 = t0 & 0xffff;                                           // 0x005be01c: andi $a3, $t0, 0xffff
    if (a3 >= 0) goto label_0x5be034;                           // 0x005be020: bgez $a3, 0x5be034
    v1 = a3 & 3;                                                // 0x005be024: andi $v1, $a3, 3
    if (v1 == 0) goto label_0x5be034;                           // 0x005be028: beqz $v1, 0x5be034
    /* nop */                                                   // 0x005be02c: nop 
    v1 = v1 + -4;                                               // 0x005be030: addiu $v1, $v1, -4
label_0x5be034:
    if (v1 == 0) goto label_0x5be048;                           // 0x005be034: beqz $v1, 0x5be048
    t2 = t0 & 0xffff;                                           // 0x005be038: andi $t2, $t0, 0xffff
    t2 = 4;                                                     // 0x005be03c: addiu $t2, $zero, 4
    v1 = t2 - v1;                                               // 0x005be040: subu $v1, $t2, $v1
    t2 = t0 & 0xffff;                                           // 0x005be044: andi $t2, $t0, 0xffff
label_0x5be048:
    t3 = 0;                                                     // 0x005be048: move $t3, $zero
    t0 = t1 & 0xffff;                                           // 0x005be04c: andi $t0, $t1, 0xffff
    v1 = v1 + t2;                                               // 0x005be050: addu $v1, $v1, $t2
    goto label_0x5be0f8;                                        // 0x005be054: b 0x5be0f8
    t5 = t0 + -1;                                               // 0x005be058: addiu $t5, $t0, -1
label_0x5be05c:
    if (at != 0) goto label_0x5be090;                           // 0x005be05c: bnez $at, 0x5be090
    t1 = t5 - t3;                                               // 0x005be060: subu $t1, $t5, $t3
    goto label_0x5be078;                                        // 0x005be064: b 0x5be078
    t2 = 0;                                                     // 0x005be068: move $t2, $zero
label_0x5be06c:
    *(uint8_t*)(a1) = 0;                                        // 0x005be06c: sb $zero, 0($a1)
    t2 = t2 + 1;                                                // 0x005be070: addiu $t2, $t2, 1
    a1 = a1 + 1;                                                // 0x005be074: addiu $a1, $a1, 1
label_0x5be078:
    t1 = *(int32_t*)((a0) + 4);                                 // 0x005be078: lw $t1, 4($a0)
    t1 = (t2 < t1) ? 1 : 0;                                     // 0x005be07c: slt $t1, $t2, $t1
    if (t1 != 0) goto label_0x5be06c;                           // 0x005be080: bnez $t1, 0x5be06c
    /* nop */                                                   // 0x005be084: nop 
    goto label_0x5be0f8;                                        // 0x005be088: b 0x5be0f8
    t3 = t3 + 1;                                                // 0x005be08c: addiu $t3, $t3, 1
label_0x5be090:
    t2 = 0;                                                     // 0x005be090: move $t2, $zero
    goto label_0x5be0e4;                                        // 0x005be094: b 0x5be0e4
    t4 = lo = (uint64_t)v1 * t1; hi = high32;                   // 0x005be098: mult $t4, $v1, $t1
label_0x5be09c:
    if (at != 0) goto label_0x5be0d0;                           // 0x005be09c: bnez $at, 0x5be0d0
    t1 = a2 + t2;                                               // 0x005be0a0: addu $t1, $a2, $t2
    goto label_0x5be0bc;                                        // 0x005be0a4: b 0x5be0bc
    t1 = *(int32_t*)((a0) + 4);                                 // 0x005be0a8: lw $t1, 4($a0)
label_0x5be0ac:
    *(uint8_t*)(a1) = 0;                                        // 0x005be0ac: sb $zero, 0($a1)
    t2 = t2 + 1;                                                // 0x005be0b0: addiu $t2, $t2, 1
    a1 = a1 + 1;                                                // 0x005be0b4: addiu $a1, $a1, 1
    t1 = *(int32_t*)((a0) + 4);                                 // 0x005be0b8: lw $t1, 4($a0)
label_0x5be0bc:
    t1 = (t2 < t1) ? 1 : 0;                                     // 0x005be0bc: slt $t1, $t2, $t1
    if (t1 != 0) goto label_0x5be0ac;                           // 0x005be0c0: bnez $t1, 0x5be0ac
    /* nop */                                                   // 0x005be0c4: nop 
    goto label_0x5be0f4;                                        // 0x005be0c8: b 0x5be0f4
    /* nop */                                                   // 0x005be0cc: nop 
label_0x5be0d0:
    t1 = t1 + t4;                                               // 0x005be0d0: addu $t1, $t1, $t4
    t2 = t2 + 1;                                                // 0x005be0d4: addiu $t2, $t2, 1
    t1 = *(uint8_t*)(t1);                                       // 0x005be0d8: lbu $t1, 0($t1)
    *(uint8_t*)(a1) = t1;                                       // 0x005be0dc: sb $t1, 0($a1)
    a1 = a1 + 1;                                                // 0x005be0e0: addiu $a1, $a1, 1
label_0x5be0e4:
    t1 = *(int32_t*)((a0) + 4);                                 // 0x005be0e4: lw $t1, 4($a0)
    t1 = (t2 < t1) ? 1 : 0;                                     // 0x005be0e8: slt $t1, $t2, $t1
    if (t1 != 0) goto label_0x5be09c;                           // 0x005be0ec: bnez $t1, 0x5be09c
    at = (t2 < a3) ? 1 : 0;                                     // 0x005be0f0: slt $at, $t2, $a3
label_0x5be0f4:
    t3 = t3 + 1;                                                // 0x005be0f4: addiu $t3, $t3, 1
label_0x5be0f8:
    t1 = *(int32_t*)((a0) + 8);                                 // 0x005be0f8: lw $t1, 8($a0)
    t1 = (t3 < t1) ? 1 : 0;                                     // 0x005be0fc: slt $t1, $t3, $t1
    if (t1 != 0) goto label_0x5be05c;                           // 0x005be100: bnez $t1, 0x5be05c
    at = (t3 < t0) ? 1 : 0;                                     // 0x005be104: slt $at, $t3, $t0
label_0x5be108:
    return;                                                     // 0x005be108: jr $ra
}