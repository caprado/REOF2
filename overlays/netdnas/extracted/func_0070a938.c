void func_0070a938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0070a938: addiu $sp, $sp, -0x30
    v0 = 0x1f;                                                  // 0x0070a93c: addiu $v0, $zero, 0x1f
    t4 = a3 & 0x1f;                                             // 0x0070a940: andi $t4, $a3, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0070a944: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070a948: sd $s1, 8($sp)
    s1 = t2;                                                    // 0x0070a94c: move $s1, $t2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070a950: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x0070a954: move $s3, $t1
    t3 = a1;                                                    // 0x0070a958: move $t3, $a1
    a1 = t0;                                                    // 0x0070a95c: move $a1, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070a960: sd $s2, 0x10($sp)
    s0 = a0;                                                    // 0x0070a964: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0070a968: sd $ra, 0x20($sp)
    if (t4 != v0) goto label_0x70a9a4;                          // 0x0070a96c: bne $t4, $v0, 0x70a9a4
    t1 = 0;                                                     // 0x0070a970: move $t1, $zero
    v0 = *(uint8_t*)(a1);                                       // 0x0070a974: lbu $v0, 0($a1)
    v0 = v0 & 0x80;                                             // 0x0070a978: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x70a9a4;                           // 0x0070a97c: beqz $v0, 0x70a9a4
    t1 = t1 + 1;                                                // 0x0070a980: addiu $t1, $t1, 1
    /* nop */                                                   // 0x0070a984: nop 
label_0x70a988:
    v1 = a1 + t1;                                               // 0x0070a988: addu $v1, $a1, $t1
    v0 = *(uint8_t*)(v1);                                       // 0x0070a98c: lbu $v0, 0($v1)
    v0 = v0 & 0x80;                                             // 0x0070a990: andi $v0, $v0, 0x80
    /* nop */                                                   // 0x0070a994: nop 
    /* nop */                                                   // 0x0070a998: nop 
    if (v0 != 0) goto label_0x70a988;                           // 0x0070a99c: bnez $v0, 0x70a988
    t1 = t1 + 1;                                                // 0x0070a9a0: addiu $t1, $t1, 1
label_0x70a9a4:
    s2 = ((unsigned)s1 < (unsigned)0x80) ? 1 : 0;               // 0x0070a9a4: sltiu $s2, $s1, 0x80
    if (s2 != 0) goto label_0x70a9e4;                           // 0x0070a9a8: bnez $s2, 0x70a9e4
    a0 = 1;                                                     // 0x0070a9ac: addiu $a0, $zero, 1
    v0 = ((unsigned)s1 < (unsigned)0x100) ? 1 : 0;              // 0x0070a9b0: sltiu $v0, $s1, 0x100
    if (v0 != 0) goto label_0x70a9e4;                           // 0x0070a9b4: bnez $v0, 0x70a9e4
    a0 = 2;                                                     // 0x0070a9b8: addiu $a0, $zero, 2
    v0 = 0 | 0xffff;                                            // 0x0070a9bc: ori $v0, $zero, 0xffff
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x0070a9c0: sltu $v0, $v0, $s1
    if (v0 == 0) goto label_0x70a9e4;                           // 0x0070a9c4: beqz $v0, 0x70a9e4
    a0 = 3;                                                     // 0x0070a9c8: addiu $a0, $zero, 3
    v0 = 0xff << 16;                                            // 0x0070a9cc: lui $v0, 0xff
    v1 = 5;                                                     // 0x0070a9d0: addiu $v1, $zero, 5
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x0070a9d4: ori $v0, $v0, 0xffff
    a0 = 4;                                                     // 0x0070a9d8: addiu $a0, $zero, 4
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x0070a9dc: sltu $v0, $v0, $s1
    if (v0 != 0) a0 = v1;                                       // 0x0070a9e0: movn $a0, $v1, $v0
label_0x70a9e4:
    v0 = t1 + a0;                                               // 0x0070a9e4: addu $v0, $t1, $a0
    v0 = v0 + 1;                                                // 0x0070a9e8: addiu $v0, $v0, 1
    if (s3 == 0) goto label_0x70a9fc;                           // 0x0070a9ec: beqz $s3, 0x70a9fc
    *(uint32_t*)(t3) = v0;                                      // 0x0070a9f0: sw $v0, 0($t3)
    v0 = v0 + s1;                                               // 0x0070a9f4: addu $v0, $v0, $s1
    *(uint32_t*)(t3) = v0;                                      // 0x0070a9f8: sw $v0, 0($t3)
label_0x70a9fc:
    if (s0 == 0) goto label_0x70aaf4;                           // 0x0070a9fc: beqz $s0, 0x70aaf4
    v0 = 0;                                                     // 0x0070aa00: move $v0, $zero
    v1 = *(int32_t*)(t3);                                       // 0x0070aa04: lw $v1, 0($t3)
    v1 = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x0070aa08: sltu $v1, $a2, $v1
    if (v1 != 0) goto label_0x70aaf4;                           // 0x0070aa0c: bnez $v1, 0x70aaf4
    v0 = 0x802;                                                 // 0x0070aa10: addiu $v0, $zero, 0x802
    v0 = 0x1f;                                                  // 0x0070aa14: addiu $v0, $zero, 0x1f
    *(uint8_t*)(s0) = a3;                                       // 0x0070aa18: sb $a3, 0($s0)
    if (t4 != v0) goto label_0x70aa34;                          // 0x0070aa1c: bne $t4, $v0, 0x70aa34
    s0 = s0 + 1;                                                // 0x0070aa20: addiu $s0, $s0, 1
    a0 = s0;                                                    // 0x0070aa24: move $a0, $s0
    s0 = s0 + t1;                                               // 0x0070aa28: addu $s0, $s0, $t1
    func_007142b0();  // 7142b0                                 // 0x0070aa2c: jal 0x7142b0
    a2 = t1;                                                    // 0x0070aa30: move $a2, $t1
label_0x70aa34:
    if (s2 != 0) { *(uint8_t*)(s0) = s1; goto label_0x70aad8; } // 0x0070aa34: bnezl $s2, 0x70aad8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070aa38: sb $s1, 0($s0)
    v0 = ((unsigned)s1 < (unsigned)0x100) ? 1 : 0;              // 0x0070aa3c: sltiu $v0, $s1, 0x100
    if (v0 == 0) goto label_0x70aa58;                           // 0x0070aa40: beqz $v0, 0x70aa58
    v0 = 0 | 0xffff;                                            // 0x0070aa44: ori $v0, $zero, 0xffff
    v0 = -0x7f;                                                 // 0x0070aa48: addiu $v0, $zero, -0x7f
    goto label_0x70aad0;                                        // 0x0070aa4c: b 0x70aad0
    *(uint8_t*)(s0) = v0;                                       // 0x0070aa50: sb $v0, 0($s0)
    /* nop */                                                   // 0x0070aa54: nop 
label_0x70aa58:
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x0070aa58: sltu $v0, $v0, $s1
    if (v0 != 0) { v0 = 0xff << 16; goto label_0x70aa70; }      // 0x0070aa5c: bnezl $v0, 0x70aa70
    /* (delay slot executed only when the branch above is taken) */  // 0x0070aa60: lui $v0, 0xff
    goto label_0x70aac0;                                        // 0x0070aa64: b 0x70aac0
    v0 = -0x7e;                                                 // 0x0070aa68: addiu $v0, $zero, -0x7e
    /* nop */                                                   // 0x0070aa6c: nop 
label_0x70aa70:
    v0 = v0 | 0xffff;                                           // 0x0070aa70: ori $v0, $v0, 0xffff
    v0 = ((unsigned)v0 < (unsigned)s1) ? 1 : 0;                 // 0x0070aa74: sltu $v0, $v0, $s1
    if (v0 != 0) goto label_0x70aaa8;                           // 0x0070aa78: bnez $v0, 0x70aaa8
    v0 = -0x7c;                                                 // 0x0070aa7c: addiu $v0, $zero, -0x7c
    v0 = -0x7d;                                                 // 0x0070aa80: addiu $v0, $zero, -0x7d
    v1 = (unsigned)s1 >> 0x10;                                  // 0x0070aa84: srl $v1, $s1, 0x10
    *(uint8_t*)(s0) = v0;                                       // 0x0070aa88: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x0070aa8c: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0070aa90: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x0070aa94: addiu $s0, $s0, 1
    v0 = (unsigned)s1 >> 8;                                     // 0x0070aa98: srl $v0, $s1, 8
    goto label_0x70aad0;                                        // 0x0070aa9c: b 0x70aad0
    *(uint8_t*)(s0) = v0;                                       // 0x0070aaa0: sb $v0, 0($s0)
    /* nop */                                                   // 0x0070aaa4: nop 
label_0x70aaa8:
    v1 = (unsigned)s1 >> 0x18;                                  // 0x0070aaa8: srl $v1, $s1, 0x18
    *(uint8_t*)(s0) = v0;                                       // 0x0070aaac: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x0070aab0: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0070aab4: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x0070aab8: addiu $s0, $s0, 1
    v0 = (unsigned)s1 >> 0x10;                                  // 0x0070aabc: srl $v0, $s1, 0x10
label_0x70aac0:
    v1 = (unsigned)s1 >> 8;                                     // 0x0070aac0: srl $v1, $s1, 8
    *(uint8_t*)(s0) = v0;                                       // 0x0070aac4: sb $v0, 0($s0)
    s0 = s0 + 1;                                                // 0x0070aac8: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0070aacc: sb $v1, 0($s0)
label_0x70aad0:
    s0 = s0 + 1;                                                // 0x0070aad0: addiu $s0, $s0, 1
    *(uint8_t*)(s0) = s1;                                       // 0x0070aad4: sb $s1, 0($s0)
label_0x70aad8:
    if (s3 == 0) goto label_0x70aaf0;                           // 0x0070aad8: beqz $s3, 0x70aaf0
    s0 = s0 + 1;                                                // 0x0070aadc: addiu $s0, $s0, 1
    a0 = s0;                                                    // 0x0070aae0: move $a0, $s0
    a1 = s3;                                                    // 0x0070aae4: move $a1, $s3
    func_007142b0();  // 7142b0                                 // 0x0070aae8: jal 0x7142b0
    a2 = s1;                                                    // 0x0070aaec: move $a2, $s1
label_0x70aaf0:
    v0 = 0;                                                     // 0x0070aaf0: move $v0, $zero
label_0x70aaf4:
    s0 = *(int64_t*)(sp);                                       // 0x0070aaf4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070aaf8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070aafc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070ab00: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0070ab04: ld $ra, 0x20($sp)
    return;                                                     // 0x0070ab08: jr $ra
    sp = sp + 0x30;                                             // 0x0070ab0c: addiu $sp, $sp, 0x30
}