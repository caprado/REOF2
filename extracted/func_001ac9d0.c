void func_001ac9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001ac9d0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001ac9d4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001ac9d8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001ac9dc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001ac9e0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001ac9e4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001ac9e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001ac9ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001ac9f0: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x001ac9f4: move $s0, $a1
    v0 = ((unsigned)s0 < (unsigned)0xe) ? 1 : 0;                // 0x001ac9f8: sltiu $v0, $s0, 0xe
    if (v0 != 0) goto label_0x1aca0c;                           // 0x001ac9fc: bnez $v0, 0x1aca0c
    v0 = -1;                                                    // 0x001aca00: addiu $v0, $zero, -1
    goto label_0x1acb48;                                        // 0x001aca04: b 0x1acb48
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001aca08: ld $ra, 0x70($sp)
label_0x1aca0c:
    a3 = *(int32_t*)((a0) + 0x20);                              // 0x001aca0c: lw $a3, 0x20($a0)
    v0 = s0 << 1;                                               // 0x001aca10: sll $v0, $s0, 1
    v1 = v0 + s0;                                               // 0x001aca14: addu $v1, $v0, $s0
    s5 = a0;                                                    // 0x001aca18: move $s5, $a0
    v0 = 0x2a << 16;                                            // 0x001aca1c: lui $v0, 0x2a
    v1 = v1 << 9;                                               // 0x001aca20: sll $v1, $v1, 9
    v0 = 0x002a5410;  // v0 + 0x5410                            // 0x001aca24: addiu $v0, $v0, 0x5410
    s4 = a0;                                                    // 0x001aca28: move $s4, $a0
    s1 = v0 + v1;                                               // 0x001aca2c: addu $s1, $v0, $v1
    a1 = 0;                                                     // 0x001aca30: move $a1, $zero
    a2 = 0x600;                                                 // 0x001aca34: addiu $a2, $zero, 0x600
    s2 = s1;                                                    // 0x001aca38: move $s2, $s1
    v0 = a0 + a3;                                               // 0x001aca3c: addu $v0, $a0, $a3
    s3 = v0 + 0x10;                                             // 0x001aca40: addiu $s3, $v0, 0x10
    func_00107c70();  // 107c70                                 // 0x001aca44: jal 0x107c70
    a0 = s1;                                                    // 0x001aca48: move $a0, $s1
    v1 = *(int32_t*)((s4) + 0x24);                              // 0x001aca4c: lw $v1, 0x24($s4)
    v0 = 0;                                                     // 0x001aca50: move $v0, $zero
    goto label_0x1acabc;                                        // 0x001aca54: b 0x1acabc
    s6 = (unsigned)v1 >> 4;                                     // 0x001aca58: srl $s6, $v1, 4
label_0x1aca5c:
    v1 = *(int8_t*)(s3);                                        // 0x001aca5c: lb $v1, 0($s3)
    v0 = v0 + 1;                                                // 0x001aca60: addiu $v0, $v0, 1
    *(uint8_t*)(s2) = v1;                                       // 0x001aca64: sb $v1, 0($s2)
    v1 = *(int8_t*)((s3) + 9);                                  // 0x001aca68: lb $v1, 9($s3)
    *(uint8_t*)((s2) + 5) = v1;                                 // 0x001aca6c: sb $v1, 5($s2)
    v1 = *(int8_t*)((s3) + 8);                                  // 0x001aca70: lb $v1, 8($s3)
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x001aca74: sb $v1, 4($s2)
    v1 = *(int16_t*)((s3) + 0xa);                               // 0x001aca78: lh $v1, 0xa($s3)
    *(uint16_t*)((s2) + 2) = v1;                                // 0x001aca7c: sh $v1, 2($s2)
    v1 = *(int8_t*)((s3) + 0xc);                                // 0x001aca80: lb $v1, 0xc($s3)
    *(uint8_t*)((s2) + 6) = v1;                                 // 0x001aca84: sb $v1, 6($s2)
    v1 = *(int8_t*)((s3) + 0xd);                                // 0x001aca88: lb $v1, 0xd($s3)
    *(uint8_t*)((s2) + 7) = v1;                                 // 0x001aca8c: sb $v1, 7($s2)
    v1 = *(int8_t*)((s3) + 6);                                  // 0x001aca90: lb $v1, 6($s3)
    v1 = v1 & 0x7f;                                             // 0x001aca94: andi $v1, $v1, 0x7f
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x001aca98: sb $v1, 8($s2)
    v1 = *(int8_t*)((s3) + 6);                                  // 0x001aca9c: lb $v1, 6($s3)
    v1 = v1 & 0x80;                                             // 0x001acaa0: andi $v1, $v1, 0x80
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x001acaa4: sltu $v1, $zero, $v1
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x001acaa8: sb $v1, 9($s2)
    v1 = *(int8_t*)((s3) + 0xf);                                // 0x001acaac: lb $v1, 0xf($s3)
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x001acab0: sb $v1, 0xb($s2)
    s3 = s3 + 0x10;                                             // 0x001acab4: addiu $s3, $s3, 0x10
    s2 = s2 + 0xc;                                              // 0x001acab8: addiu $s2, $s2, 0xc
label_0x1acabc:
    at = (v0 < 0x80) ? 1 : 0;                                   // 0x001acabc: slti $at, $v0, 0x80
    if (at == 0) goto label_0x1acae0;                           // 0x001acac0: beqz $at, 0x1acae0
    /* nop */                                                   // 0x001acac4: nop 
    v1 = *(int32_t*)((s4) + 0x24);                              // 0x001acac8: lw $v1, 0x24($s4)
    v1 = v1 + -0x10;                                            // 0x001acacc: addiu $v1, $v1, -0x10
    v1 = (unsigned)v1 >> 4;                                     // 0x001acad0: srl $v1, $v1, 4
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x001acad4: sltu $v1, $v0, $v1
    if (v1 != 0) goto label_0x1aca5c;                           // 0x001acad8: bnez $v1, 0x1aca5c
    /* nop */                                                   // 0x001acadc: nop 
label_0x1acae0:
    a1 = *(int32_t*)((s4) + 8);                                 // 0x001acae0: lw $a1, 8($s4)
    a0 = s0;                                                    // 0x001acae4: move $a0, $s0
    v1 = *(int32_t*)((s4) + 0x10);                              // 0x001acae8: lw $v1, 0x10($s4)
    v0 = *(int32_t*)((s4) + 0x18);                              // 0x001acaec: lw $v0, 0x18($s4)
    a2 = *(int32_t*)((s4) + 0xc);                               // 0x001acaf0: lw $a2, 0xc($s4)
    t0 = *(int32_t*)((s4) + 0x14);                              // 0x001acaf4: lw $t0, 0x14($s4)
    t2 = *(int32_t*)((s4) + 0x1c);                              // 0x001acaf8: lw $t2, 0x1c($s4)
    a1 = s5 + a1;                                               // 0x001acafc: addu $a1, $s5, $a1
    a3 = s5 + v1;                                               // 0x001acb00: addu $a3, $s5, $v1
    func_001a73d0();  // 1a73d0                                 // 0x001acb04: jal 0x1a73d0
    t1 = s5 + v0;                                               // 0x001acb08: addu $t1, $s5, $v0
    s0 = v0;                                                    // 0x001acb0c: move $s0, $v0
    if (s0 >= 0) goto label_0x1acb30;                           // 0x001acb10: bgez $s0, 0x1acb30
    a0 = 0;                                                     // 0x001acb14: move $a0, $zero
    a0 = s1;                                                    // 0x001acb18: move $a0, $s1
    a1 = 0xff;                                                  // 0x001acb1c: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x001acb20: jal 0x107c70
    a2 = 0x600;                                                 // 0x001acb24: addiu $a2, $zero, 0x600
    goto label_0x1acb44;                                        // 0x001acb28: b 0x1acb44
    v0 = s0;                                                    // 0x001acb2c: move $v0, $s0
label_0x1acb30:
    func_00114560();  // 114560                                 // 0x001acb30: jal 0x114560
    /* nop */                                                   // 0x001acb34: nop 
    func_001a77d0();  // 1a77d0                                 // 0x001acb38: jal 0x1a77d0
    a0 = 1;                                                     // 0x001acb3c: addiu $a0, $zero, 1
    v0 = s6;                                                    // 0x001acb40: move $v0, $s6
label_0x1acb44:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001acb44: ld $ra, 0x70($sp)
label_0x1acb48:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001acb48: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001acb4c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001acb50: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001acb54: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001acb58: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001acb5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001acb60: lq $s0, 0($sp)
    return;                                                     // 0x001acb64: jr $ra
    sp = sp + 0x80;                                             // 0x001acb68: addiu $sp, $sp, 0x80
}