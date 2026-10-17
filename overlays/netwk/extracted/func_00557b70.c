void func_00557b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00557b70: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00557b74: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00557b78: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x00557b7c: move $s0, $zero
    v1 = s0 << 3;                                               // 0x00557b80: sll $v1, $s0, 3
label_0x557b84:
    a0 = 0x63 << 16;                                            // 0x00557b84: lui $a0, 0x63
    a1 = v1 - s0;                                               // 0x00557b88: subu $a1, $v1, $s0
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x00557b8c: addiu $a0, $a0, 0x7cc0
    a1 = a1 << 2;                                               // 0x00557b90: sll $a1, $a1, 2
    v1 = 2;                                                     // 0x00557b94: addiu $v1, $zero, 2
    a1 = a0 + a1;                                               // 0x00557b98: addu $a1, $a0, $a1
    a0 = *(uint8_t*)((a1) + 0x30);                              // 0x00557b9c: lbu $a0, 0x30($a1)
    if (a0 != v1) goto label_0x557bbc;                          // 0x00557ba0: bne $a0, $v1, 0x557bbc
    /* nop */                                                   // 0x00557ba4: nop 
    v1 = *(int32_t*)((a1) + 0x18);                              // 0x00557ba8: lw $v1, 0x18($a1)
    if (v1 == 0) goto label_0x557bbc;                           // 0x00557bac: beqz $v1, 0x557bbc
    a0 = s0;                                                    // 0x00557bb0: move $a0, $s0
    /* call function at address in v1 */                        // 0x00557bb4: jalr $v1
    /* nop */                                                   // 0x00557bb8: nop 
label_0x557bbc:
    s0 = s0 + 1;                                                // 0x00557bbc: addiu $s0, $s0, 1
    v1 = (s0 < 0x80) ? 1 : 0;                                   // 0x00557bc0: slti $v1, $s0, 0x80
    if (v1 != 0) goto label_0x557b84;                           // 0x00557bc4: bnez $v1, 0x557b84
    v1 = s0 << 3;                                               // 0x00557bc8: sll $v1, $s0, 3
    s0 = 0;                                                     // 0x00557bcc: move $s0, $zero
    v1 = s0 << 3;                                               // 0x00557bd0: sll $v1, $s0, 3
label_0x557bd4:
    a0 = 0x63 << 16;                                            // 0x00557bd4: lui $a0, 0x63
    a1 = v1 + s0;                                               // 0x00557bd8: addu $a1, $v1, $s0
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x00557bdc: addiu $a0, $a0, 0x7cc0
    a1 = a1 << 2;                                               // 0x00557be0: sll $a1, $a1, 2
    v1 = 1;                                                     // 0x00557be4: addiu $v1, $zero, 1
    a1 = a0 + a1;                                               // 0x00557be8: addu $a1, $a0, $a1
    a0 = *(uint8_t*)((a1) + 0xe38);                             // 0x00557bec: lbu $a0, 0xe38($a1)
    if (a0 != v1) goto label_0x557c0c;                          // 0x00557bf0: bne $a0, $v1, 0x557c0c
    /* nop */                                                   // 0x00557bf4: nop 
    v1 = *(int32_t*)((a1) + 0xe18);                             // 0x00557bf8: lw $v1, 0xe18($a1)
    if (v1 == 0) goto label_0x557c0c;                           // 0x00557bfc: beqz $v1, 0x557c0c
    a0 = s0;                                                    // 0x00557c00: move $a0, $s0
    /* call function at address in v1 */                        // 0x00557c04: jalr $v1
    /* nop */                                                   // 0x00557c08: nop 
label_0x557c0c:
    s0 = s0 + 1;                                                // 0x00557c0c: addiu $s0, $s0, 1
    v1 = (s0 < 0xc) ? 1 : 0;                                    // 0x00557c10: slti $v1, $s0, 0xc
    if (v1 != 0) goto label_0x557bd4;                           // 0x00557c14: bnez $v1, 0x557bd4
    v1 = s0 << 3;                                               // 0x00557c18: sll $v1, $s0, 3
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00557c1c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557c20: lq $s0, 0($sp)
    return;                                                     // 0x00557c24: jr $ra
    sp = sp + 0x20;                                             // 0x00557c28: addiu $sp, $sp, 0x20
}