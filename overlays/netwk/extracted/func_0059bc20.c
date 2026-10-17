void func_0059bc20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0059bc20: addiu $sp, $sp, -0x80
    v1 = a0 << 3;                                               // 0x0059bc24: sll $v1, $a0, 3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0059bc28: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059bc2c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059bc30: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059bc34: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x0059bc38: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059bc3c: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x0059bc40: move $s3, $zero
    s2 = a0;                                                    // 0x0059bc44: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059bc48: sq $s1, 0x10($sp)
    v1 = v1 - s2;                                               // 0x0059bc4c: subu $v1, $v1, $s2
    *(vec128_t*)(sp) = s0;                                      // 0x0059bc50: sq $s0, 0($sp)
    a0 = v1 << 2;                                               // 0x0059bc54: sll $a0, $v1, 2
    v1 = 0x68 << 16;                                            // 0x0059bc58: lui $v1, 0x68
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059bc5c: addiu $v1, $v1, 0x27c0
    s0 = v1 + a0;                                               // 0x0059bc60: addu $s0, $v1, $a0
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0059bc64: lw $v1, 0xc($s0)
    if (v1 != 0) goto label_0x59bd94;                           // 0x0059bc68: bnez $v1, 0x59bd94
    s1 = a1;                                                    // 0x0059bc6c: move $s1, $a1
    s5 = *(int32_t*)((s0) + 8);                                 // 0x0059bc70: lw $s5, 8($s0)
    v0 = -1;                                                    // 0x0059bc74: addiu $v0, $zero, -1
    if (s5 != v0) goto label_0x59bce8;                          // 0x0059bc78: bne $s5, $v0, 0x59bce8
    /* nop */                                                   // 0x0059bc7c: nop 
label_0x59bc80:
    func_0059c1b0();  // 59c1b0                                 // 0x0059bc80: jal 0x59c1b0
    a0 = s1;                                                    // 0x0059bc84: move $a0, $s1
    goto label_0x59bd94;                                        // 0x0059bc88: b 0x59bd94
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0059bc8c: sw $v0, 0xc($s0)
label_0x59bc90:
    v0 = *(int16_t*)(s5);                                       // 0x0059bc90: lh $v0, 0($s5)
    if (v0 != s1) goto label_0x59bce4;                          // 0x0059bc94: bne $v0, $s1, 0x59bce4
    /* nop */                                                   // 0x0059bc98: nop 
    v0 = *(int32_t*)((s5) + 4);                                 // 0x0059bc9c: lw $v0, 4($s5)
    if (v0 != 0) goto label_0x59bcb0;                           // 0x0059bca0: bnez $v0, 0x59bcb0
    /* nop */                                                   // 0x0059bca4: nop 
    goto label_0x59bcc0;                                        // 0x0059bca8: b 0x59bcc0
    v0 = 0;                                                     // 0x0059bcac: move $v0, $zero
label_0x59bcb0:
    a1 = *(uint16_t*)((v0) + 0x10);                             // 0x0059bcb0: lhu $a1, 0x10($v0)
    func_0059e6c0();  // 59e6c0                                 // 0x0059bcb4: jal 0x59e6c0
    a0 = s5;                                                    // 0x0059bcb8: move $a0, $s5
    v0 = v0 & 0xffff;                                           // 0x0059bcbc: andi $v0, $v0, 0xffff
label_0x59bcc0:
    v1 = v0 & 0xffff;                                           // 0x0059bcc0: andi $v1, $v0, 0xffff
    v0 = s3 & 0xffff;                                           // 0x0059bcc4: andi $v0, $s3, 0xffff
    at = (v0 < v1) ? 1 : 0;                                     // 0x0059bcc8: slt $at, $v0, $v1
    if (at != 0) goto label_0x59bcdc;                           // 0x0059bccc: bnez $at, 0x59bcdc
    /* nop */                                                   // 0x0059bcd0: nop 
    if (s4 != 0) goto label_0x59bce4;                           // 0x0059bcd4: bnez $s4, 0x59bce4
    /* nop */                                                   // 0x0059bcd8: nop 
label_0x59bcdc:
    s3 = v1 & 0xffff;                                           // 0x0059bcdc: andi $s3, $v1, 0xffff
    s4 = s5;                                                    // 0x0059bce0: move $s4, $s5
label_0x59bce4:
    s5 = *(int32_t*)((s5) + 0xc);                               // 0x0059bce4: lw $s5, 0xc($s5)
label_0x59bce8:
    if (s5 != 0) goto label_0x59bc90;                           // 0x0059bce8: bnez $s5, 0x59bc90
    /* nop */                                                   // 0x0059bcec: nop 
    if (s4 == 0) goto label_0x59bc80;                           // 0x0059bcf0: beqz $s4, 0x59bc80
    /* nop */                                                   // 0x0059bcf4: nop 
    s3 = *(int32_t*)((s4) + 4);                                 // 0x0059bcf8: lw $s3, 4($s4)
    if (s3 == 0) goto label_0x59bc80;                           // 0x0059bcfc: beqz $s3, 0x59bc80
    /* nop */                                                   // 0x0059bd00: nop 
    a1 = *(int16_t*)(s3);                                       // 0x0059bd04: lh $a1, 0($s3)
    if (a1 == 0) goto label_0x59bc80;                           // 0x0059bd08: beqz $a1, 0x59bc80
    /* nop */                                                   // 0x0059bd0c: nop 
    a0 = *(int64_t*)((s3) + 8);                                 // 0x0059bd10: ld $a0, 8($s3)
    v0 = -1;                                                    // 0x0059bd14: addiu $v0, $zero, -1
    v0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x0059bd18: pcpyld $v0, $zero, $v0
    if (a0 != v0) goto label_0x59bd58;                          // 0x0059bd1c: bne $a0, $v0, 0x59bd58
    /* nop */                                                   // 0x0059bd20: nop 
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x0059bd24: lbu $v1, 2($s3)
    v0 = 0x1f;                                                  // 0x0059bd28: addiu $v0, $zero, 0x1f
    if (v1 != v0) goto label_0x59bc80;                          // 0x0059bd2c: bne $v1, $v0, 0x59bc80
    v0 = 0x69 << 16;                                            // 0x0059bd30: lui $v0, 0x69
    a2 = 0x68 << 16;                                            // 0x0059bd34: lui $a2, 0x68
    v0 = 0x006951d0;  // v0 + 0x51d0                            // 0x0059bd38: addiu $v0, $v0, 0x51d0
    a2 = 0x00683080;  // a2 + 0x3080                            // 0x0059bd3c: addiu $a2, $a2, 0x3080
    func_00598450();  // 598450                                 // 0x0059bd40: jal 0x598450
    a0 = v0 + s2;                                               // 0x0059bd44: addu $a0, $v0, $s2
    if (v0 > 0) goto label_0x59bd74;                            // 0x0059bd48: bgtz $v0, 0x59bd74
    /* nop */                                                   // 0x0059bd4c: nop 
    goto label_0x59bc80;                                        // 0x0059bd50: b 0x59bc80
    /* nop */                                                   // 0x0059bd54: nop 
label_0x59bd58:
    a1 = *(uint8_t*)((s3) + 2);                                 // 0x0059bd58: lbu $a1, 2($s3)
    a3 = 0x68 << 16;                                            // 0x0059bd5c: lui $a3, 0x68
    a2 = *(uint8_t*)((s3) + 3);                                 // 0x0059bd60: lbu $a2, 3($s3)
    func_00597300();  // 597300                                 // 0x0059bd64: jal 0x597300
    a3 = 0x00683080;  // a3 + 0x3080                            // 0x0059bd68: addiu $a3, $a3, 0x3080
    if (v0 <= 0) goto label_0x59bc80;                           // 0x0059bd6c: blez $v0, 0x59bc80
    /* nop */                                                   // 0x0059bd70: nop 
label_0x59bd74:
    a2 = *(int16_t*)(s3);                                       // 0x0059bd74: lh $a2, 0($s3)
    a0 = 0x68 << 16;                                            // 0x0059bd78: lui $a0, 0x68
    a1 = s3;                                                    // 0x0059bd7c: move $a1, $s3
    a0 = 0x00683080;  // a0 + 0x3080                            // 0x0059bd80: addiu $a0, $a0, 0x3080
    a3 = sp + 0x7c;                                             // 0x0059bd84: addiu $a3, $sp, 0x7c
    func_0059c200();  // 59c200                                 // 0x0059bd88: jal 0x59c200
    t0 = sp + 0x78;                                             // 0x0059bd8c: addiu $t0, $sp, 0x78
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0059bd90: sw $v0, 0xc($s0)
label_0x59bd94:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059bd94: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059bd98: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059bd9c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059bda0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059bda4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059bda8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059bdac: lq $s0, 0($sp)
    return;                                                     // 0x0059bdb0: jr $ra
    sp = sp + 0x80;                                             // 0x0059bdb4: addiu $sp, $sp, 0x80
}