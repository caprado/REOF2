void func_0057e050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57e060;                           // 0x0057e050: bnez $a0, 0x57e060
    v0 = 0;                                                     // 0x0057e054: move $v0, $zero
    goto label_0x57e0c4;                                        // 0x0057e058: b 0x57e0c4
    /* nop */                                                   // 0x0057e05c: nop 
label_0x57e060:
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0057e060: lw $v0, 0xcb0($a0)
    v0 = v0 & 0x80;                                             // 0x0057e064: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x57e078;                           // 0x0057e068: beqz $v0, 0x57e078
    v0 = (int64_t)a1 << 0x38;                                   // 0x0057e06c: dsll32 $v0, $a1, 0x18
    goto label_0x57e0c4;                                        // 0x0057e070: b 0x57e0c4
    v0 = *(uint16_t*)((a0) + 0xbf4);                            // 0x0057e074: lhu $v0, 0xbf4($a0)
label_0x57e078:
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x0057e078: lbu $v1, 6($a0)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0057e07c: dsra32 $v0, $v0, 0x18
    a1 = 0x38 << 16;                                            // 0x0057e080: lui $a1, 0x38
    a2 = v0 & 3;                                                // 0x0057e084: andi $a2, $v0, 3
    a1 = 0x00386c14;  // a1 + 0x6c14                            // 0x0057e088: addiu $a1, $a1, 0x6c14
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x0057e08c: lh $v0, 0x92($a0)
    v1 = v1 << 3;                                               // 0x0057e090: sll $v1, $v1, 3
    a0 = a2 << 2;                                               // 0x0057e094: sll $a0, $a2, 2
    a2 = a0 + a2;                                               // 0x0057e098: addu $a2, $a0, $a2
    a0 = a2 << 2;                                               // 0x0057e09c: sll $a0, $a2, 2
    a0 = a2 + a0;                                               // 0x0057e0a0: addu $a0, $a2, $a0
    a0 = a0 << 4;                                               // 0x0057e0a4: sll $a0, $a0, 4
    a0 = a1 + a0;                                               // 0x0057e0a8: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0057e0ac: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0057e0b0: lhu $v1, 0($v1)
    v1 = v1 + 0x7fff;                                           // 0x0057e0b4: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0057e0b8: addiu $v1, $v1, 1
    v0 = v1 - v0;                                               // 0x0057e0bc: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0057e0c0: andi $v0, $v0, 0xffff
label_0x57e0c4:
    return;                                                     // 0x0057e0c4: jr $ra
}