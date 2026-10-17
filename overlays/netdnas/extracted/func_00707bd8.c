void func_00707bd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00707bd8: lw $a3, 0xc($a0)
    sp = sp + -0x10;                                            // 0x00707bdc: addiu $sp, $sp, -0x10
    t0 = *(int32_t*)((a0) + 0x10);                              // 0x00707be0: lw $t0, 0x10($a0)
    v0 = 0x801;                                                 // 0x00707be4: addiu $v0, $zero, 0x801
    *(uint32_t*)(sp) = a3;                                      // 0x00707be8: sw $a3, 0($sp)
    if (t0 == 0) goto label_0x707c74;                           // 0x00707bec: beqz $t0, 0x707c74
    *(uint32_t*)((sp) + 4) = t0;                                // 0x00707bf0: sw $t0, 4($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x00707bf4: lbu $v0, 0($a3)
    v1 = 0xff;                                                  // 0x00707bf8: addiu $v1, $zero, 0xff
    t1 = 0;                                                     // 0x00707bfc: move $t1, $zero
    v0 = v0 & 0x80;                                             // 0x00707c00: andi $v0, $v0, 0x80
    goto label_0x707c14;                                        // 0x00707c04: b 0x707c14
    if (v0 != 0) t1 = v1;                                       // 0x00707c08: movn $t1, $v1, $v0
    /* nop */                                                   // 0x00707c0c: nop 
label_0x707c10:
    *(uint32_t*)(sp) = a3;                                      // 0x00707c10: sw $a3, 0($sp)
label_0x707c14:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00707c14: lw $v0, 4($sp)
    t0 = v0 + -1;                                               // 0x00707c18: addiu $t0, $v0, -1
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00707c1c: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x707c60;                           // 0x00707c20: bnez $v0, 0x707c60
    v1 = *(int32_t*)(sp);                                       // 0x00707c24: lw $v1, 0($sp)
    v0 = *(uint8_t*)(v1);                                       // 0x00707c28: lbu $v0, 0($v1)
    if (v0 != t1) goto label_0x707c60;                          // 0x00707c2c: bne $v0, $t1, 0x707c60
    a3 = v1 + 1;                                                // 0x00707c30: addiu $a3, $v1, 1
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x00707c34: lbu $v0, 1($v1)
    v1 = t1 ^ 0xff;                                             // 0x00707c38: xori $v1, $t1, 0xff
    v0 = v0 & 0x80;                                             // 0x00707c3c: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x707c58;                           // 0x00707c40: beqz $v0, 0x707c58
    a2 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00707c44: sltiu $a2, $v1, 1
    if (v1 != 0) goto label_0x707c60;                           // 0x00707c48: bnez $v1, 0x707c60
    /* nop */                                                   // 0x00707c4c: nop 
    goto label_0x707c10;                                        // 0x00707c50: b 0x707c10
    *(uint32_t*)((sp) + 4) = t0;                                // 0x00707c54: sw $t0, 4($sp)
label_0x707c58:
    if (a2 == 0) { *(uint32_t*)((sp) + 4) = t0; goto label_0x707c10; }  // 0x00707c58: beqzl $a2, 0x707c10
    /* (delay slot executed only when the branch above is taken) */  // 0x00707c5c: sw $t0, 4($sp)
label_0x707c60:
    /* ldl $v0, 0x13($a0) */                                    // 0x00707c60: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x00707c64: ldr $v0, 0xc($a0)
    /* sdl $v0, 7($a1) */                                       // 0x00707c68: sdl $v0, 7($a1)
    /* sdr $v0, 0($a1) */                                       // 0x00707c6c: sdr $v0, 0($a1)
    v0 = 0;                                                     // 0x00707c70: move $v0, $zero
label_0x707c74:
    return;                                                     // 0x00707c74: jr $ra
    sp = sp + 0x10;                                             // 0x00707c78: addiu $sp, $sp, 0x10
}