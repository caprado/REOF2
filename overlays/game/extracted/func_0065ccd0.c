void func_0065ccd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0065ccd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065ccd4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065ccd8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0065ccdc: move $s1, $a0
    func_001afb50();  // 1afb50                                 // 0x0065cce0: jal 0x1afb50
    *(vec128_t*)(sp) = s0;                                      // 0x0065cce4: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x65d04c;                           // 0x0065cce8: beqz $v0, 0x65d04c
    /* nop */                                                   // 0x0065ccec: nop 
    v1 = *(uint8_t*)(s1);                                       // 0x0065ccf0: lbu $v1, 0($s1)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x0065ccf4: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x65d04c;                           // 0x0065ccf8: beqz $at, 0x65d04c
    a0 = 0x75 << 16;                                            // 0x0065ccfc: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0065cd00: sll $v1, $v1, 2
    a0 = 0x007536c0;  // a0 + 0x36c0                            // 0x0065cd04: addiu $a0, $a0, 0x36c0
    v1 = v1 + a0;                                               // 0x0065cd08: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0065cd0c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0065cd10: jr $v1
    /* nop */                                                   // 0x0065cd14: nop 
label_0x65cd18:
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x0065cd18: lbu $v0, 6($s1)
    if (v0 == 0) goto label_0x65cd50;                           // 0x0065cd1c: beqz $v0, 0x65cd50
    /* nop */                                                   // 0x0065cd20: nop 
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x0065cd24: lbu $a0, 2($s1)
    v0 = 0x49 << 16;                                            // 0x0065cd28: lui $v0, 0x49
    v1 = *(uint16_t*)((s1) + 4);                                // 0x0065cd2c: lhu $v1, 4($s1)
    v0 = 0x00490f44;  // v0 + 0xf44                             // 0x0065cd30: addiu $v0, $v0, 0xf44
    a0 = a0 + 1;                                                // 0x0065cd34: addiu $a0, $a0, 1
    v0 = v0 + v1;                                               // 0x0065cd38: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a0;                                       // 0x0065cd3c: sb $a0, 0($v0)
    func_00543370();  // 543370                                 // 0x0065cd40: jal 0x543370
    a0 = *(uint16_t*)((s1) + 4);                                // 0x0065cd44: lhu $a0, 4($s1)
    goto label_0x65d050;                                        // 0x0065cd48: b 0x65d050
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065cd4c: ld $ra, 0x20($sp)
label_0x65cd50:
    func_005433b0();  // 5433b0                                 // 0x0065cd50: jal 0x5433b0
    a0 = *(uint16_t*)((s1) + 4);                                // 0x0065cd54: lhu $a0, 4($s1)
    goto label_0x65d04c;                                        // 0x0065cd58: b 0x65d04c
    /* nop */                                                   // 0x0065cd5c: nop 
label_0x65cd60:
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x0065cd60: lbu $v0, 6($s1)
    if (v0 == 0) goto label_0x65cda0;                           // 0x0065cd64: beqz $v0, 0x65cda0
    /* nop */                                                   // 0x0065cd68: nop 
    a1 = *(uint8_t*)((s1) + 5);                                 // 0x0065cd6c: lbu $a1, 5($s1)
    a2 = *(uint8_t*)((s1) + 7);                                 // 0x0065cd70: lbu $a2, 7($s1)
    func_005436a0();  // 5436a0                                 // 0x0065cd74: jal 0x5436a0
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x0065cd78: lbu $a0, 4($s1)
    a0 = *(uint8_t*)((s1) + 7);                                 // 0x0065cd7c: lbu $a0, 7($s1)
    v1 = 2;                                                     // 0x0065cd80: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x65d04c;                          // 0x0065cd84: bne $a0, $v1, 0x65d04c
    /* nop */                                                   // 0x0065cd88: nop 
    a1 = *(uint8_t*)((s1) + 5);                                 // 0x0065cd8c: lbu $a1, 5($s1)
    func_00543ce0();  // 543ce0                                 // 0x0065cd90: jal 0x543ce0
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x0065cd94: lbu $a0, 4($s1)
    goto label_0x65d04c;                                        // 0x0065cd98: b 0x65d04c
    /* nop */                                                   // 0x0065cd9c: nop 
label_0x65cda0:
    a1 = *(uint8_t*)((s1) + 5);                                 // 0x0065cda0: lbu $a1, 5($s1)
    a2 = *(uint8_t*)((s1) + 7);                                 // 0x0065cda4: lbu $a2, 7($s1)
    func_00543650();  // 543650                                 // 0x0065cda8: jal 0x543650
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x0065cdac: lbu $a0, 4($s1)
    goto label_0x65d04c;                                        // 0x0065cdb0: b 0x65d04c
    /* nop */                                                   // 0x0065cdb4: nop 
label_0x65cdb8:
    func_001af6e0();  // 1af6e0                                 // 0x0065cdb8: jal 0x1af6e0
    s0 = s1 + 4;                                                // 0x0065cdbc: addiu $s0, $s1, 4
    if (v0 == 0) goto label_0x65d04c;                           // 0x0065cdc0: beqz $v0, 0x65d04c
    /* nop */                                                   // 0x0065cdc4: nop 
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x0065cdc8: lbu $v1, 1($s0)
    if (v1 == 0) goto label_0x65ce54;                           // 0x0065cdcc: beqz $v1, 0x65ce54
    /* nop */                                                   // 0x0065cdd0: nop 
    a0 = *(uint8_t*)(s0);                                       // 0x0065cdd4: lbu $a0, 0($s0)
    v1 = 0x49 << 16;                                            // 0x0065cdd8: lui $v1, 0x49
    v1 = 0x00490080;  // v1 + 0x80                              // 0x0065cddc: addiu $v1, $v1, 0x80
    v0 = 0xff;                                                  // 0x0065cde0: addiu $v0, $zero, 0xff
    a3 = v1 + a0;                                               // 0x0065cde4: addu $a3, $v1, $a0
    v1 = *(uint8_t*)(a3);                                       // 0x0065cde8: lbu $v1, 0($a3)
    if (v1 == v0) goto label_0x65ce00;                          // 0x0065cdec: beq $v1, $v0, 0x65ce00
    /* nop */                                                   // 0x0065cdf0: nop 
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x0065cdf4: lbu $a1, 2($s1)
    if (v1 != a1) goto label_0x65ce40;                          // 0x0065cdf8: bne $v1, $a1, 0x65ce40
    /* nop */                                                   // 0x0065cdfc: nop 
label_0x65ce00:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0065ce00: lbu $v1, 2($s1)
    v0 = 0x49 << 16;                                            // 0x0065ce04: lui $v0, 0x49
    v0 = 0x004900b0;  // v0 + 0xb0                              // 0x0065ce08: addiu $v0, $v0, 0xb0
    *(uint8_t*)(a3) = v1;                                       // 0x0065ce0c: sb $v1, 0($a3)
    v1 = *(uint8_t*)(s0);                                       // 0x0065ce10: lbu $v1, 0($s0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x0065ce14: lh $a0, 2($s0)
    v1 = v1 << 1;                                               // 0x0065ce18: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x0065ce1c: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a0;                                      // 0x0065ce20: sh $a0, 0($v0)
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x0065ce24: lbu $a1, 2($s1)
    a0 = *(uint8_t*)(s0);                                       // 0x0065ce28: lbu $a0, 0($s0)
    a3 = *(int16_t*)((s0) + 2);                                 // 0x0065ce2c: lh $a3, 2($s0)
    func_0065f950();  // 65f950                                 // 0x0065ce30: jal 0x65f950
    a2 = 0;                                                     // 0x0065ce34: move $a2, $zero
    goto label_0x65d04c;                                        // 0x0065ce38: b 0x65d04c
    /* nop */                                                   // 0x0065ce3c: nop 
label_0x65ce40:
    a3 = *(int16_t*)((s0) + 2);                                 // 0x0065ce40: lh $a3, 2($s0)
    func_0065f950();  // 65f950                                 // 0x0065ce44: jal 0x65f950
    a2 = 1;                                                     // 0x0065ce48: addiu $a2, $zero, 1
    goto label_0x65d04c;                                        // 0x0065ce4c: b 0x65d04c
    /* nop */                                                   // 0x0065ce50: nop 
label_0x65ce54:
    a1 = *(uint8_t*)(s0);                                       // 0x0065ce54: lbu $a1, 0($s0)
    a0 = 0x49 << 16;                                            // 0x0065ce58: lui $a0, 0x49
    a0 = 0x00490080;  // a0 + 0x80                              // 0x0065ce5c: addiu $a0, $a0, 0x80
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0065ce60: lbu $v1, 2($s1)
    a2 = a0 + a1;                                               // 0x0065ce64: addu $a2, $a0, $a1
    a0 = *(uint8_t*)(a2);                                       // 0x0065ce68: lbu $a0, 0($a2)
    if (a0 != v1) goto label_0x65d04c;                          // 0x0065ce6c: bne $a0, $v1, 0x65d04c
    t0 = 0x49 << 16;                                            // 0x0065ce70: lui $t0, 0x49
    v1 = a1 << 1;                                               // 0x0065ce74: sll $v1, $a1, 1
    t0 = 0x004900b0;  // t0 + 0xb0                              // 0x0065ce78: addiu $t0, $t0, 0xb0
    a0 = t0 + v1;                                               // 0x0065ce7c: addu $a0, $t0, $v1
    v1 = *(int16_t*)((s0) + 2);                                 // 0x0065ce80: lh $v1, 2($s0)
    a0 = *(int16_t*)(a0);                                       // 0x0065ce84: lh $a0, 0($a0)
    if (a0 != v1) goto label_0x65d04c;                          // 0x0065ce88: bne $a0, $v1, 0x65d04c
    /* nop */                                                   // 0x0065ce8c: nop 
    a1 = 0xff;                                                  // 0x0065ce90: addiu $a1, $zero, 0xff
    a3 = -1;                                                    // 0x0065ce94: addiu $a3, $zero, -1
    *(uint8_t*)(a2) = a1;                                       // 0x0065ce98: sb $a1, 0($a2)
    v0 = *(uint8_t*)(s0);                                       // 0x0065ce9c: lbu $v0, 0($s0)
    v0 = v0 << 1;                                               // 0x0065cea0: sll $v0, $v0, 1
    v0 = t0 + v0;                                               // 0x0065cea4: addu $v0, $t0, $v0
    *(uint16_t*)(v0) = a3;                                      // 0x0065cea8: sh $a3, 0($v0)
    a0 = *(uint8_t*)(s0);                                       // 0x0065ceac: lbu $a0, 0($s0)
    func_0065f950();  // 65f950                                 // 0x0065ceb0: jal 0x65f950
    a2 = 0;                                                     // 0x0065ceb4: move $a2, $zero
    goto label_0x65d04c;                                        // 0x0065ceb8: b 0x65d04c
    /* nop */                                                   // 0x0065cebc: nop 
label_0x65cec0:
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x0065cec0: lbu $v1, 6($s1)
    if (v1 == 0) goto label_0x65cf14;                           // 0x0065cec4: beqz $v1, 0x65cf14
    s0 = s1 + 4;                                                // 0x0065cec8: addiu $s0, $s1, 4
    at = 0x49 << 16;                                            // 0x0065cecc: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x0065ced0: lbu $v1, 1($s0)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0065ced4: lbu $a0, 0x12bd($at)
    if (a0 != v1) goto label_0x65d04c;                          // 0x0065ced8: bne $a0, $v1, 0x65d04c
    /* nop */                                                   // 0x0065cedc: nop 
    a1 = *(uint8_t*)(s0);                                       // 0x0065cee0: lbu $a1, 0($s0)
    a0 = 0x49 << 16;                                            // 0x0065cee4: lui $a0, 0x49
    a0 = 0x004900d0;  // a0 + 0xd0                              // 0x0065cee8: addiu $a0, $a0, 0xd0
    v1 = *(int16_t*)((s0) + 4);                                 // 0x0065ceec: lh $v1, 4($s0)
    a1 = a1 << 1;                                               // 0x0065cef0: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x0065cef4: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x0065cef8: lh $a0, 0($a0)
    if (a0 != v1) goto label_0x65d04c;                          // 0x0065cefc: bne $a0, $v1, 0x65d04c
    v1 = 0x49 << 16;                                            // 0x0065cf00: lui $v1, 0x49
    v1 = 0x00490090;  // v1 + 0x90                              // 0x0065cf04: addiu $v1, $v1, 0x90
    v1 = v1 + a1;                                               // 0x0065cf08: addu $v1, $v1, $a1
    goto label_0x65d04c;                                        // 0x0065cf0c: b 0x65d04c
    *(uint16_t*)(v1) = 0;                                       // 0x0065cf10: sh $zero, 0($v1)
label_0x65cf14:
    func_001af6e0();  // 1af6e0                                 // 0x0065cf14: jal 0x1af6e0
    /* nop */                                                   // 0x0065cf18: nop 
    if (v0 != 0) goto label_0x65d04c;                           // 0x0065cf1c: bnez $v0, 0x65d04c
    at = 0x49 << 16;                                            // 0x0065cf20: lui $at, 0x49
    a3 = *(uint8_t*)((s0) + 1);                                 // 0x0065cf24: lbu $a3, 1($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065cf28: lbu $v1, 0x12bd($at)
    if (v1 != a3) goto label_0x65cf68;                          // 0x0065cf2c: bne $v1, $a3, 0x65cf68
    /* nop */                                                   // 0x0065cf30: nop 
    a0 = *(uint8_t*)(s0);                                       // 0x0065cf34: lbu $a0, 0($s0)
    a1 = 0x49 << 16;                                            // 0x0065cf38: lui $a1, 0x49
    a1 = 0x004900d0;  // a1 + 0xd0                              // 0x0065cf3c: addiu $a1, $a1, 0xd0
    v1 = *(int16_t*)((s0) + 4);                                 // 0x0065cf40: lh $v1, 4($s0)
    a2 = a0 << 1;                                               // 0x0065cf44: sll $a2, $a0, 1
    a1 = a1 + a2;                                               // 0x0065cf48: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x0065cf4c: lh $a1, 0($a1)
    if (a1 == v1) goto label_0x65cf68;                          // 0x0065cf50: beq $a1, $v1, 0x65cf68
    a1 = 0;                                                     // 0x0065cf54: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x0065cf58: jal 0x65f600
    a2 = 0;                                                     // 0x0065cf5c: move $a2, $zero
    goto label_0x65d04c;                                        // 0x0065cf60: b 0x65d04c
    /* nop */                                                   // 0x0065cf64: nop 
label_0x65cf68:
    a1 = *(uint8_t*)(s0);                                       // 0x0065cf68: lbu $a1, 0($s0)
    a0 = 0x49 << 16;                                            // 0x0065cf6c: lui $a0, 0x49
    a0 = 0x00490080;  // a0 + 0x80                              // 0x0065cf70: addiu $a0, $a0, 0x80
    v1 = 0x49 << 16;                                            // 0x0065cf74: lui $v1, 0x49
    v1 = 0x004900b0;  // v1 + 0xb0                              // 0x0065cf78: addiu $v1, $v1, 0xb0
    a0 = a0 + a1;                                               // 0x0065cf7c: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x0065cf80: sb $a3, 0($a0)
    a0 = *(uint8_t*)(s0);                                       // 0x0065cf84: lbu $a0, 0($s0)
    a1 = *(int16_t*)((s0) + 4);                                 // 0x0065cf88: lh $a1, 4($s0)
    a0 = a0 << 1;                                               // 0x0065cf8c: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0065cf90: addu $v1, $v1, $a0
    goto label_0x65d04c;                                        // 0x0065cf94: b 0x65d04c
    *(uint16_t*)(v1) = a1;                                      // 0x0065cf98: sh $a1, 0($v1)
label_0x65cf9c:
    goto label_0x65cfc0;                                        // 0x0065cf9c: b 0x65cfc0
    s0 = 0;                                                     // 0x0065cfa0: move $s0, $zero
label_0x65cfa4:
    v0 = s0 << 2;                                               // 0x0065cfa4: sll $v0, $s0, 2
    v0 = s1 + v0;                                               // 0x0065cfa8: addu $v0, $s1, $v0
    a0 = *(uint8_t*)((v0) + 8);                                 // 0x0065cfac: lbu $a0, 8($v0)
    a1 = *(uint8_t*)((v0) + 9);                                 // 0x0065cfb0: lbu $a1, 9($v0)
    func_00543a60();  // 543a60                                 // 0x0065cfb4: jal 0x543a60
    a2 = *(int16_t*)((v0) + 0xa);                               // 0x0065cfb8: lh $a2, 0xa($v0)
    s0 = s0 + 1;                                                // 0x0065cfbc: addiu $s0, $s0, 1
label_0x65cfc0:
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x0065cfc0: lbu $v1, 4($s1)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x0065cfc4: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x65cfa4;                           // 0x0065cfc8: bnez $v1, 0x65cfa4
    /* nop */                                                   // 0x0065cfcc: nop 
    goto label_0x65d04c;                                        // 0x0065cfd0: b 0x65d04c
    /* nop */                                                   // 0x0065cfd4: nop 
label_0x65cfd8:
    func_001af6e0();  // 1af6e0                                 // 0x0065cfd8: jal 0x1af6e0
    /* nop */                                                   // 0x0065cfdc: nop 
    if (v0 == 0) goto label_0x65d04c;                           // 0x0065cfe0: beqz $v0, 0x65d04c
    /* nop */                                                   // 0x0065cfe4: nop 
    func_00660cf0();  // 660cf0                                 // 0x0065cfe8: jal 0x660cf0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x0065cfec: lbu $a0, 2($s1)
    goto label_0x65d04c;                                        // 0x0065cff0: b 0x65d04c
    /* nop */                                                   // 0x0065cff4: nop 
label_0x65cff8:
    a1 = *(uint8_t*)((s1) + 4);                                 // 0x0065cff8: lbu $a1, 4($s1)
    v1 = 0x76 << 16;                                            // 0x0065cffc: lui $v1, 0x76
    a2 = *(uint8_t*)((s1) + 5);                                 // 0x0065d000: lbu $a2, 5($s1)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0065d004: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x0065d008: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0065d00c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0065d010: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0065d014: addu $v1, $v1, $a0
    goto label_0x65d04c;                                        // 0x0065d018: b 0x65d04c
    *(uint8_t*)(v1) = a2;                                       // 0x0065d01c: sb $a2, 0($v1)
label_0x65d020:
    a1 = *(uint8_t*)((s1) + 5);                                 // 0x0065d020: lbu $a1, 5($s1)
    a2 = *(uint8_t*)((s1) + 6);                                 // 0x0065d024: lbu $a2, 6($s1)
    func_00543dd0();  // 543dd0                                 // 0x0065d028: jal 0x543dd0
    a0 = *(uint8_t*)((s1) + 4);                                 // 0x0065d02c: lbu $a0, 4($s1)
    goto label_0x65d04c;                                        // 0x0065d030: b 0x65d04c
    /* nop */                                                   // 0x0065d034: nop 
label_0x65d038:
    a0 = *(uint16_t*)((s1) + 4);                                // 0x0065d038: lhu $a0, 4($s1)
    a1 = *(uint8_t*)((s1) + 6);                                 // 0x0065d03c: lbu $a1, 6($s1)
    a2 = *(uint8_t*)((s1) + 7);                                 // 0x0065d040: lbu $a2, 7($s1)
    func_0058a200();  // 58a200                                 // 0x0065d044: jal 0x58a200
    a3 = s1 + 8;                                                // 0x0065d048: addiu $a3, $s1, 8
label_0x65d04c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065d04c: ld $ra, 0x20($sp)
label_0x65d050:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065d050: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065d054: lq $s0, 0($sp)
    return;                                                     // 0x0065d058: jr $ra
    sp = sp + 0x30;                                             // 0x0065d05c: addiu $sp, $sp, 0x30
}