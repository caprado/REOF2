void func_00550ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00550ac0: addiu $sp, $sp, -0x40
    v1 = a0 & 0xff;                                             // 0x00550ac4: andi $v1, $a0, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00550ac8: sd $ra, 0x30($sp)
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x00550acc: slti $v0, $v1, 0x10
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00550ad0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00550ad4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00550ad8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00550adc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00550ae0: move $s1, $a2
    if (v0 != 0) goto label_0x550b08;                           // 0x00550ae4: bnez $v0, 0x550b08
    s0 = a3;                                                    // 0x00550ae8: move $s0, $a3
    v0 = v1 + -0x10;                                            // 0x00550aec: addiu $v0, $v1, -0x10
    func_00550a50();  // 550a50                                 // 0x00550af0: jal 0x550a50
    a0 = v0 & 0xff;                                             // 0x00550af4: andi $a0, $v0, 0xff
    if (v0 != 0) goto label_0x550b20;                           // 0x00550af8: bnez $v0, 0x550b20
    /* nop */                                                   // 0x00550afc: nop 
    goto label_0x550b8c;                                        // 0x00550b00: b 0x550b8c
    v0 = 0;                                                     // 0x00550b04: move $v0, $zero
label_0x550b08:
    func_00550920();  // 550920                                 // 0x00550b08: jal 0x550920
    /* nop */                                                   // 0x00550b0c: nop 
    if (v0 != 0) goto label_0x550b20;                           // 0x00550b10: bnez $v0, 0x550b20
    /* nop */                                                   // 0x00550b14: nop 
    goto label_0x550b8c;                                        // 0x00550b18: b 0x550b8c
    v0 = 0;                                                     // 0x00550b1c: move $v0, $zero
label_0x550b20:
    a1 = *(uint8_t*)((v0) + 0x30);                              // 0x00550b20: lbu $a1, 0x30($v0)
    a0 = 1;                                                     // 0x00550b24: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x550b70;                          // 0x00550b28: beq $a1, $a0, 0x550b70
    v1 = 2;                                                     // 0x00550b2c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x550b64;                          // 0x00550b30: beq $a1, $v1, 0x550b64
    /* nop */                                                   // 0x00550b34: nop 
    if (a1 == 0) goto label_0x550b48;                           // 0x00550b38: beqz $a1, 0x550b48
    /* nop */                                                   // 0x00550b3c: nop 
    goto label_0x550b8c;                                        // 0x00550b40: b 0x550b8c
    v0 = 0;                                                     // 0x00550b44: move $v0, $zero
label_0x550b48:
    *(uint8_t*)(s2) = a0;                                       // 0x00550b48: sb $a0, 0($s2)
    v1 = *(int32_t*)((v0) + 0x44);                              // 0x00550b4c: lw $v1, 0x44($v0)
    *(uint8_t*)(s1) = v1;                                       // 0x00550b50: sb $v1, 0($s1)
    v0 = *(int32_t*)((v0) + 0x48);                              // 0x00550b54: lw $v0, 0x48($v0)
    *(uint8_t*)(s0) = v0;                                       // 0x00550b58: sb $v0, 0($s0)
    goto label_0x550b8c;                                        // 0x00550b5c: b 0x550b8c
    v0 = a0;                                                    // 0x00550b60: move $v0, $a0
label_0x550b64:
    *(uint8_t*)(s2) = 0;                                        // 0x00550b64: sb $zero, 0($s2)
    goto label_0x550b8c;                                        // 0x00550b68: b 0x550b8c
    v0 = a0;                                                    // 0x00550b6c: move $v0, $a0
label_0x550b70:
    *(uint8_t*)(s2) = a0;                                       // 0x00550b70: sb $a0, 0($s2)
    v1 = *(int32_t*)((v0) + 0x44);                              // 0x00550b74: lw $v1, 0x44($v0)
    *(uint8_t*)(s1) = v1;                                       // 0x00550b78: sb $v1, 0($s1)
    v0 = *(int32_t*)((v0) + 0x48);                              // 0x00550b7c: lw $v0, 0x48($v0)
    v1 = v0 + 0x10;                                             // 0x00550b80: addiu $v1, $v0, 0x10
    v0 = a0;                                                    // 0x00550b84: move $v0, $a0
    *(uint8_t*)(s0) = v1;                                       // 0x00550b88: sb $v1, 0($s0)
label_0x550b8c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00550b8c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00550b90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00550b94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00550b98: lq $s0, 0($sp)
    return;                                                     // 0x00550b9c: jr $ra
    sp = sp + 0x40;                                             // 0x00550ba0: addiu $sp, $sp, 0x40
}