void func_00705d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x00705d70: move $a3, $a0
    t1 = 0xffff << 16;                                          // 0x00705d74: lui $t1, 0xffff
    *(uint32_t*)(a3) = 0;                                       // 0x00705d78: sw $zero, 0($a3)
    t0 = 0;                                                     // 0x00705d7c: move $t0, $zero
    t1 = 0xffff75ff;  // t1 | 0x75ff                            // 0x00705d80: ori $t1, $t1, 0x75ff
    t2 = 0x1000;                                                // 0x00705d84: addiu $t2, $zero, 0x1000
    t3 = 0x103;                                                 // 0x00705d88: addiu $t3, $zero, 0x103
    v1 = *(int32_t*)(a3);                                       // 0x00705d8c: lw $v1, 0($a3)
label_0x705d90:
    v0 = v1 << 2;                                               // 0x00705d90: sll $v0, $v1, 2
    a0 = v1 + 1;                                                // 0x00705d94: addiu $a0, $v1, 1
    v0 = v0 + v1;                                               // 0x00705d98: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x00705d9c: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x00705da0: addu $v0, $v0, $a1
    a2 = *(int32_t*)(v0);                                       // 0x00705da4: lw $a2, 0($v0)
    *(uint32_t*)(a3) = a0;                                      // 0x00705da8: sw $a0, 0($a3)
    v1 = a2 & t1;                                               // 0x00705dac: and $v1, $a2, $t1
    v0 = a2 & 0x20;                                             // 0x00705db0: andi $v0, $a2, 0x20
    if (v0 == 0) goto label_0x705de0;                           // 0x00705db4: beqz $v0, 0x705de0
    a0 = v1 + -0x30;                                            // 0x00705db8: addiu $a0, $v1, -0x30
    v0 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x00705dbc: sltiu $v0, $a0, 2
    if (v0 != 0) { t0 = t0 + 1; goto label_0x705dec; }          // 0x00705dc0: bnezl $v0, 0x705dec
    /* (delay slot executed only when the branch above is taken) */  // 0x00705dc4: addiu $t0, $t0, 1
    v0 = a2 & 0x1400;                                           // 0x00705dc8: andi $v0, $a2, 0x1400
    if (v0 != t2) { v1 = *(int32_t*)(a3); goto label_0x705d90; }  // 0x00705dcc: bnel $v0, $t2, 0x705d90
    /* (delay slot executed only when the branch above is taken) */  // 0x00705dd0: lw $v1, 0($a3)
    goto label_0x705dec;                                        // 0x00705dd4: b 0x705dec
    t0 = t0 + 1;                                                // 0x00705dd8: addiu $t0, $t0, 1
    /* nop */                                                   // 0x00705ddc: nop 
label_0x705de0:
    v1 = v1 ^ t3;                                               // 0x00705de0: xor $v1, $v1, $t3
    v0 = t0 + -1;                                               // 0x00705de4: addiu $v0, $t0, -1
    if (v1 == 0) t0 = v0;                                       // 0x00705de8: movz $t0, $v0, $v1
label_0x705dec:
    if (t0 > 0) { v1 = *(int32_t*)(a3); goto label_0x705d90; }  // 0x00705dec: bgtzl $t0, 0x705d90
    /* (delay slot executed only when the branch above is taken) */  // 0x00705df0: lw $v1, 0($a3)
    return;                                                     // 0x00705df4: jr $ra
}