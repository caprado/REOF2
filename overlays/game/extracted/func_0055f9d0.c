void func_0055f9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0055f9d0: lbu $a0, 2($a0)
    v1 = 1;                                                     // 0x0055f9d4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55f9f0;                          // 0x0055f9d8: beq $a0, $v1, 0x55f9f0
    /* nop */                                                   // 0x0055f9dc: nop 
    if (a0 == 0) goto label_0x55f9f0;                           // 0x0055f9e0: beqz $a0, 0x55f9f0
    /* nop */                                                   // 0x0055f9e4: nop 
    goto label_0x55fab0;                                        // 0x0055f9e8: b 0x55fab0
    a0 = a2 & 0xffff;                                           // 0x0055f9ec: andi $a0, $a2, 0xffff
label_0x55f9f0:
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x0055f9f0: lbu $v1, 1($a1)
    a0 = 1;                                                     // 0x0055f9f4: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x55fa64;                          // 0x0055f9f8: beq $v1, $a0, 0x55fa64
    a3 = a2 & 0xffff;                                           // 0x0055f9fc: andi $a3, $a2, 0xffff
    a0 = *(uint8_t*)(a1);                                       // 0x0055fa00: lbu $a0, 0($a1)
    if (a0 != 0) goto label_0x55fa68;                           // 0x0055fa04: bnez $a0, 0x55fa68
    a0 = 0x64;                                                  // 0x0055fa08: addiu $a0, $zero, 0x64
    a0 = a2 & 0xffff;                                           // 0x0055fa0c: andi $a0, $a2, 0xffff
    t0 = 0;                                                     // 0x0055fa10: move $t0, $zero
    a0 = a0 & 0x7fff;                                           // 0x0055fa14: andi $a0, $a0, 0x7fff
    a0 = a0 << 1;                                               // 0x0055fa18: sll $a0, $a0, 1
    a0 = a1 + a0;                                               // 0x0055fa1c: addu $a0, $a1, $a0
    goto label_0x55fa4c;                                        // 0x0055fa20: b 0x55fa4c
    a3 = a0 + 0xfa4;                                            // 0x0055fa24: addiu $a3, $a0, 0xfa4
label_0x55fa28:
    v0 = *(uint16_t*)(a3);                                      // 0x0055fa28: lhu $v0, 0($a3)
    v0 = v0 & 0x7fff;                                           // 0x0055fa2c: andi $v0, $v0, 0x7fff
    v0 = a2 + v0;                                               // 0x0055fa30: addu $v0, $a2, $v0
    v0 = v0 << 1;                                               // 0x0055fa34: sll $v0, $v0, 1
    v0 = a1 + v0;                                               // 0x0055fa38: addu $v0, $a1, $v0
    v0 = *(uint16_t*)((v0) + 4);                                // 0x0055fa3c: lhu $v0, 4($v0)
    if (v0 != 0) goto label_0x55fb28;                           // 0x0055fa40: bnez $v0, 0x55fb28
    a0 = t0 + 1;                                                // 0x0055fa44: addiu $a0, $t0, 1
    t0 = a0 & 0xff;                                             // 0x0055fa48: andi $t0, $a0, 0xff
label_0x55fa4c:
    a2 = t0 & 0xff;                                             // 0x0055fa4c: andi $a2, $t0, 0xff
    a0 = (a2 < v1) ? 1 : 0;                                     // 0x0055fa50: slt $a0, $a2, $v1
    if (a0 != 0) goto label_0x55fa28;                           // 0x0055fa54: bnez $a0, 0x55fa28
    /* nop */                                                   // 0x0055fa58: nop 
    goto label_0x55fb28;                                        // 0x0055fa5c: b 0x55fb28
    /* nop */                                                   // 0x0055fa60: nop 
label_0x55fa64:
    a0 = 0x64;                                                  // 0x0055fa64: addiu $a0, $zero, 0x64
label_0x55fa68:
    lo = a3 / a0; hi = a3 % a0;                                 // 0x0055fa68: div $zero, $a3, $a0
    v0 = *(uint8_t*)(a1);                                       // 0x0055fa6c: lbu $v0, 0($a1)
    /* nop */                                                   // 0x0055fa70: nop 
    a2 = lo;                                                    // 0x0055fa74: mflo $a2
    lo = a3 / a0; hi = a3 % a0;                                 // 0x0055fa78: div $zero, $a3, $a0
    a0 = a2 << 2;                                               // 0x0055fa7c: sll $a0, $a2, 2
    a2 = a0 + a2;                                               // 0x0055fa80: addu $a2, $a0, $a2
    a0 = a2 << 2;                                               // 0x0055fa84: sll $a0, $a2, 2
    a0 = a2 + a0;                                               // 0x0055fa88: addu $a0, $a2, $a0
    a2 = a0 << 3;                                               // 0x0055fa8c: sll $a2, $a0, 3
    a0 = hi;                                                    // 0x0055fa90: mfhi $a0
    v1 = lo1 = (uint64_t)a0 * v1; hi1 = high32;                 // 0x0055fa94: mult1 $v1, $a0, $v1
    v1 = a2 + v1;                                               // 0x0055fa98: addu $v1, $a2, $v1
    v0 = v1 - v0;                                               // 0x0055fa9c: subu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x0055faa0: sll $v0, $v0, 1
    v0 = v0 + a1;                                               // 0x0055faa4: addu $v0, $v0, $a1
    goto label_0x55fb28;                                        // 0x0055faa8: b 0x55fb28
    v0 = *(uint16_t*)((v0) + 4);                                // 0x0055faac: lhu $v0, 4($v0)
label_0x55fab0:
    v1 = 0x64;                                                  // 0x0055fab0: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0055fab4: div $zero, $a0, $v1
    t0 = *(uint8_t*)((a1) + 1);                                 // 0x0055fab8: lbu $t0, 1($a1)
    a3 = 0;                                                     // 0x0055fabc: move $a3, $zero
    t1 = hi;                                                    // 0x0055fac0: mfhi $t1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0055fac4: div $zero, $a0, $v1
    /* nop */                                                   // 0x0055fac8: nop 
    /* nop */                                                   // 0x0055facc: nop 
    a2 = lo;                                                    // 0x0055fad0: mflo $a2
    a0 = a2 << 2;                                               // 0x0055fad4: sll $a0, $a2, 2
    a2 = a0 + a2;                                               // 0x0055fad8: addu $a2, $a0, $a2
    a0 = a2 << 2;                                               // 0x0055fadc: sll $a0, $a2, 2
    a0 = a2 + a0;                                               // 0x0055fae0: addu $a0, $a2, $a0
    v1 = lo = (uint64_t)t1 * t0; hi = high32;                   // 0x0055fae4: mult $v1, $t1, $t0
    a0 = a0 << 3;                                               // 0x0055fae8: sll $a0, $a0, 3
    goto label_0x55fb18;                                        // 0x0055faec: b 0x55fb18
    a0 = a0 + v1;                                               // 0x0055faf0: addu $a0, $a0, $v1
label_0x55faf4:
    v0 = *(uint8_t*)(a1);                                       // 0x0055faf4: lbu $v0, 0($a1)
    v0 = a2 - v0;                                               // 0x0055faf8: subu $v0, $a2, $v0
    v0 = v0 + a0;                                               // 0x0055fafc: addu $v0, $v0, $a0
    v0 = v0 << 1;                                               // 0x0055fb00: sll $v0, $v0, 1
    v0 = a1 + v0;                                               // 0x0055fb04: addu $v0, $a1, $v0
    v0 = *(uint16_t*)((v0) + 4);                                // 0x0055fb08: lhu $v0, 4($v0)
    if (v0 != 0) goto label_0x55fb28;                           // 0x0055fb0c: bnez $v0, 0x55fb28
    v1 = a3 + 1;                                                // 0x0055fb10: addiu $v1, $a3, 1
    a3 = v1 & 0xff;                                             // 0x0055fb14: andi $a3, $v1, 0xff
label_0x55fb18:
    a2 = a3 & 0xff;                                             // 0x0055fb18: andi $a2, $a3, 0xff
    v1 = (a2 < t0) ? 1 : 0;                                     // 0x0055fb1c: slt $v1, $a2, $t0
    if (v1 != 0) goto label_0x55faf4;                           // 0x0055fb20: bnez $v1, 0x55faf4
    /* nop */                                                   // 0x0055fb24: nop 
label_0x55fb28:
    return;                                                     // 0x0055fb28: jr $ra
}