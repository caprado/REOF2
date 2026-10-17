void func_007079c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007079c8: addiu $sp, $sp, -0x10
    /* ldl $v0, 0x13($a0) */                                    // 0x007079cc: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x007079d0: ldr $v0, 0xc($a0)
    /* sdl $v0, 7($sp) */                                       // 0x007079d4: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x007079d8: sdr $v0, 0($sp)
    a3 = *(int32_t*)((sp) + 4);                                 // 0x007079dc: lw $a3, 4($sp)
    if (a3 == 0) goto label_0x707ae4;                           // 0x007079e0: beqz $a3, 0x707ae4
    v0 = 0x801;                                                 // 0x007079e4: addiu $v0, $zero, 0x801
    a0 = *(int32_t*)(sp);                                       // 0x007079e8: lw $a0, 0($sp)
    v1 = 0xff;                                                  // 0x007079ec: addiu $v1, $zero, 0xff
    t1 = 0;                                                     // 0x007079f0: move $t1, $zero
    v0 = *(uint8_t*)(a0);                                       // 0x007079f4: lbu $v0, 0($a0)
    v0 = v0 & 0x80;                                             // 0x007079f8: andi $v0, $v0, 0x80
    goto label_0x707a10;                                        // 0x007079fc: b 0x707a10
    if (v0 != 0) t1 = v1;                                       // 0x00707a00: movn $t1, $v1, $v0
    /* nop */                                                   // 0x00707a04: nop 
label_0x707a08:
    *(uint32_t*)(sp) = a0;                                      // 0x00707a08: sw $a0, 0($sp)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x00707a0c: sw $a3, 4($sp)
label_0x707a10:
    v0 = ((unsigned)a3 < (unsigned)2) ? 1 : 0;                  // 0x00707a10: sltiu $v0, $a3, 2
    if (v0 != 0) goto label_0x707a64;                           // 0x00707a14: bnez $v0, 0x707a64
    v1 = ((unsigned)a3 < (unsigned)5) ? 1 : 0;                  // 0x00707a18: sltiu $v1, $a3, 5
    a0 = *(int32_t*)(sp);                                       // 0x00707a1c: lw $a0, 0($sp)
    v0 = *(uint8_t*)(a0);                                       // 0x00707a20: lbu $v0, 0($a0)
    if (v0 != t1) goto label_0x707a64;                          // 0x00707a24: bne $v0, $t1, 0x707a64
    t0 = a0;                                                    // 0x00707a28: move $t0, $a0
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x00707a2c: lbu $v0, 1($a0)
    a0 = t0 + 1;                                                // 0x00707a30: addiu $a0, $t0, 1
    v1 = t1 ^ 0xff;                                             // 0x00707a34: xori $v1, $t1, 0xff
    v0 = v0 & 0x80;                                             // 0x00707a38: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x707a58;                           // 0x00707a3c: beqz $v0, 0x707a58
    a2 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00707a40: sltiu $a2, $v1, 1
    if (v1 != 0) goto label_0x707a64;                           // 0x00707a44: bnez $v1, 0x707a64
    v1 = ((unsigned)a3 < (unsigned)5) ? 1 : 0;                  // 0x00707a48: sltiu $v1, $a3, 5
    goto label_0x707a08;                                        // 0x00707a4c: b 0x707a08
    a3 = a3 + -1;                                               // 0x00707a50: addiu $a3, $a3, -1
    /* nop */                                                   // 0x00707a54: nop 
label_0x707a58:
    if (a2 == 0) { a3 = a3 + -1; goto label_0x707a08; }         // 0x00707a58: beqzl $a2, 0x707a08
    /* (delay slot executed only when the branch above is taken) */  // 0x00707a5c: addiu $a3, $a3, -1
    v1 = ((unsigned)a3 < (unsigned)5) ? 1 : 0;                  // 0x00707a60: sltiu $v1, $a3, 5
label_0x707a64:
    if (v1 == 0) goto label_0x707ae4;                           // 0x00707a64: beqz $v1, 0x707ae4
    v0 = 0x801;                                                 // 0x00707a68: addiu $v0, $zero, 0x801
    *(uint32_t*)(a1) = 0;                                       // 0x00707a6c: sw $zero, 0($a1)
    if (a3 == 0) goto label_0x707ab0;                           // 0x00707a70: beqz $a3, 0x707ab0
    a2 = 0;                                                     // 0x00707a74: move $a2, $zero
    t0 = a3;                                                    // 0x00707a78: move $t0, $a3
    t2 = *(int32_t*)(sp);                                       // 0x00707a7c: lw $t2, 0($sp)
    v0 = t0 << 3;                                               // 0x00707a80: sll $v0, $t0, 3
    a3 = v0 + -8;                                               // 0x00707a84: addiu $a3, $v0, -8
label_0x707a88:
    v0 = t2 + a2;                                               // 0x00707a88: addu $v0, $t2, $a2
    a2 = a2 + 1;                                                // 0x00707a8c: addiu $a2, $a2, 1
    v1 = *(uint8_t*)(v0);                                       // 0x00707a90: lbu $v1, 0($v0)
    a0 = ((unsigned)a2 < (unsigned)t0) ? 1 : 0;                 // 0x00707a94: sltu $a0, $a2, $t0
    v0 = *(int32_t*)(a1);                                       // 0x00707a98: lw $v0, 0($a1)
    v1 = v1 << a3;                                              // 0x00707a9c: sllv $v1, $v1, $a3
    a3 = a3 + -8;                                               // 0x00707aa0: addiu $a3, $a3, -8
    v0 = v0 | v1;                                               // 0x00707aa4: or $v0, $v0, $v1
    if (a0 != 0) goto label_0x707a88;                           // 0x00707aa8: bnez $a0, 0x707a88
    *(uint32_t*)(a1) = v0;                                      // 0x00707aac: sw $v0, 0($a1)
label_0x707ab0:
    v0 = ((unsigned)a2 < (unsigned)4) ? 1 : 0;                  // 0x00707ab0: sltiu $v0, $a2, 4
    if (v0 == 0) goto label_0x707ae4;                           // 0x00707ab4: beqz $v0, 0x707ae4
    v0 = 0;                                                     // 0x00707ab8: move $v0, $zero
    a0 = *(int32_t*)(a1);                                       // 0x00707abc: lw $a0, 0($a1)
label_0x707ac0:
    v0 = a2 << 3;                                               // 0x00707ac0: sll $v0, $a2, 3
    a2 = a2 + 1;                                                // 0x00707ac4: addiu $a2, $a2, 1
    v0 = t1 << v0;                                              // 0x00707ac8: sllv $v0, $t1, $v0
    v1 = ((unsigned)a2 < (unsigned)4) ? 1 : 0;                  // 0x00707acc: sltiu $v1, $a2, 4
    /* nop */                                                   // 0x00707ad0: nop 
    if (v1 != 0) goto label_0x707ac0;                           // 0x00707ad4: bnez $v1, 0x707ac0
    a0 = a0 | v0;                                               // 0x00707ad8: or $a0, $a0, $v0
    *(uint32_t*)(a1) = a0;                                      // 0x00707adc: sw $a0, 0($a1)
    v0 = 0;                                                     // 0x00707ae0: move $v0, $zero
label_0x707ae4:
    return;                                                     // 0x00707ae4: jr $ra
    sp = sp + 0x10;                                             // 0x00707ae8: addiu $sp, $sp, 0x10
}