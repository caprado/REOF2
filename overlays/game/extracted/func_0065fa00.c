void func_0065fa00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065fa00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065fa04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065fa08: sq $s1, 0x10($sp)
    func_001afb50();  // 1afb50                                 // 0x0065fa0c: jal 0x1afb50
    *(vec128_t*)(sp) = s0;                                      // 0x0065fa10: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x65fb38;                           // 0x0065fa14: beqz $v0, 0x65fb38
    /* nop */                                                   // 0x0065fa18: nop 
    func_001af6e0();  // 1af6e0                                 // 0x0065fa1c: jal 0x1af6e0
    /* nop */                                                   // 0x0065fa20: nop 
    if (v0 == 0) goto label_0x65fb38;                           // 0x0065fa24: beqz $v0, 0x65fb38
    /* nop */                                                   // 0x0065fa28: nop 
    func_001afb10();  // 1afb10                                 // 0x0065fa2c: jal 0x1afb10
    /* nop */                                                   // 0x0065fa30: nop 
    v1 = 1;                                                     // 0x0065fa34: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x65facc;                          // 0x0065fa38: bne $v0, $v1, 0x65facc
    s0 = 0;                                                     // 0x0065fa3c: move $s0, $zero
    s1 = 0;                                                     // 0x0065fa40: move $s1, $zero
label_0x65fa44:
    a0 = 0x49 << 16;                                            // 0x0065fa44: lui $a0, 0x49
    v1 = 0xff;                                                  // 0x0065fa48: addiu $v1, $zero, 0xff
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x0065fa4c: addiu $a0, $a0, -0x190
    a0 = a0 + s1;                                               // 0x0065fa50: addu $a0, $a0, $s1
    s0 = a0 + 0x210;                                            // 0x0065fa54: addiu $s0, $a0, 0x210
    a0 = *(uint8_t*)((a0) + 0x210);                             // 0x0065fa58: lbu $a0, 0x210($a0)
    if (a0 == v1) goto label_0x65fab4;                          // 0x0065fa5c: beq $a0, $v1, 0x65fab4
    v1 = a0 << 4;                                               // 0x0065fa60: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x0065fa64: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x0065fa68: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0065fa6c: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0065fa70: sll $v1, $v1, 8
    a1 = 0;                                                     // 0x0065fa74: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x0065fa78: jal 0x639f10
    a0 = v0 + v1;                                               // 0x0065fa7c: addu $a0, $v0, $v1
    if (v0 == 0) goto label_0x65fab4;                           // 0x0065fa80: beqz $v0, 0x65fab4
    /* nop */                                                   // 0x0065fa84: nop 
    v0 = 0x49 << 16;                                            // 0x0065fa88: lui $v0, 0x49
    a1 = 0xff;                                                  // 0x0065fa8c: addiu $a1, $zero, 0xff
    v1 = s1 << 1;                                               // 0x0065fa90: sll $v1, $s1, 1
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x0065fa94: addiu $v0, $v0, -0x190
    a3 = -1;                                                    // 0x0065fa98: addiu $a3, $zero, -1
    *(uint8_t*)(s0) = a1;                                       // 0x0065fa9c: sb $a1, 0($s0)
    v0 = v0 + v1;                                               // 0x0065faa0: addu $v0, $v0, $v1
    a0 = s1;                                                    // 0x0065faa4: move $a0, $s1
    a2 = 0;                                                     // 0x0065faa8: move $a2, $zero
    func_0065f950();  // 65f950                                 // 0x0065faac: jal 0x65f950
    *(uint16_t*)((v0) + 0x240) = a3;                            // 0x0065fab0: sh $a3, 0x240($v0)
label_0x65fab4:
    s1 = s1 + 1;                                                // 0x0065fab4: addiu $s1, $s1, 1
    v1 = (s1 < 0x10) ? 1 : 0;                                   // 0x0065fab8: slti $v1, $s1, 0x10
    if (v1 != 0) goto label_0x65fa44;                           // 0x0065fabc: bnez $v1, 0x65fa44
    /* nop */                                                   // 0x0065fac0: nop 
    goto label_0x65fb3c;                                        // 0x0065fac4: b 0x65fb3c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065fac8: ld $ra, 0x20($sp)
label_0x65facc:
    a0 = 0x49 << 16;                                            // 0x0065facc: lui $a0, 0x49
    v1 = 0xff;                                                  // 0x0065fad0: addiu $v1, $zero, 0xff
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x0065fad4: addiu $a0, $a0, -0x190
    a0 = a0 + s0;                                               // 0x0065fad8: addu $a0, $a0, $s0
    s1 = a0 + 0x210;                                            // 0x0065fadc: addiu $s1, $a0, 0x210
    a0 = *(uint8_t*)((a0) + 0x210);                             // 0x0065fae0: lbu $a0, 0x210($a0)
    if (a0 == v1) goto label_0x65fb28;                          // 0x0065fae4: beq $a0, $v1, 0x65fb28
    /* nop */                                                   // 0x0065fae8: nop 
    func_001af750();  // 1af750                                 // 0x0065faec: jal 0x1af750
    /* nop */                                                   // 0x0065faf0: nop 
    if (v0 != 0) goto label_0x65fb28;                           // 0x0065faf4: bnez $v0, 0x65fb28
    /* nop */                                                   // 0x0065faf8: nop 
    v0 = 0x49 << 16;                                            // 0x0065fafc: lui $v0, 0x49
    a1 = 0xff;                                                  // 0x0065fb00: addiu $a1, $zero, 0xff
    v1 = s0 << 1;                                               // 0x0065fb04: sll $v1, $s0, 1
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x0065fb08: addiu $v0, $v0, -0x190
    a3 = -1;                                                    // 0x0065fb0c: addiu $a3, $zero, -1
    *(uint8_t*)(s1) = a1;                                       // 0x0065fb10: sb $a1, 0($s1)
    v0 = v0 + v1;                                               // 0x0065fb14: addu $v0, $v0, $v1
    a0 = s0;                                                    // 0x0065fb18: move $a0, $s0
    a2 = 0;                                                     // 0x0065fb1c: move $a2, $zero
    func_0065f950();  // 65f950                                 // 0x0065fb20: jal 0x65f950
    *(uint16_t*)((v0) + 0x240) = a3;                            // 0x0065fb24: sh $a3, 0x240($v0)
label_0x65fb28:
    s0 = s0 + 1;                                                // 0x0065fb28: addiu $s0, $s0, 1
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x0065fb2c: slti $v1, $s0, 0x10
    if (v1 != 0) goto label_0x65facc;                           // 0x0065fb30: bnez $v1, 0x65facc
    /* nop */                                                   // 0x0065fb34: nop 
label_0x65fb38:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065fb38: ld $ra, 0x20($sp)
label_0x65fb3c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065fb3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065fb40: lq $s0, 0($sp)
    return;                                                     // 0x0065fb44: jr $ra
    sp = sp + 0x30;                                             // 0x0065fb48: addiu $sp, $sp, 0x30
}