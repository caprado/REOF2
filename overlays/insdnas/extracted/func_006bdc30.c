void func_006bdc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = *(int32_t*)((a0) + 4);                                 // 0x006bdc30: lw $t1, 4($a0)
    t5 = a1;                                                    // 0x006bdc34: move $t5, $a1
    t2 = 7;                                                     // 0x006bdc38: addiu $t2, $zero, 7
    v1 = t1 << 3;                                               // 0x006bdc3c: sll $v1, $t1, 3
    *(uint32_t*)(a2) = v1;                                      // 0x006bdc40: sw $v1, 0($a2)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006bdc44: lw $v0, 8($a0)
    v0 = v0 + v1;                                               // 0x006bdc48: addu $v0, $v0, $v1
    t0 = *(int64_t*)((v0) + -8);                                // 0x006bdc4c: ld $t0, -8($v0)
    v1 = (uint64_t)t0 >> 0x38;                                  // 0x006bdc50: dsrl32 $v1, $t0, 0x18
    a0 = v1 & 0xff;                                             // 0x006bdc54: andi $a0, $v1, 0xff
    if (a0 != 0) goto label_0x6bdcc0;                           // 0x006bdc58: bnez $a0, 0x6bdcc0
    t3 = v0 + -0x10;                                            // 0x006bdc5c: addiu $t3, $v0, -0x10
    t4 = 0xff;                                                  // 0x006bdc60: addiu $t4, $zero, 0xff
    t2 = t2 + -1;                                               // 0x006bdc64: addiu $t2, $t2, -1
label_0x6bdc68:
    v1 = *(int32_t*)(a2);                                       // 0x006bdc68: lw $v1, 0($a2)
    v0 = t2 << 3;                                               // 0x006bdc6c: sll $v0, $t2, 3
    v0 = (unsigned)t0 >> v0;                                    // 0x006bdc70: dsrlv $v0, $t0, $v0
    a1 = v1 + -1;                                               // 0x006bdc74: addiu $a1, $v1, -1
    v0 = v0 & t4;                                               // 0x006bdc78: and $v0, $v0, $t4
    *(uint32_t*)(a2) = a1;                                      // 0x006bdc7c: sw $a1, 0($a2)
    if (t2 <= 0) goto label_0x6bdc90;                           // 0x006bdc80: blez $t2, 0x6bdc90
    a0 = v0 & 0xff;                                             // 0x006bdc84: andi $a0, $v0, 0xff
    if (a0 == 0) { t2 = t2 + -1; goto label_0x6bdc68; }         // 0x006bdc88: beqzl $a0, 0x6bdc68
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdc8c: addiu $t2, $t2, -1
label_0x6bdc90:
    if (a0 != 0) { v1 = *(int32_t*)(a2); goto label_0x6bdcc4; } // 0x006bdc90: bnezl $a0, 0x6bdcc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bdc94: lw $v1, 0($a2)
    v1 = 1;                                                     // 0x006bdc98: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x6bddd0;                          // 0x006bdc9c: bne $a1, $v1, 0x6bddd0
    v0 = 0x104;                                                 // 0x006bdca0: addiu $v0, $zero, 0x104
    v1 = ((unsigned)t5 < (unsigned)a1) ? 1 : 0;                 // 0x006bdca4: sltu $v1, $t5, $a1
    if (v1 != 0) goto label_0x6bddd0;                           // 0x006bdca8: bnez $v1, 0x6bddd0
    v0 = 0x105;                                                 // 0x006bdcac: addiu $v0, $zero, 0x105
    *(uint8_t*)(a3) = 0;                                        // 0x006bdcb0: sb $zero, 0($a3)
    return;                                                     // 0x006bdcb4: jr $ra
    v0 = 0;                                                     // 0x006bdcb8: move $v0, $zero
    /* nop */                                                   // 0x006bdcbc: nop 
label_0x6bdcc0:
    v1 = *(int32_t*)(a2);                                       // 0x006bdcc0: lw $v1, 0($a2)
label_0x6bdcc4:
    v1 = ((unsigned)t5 < (unsigned)v1) ? 1 : 0;                 // 0x006bdcc4: sltu $v1, $t5, $v1
    if (v1 != 0) goto label_0x6bddd0;                           // 0x006bdcc8: bnez $v1, 0x6bddd0
    v0 = 0x105;                                                 // 0x006bdccc: addiu $v0, $zero, 0x105
    v1 = t2 + -1;                                               // 0x006bdcd0: addiu $v1, $t2, -1
    *(uint8_t*)(a3) = a0;                                       // 0x006bdcd4: sb $a0, 0($a3)
    if (v1 < 0) goto label_0x6bdd08;                            // 0x006bdcd8: bltz $v1, 0x6bdd08
    a3 = a3 + 1;                                                // 0x006bdcdc: addiu $a3, $a3, 1
    a0 = 0xff;                                                  // 0x006bdce0: addiu $a0, $zero, 0xff
    /* nop */                                                   // 0x006bdce4: nop 
label_0x6bdce8:
    v0 = v1 << 3;                                               // 0x006bdce8: sll $v0, $v1, 3
    v1 = v1 + -1;                                               // 0x006bdcec: addiu $v1, $v1, -1
    v0 = (unsigned)t0 >> v0;                                    // 0x006bdcf0: dsrlv $v0, $t0, $v0
    v0 = v0 & a0;                                               // 0x006bdcf4: and $v0, $v0, $a0
    v0 = v0 & 0xff;                                             // 0x006bdcf8: andi $v0, $v0, 0xff
    *(uint8_t*)(a3) = v0;                                       // 0x006bdcfc: sb $v0, 0($a3)
    if (v1 >= 0) goto label_0x6bdce8;                           // 0x006bdd00: bgez $v1, 0x6bdce8
    a3 = a3 + 1;                                                // 0x006bdd04: addiu $a3, $a3, 1
label_0x6bdd08:
    t2 = 1;                                                     // 0x006bdd08: addiu $t2, $zero, 1
    v0 = (t2 < t1) ? 1 : 0;                                     // 0x006bdd0c: slt $v0, $t2, $t1
    if (v0 == 0) goto label_0x6bddd0;                           // 0x006bdd10: beqz $v0, 0x6bddd0
    v0 = 0;                                                     // 0x006bdd14: move $v0, $zero
    t2 = t1 + -1;                                               // 0x006bdd18: addiu $t2, $t1, -1
    t1 = 0xff;                                                  // 0x006bdd1c: addiu $t1, $zero, 0xff
label_0x6bdd20:
    t0 = *(int64_t*)(t3);                                       // 0x006bdd20: ld $t0, 0($t3)
    t3 = t3 + -8;                                               // 0x006bdd24: addiu $t3, $t3, -8
    t2 = t2 + -1;                                               // 0x006bdd28: addiu $t2, $t2, -1
    v0 = (uint64_t)t0 >> 0x38;                                  // 0x006bdd2c: dsrl32 $v0, $t0, 0x18
    v1 = (uint64_t)t0 >> 0x30;                                  // 0x006bdd30: dsrl32 $v1, $t0, 0x10
    v0 = v0 & t1;                                               // 0x006bdd34: and $v0, $v0, $t1
    v1 = v1 & t1;                                               // 0x006bdd38: and $v1, $v1, $t1
    v0 = v0 & 0xff;                                             // 0x006bdd3c: andi $v0, $v0, 0xff
    a0 = (uint64_t)t0 >> 0x28;                                  // 0x006bdd40: dsrl32 $a0, $t0, 8
    *(uint8_t*)(a3) = v0;                                       // 0x006bdd44: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x006bdd48: addiu $a3, $a3, 1
    v1 = v1 & 0xff;                                             // 0x006bdd4c: andi $v1, $v1, 0xff
    a0 = a0 & t1;                                               // 0x006bdd50: and $a0, $a0, $t1
    a1 = (uint64_t)t0 >> 0x20;                                  // 0x006bdd54: dsrl32 $a1, $t0, 0
    *(uint8_t*)(a3) = v1;                                       // 0x006bdd58: sb $v1, 0($a3)
    a0 = a0 & 0xff;                                             // 0x006bdd5c: andi $a0, $a0, 0xff
    a1 = a1 & t1;                                               // 0x006bdd60: and $a1, $a1, $t1
    a3 = a3 + 1;                                                // 0x006bdd64: addiu $a3, $a3, 1
    a2 = (unsigned)t0 >> 0x18;  // 64-bit                       // 0x006bdd68: dsrl $a2, $t0, 0x18
    *(uint8_t*)(a3) = a0;                                       // 0x006bdd6c: sb $a0, 0($a3)
    a3 = a3 + 1;                                                // 0x006bdd70: addiu $a3, $a3, 1
    a1 = a1 & 0xff;                                             // 0x006bdd74: andi $a1, $a1, 0xff
    a2 = a2 & t1;                                               // 0x006bdd78: and $a2, $a2, $t1
    v0 = (unsigned)t0 >> 0x10;  // 64-bit                       // 0x006bdd7c: dsrl $v0, $t0, 0x10
    *(uint8_t*)(a3) = a1;                                       // 0x006bdd80: sb $a1, 0($a3)
    a2 = a2 & 0xff;                                             // 0x006bdd84: andi $a2, $a2, 0xff
    v0 = v0 & t1;                                               // 0x006bdd88: and $v0, $v0, $t1
    a3 = a3 + 1;                                                // 0x006bdd8c: addiu $a3, $a3, 1
    v1 = (unsigned)t0 >> 8;  // 64-bit                          // 0x006bdd90: dsrl $v1, $t0, 8
    *(uint8_t*)(a3) = a2;                                       // 0x006bdd94: sb $a2, 0($a3)
    a3 = a3 + 1;                                                // 0x006bdd98: addiu $a3, $a3, 1
    v0 = v0 & 0xff;                                             // 0x006bdd9c: andi $v0, $v0, 0xff
    v1 = v1 & t1;                                               // 0x006bdda0: and $v1, $v1, $t1
    *(uint8_t*)(a3) = v0;                                       // 0x006bdda4: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x006bdda8: addiu $a3, $a3, 1
    v1 = v1 & 0xff;                                             // 0x006bddac: andi $v1, $v1, 0xff
    v0 = t0 & t1;                                               // 0x006bddb0: and $v0, $t0, $t1
    *(uint8_t*)(a3) = v1;                                       // 0x006bddb4: sb $v1, 0($a3)
    a3 = a3 + 1;                                                // 0x006bddb8: addiu $a3, $a3, 1
    v0 = v0 & 0xff;                                             // 0x006bddbc: andi $v0, $v0, 0xff
    *(uint8_t*)(a3) = v0;                                       // 0x006bddc0: sb $v0, 0($a3)
    if (t2 != 0) goto label_0x6bdd20;                           // 0x006bddc4: bnez $t2, 0x6bdd20
    a3 = a3 + 1;                                                // 0x006bddc8: addiu $a3, $a3, 1
    v0 = 0;                                                     // 0x006bddcc: move $v0, $zero
label_0x6bddd0:
    return;                                                     // 0x006bddd0: jr $ra
}