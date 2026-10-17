void func_006fac30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = a2;                                                    // 0x006fac30: move $t9, $a2
    if (a3 <= 0) goto label_0x6fad4c;                           // 0x006fac34: blez $a3, 0x6fad4c
    t4 = 0;                                                     // 0x006fac38: move $t4, $zero
    if (a1 <= 0) goto label_0x6fad4c;                           // 0x006fac3c: blez $a1, 0x6fad4c
    /* nop */                                                   // 0x006fac40: nop 
    a2 = *(int8_t*)(a0);                                        // 0x006fac44: lb $a2, 0($a0)
    if (a2 == 0) goto label_0x6fad4c;                           // 0x006fac48: beqz $a2, 0x6fad4c
    t2 = 1;                                                     // 0x006fac4c: addiu $t2, $zero, 1
    t8 = 0x22 << 16;                                            // 0x006fac50: lui $t8, 0x22
    /* nop */                                                   // 0x006fac54: nop 
label_0x6fac58:
    v0 = t8 + -0x17;                                            // 0x006fac58: addiu $v0, $t8, -0x17
    v0 = a2 + v0;                                               // 0x006fac5c: addu $v0, $a2, $v0
    v1 = *(uint8_t*)(v0);                                       // 0x006fac60: lbu $v1, 0($v0)
    v1 = v1 & 4;                                                // 0x006fac64: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x6fac9c;                           // 0x006fac68: bnez $v1, 0x6fac9c
    v0 = 0xc;                                                   // 0x006fac6c: addiu $v0, $zero, 0xc
    t0 = lo = (uint64_t)t4 * v0; hi = high32;                   // 0x006fac70: mult $t0, $t4, $v0
    v1 = t0 + t9;                                               // 0x006fac74: addu $v1, $t0, $t9
    v0 = *(int8_t*)((v1) + 8);                                  // 0x006fac78: lb $v0, 8($v1)
    if (v0 == 0) { *(uint8_t*)((v1) + 8) = a2; goto label_0x6fac90; }  // 0x006fac7c: beqzl $v0, 0x6fac90
    /* (delay slot executed only when the branch above is taken) */  // 0x006fac80: sb $a2, 8($v1)
    if (v0 != a2) goto label_0x6fad4c;                          // 0x006fac84: bne $v0, $a2, 0x6fad4c
    /* nop */                                                   // 0x006fac88: nop 
    *(uint8_t*)((v1) + 8) = a2;                                 // 0x006fac8c: sb $a2, 8($v1)
label_0x6fac90:
    t3 = 0;                                                     // 0x006fac90: move $t3, $zero
    goto label_0x6facb0;                                        // 0x006fac94: b 0x6facb0
    *(uint32_t*)(v1) = 0;                                       // 0x006fac98: sw $zero, 0($v1)
label_0x6fac9c:
    v1 = a2 + -0x30;                                            // 0x006fac9c: addiu $v1, $a2, -0x30
    a2 = lo = (uint64_t)t4 * v0; hi = high32;                   // 0x006faca0: mult $a2, $t4, $v0
    t3 = 1;                                                     // 0x006faca4: addiu $t3, $zero, 1
    v0 = a2 + t9;                                               // 0x006faca8: addu $v0, $a2, $t9
    *(uint32_t*)(v0) = v1;                                      // 0x006facac: sw $v1, 0($v0)
label_0x6facb0:
    v0 = 0xc;                                                   // 0x006facb0: addiu $v0, $zero, 0xc
    a2 = lo = (uint64_t)t4 * v0; hi = high32;                   // 0x006facb4: mult $a2, $t4, $v0
    v1 = a2 + t9;                                               // 0x006facb8: addu $v1, $a2, $t9
    a2 = *(int32_t*)((v1) + 4);                                 // 0x006facbc: lw $a2, 4($v1)
    v0 = (t3 < a2) ? 1 : 0;                                     // 0x006facc0: slt $v0, $t3, $a2
    if (v0 == 0) goto label_0x6fad28;                           // 0x006facc4: beqz $v0, 0x6fad28
    v0 = 0x22 << 16;                                            // 0x006facc8: lui $v0, 0x22
    t1 = v1;                                                    // 0x006faccc: move $t1, $v1
    t7 = 0x0021ffe9;  // v0 + -0x17                             // 0x006facd0: addiu $t7, $v0, -0x17
    t5 = a2;                                                    // 0x006facd4: move $t5, $a2
    t6 = 0xa;                                                   // 0x006facd8: addiu $t6, $zero, 0xa
    t0 = t2 + a0;                                               // 0x006facdc: addu $t0, $t2, $a0
label_0x6face0:
    v0 = (t2 < a1) ? 1 : 0;                                     // 0x006face0: slt $v0, $t2, $a1
    if (v0 == 0) goto label_0x6fad4c;                           // 0x006face4: beqz $v0, 0x6fad4c
    t2 = t2 + 1;                                                // 0x006face8: addiu $t2, $t2, 1
    a2 = *(int8_t*)(t0);                                        // 0x006facec: lb $a2, 0($t0)
    if (a2 == 0) goto label_0x6fad4c;                           // 0x006facf0: beqz $a2, 0x6fad4c
    t0 = t0 + 1;                                                // 0x006facf4: addiu $t0, $t0, 1
    v1 = a2 + t7;                                               // 0x006facf8: addu $v1, $a2, $t7
    v0 = *(uint8_t*)(v1);                                       // 0x006facfc: lbu $v0, 0($v1)
    v0 = v0 & 4;                                                // 0x006fad00: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6fad4c;                           // 0x006fad04: beqz $v0, 0x6fad4c
    t3 = t3 + 1;                                                // 0x006fad08: addiu $t3, $t3, 1
    v0 = *(int32_t*)(t1);                                       // 0x006fad0c: lw $v0, 0($t1)
    v1 = (t3 < t5) ? 1 : 0;                                     // 0x006fad10: slt $v1, $t3, $t5
    v0 = lo = (uint64_t)v0 * t6; hi = high32;                   // 0x006fad14: mult $v0, $v0, $t6
    v0 = v0 + -0x30;                                            // 0x006fad18: addiu $v0, $v0, -0x30
    v0 = v0 + a2;                                               // 0x006fad1c: addu $v0, $v0, $a2
    if (v1 != 0) goto label_0x6face0;                           // 0x006fad20: bnez $v1, 0x6face0
    *(uint32_t*)(t1) = v0;                                      // 0x006fad24: sw $v0, 0($t1)
label_0x6fad28:
    t4 = t4 + 1;                                                // 0x006fad28: addiu $t4, $t4, 1
    v0 = (t4 < a3) ? 1 : 0;                                     // 0x006fad2c: slt $v0, $t4, $a3
    if (v0 == 0) goto label_0x6fad4c;                           // 0x006fad30: beqz $v0, 0x6fad4c
    v0 = (t2 < a1) ? 1 : 0;                                     // 0x006fad34: slt $v0, $t2, $a1
    if (v0 == 0) goto label_0x6fad4c;                           // 0x006fad38: beqz $v0, 0x6fad4c
    v0 = a0 + t2;                                               // 0x006fad3c: addu $v0, $a0, $t2
    a2 = *(int8_t*)(v0);                                        // 0x006fad40: lb $a2, 0($v0)
    if (a2 != 0) goto label_0x6fac58;                           // 0x006fad44: bnez $a2, 0x6fac58
    t2 = t2 + 1;                                                // 0x006fad48: addiu $t2, $t2, 1
label_0x6fad4c:
    return;                                                     // 0x006fad4c: jr $ra
    v0 = t4;                                                    // 0x006fad50: move $v0, $t4
}