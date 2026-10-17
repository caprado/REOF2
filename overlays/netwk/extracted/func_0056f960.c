void func_0056f960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056f960: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0056f964: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056f968: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056f96c: sq $s0, 0($sp)
    *(uint8_t*)(a0) = v1;                                       // 0x0056f970: sb $v1, 0($a0)
    s0 = a0;                                                    // 0x0056f974: move $s0, $a0
    *(uint32_t*)((a0) + 4) = a1;                                // 0x0056f978: sw $a1, 4($a0)
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x0056f97c: sb $a2, 1($a0)
    *(uint32_t*)((a0) + 8) = a3;                                // 0x0056f980: sw $a3, 8($a0)
    *(uint32_t*)((a0) + 0xc) = t0;                              // 0x0056f984: sw $t0, 0xc($a0)
    *(uint8_t*)((a0) + 2) = t1;                                 // 0x0056f988: sb $t1, 2($a0)
    *(uint32_t*)((a0) + 0x10) = t2;                             // 0x0056f98c: sw $t2, 0x10($a0)
    *(uint32_t*)((a0) + 0x14) = t3;                             // 0x0056f990: sw $t3, 0x14($a0)
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0056f994: lw $a0, 0x20($sp)
    if (a0 != 0) goto label_0x56f9a8;                           // 0x0056f998: bnez $a0, 0x56f9a8
    /* nop */                                                   // 0x0056f99c: nop 
    goto label_0x56fa00;                                        // 0x0056f9a0: b 0x56fa00
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x0056f9a4: sw $zero, 0x18($s0)
label_0x56f9a8:
    func_00576d50();  // 576d50                                 // 0x0056f9a8: jal 0x576d50
    /* nop */                                                   // 0x0056f9ac: nop 
    a0 = v0 & 0xff;                                             // 0x0056f9b0: andi $a0, $v0, 0xff
    v1 = 5;                                                     // 0x0056f9b4: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x56f9fc;                          // 0x0056f9b8: beq $a0, $v1, 0x56f9fc
    v1 = 4;                                                     // 0x0056f9bc: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x56f9fc;                          // 0x0056f9c0: beq $a0, $v1, 0x56f9fc
    /* nop */                                                   // 0x0056f9c4: nop 
    v1 = 1;                                                     // 0x0056f9c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x56f9fc;                          // 0x0056f9cc: beq $a0, $v1, 0x56f9fc
    v1 = 3;                                                     // 0x0056f9d0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x56f9f0;                          // 0x0056f9d4: beq $a0, $v1, 0x56f9f0
    /* nop */                                                   // 0x0056f9d8: nop 
    v1 = 2;                                                     // 0x0056f9dc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56f9f0;                          // 0x0056f9e0: beq $a0, $v1, 0x56f9f0
    /* nop */                                                   // 0x0056f9e4: nop 
    goto label_0x56fa00;                                        // 0x0056f9e8: b 0x56fa00
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x0056f9ec: sw $zero, 0x18($s0)
label_0x56f9f0:
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x0056f9f0: lw $v1, 0x20($sp)
    goto label_0x56fa00;                                        // 0x0056f9f4: b 0x56fa00
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x0056f9f8: sw $v1, 0x18($s0)
label_0x56f9fc:
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x0056f9fc: sw $zero, 0x18($s0)
label_0x56fa00:
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x0056fa00: lw $v1, 0x28($sp)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0056fa04: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x0056fa08: lw $v1, 0x30($sp)
    *(uint32_t*)((s0) + 0x20) = v1;                             // 0x0056fa0c: sw $v1, 0x20($s0)
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x0056fa10: lw $v1, 0x38($sp)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x0056fa14: sw $v1, 0x24($s0)
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x0056fa18: lw $v1, 0x40($sp)
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x0056fa1c: sw $v1, 0x28($s0)
    v1 = *(int8_t*)((sp) + 0x48);                               // 0x0056fa20: lb $v1, 0x48($sp)
    if (v1 == 0) goto label_0x56fa40;                           // 0x0056fa24: beqz $v1, 0x56fa40
    v1 = 1;                                                     // 0x0056fa28: addiu $v1, $zero, 1
    v1 = 2;                                                     // 0x0056fa2c: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x2c) = v1;                              // 0x0056fa30: sb $v1, 0x2c($s0)
    v1 = *(int32_t*)((sp) + 0x50);                              // 0x0056fa34: lw $v1, 0x50($sp)
    goto label_0x56fa48;                                        // 0x0056fa38: b 0x56fa48
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x0056fa3c: sw $v1, 0x30($s0)
label_0x56fa40:
    *(uint8_t*)((s0) + 0x2c) = v1;                              // 0x0056fa40: sb $v1, 0x2c($s0)
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x0056fa44: sw $zero, 0x30($s0)
label_0x56fa48:
    v1 = *(int8_t*)((sp) + 0x58);                               // 0x0056fa48: lb $v1, 0x58($sp)
    *(uint8_t*)((s0) + 0x34) = v1;                              // 0x0056fa4c: sb $v1, 0x34($s0)
    *(uint8_t*)((s0) + 0x35) = 0;                               // 0x0056fa50: sb $zero, 0x35($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056fa54: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056fa58: lq $s0, 0($sp)
    return;                                                     // 0x0056fa5c: jr $ra
    sp = sp + 0x20;                                             // 0x0056fa60: addiu $sp, $sp, 0x20
}