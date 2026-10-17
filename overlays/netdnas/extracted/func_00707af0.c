void func_00707af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00707af0: addiu $sp, $sp, -0x30
    t4 = a0;                                                    // 0x00707af4: move $t4, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00707af8: sd $ra, 0x20($sp)
    if (a3 == 0) goto label_0x707bcc;                           // 0x00707afc: beqz $a3, 0x707bcc
    v0 = 0;                                                     // 0x00707b00: move $v0, $zero
    t3 = sp + 0x10;                                             // 0x00707b04: addiu $t3, $sp, 0x10
    a3 = *(int32_t*)(a3);                                       // 0x00707b08: lw $a3, 0($a3)
    t0 = 0;                                                     // 0x00707b0c: move $t0, $zero
    t2 = t3;                                                    // 0x00707b10: move $t2, $t3
    t1 = 0x18;                                                  // 0x00707b14: addiu $t1, $zero, 0x18
label_0x707b18:
    a0 = t2 + t0;                                               // 0x00707b18: addu $a0, $t2, $t0
    t0 = t0 + 1;                                                // 0x00707b1c: addiu $t0, $t0, 1
    v1 = a3 >> t1;                                              // 0x00707b20: srav $v1, $a3, $t1
    t1 = t1 + -8;                                               // 0x00707b24: addiu $t1, $t1, -8
    v0 = ((unsigned)t0 < (unsigned)4) ? 1 : 0;                  // 0x00707b28: sltiu $v0, $t0, 4
    if (v0 != 0) goto label_0x707b18;                           // 0x00707b2c: bnez $v0, 0x707b18
    *(uint8_t*)(a0) = v1;                                       // 0x00707b30: sb $v1, 0($a0)
    a3 = t3;                                                    // 0x00707b34: move $a3, $t3
    t3 = 4;                                                     // 0x00707b38: addiu $t3, $zero, 4
    *(uint32_t*)((sp) + 4) = t3;                                // 0x00707b3c: sw $t3, 4($sp)
    v1 = 0xff;                                                  // 0x00707b40: addiu $v1, $zero, 0xff
    *(uint32_t*)(sp) = a3;                                      // 0x00707b44: sw $a3, 0($sp)
    t2 = 0;                                                     // 0x00707b48: move $t2, $zero
    v0 = *(uint8_t*)(a3);                                       // 0x00707b4c: lbu $v0, 0($a3)
    v0 = v0 & 0x80;                                             // 0x00707b50: andi $v0, $v0, 0x80
    goto label_0x707b68;                                        // 0x00707b54: b 0x707b68
    if (v0 != 0) t2 = v1;                                       // 0x00707b58: movn $t2, $v1, $v0
    /* nop */                                                   // 0x00707b5c: nop 
label_0x707b60:
    *(uint32_t*)((sp) + 4) = t3;                                // 0x00707b60: sw $t3, 4($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x00707b64: sw $a3, 0($sp)
label_0x707b68:
    t0 = *(int32_t*)((sp) + 4);                                 // 0x00707b68: lw $t0, 4($sp)
    v0 = ((unsigned)t0 < (unsigned)2) ? 1 : 0;                  // 0x00707b6c: sltiu $v0, $t0, 2
    if (v0 != 0) goto label_0x707bc0;                           // 0x00707b70: bnez $v0, 0x707bc0
    t3 = t0 + -1;                                               // 0x00707b74: addiu $t3, $t0, -1
    a3 = *(int32_t*)(sp);                                       // 0x00707b78: lw $a3, 0($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x00707b7c: lbu $v0, 0($a3)
    if (v0 != t2) goto label_0x707bc4;                          // 0x00707b80: bne $v0, $t2, 0x707bc4
    t1 = a3;                                                    // 0x00707b84: move $t1, $a3
    v0 = *(uint8_t*)((a3) + 1);                                 // 0x00707b88: lbu $v0, 1($a3)
    v1 = t2 ^ 0xff;                                             // 0x00707b8c: xori $v1, $t2, 0xff
    v0 = v0 & 0x80;                                             // 0x00707b90: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x707bb0;                           // 0x00707b94: beqz $v0, 0x707bb0
    a0 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00707b98: sltiu $a0, $v1, 1
    if (v1 != 0) goto label_0x707bc4;                           // 0x00707b9c: bnez $v1, 0x707bc4
    /* nop */                                                   // 0x00707ba0: nop 
    goto label_0x707b60;                                        // 0x00707ba4: b 0x707b60
    a3 = t1 + 1;                                                // 0x00707ba8: addiu $a3, $t1, 1
    /* nop */                                                   // 0x00707bac: nop 
label_0x707bb0:
    if (a0 == 0) { a3 = t1 + 1; goto label_0x707b60; }          // 0x00707bb0: beqzl $a0, 0x707b60
    /* (delay slot executed only when the branch above is taken) */  // 0x00707bb4: addiu $a3, $t1, 1
    goto label_0x707bc4;                                        // 0x00707bb8: b 0x707bc4
    /* nop */                                                   // 0x00707bbc: nop 
label_0x707bc0:
    a3 = *(int32_t*)(sp);                                       // 0x00707bc0: lw $a3, 0($sp)
label_0x707bc4:
    func_00705a08();  // 705a08                                 // 0x00707bc4: jal 0x705a08
    a0 = t4;                                                    // 0x00707bc8: move $a0, $t4
label_0x707bcc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00707bcc: ld $ra, 0x20($sp)
    return;                                                     // 0x00707bd0: jr $ra
    sp = sp + 0x30;                                             // 0x00707bd4: addiu $sp, $sp, 0x30
}