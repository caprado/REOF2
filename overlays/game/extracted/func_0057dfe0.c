void func_0057dfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57dff0;                           // 0x0057dfe0: bnez $a0, 0x57dff0
    v0 = (int64_t)a1 << 0x38;                                   // 0x0057dfe4: dsll32 $v0, $a1, 0x18
    goto label_0x57e03c;                                        // 0x0057dfe8: b 0x57e03c
    v0 = 0;                                                     // 0x0057dfec: move $v0, $zero
label_0x57dff0:
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x0057dff0: lbu $v1, 6($a0)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0057dff4: dsra32 $v0, $v0, 0x18
    a1 = 0x38 << 16;                                            // 0x0057dff8: lui $a1, 0x38
    a2 = v0 & 3;                                                // 0x0057dffc: andi $a2, $v0, 3
    a1 = 0x00386c14;  // a1 + 0x6c14                            // 0x0057e000: addiu $a1, $a1, 0x6c14
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x0057e004: lh $v0, 0x92($a0)
    v1 = v1 << 3;                                               // 0x0057e008: sll $v1, $v1, 3
    a0 = a2 << 2;                                               // 0x0057e00c: sll $a0, $a2, 2
    a2 = a0 + a2;                                               // 0x0057e010: addu $a2, $a0, $a2
    a0 = a2 << 2;                                               // 0x0057e014: sll $a0, $a2, 2
    a0 = a2 + a0;                                               // 0x0057e018: addu $a0, $a2, $a0
    a0 = a0 << 4;                                               // 0x0057e01c: sll $a0, $a0, 4
    a0 = a1 + a0;                                               // 0x0057e020: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0057e024: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0057e028: lhu $v1, 0($v1)
    v1 = v1 + 0x7fff;                                           // 0x0057e02c: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0057e030: addiu $v1, $v1, 1
    v0 = v1 - v0;                                               // 0x0057e034: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0057e038: andi $v0, $v0, 0xffff
label_0x57e03c:
    return;                                                     // 0x0057e03c: jr $ra
}