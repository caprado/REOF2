void func_006bed60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006bed60: lw $v0, 4($a0)
    v1 = 0x17;                                                  // 0x006bed64: addiu $v1, $zero, 0x17
    if (v0 == v1) { t2 = *(int32_t*)(a0); goto label_0x6bed78; }  // 0x006bed68: beql $v0, $v1, 0x6bed78
    /* (delay slot executed only when the branch above is taken) */  // 0x006bed6c: lw $t2, 0($a0)
    return;                                                     // 0x006bed70: jr $ra
    v0 = 0;                                                     // 0x006bed74: move $v0, $zero
label_0x6bed78:
    t0 = 0;                                                     // 0x006bed78: move $t0, $zero
    v0 = (t2 < 0xb) ? 1 : 0;                                    // 0x006bed7c: slti $v0, $t2, 0xb
    if (v0 != 0) goto label_0x6bef60;                           // 0x006bed80: bnez $v0, 0x6bef60
    a3 = *(int32_t*)((a0) + 8);                                 // 0x006bed84: lw $a3, 8($a0)
    v0 = 0x74 << 16;                                            // 0x006bed88: lui $v0, 0x74
    v1 = 0x74 << 16;                                            // 0x006bed8c: lui $v1, 0x74
    t9 = 0x00740830;  // v0 + 0x830                             // 0x006bed90: addiu $t9, $v0, 0x830
    t8 = 0x00740850;  // v1 + 0x850                             // 0x006bed94: addiu $t8, $v1, 0x850
    t1 = 0;                                                     // 0x006bed98: move $t1, $zero
    t7 = 5;                                                     // 0x006bed9c: addiu $t7, $zero, 5
    t6 = 0x5a;                                                  // 0x006beda0: addiu $t6, $zero, 0x5a
    t5 = 0x2b;                                                  // 0x006beda4: addiu $t5, $zero, 0x2b
    t4 = 0x2d;                                                  // 0x006beda8: addiu $t4, $zero, 0x2d
    t3 = 0xa;                                                   // 0x006bedac: addiu $t3, $zero, 0xa
    goto label_0x6bee3c;                                        // 0x006bedb0: b 0x6bee3c
    a2 = a3;                                                    // 0x006bedb4: move $a2, $a3
label_0x6bedb8:
    v0 = v1 + -0x30;                                            // 0x006bedb8: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006bedbc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6bef60;                           // 0x006bedc0: beqz $v0, 0x6bef60
    v1 = v1 << 0x18;                                            // 0x006bedc4: sll $v1, $v1, 0x18
    t0 = t0 + 1;                                                // 0x006bedc8: addiu $t0, $t0, 1
    v1 = v1 >> 0x18;                                            // 0x006bedcc: sra $v1, $v1, 0x18
    a2 = a2 + 1;                                                // 0x006bedd0: addiu $a2, $a2, 1
    v0 = (t2 < t0) ? 1 : 0;                                     // 0x006bedd4: slt $v0, $t2, $t0
    if (v0 != 0) goto label_0x6bef60;                           // 0x006bedd8: bnez $v0, 0x6bef60
    a1 = v1 + -0x30;                                            // 0x006beddc: addiu $a1, $v1, -0x30
    a0 = *(uint8_t*)(a2);                                       // 0x006bede0: lbu $a0, 0($a2)
    v0 = a0 + -0x30;                                            // 0x006bede4: addiu $v0, $a0, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006bede8: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6bef60;                           // 0x006bedec: beqz $v0, 0x6bef60
    v1 = lo = (uint64_t)a1 * t3; hi = high32;                   // 0x006bedf0: mult $v1, $a1, $t3
    v0 = a0 << 0x18;                                            // 0x006bedf4: sll $v0, $a0, 0x18
    v0 = v0 >> 0x18;                                            // 0x006bedf8: sra $v0, $v0, 0x18
    t0 = t0 + 1;                                                // 0x006bedfc: addiu $t0, $t0, 1
    a2 = a2 + 1;                                                // 0x006bee00: addiu $a2, $a2, 1
    a0 = (t2 < t0) ? 1 : 0;                                     // 0x006bee04: slt $a0, $t2, $t0
    v1 = v1 + v0;                                               // 0x006bee08: addu $v1, $v1, $v0
    if (a0 != 0) goto label_0x6bef60;                           // 0x006bee0c: bnez $a0, 0x6bef60
    a1 = v1 + -0x30;                                            // 0x006bee10: addiu $a1, $v1, -0x30
    a0 = t1 << 2;                                               // 0x006bee14: sll $a0, $t1, 2
    v1 = a0 + t9;                                               // 0x006bee18: addu $v1, $a0, $t9
    v0 = *(int32_t*)(v1);                                       // 0x006bee1c: lw $v0, 0($v1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006bee20: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x6bef60;                           // 0x006bee24: bnez $v0, 0x6bef60
    v1 = a0 + t8;                                               // 0x006bee28: addu $v1, $a0, $t8
    v0 = *(int32_t*)(v1);                                       // 0x006bee2c: lw $v0, 0($v1)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006bee30: slt $v0, $v0, $a1
    if (v0 != 0) goto label_0x6bef60;                           // 0x006bee34: bnez $v0, 0x6bef60
    t1 = t1 + 1;                                                // 0x006bee38: addiu $t1, $t1, 1
label_0x6bee3c:
    v0 = (t1 < 6) ? 1 : 0;                                      // 0x006bee3c: slti $v0, $t1, 6
    if (v0 == 0) goto label_0x6bee78;                           // 0x006bee40: beqz $v0, 0x6bee78
    v0 = a3 + t0;                                               // 0x006bee44: addu $v0, $a3, $t0
    if (t1 != t7) { v1 = *(uint8_t*)(v0); goto label_0x6bedb8; }  // 0x006bee48: bnel $t1, $t7, 0x6bedb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bee4c: lbu $v1, 0($v0)
    v0 = a2;                                                    // 0x006bee50: move $v0, $a2
    a0 = *(int8_t*)(v0);                                        // 0x006bee54: lb $a0, 0($v0)
    if (a0 == t6) { v1 = *(int8_t*)(v0); goto label_0x6bee7c; } // 0x006bee58: beql $a0, $t6, 0x6bee7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bee5c: lb $v1, 0($v0)
    if (a0 == t5) { v1 = *(int8_t*)(v0); goto label_0x6bee7c; } // 0x006bee60: beql $a0, $t5, 0x6bee7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bee64: lb $v1, 0($v0)
    if (a0 != t4) { v1 = *(uint8_t*)(v0); goto label_0x6bedb8; }  // 0x006bee68: bnel $a0, $t4, 0x6bedb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bee6c: lbu $v1, 0($v0)
    goto label_0x6bee7c;                                        // 0x006bee70: b 0x6bee7c
    v1 = *(int8_t*)(v0);                                        // 0x006bee74: lb $v1, 0($v0)
label_0x6bee78:
    v1 = *(int8_t*)(v0);                                        // 0x006bee78: lb $v1, 0($v0)
label_0x6bee7c:
    v0 = 0x5a;                                                  // 0x006bee7c: addiu $v0, $zero, 0x5a
    if (v1 != v0) { v0 = 0x2b; goto label_0x6bee90; }           // 0x006bee80: bnel $v1, $v0, 0x6bee90
    /* (delay slot executed only when the branch above is taken) */  // 0x006bee84: addiu $v0, $zero, 0x2b
    goto label_0x6bef54;                                        // 0x006bee88: b 0x6bef54
    t0 = t0 + 1;                                                // 0x006bee8c: addiu $t0, $t0, 1
label_0x6bee90:
    if (v1 == v0) goto label_0x6beea0;                          // 0x006bee90: beq $v1, $v0, 0x6beea0
    v0 = 0x2d;                                                  // 0x006bee94: addiu $v0, $zero, 0x2d
    if (v1 != v0) goto label_0x6bef58;                          // 0x006bee98: bne $v1, $v0, 0x6bef58
    v0 = t0 ^ t2;                                               // 0x006bee9c: xor $v0, $t0, $t2
label_0x6beea0:
    t0 = t0 + 1;                                                // 0x006beea0: addiu $t0, $t0, 1
    v0 = t0 + 4;                                                // 0x006beea4: addiu $v0, $t0, 4
    v0 = (t2 < v0) ? 1 : 0;                                     // 0x006beea8: slt $v0, $t2, $v0
    if (v0 != 0) goto label_0x6bef60;                           // 0x006beeac: bnez $v0, 0x6bef60
    v0 = 0x74 << 16;                                            // 0x006beeb0: lui $v0, 0x74
    v1 = 0x74 << 16;                                            // 0x006beeb4: lui $v1, 0x74
    v0 = 0x00740830;  // v0 + 0x830                             // 0x006beeb8: addiu $v0, $v0, 0x830
    v1 = 0x00740850;  // v1 + 0x850                             // 0x006beebc: addiu $v1, $v1, 0x850
    a0 = t0 + a3;                                               // 0x006beec0: addu $a0, $t0, $a3
    t4 = 0x00740868;  // v1 + 0x18                              // 0x006beec4: addiu $t4, $v1, 0x18
    t3 = 0x00740848;  // v0 + 0x18                              // 0x006beec8: addiu $t3, $v0, 0x18
    a3 = a0 + 1;                                                // 0x006beecc: addiu $a3, $a0, 1
    t1 = 6;                                                     // 0x006beed0: addiu $t1, $zero, 6
    t5 = 0xa;                                                   // 0x006beed4: addiu $t5, $zero, 0xa
label_0x6beed8:
    v1 = *(uint8_t*)((a3) + -1);                                // 0x006beed8: lbu $v1, -1($a3)
    v0 = v1 + -0x30;                                            // 0x006beedc: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006beee0: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6bef60;                           // 0x006beee4: beqz $v0, 0x6bef60
    v1 = v1 << 0x18;                                            // 0x006beee8: sll $v1, $v1, 0x18
    a2 = *(uint8_t*)(a3);                                       // 0x006beeec: lbu $a2, 0($a3)
    v1 = v1 >> 0x18;                                            // 0x006beef0: sra $v1, $v1, 0x18
    t0 = t0 + 1;                                                // 0x006beef4: addiu $t0, $t0, 1
    v0 = a2 + -0x30;                                            // 0x006beef8: addiu $v0, $a2, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006beefc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6bef60;                           // 0x006bef00: beqz $v0, 0x6bef60
    a1 = v1 + -0x30;                                            // 0x006bef04: addiu $a1, $v1, -0x30
    a0 = lo = (uint64_t)a1 * t5; hi = high32;                   // 0x006bef08: mult $a0, $a1, $t5
    v0 = a2 << 0x18;                                            // 0x006bef0c: sll $v0, $a2, 0x18
    v0 = v0 >> 0x18;                                            // 0x006bef10: sra $v0, $v0, 0x18
    v1 = *(int32_t*)(t3);                                       // 0x006bef14: lw $v1, 0($t3)
    a0 = a0 + v0;                                               // 0x006bef18: addu $a0, $a0, $v0
    a1 = a0 + -0x30;                                            // 0x006bef1c: addiu $a1, $a0, -0x30
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x006bef20: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x6bef60;                           // 0x006bef24: bnez $v1, 0x6bef60
    /* nop */                                                   // 0x006bef28: nop 
    v0 = *(int32_t*)(t4);                                       // 0x006bef2c: lw $v0, 0($t4)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006bef30: slt $v0, $v0, $a1
    if (v0 != 0) goto label_0x6bef60;                           // 0x006bef34: bnez $v0, 0x6bef60
    t1 = t1 + 1;                                                // 0x006bef38: addiu $t1, $t1, 1
    a3 = a3 + 2;                                                // 0x006bef3c: addiu $a3, $a3, 2
    t0 = t0 + 1;                                                // 0x006bef40: addiu $t0, $t0, 1
    t4 = t4 + 4;                                                // 0x006bef44: addiu $t4, $t4, 4
    v0 = (t1 < 8) ? 1 : 0;                                      // 0x006bef48: slti $v0, $t1, 8
    if (v0 != 0) goto label_0x6beed8;                           // 0x006bef4c: bnez $v0, 0x6beed8
    t3 = t3 + 4;                                                // 0x006bef50: addiu $t3, $t3, 4
label_0x6bef54:
    v0 = t0 ^ t2;                                               // 0x006bef54: xor $v0, $t0, $t2
label_0x6bef58:
    return;                                                     // 0x006bef58: jr $ra
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006bef5c: sltiu $v0, $v0, 1
label_0x6bef60:
    return;                                                     // 0x006bef60: jr $ra
    v0 = 0;                                                     // 0x006bef64: move $v0, $zero
}