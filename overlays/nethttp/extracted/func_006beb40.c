void func_006beb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006beb40: lw $v0, 4($a0)
    v1 = 0x17;                                                  // 0x006beb44: addiu $v1, $zero, 0x17
    if (v0 == v1) { t2 = *(int32_t*)(a0); goto label_0x6beb58; }  // 0x006beb48: beql $v0, $v1, 0x6beb58
    /* (delay slot executed only when the branch above is taken) */  // 0x006beb4c: lw $t2, 0($a0)
    return;                                                     // 0x006beb50: jr $ra
    v0 = 0;                                                     // 0x006beb54: move $v0, $zero
label_0x6beb58:
    t0 = 0;                                                     // 0x006beb58: move $t0, $zero
    v0 = (t2 < 0xb) ? 1 : 0;                                    // 0x006beb5c: slti $v0, $t2, 0xb
    if (v0 != 0) goto label_0x6bed40;                           // 0x006beb60: bnez $v0, 0x6bed40
    a3 = *(int32_t*)((a0) + 8);                                 // 0x006beb64: lw $a3, 8($a0)
    v0 = 0x70 << 16;                                            // 0x006beb68: lui $v0, 0x70
    v1 = 0x70 << 16;                                            // 0x006beb6c: lui $v1, 0x70
    t9 = 0x00704330;  // v0 + 0x4330                            // 0x006beb70: addiu $t9, $v0, 0x4330
    t8 = 0x00704350;  // v1 + 0x4350                            // 0x006beb74: addiu $t8, $v1, 0x4350
    t1 = 0;                                                     // 0x006beb78: move $t1, $zero
    t7 = 5;                                                     // 0x006beb7c: addiu $t7, $zero, 5
    t6 = 0x5a;                                                  // 0x006beb80: addiu $t6, $zero, 0x5a
    t5 = 0x2b;                                                  // 0x006beb84: addiu $t5, $zero, 0x2b
    t4 = 0x2d;                                                  // 0x006beb88: addiu $t4, $zero, 0x2d
    t3 = 0xa;                                                   // 0x006beb8c: addiu $t3, $zero, 0xa
    goto label_0x6bec1c;                                        // 0x006beb90: b 0x6bec1c
    a2 = a3;                                                    // 0x006beb94: move $a2, $a3
label_0x6beb98:
    v0 = v1 + -0x30;                                            // 0x006beb98: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006beb9c: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6bed40;                           // 0x006beba0: beqz $v0, 0x6bed40
    v1 = v1 << 0x18;                                            // 0x006beba4: sll $v1, $v1, 0x18
    t0 = t0 + 1;                                                // 0x006beba8: addiu $t0, $t0, 1
    v1 = v1 >> 0x18;                                            // 0x006bebac: sra $v1, $v1, 0x18
    a2 = a2 + 1;                                                // 0x006bebb0: addiu $a2, $a2, 1
    v0 = (t2 < t0) ? 1 : 0;                                     // 0x006bebb4: slt $v0, $t2, $t0
    if (v0 != 0) goto label_0x6bed40;                           // 0x006bebb8: bnez $v0, 0x6bed40
    a1 = v1 + -0x30;                                            // 0x006bebbc: addiu $a1, $v1, -0x30
    a0 = *(uint8_t*)(a2);                                       // 0x006bebc0: lbu $a0, 0($a2)
    v0 = a0 + -0x30;                                            // 0x006bebc4: addiu $v0, $a0, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006bebc8: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6bed40;                           // 0x006bebcc: beqz $v0, 0x6bed40
    v1 = lo = (uint64_t)a1 * t3; hi = high32;                   // 0x006bebd0: mult $v1, $a1, $t3
    v0 = a0 << 0x18;                                            // 0x006bebd4: sll $v0, $a0, 0x18
    v0 = v0 >> 0x18;                                            // 0x006bebd8: sra $v0, $v0, 0x18
    t0 = t0 + 1;                                                // 0x006bebdc: addiu $t0, $t0, 1
    a2 = a2 + 1;                                                // 0x006bebe0: addiu $a2, $a2, 1
    a0 = (t2 < t0) ? 1 : 0;                                     // 0x006bebe4: slt $a0, $t2, $t0
    v1 = v1 + v0;                                               // 0x006bebe8: addu $v1, $v1, $v0
    if (a0 != 0) goto label_0x6bed40;                           // 0x006bebec: bnez $a0, 0x6bed40
    a1 = v1 + -0x30;                                            // 0x006bebf0: addiu $a1, $v1, -0x30
    a0 = t1 << 2;                                               // 0x006bebf4: sll $a0, $t1, 2
    v1 = a0 + t9;                                               // 0x006bebf8: addu $v1, $a0, $t9
    v0 = *(int32_t*)(v1);                                       // 0x006bebfc: lw $v0, 0($v1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006bec00: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x6bed40;                           // 0x006bec04: bnez $v0, 0x6bed40
    v1 = a0 + t8;                                               // 0x006bec08: addu $v1, $a0, $t8
    v0 = *(int32_t*)(v1);                                       // 0x006bec0c: lw $v0, 0($v1)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006bec10: slt $v0, $v0, $a1
    if (v0 != 0) goto label_0x6bed40;                           // 0x006bec14: bnez $v0, 0x6bed40
    t1 = t1 + 1;                                                // 0x006bec18: addiu $t1, $t1, 1
label_0x6bec1c:
    v0 = (t1 < 6) ? 1 : 0;                                      // 0x006bec1c: slti $v0, $t1, 6
    if (v0 == 0) goto label_0x6bec58;                           // 0x006bec20: beqz $v0, 0x6bec58
    v0 = a3 + t0;                                               // 0x006bec24: addu $v0, $a3, $t0
    if (t1 != t7) { v1 = *(uint8_t*)(v0); goto label_0x6beb98; }  // 0x006bec28: bnel $t1, $t7, 0x6beb98
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec2c: lbu $v1, 0($v0)
    v0 = a2;                                                    // 0x006bec30: move $v0, $a2
    a0 = *(int8_t*)(v0);                                        // 0x006bec34: lb $a0, 0($v0)
    if (a0 == t6) { v1 = *(int8_t*)(v0); goto label_0x6bec5c; } // 0x006bec38: beql $a0, $t6, 0x6bec5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec3c: lb $v1, 0($v0)
    if (a0 == t5) { v1 = *(int8_t*)(v0); goto label_0x6bec5c; } // 0x006bec40: beql $a0, $t5, 0x6bec5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec44: lb $v1, 0($v0)
    if (a0 != t4) { v1 = *(uint8_t*)(v0); goto label_0x6beb98; }  // 0x006bec48: bnel $a0, $t4, 0x6beb98
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec4c: lbu $v1, 0($v0)
    goto label_0x6bec5c;                                        // 0x006bec50: b 0x6bec5c
    v1 = *(int8_t*)(v0);                                        // 0x006bec54: lb $v1, 0($v0)
label_0x6bec58:
    v1 = *(int8_t*)(v0);                                        // 0x006bec58: lb $v1, 0($v0)
label_0x6bec5c:
    v0 = 0x5a;                                                  // 0x006bec5c: addiu $v0, $zero, 0x5a
    if (v1 != v0) { v0 = 0x2b; goto label_0x6bec70; }           // 0x006bec60: bnel $v1, $v0, 0x6bec70
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec64: addiu $v0, $zero, 0x2b
    goto label_0x6bed34;                                        // 0x006bec68: b 0x6bed34
    t0 = t0 + 1;                                                // 0x006bec6c: addiu $t0, $t0, 1
label_0x6bec70:
    if (v1 == v0) goto label_0x6bec80;                          // 0x006bec70: beq $v1, $v0, 0x6bec80
    v0 = 0x2d;                                                  // 0x006bec74: addiu $v0, $zero, 0x2d
    if (v1 != v0) goto label_0x6bed38;                          // 0x006bec78: bne $v1, $v0, 0x6bed38
    v0 = t0 ^ t2;                                               // 0x006bec7c: xor $v0, $t0, $t2
label_0x6bec80:
    t0 = t0 + 1;                                                // 0x006bec80: addiu $t0, $t0, 1
    v0 = t0 + 4;                                                // 0x006bec84: addiu $v0, $t0, 4
    v0 = (t2 < v0) ? 1 : 0;                                     // 0x006bec88: slt $v0, $t2, $v0
    if (v0 != 0) goto label_0x6bed40;                           // 0x006bec8c: bnez $v0, 0x6bed40
    v0 = 0x70 << 16;                                            // 0x006bec90: lui $v0, 0x70
    v1 = 0x70 << 16;                                            // 0x006bec94: lui $v1, 0x70
    v0 = 0x00704330;  // v0 + 0x4330                            // 0x006bec98: addiu $v0, $v0, 0x4330
    v1 = 0x00704350;  // v1 + 0x4350                            // 0x006bec9c: addiu $v1, $v1, 0x4350
    a0 = t0 + a3;                                               // 0x006beca0: addu $a0, $t0, $a3
    t4 = 0x00704368;  // v1 + 0x18                              // 0x006beca4: addiu $t4, $v1, 0x18
    t3 = 0x00704348;  // v0 + 0x18                              // 0x006beca8: addiu $t3, $v0, 0x18
    a3 = a0 + 1;                                                // 0x006becac: addiu $a3, $a0, 1
    t1 = 6;                                                     // 0x006becb0: addiu $t1, $zero, 6
    t5 = 0xa;                                                   // 0x006becb4: addiu $t5, $zero, 0xa
label_0x6becb8:
    v1 = *(uint8_t*)((a3) + -1);                                // 0x006becb8: lbu $v1, -1($a3)
    v0 = v1 + -0x30;                                            // 0x006becbc: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006becc0: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6bed40;                           // 0x006becc4: beqz $v0, 0x6bed40
    v1 = v1 << 0x18;                                            // 0x006becc8: sll $v1, $v1, 0x18
    a2 = *(uint8_t*)(a3);                                       // 0x006beccc: lbu $a2, 0($a3)
    v1 = v1 >> 0x18;                                            // 0x006becd0: sra $v1, $v1, 0x18
    t0 = t0 + 1;                                                // 0x006becd4: addiu $t0, $t0, 1
    v0 = a2 + -0x30;                                            // 0x006becd8: addiu $v0, $a2, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006becdc: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6bed40;                           // 0x006bece0: beqz $v0, 0x6bed40
    a1 = v1 + -0x30;                                            // 0x006bece4: addiu $a1, $v1, -0x30
    a0 = lo = (uint64_t)a1 * t5; hi = high32;                   // 0x006bece8: mult $a0, $a1, $t5
    v0 = a2 << 0x18;                                            // 0x006becec: sll $v0, $a2, 0x18
    v0 = v0 >> 0x18;                                            // 0x006becf0: sra $v0, $v0, 0x18
    v1 = *(int32_t*)(t3);                                       // 0x006becf4: lw $v1, 0($t3)
    a0 = a0 + v0;                                               // 0x006becf8: addu $a0, $a0, $v0
    a1 = a0 + -0x30;                                            // 0x006becfc: addiu $a1, $a0, -0x30
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x006bed00: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x6bed40;                           // 0x006bed04: bnez $v1, 0x6bed40
    /* nop */                                                   // 0x006bed08: nop 
    v0 = *(int32_t*)(t4);                                       // 0x006bed0c: lw $v0, 0($t4)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006bed10: slt $v0, $v0, $a1
    if (v0 != 0) goto label_0x6bed40;                           // 0x006bed14: bnez $v0, 0x6bed40
    t1 = t1 + 1;                                                // 0x006bed18: addiu $t1, $t1, 1
    a3 = a3 + 2;                                                // 0x006bed1c: addiu $a3, $a3, 2
    t0 = t0 + 1;                                                // 0x006bed20: addiu $t0, $t0, 1
    t4 = t4 + 4;                                                // 0x006bed24: addiu $t4, $t4, 4
    v0 = (t1 < 8) ? 1 : 0;                                      // 0x006bed28: slti $v0, $t1, 8
    if (v0 != 0) goto label_0x6becb8;                           // 0x006bed2c: bnez $v0, 0x6becb8
    t3 = t3 + 4;                                                // 0x006bed30: addiu $t3, $t3, 4
label_0x6bed34:
    v0 = t0 ^ t2;                                               // 0x006bed34: xor $v0, $t0, $t2
label_0x6bed38:
    return;                                                     // 0x006bed38: jr $ra
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006bed3c: sltiu $v0, $v0, 1
label_0x6bed40:
    return;                                                     // 0x006bed40: jr $ra
    v0 = 0;                                                     // 0x006bed44: move $v0, $zero
}