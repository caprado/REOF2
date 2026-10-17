void func_006b2ef8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x006b2ef8: lbu $v1, 0($a0)
    if (v1 == 0) goto label_0x6b2fec;                           // 0x006b2efc: beqz $v1, 0x6b2fec
    a2 = 0;                                                     // 0x006b2f00: move $a2, $zero
    v0 = 0x70 << 16;                                            // 0x006b2f04: lui $v0, 0x70
    t2 = 0x25;                                                  // 0x006b2f08: addiu $t2, $zero, 0x25
    t1 = 0x00704000;  // v0 + 0x4000                            // 0x006b2f0c: addiu $t1, $v0, 0x4000
    t0 = 0x2b;                                                  // 0x006b2f10: addiu $t0, $zero, 0x2b
    a3 = 1;                                                     // 0x006b2f14: addiu $a3, $zero, 1
    v0 = v1 & 0xff;                                             // 0x006b2f18: andi $v0, $v1, 0xff
    /* nop */                                                   // 0x006b2f1c: nop 
label_0x6b2f20:
    if (v0 != t2) goto label_0x6b2fc0;                          // 0x006b2f20: bne $v0, $t2, 0x6b2fc0
    /* nop */                                                   // 0x006b2f24: nop 
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x006b2f28: lbu $v0, 1($a0)
    if (v0 == 0) goto label_0x6b2fb8;                           // 0x006b2f2c: beqz $v0, 0x6b2fb8
    v1 = v0;                                                    // 0x006b2f30: move $v1, $v0
    v0 = v1 + -0x30;                                            // 0x006b2f34: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b2f38: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6b2f64;                           // 0x006b2f3c: bnez $v0, 0x6b2f64
    a1 = 0;                                                     // 0x006b2f40: move $a1, $zero
    v0 = v1 + -0x41;                                            // 0x006b2f44: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b2f48: sltiu $v0, $v0, 6
    if (v0 != 0) { a1 = 1; goto label_0x6b2f68; }               // 0x006b2f4c: bnezl $v0, 0x6b2f68
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2f50: addiu $a1, $zero, 1
    v0 = v1 + -0x61;                                            // 0x006b2f54: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b2f58: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6b2f68;                           // 0x006b2f5c: beqz $v0, 0x6b2f68
    /* nop */                                                   // 0x006b2f60: nop 
label_0x6b2f64:
    a1 = 1;                                                     // 0x006b2f64: addiu $a1, $zero, 1
label_0x6b2f68:
    if (a1 == 0) goto label_0x6b2fb8;                           // 0x006b2f68: beqz $a1, 0x6b2fb8
    /* nop */                                                   // 0x006b2f6c: nop 
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006b2f70: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x6b2fb8;                           // 0x006b2f74: beqz $v0, 0x6b2fb8
    v1 = v0;                                                    // 0x006b2f78: move $v1, $v0
    v0 = v1 + -0x30;                                            // 0x006b2f7c: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006b2f80: sltiu $v0, $v0, 0xa
    if (v0 != 0) goto label_0x6b2fac;                           // 0x006b2f84: bnez $v0, 0x6b2fac
    a1 = 0;                                                     // 0x006b2f88: move $a1, $zero
    v0 = v1 + -0x41;                                            // 0x006b2f8c: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b2f90: sltiu $v0, $v0, 6
    if (v0 != 0) { a1 = 1; goto label_0x6b2fb0; }               // 0x006b2f94: bnezl $v0, 0x6b2fb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2f98: addiu $a1, $zero, 1
    v0 = v1 + -0x61;                                            // 0x006b2f9c: addiu $v0, $v1, -0x61
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006b2fa0: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6b2fb0;                           // 0x006b2fa4: beqz $v0, 0x6b2fb0
    /* nop */                                                   // 0x006b2fa8: nop 
label_0x6b2fac:
    a1 = 1;                                                     // 0x006b2fac: addiu $a1, $zero, 1
label_0x6b2fb0:
    if (a1 != 0) goto label_0x6b2fdc;                           // 0x006b2fb0: bnez $a1, 0x6b2fdc
    a2 = a2 + 3;                                                // 0x006b2fb4: addiu $a2, $a2, 3
label_0x6b2fb8:
    return;                                                     // 0x006b2fb8: jr $ra
    v0 = -1;                                                    // 0x006b2fbc: addiu $v0, $zero, -1
label_0x6b2fc0:
    if (v0 == t0) goto label_0x6b2fdc;                          // 0x006b2fc0: beq $v0, $t0, 0x6b2fdc
    a2 = a2 + 1;                                                // 0x006b2fc4: addiu $a2, $a2, 1
    v0 = *(uint8_t*)(a0);                                       // 0x006b2fc8: lbu $v0, 0($a0)
    v0 = v0 + t1;                                               // 0x006b2fcc: addu $v0, $v0, $t1
    v1 = *(int8_t*)(v0);                                        // 0x006b2fd0: lb $v1, 0($v0)
    if (v1 != a3) goto label_0x6b2fb8;                          // 0x006b2fd4: bne $v1, $a3, 0x6b2fb8
    /* nop */                                                   // 0x006b2fd8: nop 
label_0x6b2fdc:
    a0 = a0 + 1;                                                // 0x006b2fdc: addiu $a0, $a0, 1
    v1 = *(uint8_t*)(a0);                                       // 0x006b2fe0: lbu $v1, 0($a0)
    if (v1 != 0) goto label_0x6b2f20;                           // 0x006b2fe4: bnez $v1, 0x6b2f20
    v0 = v1 & 0xff;                                             // 0x006b2fe8: andi $v0, $v1, 0xff
label_0x6b2fec:
    return;                                                     // 0x006b2fec: jr $ra
    v0 = a2;                                                    // 0x006b2ff0: move $v0, $a2
}