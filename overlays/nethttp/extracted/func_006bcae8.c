void func_006bcae8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bcae8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006bcaec: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006bcaf0: sd $s3, 0x50($sp)
    s4 = a1;                                                    // 0x006bcaf4: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bcaf8: sd $s1, 0x30($sp)
    s3 = a0;                                                    // 0x006bcafc: move $s3, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bcb00: sd $ra, 0x70($sp)
    s1 = a2;                                                    // 0x006bcb04: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bcb08: sd $s2, 0x40($sp)
    if (s3 == 0) goto label_0x6bcb20;                           // 0x006bcb0c: beqz $s3, 0x6bcb20
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bcb10: sd $s0, 0x20($sp)
    v0 = *(int32_t*)(s3);                                       // 0x006bcb14: lw $v0, 0($s3)
    if (v0 != 0) goto label_0x6bcb3c;                           // 0x006bcb18: bnez $v0, 0x6bcb3c
    s0 = v0;                                                    // 0x006bcb1c: move $s0, $v0
label_0x6bcb20:
    func_006bf4d8();  // 6bf4d8                                 // 0x006bcb20: jal 0x6bf4d8
    a0 = 3;                                                     // 0x006bcb24: addiu $a0, $zero, 3
    s0 = v0;                                                    // 0x006bcb28: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)(s4); goto label_0x6bcb40; } // 0x006bcb2c: bnezl $s0, 0x6bcb40
    /* (delay slot executed only when the branch above is taken) */  // 0x006bcb30: lw $v0, 0($s4)
    goto label_0x6bccb4;                                        // 0x006bcb34: b 0x6bccb4
    v0 = 0;                                                     // 0x006bcb38: move $v0, $zero
label_0x6bcb3c:
    v0 = *(int32_t*)(s4);                                       // 0x006bcb3c: lw $v0, 0($s4)
label_0x6bcb40:
    a0 = sp;                                                    // 0x006bcb40: move $a0, $sp
    a1 = sp | 8;                                                // 0x006bcb44: ori $a1, $sp, 8
    a2 = sp + 0x10;                                             // 0x006bcb48: addiu $a2, $sp, 0x10
    *(uint32_t*)(sp) = v0;                                      // 0x006bcb4c: sw $v0, 0($sp)
    a3 = sp + 0x14;                                             // 0x006bcb50: addiu $a3, $sp, 0x14
    func_006bee60();  // 6bee60                                 // 0x006bcb54: jal 0x6bee60
    t0 = s1;                                                    // 0x006bcb58: move $t0, $s1
    v0 = v0 & 0x80;                                             // 0x006bcb5c: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bcc74;                           // 0x006bcb60: bnez $v0, 0x6bcc74
    s2 = 0x65;                                                  // 0x006bcb64: addiu $s2, $zero, 0x65
    a2 = *(int32_t*)(sp);                                       // 0x006bcb68: lw $a2, 0($sp)
    v0 = *(int32_t*)(s4);                                       // 0x006bcb6c: lw $v0, 0($s4)
    a0 = *(int64_t*)((sp) + 8);                                 // 0x006bcb70: ld $a0, 8($sp)
    v0 = a2 - v0;                                               // 0x006bcb74: subu $v0, $a2, $v0
    v0 = s1 - v0;  // 64-bit                                    // 0x006bcb78: dsubu $v0, $s1, $v0
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x006bcb7c: slt $v0, $v0, $a0
    if (v0 != 0) goto label_0x6bcc74;                           // 0x006bcb80: bnez $v0, 0x6bcc74
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006bcb84: lw $v1, 0x10($sp)
    v0 = 3;                                                     // 0x006bcb88: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6bcc74;                          // 0x006bcb8c: bne $v1, $v0, 0x6bcc74
    s2 = 0x74;                                                  // 0x006bcb90: addiu $s2, $zero, 0x74
    if (a0 <= 0) goto label_0x6bcc74;                           // 0x006bcb94: blez $a0, 0x6bcc74
    s2 = 0x86;                                                  // 0x006bcb98: addiu $s2, $zero, 0x86
    s2 = *(uint8_t*)(a2);                                       // 0x006bcb9c: lbu $s2, 0($a2)
    v0 = a2 + 1;                                                // 0x006bcba0: addiu $v0, $a2, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bcba4: sw $v0, 0($sp)
    a0 = -0x10;                                                 // 0x006bcba8: addiu $a0, $zero, -0x10
    v1 = s2 & 7;                                                // 0x006bcbac: andi $v1, $s2, 7
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006bcbb0: ld $v0, 0x10($s0)
    v1 = v1 | 8;                                                // 0x006bcbb4: ori $v1, $v1, 8
    v0 = v0 & a0;                                               // 0x006bcbb8: and $v0, $v0, $a0
    v1 = v1 | v0;                                               // 0x006bcbbc: or $v1, $v1, $v0
    *(uint64_t*)((s0) + 0x10) = v1;                             // 0x006bcbc0: sd $v1, 0x10($s0)
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006bcbc4: ld $v0, 8($sp)
    v1 = v0;                                                    // 0x006bcbc8: move $v1, $v0
    v0 = v0 + -1;                                               // 0x006bcbcc: daddiu $v0, $v0, -1
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x006bcbd0: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x6bcc34;                           // 0x006bcbd4: bnez $v1, 0x6bcc34
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006bcbd8: sd $v0, 8($sp)
    func_006def58();  // 6def58                                 // 0x006bcbdc: jal 0x6def58
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006bcbe0: lw $a0, 8($sp)
    s1 = v0;                                                    // 0x006bcbe4: move $s1, $v0
    if (s1 != 0) goto label_0x6bcbf8;                           // 0x006bcbe8: bnez $s1, 0x6bcbf8
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bcbec: lw $a2, 8($sp)
    goto label_0x6bcc74;                                        // 0x006bcbf0: b 0x6bcc74
    s2 = 0x21;                                                  // 0x006bcbf4: addiu $s2, $zero, 0x21
label_0x6bcbf8:
    a0 = s1;                                                    // 0x006bcbf8: move $a0, $s1
    func_00107ab8();  // 107ab8                                 // 0x006bcbfc: jal 0x107ab8
    a1 = *(int32_t*)(sp);                                       // 0x006bcc00: lw $a1, 0($sp)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006bcc04: lw $a0, 8($sp)
    v1 = 0xff;                                                  // 0x006bcc08: addiu $v1, $zero, 0xff
    v1 = v1 << s2;                                              // 0x006bcc0c: sllv $v1, $v1, $s2
    a0 = a0 + s1;                                               // 0x006bcc10: addu $a0, $a0, $s1
    v0 = *(uint8_t*)((a0) + -1);                                // 0x006bcc14: lbu $v0, -1($a0)
    v0 = v0 & v1;                                               // 0x006bcc18: and $v0, $v0, $v1
    *(uint8_t*)((a0) + -1) = v0;                                // 0x006bcc1c: sb $v0, -1($a0)
    v1 = *(int32_t*)(sp);                                       // 0x006bcc20: lw $v1, 0($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bcc24: lw $v0, 8($sp)
    v1 = v1 + v0;                                               // 0x006bcc28: addu $v1, $v1, $v0
    goto label_0x6bcc3c;                                        // 0x006bcc2c: b 0x6bcc3c
    *(uint32_t*)(sp) = v1;                                      // 0x006bcc30: sw $v1, 0($sp)
label_0x6bcc34:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bcc34: lw $v0, 8($sp)
    s1 = 0;                                                     // 0x006bcc38: move $s1, $zero
label_0x6bcc3c:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bcc3c: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x6bcc50;                           // 0x006bcc40: beqz $a0, 0x6bcc50
    *(uint32_t*)(s0) = v0;                                      // 0x006bcc44: sw $v0, 0($s0)
    func_006defa8();  // 6defa8                                 // 0x006bcc48: jal 0x6defa8
    /* nop */                                                   // 0x006bcc4c: nop 
label_0x6bcc50:
    v0 = 3;                                                     // 0x006bcc50: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006bcc54: sw $s1, 8($s0)
    if (s3 == 0) goto label_0x6bcc64;                           // 0x006bcc58: beqz $s3, 0x6bcc64
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006bcc5c: sw $v0, 4($s0)
    *(uint32_t*)(s3) = s0;                                      // 0x006bcc60: sw $s0, 0($s3)
label_0x6bcc64:
    v1 = *(int32_t*)(sp);                                       // 0x006bcc64: lw $v1, 0($sp)
    v0 = s0;                                                    // 0x006bcc68: move $v0, $s0
    goto label_0x6bccb4;                                        // 0x006bcc6c: b 0x6bccb4
    *(uint32_t*)(s4) = v1;                                      // 0x006bcc70: sw $v1, 0($s4)
label_0x6bcc74:
    a2 = s2;                                                    // 0x006bcc74: move $a2, $s2
    a0 = 0xd;                                                   // 0x006bcc78: addiu $a0, $zero, 0xd
    a1 = 0x7b;                                                  // 0x006bcc7c: addiu $a1, $zero, 0x7b
    a3 = 0;                                                     // 0x006bcc80: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bcc84: jal 0x6d3230
    t0 = 0;                                                     // 0x006bcc88: move $t0, $zero
    if (s0 == 0) goto label_0x6bccb4;                           // 0x006bcc8c: beqz $s0, 0x6bccb4
    v0 = 0;                                                     // 0x006bcc90: move $v0, $zero
    if (s3 == 0) goto label_0x6bcca8;                           // 0x006bcc94: beqz $s3, 0x6bcca8
    /* nop */                                                   // 0x006bcc98: nop 
    v0 = *(int32_t*)(s3);                                       // 0x006bcc9c: lw $v0, 0($s3)
    if (v0 == s0) goto label_0x6bccb4;                          // 0x006bcca0: beq $v0, $s0, 0x6bccb4
    v0 = 0;                                                     // 0x006bcca4: move $v0, $zero
label_0x6bcca8:
    func_006bf540();  // 6bf540                                 // 0x006bcca8: jal 0x6bf540
    a0 = s0;                                                    // 0x006bccac: move $a0, $s0
    v0 = 0;                                                     // 0x006bccb0: move $v0, $zero
label_0x6bccb4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bccb4: ld $ra, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006bccb8: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006bccbc: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bccc0: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bccc4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bccc8: ld $s0, 0x20($sp)
    return;                                                     // 0x006bcccc: jr $ra
    sp = sp + 0x80;                                             // 0x006bccd0: addiu $sp, $sp, 0x80
}