void func_00711db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x00711db0: move $t0, $a0
    v0 = 0x74 << 16;                                            // 0x00711db4: lui $v0, 0x74
    v1 = *(int32_t*)(t0);                                       // 0x00711db8: lw $v1, 0($t0)
    t3 = a1;                                                    // 0x00711dbc: move $t3, $a1
    t1 = 0;                                                     // 0x00711dc0: move $t1, $zero
    t2 = 0;                                                     // 0x00711dc4: move $t2, $zero
    if (v1 == 0) goto label_0x711e04;                           // 0x00711dc8: beqz $v1, 0x711e04
    a1 = 0x00746780;  // v0 + 0x6780                            // 0x00711dcc: addiu $a1, $v0, 0x6780
    v1 = *(int32_t*)(v1);                                       // 0x00711dd0: lw $v1, 0($v1)
    v0 = v1 ^ a2;                                               // 0x00711dd4: xor $v0, $v1, $a2
    if (v1 == a1) goto label_0x711e04;                          // 0x00711dd8: beq $v1, $a1, 0x711e04
    t2 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00711ddc: sltiu $t2, $v0, 1
label_0x711de0:
    t0 = t0 + 4;                                                // 0x00711de0: addiu $t0, $t0, 4
    a0 = *(int32_t*)(t0);                                       // 0x00711de4: lw $a0, 0($t0)
    if (a0 == 0) goto label_0x711e04;                           // 0x00711de8: beqz $a0, 0x711e04
    t1 = t1 + 1;                                                // 0x00711dec: addiu $t1, $t1, 1
    a0 = *(int32_t*)(a0);                                       // 0x00711df0: lw $a0, 0($a0)
    v1 = t2 + 1;                                                // 0x00711df4: addiu $v1, $t2, 1
    v0 = a0 ^ a2;                                               // 0x00711df8: xor $v0, $a0, $a2
    if (a0 != a1) goto label_0x711de0;                          // 0x00711dfc: bne $a0, $a1, 0x711de0
    if (v0 == 0) t2 = v1;                                       // 0x00711e00: movz $t2, $v1, $v0
label_0x711e04:
    if (t2 == 0) goto label_0x711e7c;                           // 0x00711e04: beqz $t2, 0x711e7c
    v0 = 0;                                                     // 0x00711e08: move $v0, $zero
    v0 = t2 + t1;                                               // 0x00711e0c: addu $v0, $t2, $t1
    t1 = 0;                                                     // 0x00711e10: move $t1, $zero
    if (t3 == 0) goto label_0x711e74;                           // 0x00711e14: beqz $t3, 0x711e74
    t2 = v0 + 2;                                                // 0x00711e18: addiu $t2, $v0, 2
    v0 = *(int32_t*)(t3);                                       // 0x00711e1c: lw $v0, 0($t3)
    if (v0 == 0) goto label_0x711e58;                           // 0x00711e20: beqz $v0, 0x711e58
    a1 = 0;                                                     // 0x00711e24: move $a1, $zero
    t1 = t1 + 1;                                                // 0x00711e28: addiu $t1, $t1, 1
    /* nop */                                                   // 0x00711e2c: nop 
label_0x711e30:
    a1 = t1 << 2;                                               // 0x00711e30: sll $a1, $t1, 2
    v0 = a1 + t3;                                               // 0x00711e34: addu $v0, $a1, $t3
    v1 = *(int32_t*)(v0);                                       // 0x00711e38: lw $v1, 0($v0)
    /* nop */                                                   // 0x00711e3c: nop 
    /* nop */                                                   // 0x00711e40: nop 
    if (v1 != 0) { t1 = t1 + 1; goto label_0x711e30; }          // 0x00711e44: bnezl $v1, 0x711e30
    /* (delay slot executed only when the branch above is taken) */  // 0x00711e48: addiu $t1, $t1, 1
    goto label_0x711e5c;                                        // 0x00711e4c: b 0x711e5c
    v0 = t3 + a1;                                               // 0x00711e50: addu $v0, $t3, $a1
    /* nop */                                                   // 0x00711e54: nop 
label_0x711e58:
    v0 = t3 + a1;                                               // 0x00711e58: addu $v0, $t3, $a1
label_0x711e5c:
    a0 = 0x74 << 16;                                            // 0x00711e5c: lui $a0, 0x74
    a1 = *(int32_t*)((v0) + -4);                                // 0x00711e60: lw $a1, -4($v0)
    a0 = 0x00746780;  // a0 + 0x6780                            // 0x00711e64: addiu $a0, $a0, 0x6780
    v1 = *(int32_t*)(a1);                                       // 0x00711e68: lw $v1, 0($a1)
    if (v1 == a0) goto label_0x711e7c;                          // 0x00711e6c: beq $v1, $a0, 0x711e7c
    v0 = 0;                                                     // 0x00711e70: move $v0, $zero
label_0x711e74:
    *(uint32_t*)(a3) = t1;                                      // 0x00711e74: sw $t1, 0($a3)
    v0 = t2;                                                    // 0x00711e78: move $v0, $t2
label_0x711e7c:
    return;                                                     // 0x00711e7c: jr $ra
}