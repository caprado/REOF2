void func_0055bcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055bcc0: addiu $sp, $sp, -0x30
    a1 = 0x48 << 16;                                            // 0x0055bcc4: lui $a1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055bcc8: sd $ra, 0x20($sp)
    a3 = 0;                                                     // 0x0055bccc: move $a3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055bcd0: sq $s1, 0x10($sp)
    v1 = 0xc3;                                                  // 0x0055bcd4: addiu $v1, $zero, 0xc3
    *(vec128_t*)(sp) = s0;                                      // 0x0055bcd8: sq $s0, 0($sp)
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x0055bcdc: addiu $a1, $a1, -0x42d0
    s0 = a0;                                                    // 0x0055bce0: move $s0, $a0
    goto label_0x55bd54;                                        // 0x0055bce4: b 0x55bd54
    a0 = 1;                                                     // 0x0055bce8: addiu $a0, $zero, 1
    a2 = a3 & 0xff;                                             // 0x0055bcec: andi $a2, $a3, 0xff
label_0x55bcf0:
    v0 = a2 << 4;                                               // 0x0055bcf0: sll $v0, $a2, 4
    v0 = v0 + a2;                                               // 0x0055bcf4: addu $v0, $v0, $a2
    v0 = v0 << 8;                                               // 0x0055bcf8: sll $v0, $v0, 8
    a2 = a1 + v0;                                               // 0x0055bcfc: addu $a2, $a1, $v0
    v0 = *(uint8_t*)((a2) + 8);                                 // 0x0055bd00: lbu $v0, 8($a2)
    if (v0 != a0) goto label_0x55bd50;                          // 0x0055bd04: bne $v0, $a0, 0x55bd50
    v0 = a3 + 1;                                                // 0x0055bd08: addiu $v0, $a3, 1
    v0 = *(uint8_t*)((a2) + 9);                                 // 0x0055bd0c: lbu $v0, 9($a2)
    if (v0 != v1) goto label_0x55bd4c;                          // 0x0055bd10: bne $v0, $v1, 0x55bd4c
    /* nop */                                                   // 0x0055bd14: nop 
    v0 = *(uint8_t*)((a2) + 0xa);                               // 0x0055bd18: lbu $v0, 0xa($a2)
    at = (v0 < 3) ? 1 : 0;                                      // 0x0055bd1c: slti $at, $v0, 3
    if (at == 0) goto label_0x55bd4c;                           // 0x0055bd20: beqz $at, 0x55bd4c
    /* nop */                                                   // 0x0055bd24: nop 
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x0055bd28: sb $a0, 8($s0)
    v0 = 0xc4;                                                  // 0x0055bd2c: addiu $v0, $zero, 0xc4
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055bd30: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x0055bd34: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055bd38: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055bd3c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055bd40: sb $zero, 0xb($s0)
    goto label_0x55beb8;                                        // 0x0055bd44: b 0x55beb8
    v0 = 1;                                                     // 0x0055bd48: addiu $v0, $zero, 1
label_0x55bd4c:
    v0 = a3 + 1;                                                // 0x0055bd4c: addiu $v0, $a3, 1
label_0x55bd50:
    a3 = v0 & 0xff;                                             // 0x0055bd50: andi $a3, $v0, 0xff
label_0x55bd54:
    v0 = a3 & 0xff;                                             // 0x0055bd54: andi $v0, $a3, 0xff
    v0 = (v0 < 8) ? 1 : 0;                                      // 0x0055bd58: slti $v0, $v0, 8
    if (v0 != 0) goto label_0x55bcf0;                           // 0x0055bd5c: bnez $v0, 0x55bcf0
    a2 = a3 & 0xff;                                             // 0x0055bd60: andi $a2, $a3, 0xff
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055bd64: lbu $v1, 0xa($s0)
    v0 = 2;                                                     // 0x0055bd68: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x55bde8;                          // 0x0055bd6c: beq $v1, $v0, 0x55bde8
    /* nop */                                                   // 0x0055bd70: nop 
    v0 = 1;                                                     // 0x0055bd74: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55bde8;                          // 0x0055bd78: beq $v1, $v0, 0x55bde8
    /* nop */                                                   // 0x0055bd7c: nop 
    if (v1 == 0) goto label_0x55bd90;                           // 0x0055bd80: beqz $v1, 0x55bd90
    /* nop */                                                   // 0x0055bd84: nop 
    goto label_0x55beb8;                                        // 0x0055bd88: b 0x55beb8
    v0 = 0;                                                     // 0x0055bd8c: move $v0, $zero
label_0x55bd90:
    v1 = 0x3c;                                                  // 0x0055bd90: addiu $v1, $zero, 0x3c
    at = 0x31 << 16;                                            // 0x0055bd94: lui $at, 0x31
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x0055bd98: sb $v1, 0xce5($s0)
    v0 = 0x28;                                                  // 0x0055bd9c: addiu $v0, $zero, 0x28
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0055bda0: lhu $v1, 0x37ba($at)
    if (v1 == v0) goto label_0x55bdcc;                          // 0x0055bda4: beq $v1, $v0, 0x55bdcc
    /* nop */                                                   // 0x0055bda8: nop 
    v0 = 6;                                                     // 0x0055bdac: addiu $v0, $zero, 6
    at = 0x31 << 16;                                            // 0x0055bdb0: lui $at, 0x31
    v1 = 0x258;                                                 // 0x0055bdb4: addiu $v1, $zero, 0x258
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055bdb8: lbu $a0, 0x37ac($at)
    v0 = 0x4b0;                                                 // 0x0055bdbc: addiu $v0, $zero, 0x4b0
    if (a0 == 0) v1 = v0;                                       // 0x0055bdc0: movz $v1, $v0, $a0
    goto label_0x55beb4;                                        // 0x0055bdc4: b 0x55beb4
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0055bdc8: sh $v1, 0x12($s0)
label_0x55bdcc:
    at = 0x31 << 16;                                            // 0x0055bdcc: lui $at, 0x31
    v1 = 0x12c;                                                 // 0x0055bdd0: addiu $v1, $zero, 0x12c
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055bdd4: lbu $a0, 0x37ac($at)
    v0 = 0x258;                                                 // 0x0055bdd8: addiu $v0, $zero, 0x258
    if (a0 == 0) v1 = v0;                                       // 0x0055bddc: movz $v1, $v0, $a0
    goto label_0x55beb4;                                        // 0x0055bde0: b 0x55beb4
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0055bde4: sh $v1, 0x12($s0)
label_0x55bde8:
    s1 = *(uint8_t*)((s0) + 0xce5);                             // 0x0055bde8: lbu $s1, 0xce5($s0)
    func_00636960();  // 636960                                 // 0x0055bdec: jal 0x636960
    a0 = s0;                                                    // 0x0055bdf0: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0xce5);                              // 0x0055bdf4: lb $v1, 0xce5($s0)
    if (v1 > 0) goto label_0x55be2c;                            // 0x0055bdf8: bgtz $v1, 0x55be2c
    v0 = s1 & 0xff;                                             // 0x0055bdfc: andi $v0, $s1, 0xff
    v1 = 1;                                                     // 0x0055be00: addiu $v1, $zero, 1
    v0 = 0xc6;                                                  // 0x0055be04: addiu $v0, $zero, 0xc6
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055be08: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055be0c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055be10: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055be14: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055be18: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055be1c: sb $zero, 0xb($s0)
    goto label_0x55beb4;                                        // 0x0055be20: b 0x55beb4
    /* nop */                                                   // 0x0055be24: nop 
    v0 = s1 & 0xff;                                             // 0x0055be28: andi $v0, $s1, 0xff
label_0x55be2c:
    if (v1 == v0) goto label_0x55be3c;                          // 0x0055be2c: beq $v1, $v0, 0x55be3c
    /* nop */                                                   // 0x0055be30: nop 
    v0 = 1;                                                     // 0x0055be34: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055be38: sb $v0, 0xa($s0)
label_0x55be3c:
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x0055be3c: lh $v1, 0x12($s0)
    v0 = v1 + -1;                                               // 0x0055be40: addiu $v0, $v1, -1
    if (v1 != 0) goto label_0x55beb4;                           // 0x0055be44: bnez $v1, 0x55beb4
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0055be48: sh $v0, 0x12($s0)
    at = 0x31 << 16;                                            // 0x0055be4c: lui $at, 0x31
    v0 = 0x28;                                                  // 0x0055be50: addiu $v0, $zero, 0x28
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0055be54: lhu $v1, 0x37ba($at)
    if (v1 == v0) goto label_0x55be8c;                          // 0x0055be58: beq $v1, $v0, 0x55be8c
    /* nop */                                                   // 0x0055be5c: nop 
    v0 = 6;                                                     // 0x0055be60: addiu $v0, $zero, 6
    v1 = 1;                                                     // 0x0055be64: addiu $v1, $zero, 1
    v0 = 0xca;                                                  // 0x0055be68: addiu $v0, $zero, 0xca
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055be6c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055be70: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055be74: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055be78: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055be7c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055be80: sb $zero, 0xb($s0)
    goto label_0x55beb8;                                        // 0x0055be84: b 0x55beb8
    v0 = 1;                                                     // 0x0055be88: addiu $v0, $zero, 1
label_0x55be8c:
    v1 = 1;                                                     // 0x0055be8c: addiu $v1, $zero, 1
    v0 = 0x84;                                                  // 0x0055be90: addiu $v0, $zero, 0x84
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055be94: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0055be98: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0055be9c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055bea0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055bea4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055bea8: sb $zero, 0xb($s0)
    goto label_0x55beb8;                                        // 0x0055beac: b 0x55beb8
    v0 = 1;                                                     // 0x0055beb0: addiu $v0, $zero, 1
label_0x55beb4:
    v0 = 0;                                                     // 0x0055beb4: move $v0, $zero
label_0x55beb8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055beb8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055bebc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055bec0: lq $s0, 0($sp)
    return;                                                     // 0x0055bec4: jr $ra
    sp = sp + 0x30;                                             // 0x0055bec8: addiu $sp, $sp, 0x30
}