void func_006bec40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a1;                                                    // 0x006bec40: move $t2, $a1
    t3 = *(int32_t*)((a0) + 8);                                 // 0x006bec44: lw $t3, 8($a0)
    a1 = t2 + 0x3f;                                             // 0x006bec48: addiu $a1, $t2, 0x3f
    v1 = (t2 < 0) ? 1 : 0;                                      // 0x006bec4c: slti $v1, $t2, 0
    v0 = t2;                                                    // 0x006bec50: move $v0, $t2
    a0 = 0x3f;                                                  // 0x006bec54: addiu $a0, $zero, 0x3f
    if (v1 != 0) v0 = a1;                                       // 0x006bec58: movn $v0, $a1, $v1
    t4 = 0;                                                     // 0x006bec5c: move $t4, $zero
    t1 = v0 >> 6;                                               // 0x006bec60: sra $t1, $v0, 6
    v0 = t1 << 3;                                               // 0x006bec64: sll $v0, $t1, 3
    v1 = t1 << 6;                                               // 0x006bec68: sll $v1, $t1, 6
    v0 = v0 + t3;                                               // 0x006bec6c: addu $v0, $v0, $t3
    v1 = t2 - v1;                                               // 0x006bec70: subu $v1, $t2, $v1
    a1 = *(int64_t*)(v0);                                       // 0x006bec74: ld $a1, 0($v0)
    a0 = a0 - v1;                                               // 0x006bec78: subu $a0, $a0, $v1
    a1 = a1 << a0;                                              // 0x006bec7c: dsllv $a1, $a1, $a0
    if (a1 < 0) goto label_0x6becd0;                            // 0x006bec80: bltz $a1, 0x6becd0
    t1 = t1 + -1;                                               // 0x006bec84: addiu $t1, $t1, -1
    v0 = t1 << 3;                                               // 0x006bec88: sll $v0, $t1, 3
    t5 = 0 | 0x8000;                                            // 0x006bec8c: ori $t5, $zero, 0x8000
    t5 = (int64_t)t5 << 0x30;                                   // 0x006bec90: dsll32 $t5, $t5, 0x10
    a0 = v0 + t3;                                               // 0x006bec94: addu $a0, $v0, $t3
    t2 = t2 + -1;                                               // 0x006bec98: addiu $t2, $t2, -1
    /* nop */                                                   // 0x006bec9c: nop 
label_0x6beca0:
    v1 = v1 + -1;                                               // 0x006beca0: addiu $v1, $v1, -1
    if (t2 < 0) goto label_0x6bed00;                            // 0x006beca4: bltz $t2, 0x6bed00
    t4 = t4 + 1;                                                // 0x006beca8: addiu $t4, $t4, 1
    if (v1 >= 0) { a1 = a1 << 1;  // 64-bit goto label_0x6becc4; }  // 0x006becac: bgezl $v1, 0x6becc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006becb0: dsll $a1, $a1, 1
    a1 = *(int64_t*)(a0);                                       // 0x006becb4: ld $a1, 0($a0)
    a0 = a0 + -8;                                               // 0x006becb8: addiu $a0, $a0, -8
    t1 = t1 + -1;                                               // 0x006becbc: addiu $t1, $t1, -1
    v1 = 0x3f;                                                  // 0x006becc0: addiu $v1, $zero, 0x3f
label_0x6becc4:
    v0 = a1 & t5;                                               // 0x006becc4: and $v0, $a1, $t5
    if (v0 == 0) { t2 = t2 + -1; goto label_0x6beca0; }         // 0x006becc8: beqzl $v0, 0x6beca0
    /* (delay slot executed only when the branch above is taken) */  // 0x006beccc: addiu $t2, $t2, -1
label_0x6becd0:
    a0 = v1 + 1;                                                // 0x006becd0: addiu $a0, $v1, 1
    v0 = (a0 < a2) ? 1 : 0;                                     // 0x006becd4: slt $v0, $a0, $a2
    if (v0 == 0) goto label_0x6bed20;                           // 0x006becd8: beqz $v0, 0x6bed20
    v0 = 0x40;                                                  // 0x006becdc: addiu $v0, $zero, 0x40
    if (t1 < 0) goto label_0x6bed18;                            // 0x006bece0: bltz $t1, 0x6bed18
    v0 = t1 << 3;                                               // 0x006bece4: sll $v0, $t1, 3
    v0 = v0 + t3;                                               // 0x006bece8: addu $v0, $v0, $t3
    v1 = *(int64_t*)(v0);                                       // 0x006becec: ld $v1, 0($v0)
    v1 = (unsigned)v1 >> a0;                                    // 0x006becf0: dsrlv $v1, $v1, $a0
    goto label_0x6bed1c;                                        // 0x006becf4: b 0x6bed1c
    a1 = a1 | v1;                                               // 0x006becf8: or $a1, $a1, $v1
    /* nop */                                                   // 0x006becfc: nop 
label_0x6bed00:
    v0 = (uint64_t)a1 >> 0x3f;                                  // 0x006bed00: dsrl32 $v0, $a1, 0x1f
    *(uint32_t*)(a3) = t4;                                      // 0x006bed04: sw $t4, 0($a3)
    *(uint32_t*)(t0) = v0;                                      // 0x006bed08: sw $v0, 0($t0)
    return;                                                     // 0x006bed0c: jr $ra
    v0 = 0;                                                     // 0x006bed10: move $v0, $zero
    /* nop */                                                   // 0x006bed14: nop 
label_0x6bed18:
    a2 = a0;                                                    // 0x006bed18: move $a2, $a0
label_0x6bed1c:
    v0 = 0x40;                                                  // 0x006bed1c: addiu $v0, $zero, 0x40
label_0x6bed20:
    v0 = v0 - a2;                                               // 0x006bed20: subu $v0, $v0, $a2
    a1 = (unsigned)a1 >> v0;                                    // 0x006bed24: dsrlv $a1, $a1, $v0
    v1 = a1 & 1;                                                // 0x006bed28: andi $v1, $a1, 1
    if (v1 != 0) goto label_0x6bed58;                           // 0x006bed2c: bnez $v1, 0x6bed58
    v0 = t4 + a2;                                               // 0x006bed30: addu $v0, $t4, $a2
    v1 = 1;                                                     // 0x006bed34: addiu $v1, $zero, 1
label_0x6bed38:
    a1 = (unsigned)a1 >> 1;  // 64-bit                          // 0x006bed38: dsrl $a1, $a1, 1
    v0 = a1 & v1;                                               // 0x006bed3c: and $v0, $a1, $v1
    /* nop */                                                   // 0x006bed40: nop 
    /* nop */                                                   // 0x006bed44: nop 
    /* nop */                                                   // 0x006bed48: nop 
    if (v0 == 0) goto label_0x6bed38;                           // 0x006bed4c: beqz $v0, 0x6bed38
    a2 = a2 + -1;                                               // 0x006bed50: addiu $a2, $a2, -1
    v0 = t4 + a2;                                               // 0x006bed54: addu $v0, $t4, $a2
label_0x6bed58:
    v1 = (int64_t)a1 << 0x20;                                   // 0x006bed58: dsll32 $v1, $a1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006bed5c: dsra32 $v1, $v1, 0
    *(uint32_t*)(a3) = v0;                                      // 0x006bed60: sw $v0, 0($a3)
    v0 = 0;                                                     // 0x006bed64: move $v0, $zero
    return;                                                     // 0x006bed68: jr $ra
    *(uint32_t*)(t0) = v1;                                      // 0x006bed6c: sw $v1, 0($t0)
}