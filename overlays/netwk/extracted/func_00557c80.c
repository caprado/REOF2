void func_00557c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2 & 0xff;                                             // 0x00557c80: andi $v0, $a2, 0xff
    sp = sp + -0x10;                                            // 0x00557c84: addiu $sp, $sp, -0x10
    v1 = a0 & 0xffff;                                           // 0x00557c88: andi $v1, $a0, 0xffff
    a2 = 0x5e << 16;                                            // 0x00557c8c: lui $a2, 0x5e
    a3 = 0x5e << 16;                                            // 0x00557c90: lui $a3, 0x5e
    t5 = 0x5e << 16;                                            // 0x00557c94: lui $t5, 0x5e
    t3 = 0x5e << 16;                                            // 0x00557c98: lui $t3, 0x5e
    t1 = 0x5e << 16;                                            // 0x00557c9c: lui $t1, 0x5e
    *(uint64_t*)(sp) = ra;                                      // 0x00557ca0: sd $ra, 0($sp)
    a0 = 0;                                                     // 0x00557ca4: move $a0, $zero
    a2 = 0x005e0430;  // a2 + 0x430                             // 0x00557ca8: addiu $a2, $a2, 0x430
    a3 = 0x005e0330;  // a3 + 0x330                             // 0x00557cac: addiu $a3, $a3, 0x330
    t5 = 0x005e0030;  // t5 + 0x30                              // 0x00557cb0: addiu $t5, $t5, 0x30
    t3 = 0x005e0130;  // t3 + 0x130                             // 0x00557cb4: addiu $t3, $t3, 0x130
    t1 = 0x005e0230;  // t1 + 0x230                             // 0x00557cb8: addiu $t1, $t1, 0x230
    goto label_0x557d2c;                                        // 0x00557cbc: b 0x557d2c
    t0 = 8;                                                     // 0x00557cc0: addiu $t0, $zero, 8
label_0x557cc4:
    t2 = t3 + a0;                                               // 0x00557cc4: addu $t2, $t3, $a0
    t4 = *(uint8_t*)(a1);                                       // 0x00557cc8: lbu $t4, 0($a1)
    t2 = *(uint8_t*)(t2);                                       // 0x00557ccc: lbu $t2, 0($t2)
    a1 = t1 + a0;                                               // 0x00557cd0: addu $a1, $t1, $a0
    t4 = t4 << 8;                                               // 0x00557cd4: sll $t4, $t4, 8
    a1 = *(uint8_t*)(a1);                                       // 0x00557cd8: lbu $a1, 0($a1)
    t4 = t4 & 0xffff;                                           // 0x00557cdc: andi $t4, $t4, 0xffff
    t2 = t4 | t2;                                               // 0x00557ce0: or $t2, $t4, $t2
    if (a1 == t0) goto label_0x557d28;                          // 0x00557ce4: beq $a1, $t0, 0x557d28
    t2 = t2 & 0xffff;                                           // 0x00557ce8: andi $t2, $t2, 0xffff
    a1 = t2 & 0xffff;                                           // 0x00557cec: andi $a1, $t2, 0xffff
    if (v1 != a1) goto label_0x557d28;                          // 0x00557cf0: bne $v1, $a1, 0x557d28
    a1 = a3 + a0;                                               // 0x00557cf4: addu $a1, $a3, $a0
    a1 = *(uint8_t*)(a1);                                       // 0x00557cf8: lbu $a1, 0($a1)
    if (a1 != v0) goto label_0x557d28;                          // 0x00557cfc: bne $a1, $v0, 0x557d28
    /* nop */                                                   // 0x00557d00: nop 
    a1 = a0 << 2;                                               // 0x00557d04: sll $a1, $a0, 2
    a1 = a2 + a1;                                               // 0x00557d08: addu $a1, $a2, $a1
    a1 = *(int32_t*)(a1);                                       // 0x00557d0c: lw $a1, 0($a1)
    if (a1 == 0) goto label_0x557d28;                           // 0x00557d10: beqz $a1, 0x557d28
    /* nop */                                                   // 0x00557d14: nop 
    /* call function at address in a1 */                        // 0x00557d18: jalr $a1
    /* nop */                                                   // 0x00557d1c: nop 
    goto label_0x557d3c;                                        // 0x00557d20: b 0x557d3c
    v0 = 1;                                                     // 0x00557d24: addiu $v0, $zero, 1
label_0x557d28:
    a0 = a0 + 1;                                                // 0x00557d28: addiu $a0, $a0, 1
label_0x557d2c:
    a1 = (a0 < 0xfe) ? 1 : 0;                                   // 0x00557d2c: slti $a1, $a0, 0xfe
    if (a1 != 0) goto label_0x557cc4;                           // 0x00557d30: bnez $a1, 0x557cc4
    a1 = t5 + a0;                                               // 0x00557d34: addu $a1, $t5, $a0
    v0 = 0;                                                     // 0x00557d38: move $v0, $zero
label_0x557d3c:
    ra = *(int64_t*)(sp);                                       // 0x00557d3c: ld $ra, 0($sp)
    return;                                                     // 0x00557d40: jr $ra
    sp = sp + 0x10;                                             // 0x00557d44: addiu $sp, $sp, 0x10
}