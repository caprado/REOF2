void func_0054bc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054bc60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0054bc64: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x78);                              // 0x0054bc68: lw $v1, 0x78($a0)
    if (v1 == 0) goto label_0x54bda0;                           // 0x0054bc6c: beqz $v1, 0x54bda0
    v1 = 0x57 << 16;                                            // 0x0054bc70: lui $v1, 0x57
    v0 = a1 << 3;                                               // 0x0054bc74: sll $v0, $a1, 3
    v1 = 0x00568894;  // v1 + -0x776c                           // 0x0054bc78: addiu $v1, $v1, -0x776c
    a2 = *(int32_t*)((a0) + 0x70);                              // 0x0054bc7c: lw $a2, 0x70($a0)
    v1 = v1 + v0;                                               // 0x0054bc80: addu $v1, $v1, $v0
    a3 = *(uint16_t*)(v1);                                      // 0x0054bc84: lhu $a3, 0($v1)
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x0054bc88: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x54bc9c;                           // 0x0054bc8c: bnez $v1, 0x54bc9c
    /* nop */                                                   // 0x0054bc90: nop 
    goto label_0x54bcb4;                                        // 0x0054bc94: b 0x54bcb4
    v1 = 0;                                                     // 0x0054bc98: move $v1, $zero
label_0x54bc9c:
    a1 = a3 & 0xffff;                                           // 0x0054bc9c: andi $a1, $a3, 0xffff
    v1 = (unsigned)a1 >> 2;                                     // 0x0054bca0: srl $v1, $a1, 2
    v1 = lo = (uint64_t)v1 * a2; hi = high32;                   // 0x0054bca4: mult $v1, $v1, $a2
    v1 = v1 & 0xffff;                                           // 0x0054bca8: andi $v1, $v1, 0xffff
    v1 = a1 - v1;                                               // 0x0054bcac: subu $v1, $a1, $v1
    v1 = v1 & 0xffff;                                           // 0x0054bcb0: andi $v1, $v1, 0xffff
label_0x54bcb4:
    a1 = a3 & 0xffff;                                           // 0x0054bcb4: andi $a1, $a3, 0xffff
    v1 = v1 & 0xffff;                                           // 0x0054bcb8: andi $v1, $v1, 0xffff
    t0 = (unsigned)a1 >> 1;                                     // 0x0054bcbc: srl $t0, $a1, 1
    t2 = *(int32_t*)((a0) + 0x74);                              // 0x0054bcc0: lw $t2, 0x74($a0)
    a1 = 0x57 << 16;                                            // 0x0054bcc4: lui $a1, 0x57
    a2 = (unsigned)v1 >> 1;                                     // 0x0054bcc8: srl $a2, $v1, 1
    a1 = 0x00568890;  // a1 + -0x7770                           // 0x0054bccc: addiu $a1, $a1, -0x7770
    a1 = a1 + v0;                                               // 0x0054bcd0: addu $a1, $a1, $v0
    a3 = *(uint16_t*)(a1);                                      // 0x0054bcd4: lhu $a3, 0($a1)
    a1 = 0x57 << 16;                                            // 0x0054bcd8: lui $a1, 0x57
    a1 = 0x00568896;  // a1 + -0x776a                           // 0x0054bcdc: addiu $a1, $a1, -0x776a
    a1 = a1 + v0;                                               // 0x0054bce0: addu $a1, $a1, $v0
    t1 = *(uint16_t*)(a1);                                      // 0x0054bce4: lhu $t1, 0($a1)
    a1 = t0 + a3;                                               // 0x0054bce8: addu $a1, $t0, $a3
    a3 = a1 & 0xffff;                                           // 0x0054bcec: andi $a3, $a1, 0xffff
    a2 = a3 - a2;                                               // 0x0054bcf0: subu $a2, $a3, $a2
    a1 = (t2 < 3) ? 1 : 0;                                      // 0x0054bcf4: slti $a1, $t2, 3
    if (a1 != 0) goto label_0x54bd08;                           // 0x0054bcf8: bnez $a1, 0x54bd08
    a3 = a2 & 0xffff;                                           // 0x0054bcfc: andi $a3, $a2, 0xffff
    goto label_0x54bd30;                                        // 0x0054bd00: b 0x54bd30
    t3 = 2;                                                     // 0x0054bd04: daddiu $t3, $zero, 2
label_0x54bd08:
    a2 = t1 & 0xffff;                                           // 0x0054bd08: andi $a2, $t1, 0xffff
    a1 = 3;                                                     // 0x0054bd0c: addiu $a1, $zero, 3
    lo = a2 / a1; hi = a2 % a1;                                 // 0x0054bd10: div $zero, $a2, $a1
    /* nop */                                                   // 0x0054bd14: nop 
    /* nop */                                                   // 0x0054bd18: nop 
    a1 = lo;                                                    // 0x0054bd1c: mflo $a1
    a1 = lo = (uint64_t)a1 * t2; hi = high32;                   // 0x0054bd20: mult $a1, $a1, $t2
    a1 = a1 & 0xffff;                                           // 0x0054bd24: andi $a1, $a1, 0xffff
    a1 = a2 - a1;                                               // 0x0054bd28: subu $a1, $a2, $a1
    t3 = a1 & 0xffff;                                           // 0x0054bd2c: andi $t3, $a1, 0xffff
label_0x54bd30:
    a1 = 0x57 << 16;                                            // 0x0054bd30: lui $a1, 0x57
    a2 = t1 & 0xffff;                                           // 0x0054bd34: andi $a2, $t1, 0xffff
    a1 = 0x00568892;  // a1 + -0x776e                           // 0x0054bd38: addiu $a1, $a1, -0x776e
    t2 = (unsigned)a2 >> 1;                                     // 0x0054bd3c: srl $t2, $a2, 1
    v0 = a1 + v0;                                               // 0x0054bd40: addu $v0, $a1, $v0
    a2 = 1;                                                     // 0x0054bd44: addiu $a2, $zero, 1
    t1 = *(uint16_t*)(v0);                                      // 0x0054bd48: lhu $t1, 0($v0)
    a1 = 0x56 << 16;                                            // 0x0054bd4c: lui $a1, 0x56
    a1 = 0x00565540;  // a1 + 0x5540                            // 0x0054bd50: addiu $a1, $a1, 0x5540
    v0 = t3 & 0xffff;                                           // 0x0054bd54: andi $v0, $t3, 0xffff
    t1 = t2 + t1;                                               // 0x0054bd58: addu $t1, $t2, $t1
    *(uint16_t*)((sp) + 0x1a) = v1;                             // 0x0054bd5c: sh $v1, 0x1a($sp)
    t0 = (unsigned)v0 >> 1;                                     // 0x0054bd60: srl $t0, $v0, 1
    v1 = t1 & 0xffff;                                           // 0x0054bd64: andi $v1, $t1, 0xffff
    v0 = 0xff << 16;                                            // 0x0054bd68: lui $v0, 0xff
    v1 = v1 - t0;                                               // 0x0054bd6c: subu $v1, $v1, $t0
    *(uint16_t*)((sp) + 0x16) = a3;                             // 0x0054bd70: sh $a3, 0x16($sp)
    *(uint16_t*)((sp) + 0x1c) = t3;                             // 0x0054bd74: sh $t3, 0x1c($sp)
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x0054bd78: ori $v0, $v0, 0xffff
    *(uint16_t*)((sp) + 0x18) = v1;                             // 0x0054bd7c: sh $v1, 0x18($sp)
    *(uint16_t*)((sp) + 0x10) = 0;                              // 0x0054bd80: sh $zero, 0x10($sp)
    *(uint8_t*)((sp) + 0x12) = a2;                              // 0x0054bd84: sb $a2, 0x12($sp)
    *(uint8_t*)((sp) + 0x13) = 0;                               // 0x0054bd88: sb $zero, 0x13($sp)
    v1 = *(int32_t*)((a0) + 0x78);                              // 0x0054bd8c: lw $v1, 0x78($a0)
    v1 = v1 << 0x18;                                            // 0x0054bd90: sll $v1, $v1, 0x18
    a0 = sp + 0x10;                                             // 0x0054bd94: addiu $a0, $sp, 0x10
    func_0054bdb0();  // 54bdb0                                 // 0x0054bd98: jal 0x54bdb0
    a3 = v1 | v0;                                               // 0x0054bd9c: or $a3, $v1, $v0
label_0x54bda0:
    ra = *(int64_t*)(sp);                                       // 0x0054bda0: ld $ra, 0($sp)
    return;                                                     // 0x0054bda4: jr $ra
    sp = sp + 0x20;                                             // 0x0054bda8: addiu $sp, $sp, 0x20
}