void func_006f9928() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x60;                                            // 0x006f9928: addiu $sp, $sp, -0x60
    t2 = -1;                                                    // 0x006f992c: addiu $t2, $zero, -1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f9930: sd $s4, 0x40($sp)
    t7 = 0xc;                                                   // 0x006f9934: addiu $t7, $zero, 0xc
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f9938: sd $s3, 0x30($sp)
    s4 = 0;                                                     // 0x006f993c: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f9940: sd $s2, 0x20($sp)
    s3 = 0;                                                     // 0x006f9944: move $s3, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006f9948: sd $s0, 0($sp)
    s2 = 0;                                                     // 0x006f994c: move $s2, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f9950: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f9954: sd $s1, 0x10($sp)
    t4 = *(int32_t*)((a1) + 8);                                 // 0x006f9958: lw $t4, 8($a1)
    a1 = *(int32_t*)(a1);                                       // 0x006f995c: lw $a1, 0($a1)
    v0 = (a1 < 0xa) ? 1 : 0;                                    // 0x006f9960: slti $v0, $a1, 0xa
    if (v0 != 0) goto label_0x6f9b44;                           // 0x006f9964: bnez $v0, 0x6f9b44
    s0 = a0;                                                    // 0x006f9968: move $s0, $a0
    v1 = a1 + t4;                                               // 0x006f996c: addu $v1, $a1, $t4
    v0 = *(int8_t*)((v1) + -1);                                 // 0x006f9970: lb $v0, -1($v1)
    a1 = 0;                                                     // 0x006f9974: move $a1, $zero
    v0 = v0 ^ 0x5a;                                             // 0x006f9978: xori $v0, $v0, 0x5a
    s1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006f997c: sltiu $s1, $v0, 1
    v1 = t4 + a1;                                               // 0x006f9980: addu $v1, $t4, $a1
    /* nop */                                                   // 0x006f9984: nop 
label_0x6f9988:
    v0 = *(uint8_t*)(v1);                                       // 0x006f9988: lbu $v0, 0($v1)
    v0 = v0 + -0x30;                                            // 0x006f998c: addiu $v0, $v0, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006f9990: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6f9b44;                           // 0x006f9994: beqz $v0, 0x6f9b44
    a1 = a1 + 1;                                                // 0x006f9998: addiu $a1, $a1, 1
    v0 = (a1 < 0xa) ? 1 : 0;                                    // 0x006f999c: slti $v0, $a1, 0xa
    if (v0 != 0) goto label_0x6f9988;                           // 0x006f99a0: bnez $v0, 0x6f9988
    v1 = t4 + a1;                                               // 0x006f99a4: addu $v1, $t4, $a1
    v0 = *(int8_t*)(t4);                                        // 0x006f99a8: lb $v0, 0($t4)
    t6 = 0xa;                                                   // 0x006f99ac: addiu $t6, $zero, 0xa
    v1 = *(int8_t*)((t4) + 2);                                  // 0x006f99b0: lb $v1, 2($t4)
    a1 = 0x31;                                                  // 0x006f99b4: addiu $a1, $zero, 0x31
    v0 = v0 + -0x30;                                            // 0x006f99b8: addiu $v0, $v0, -0x30
    a2 = *(int8_t*)((t4) + 1);                                  // 0x006f99bc: lb $a2, 1($t4)
    v0 = lo = (uint64_t)v0 * t6; hi = high32;                   // 0x006f99c0: mult $v0, $v0, $t6
    v1 = v1 + -0x30;                                            // 0x006f99c4: addiu $v1, $v1, -0x30
    v1 = lo = (uint64_t)v1 * t6; hi = high32;                   // 0x006f99c8: mult $v1, $v1, $t6
    a0 = *(int8_t*)((t4) + 3);                                  // 0x006f99cc: lb $a0, 3($t4)
    v0 = v0 + -0x30;                                            // 0x006f99d0: addiu $v0, $v0, -0x30
    t3 = v0 + a2;                                               // 0x006f99d4: addu $t3, $v0, $a2
    v1 = v1 + a0;                                               // 0x006f99d8: addu $v1, $v1, $a0
    t8 = v1 + -0x31;                                            // 0x006f99dc: addiu $t8, $v1, -0x31
    a1 = (a1 < t3) ? 1 : 0;                                     // 0x006f99e0: slt $a1, $a1, $t3
    v0 = t3 + 0x64;                                             // 0x006f99e4: addiu $v0, $t3, 0x64
    v1 = ((unsigned)t8 < (unsigned)0xc) ? 1 : 0;                // 0x006f99e8: sltiu $v1, $t8, 0xc
    if (v1 == 0) goto label_0x6f9b44;                           // 0x006f99ec: beqz $v1, 0x6f9b44
    if (a1 == 0) t3 = v0;                                       // 0x006f99f0: movz $t3, $v0, $a1
    v0 = *(int8_t*)((t4) + 4);                                  // 0x006f99f4: lb $v0, 4($t4)
    v1 = *(int8_t*)((t4) + 6);                                  // 0x006f99f8: lb $v1, 6($t4)
    a0 = *(int8_t*)((t4) + 8);                                  // 0x006f99fc: lb $a0, 8($t4)
    v0 = v0 + -0x30;                                            // 0x006f9a00: addiu $v0, $v0, -0x30
    v0 = lo = (uint64_t)v0 * t6; hi = high32;                   // 0x006f9a04: mult $v0, $v0, $t6
    v1 = v1 + -0x30;                                            // 0x006f9a08: addiu $v1, $v1, -0x30
    a0 = a0 + -0x30;                                            // 0x006f9a0c: addiu $a0, $a0, -0x30
    v1 = lo = (uint64_t)v1 * t6; hi = high32;                   // 0x006f9a10: mult $v1, $v1, $t6
    a0 = lo1 = (uint64_t)a0 * t6; hi1 = high32;                 // 0x006f9a14: mult1 $a0, $a0, $t6
    a1 = *(int8_t*)((t4) + 5);                                  // 0x006f9a18: lb $a1, 5($t4)
    t5 = *(uint8_t*)((t4) + 0xa);                               // 0x006f9a1c: lbu $t5, 0xa($t4)
    v0 = v0 + -0x30;                                            // 0x006f9a20: addiu $v0, $v0, -0x30
    a3 = *(int8_t*)((t4) + 7);                                  // 0x006f9a24: lb $a3, 7($t4)
    a2 = *(int8_t*)((t4) + 9);                                  // 0x006f9a28: lb $a2, 9($t4)
    t9 = v0 + a1;                                               // 0x006f9a2c: addu $t9, $v0, $a1
    v1 = v1 + -0x30;                                            // 0x006f9a30: addiu $v1, $v1, -0x30
    a0 = a0 + -0x30;                                            // 0x006f9a34: addiu $a0, $a0, -0x30
    v0 = t5 + -0x30;                                            // 0x006f9a38: addiu $v0, $t5, -0x30
    t0 = v1 + a3;                                               // 0x006f9a3c: addu $t0, $v1, $a3
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006f9a40: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6f9a78;                           // 0x006f9a44: beqz $v0, 0x6f9a78
    t1 = a0 + a2;                                               // 0x006f9a48: addu $t1, $a0, $a2
    v1 = *(int8_t*)((t4) + 0xb);                                // 0x006f9a4c: lb $v1, 0xb($t4)
    v0 = (v1 < 0x30) ? 1 : 0;                                   // 0x006f9a50: slti $v0, $v1, 0x30
    if (v0 != 0) goto label_0x6f9a78;                           // 0x006f9a54: bnez $v0, 0x6f9a78
    v0 = (v1 < 0x3a) ? 1 : 0;                                   // 0x006f9a58: slti $v0, $v1, 0x3a
    if (v0 == 0) goto label_0x6f9a78;                           // 0x006f9a5c: beqz $v0, 0x6f9a78
    v0 = t5 << 0x18;                                            // 0x006f9a60: sll $v0, $t5, 0x18
    v0 = v0 >> 0x18;                                            // 0x006f9a64: sra $v0, $v0, 0x18
    v0 = v0 + -0x30;                                            // 0x006f9a68: addiu $v0, $v0, -0x30
    v0 = lo = (uint64_t)v0 * t6; hi = high32;                   // 0x006f9a6c: mult $v0, $v0, $t6
    v0 = v0 + -0x30;                                            // 0x006f9a70: addiu $v0, $v0, -0x30
    t2 = v0 + v1;                                               // 0x006f9a74: addu $t2, $v0, $v1
label_0x6f9a78:
    if (s1 != 0) goto label_0x6f9adc;                           // 0x006f9a78: bnez $s1, 0x6f9adc
    v0 = 0x71 << 16;                                            // 0x006f9a7c: lui $v0, 0x71
    v0 = -1;                                                    // 0x006f9a80: addiu $v0, $zero, -1
    if (t2 != v0) goto label_0x6f9a98;                          // 0x006f9a84: bne $t2, $v0, 0x6f9a98
    v0 = t4 + t7;                                               // 0x006f9a88: addu $v0, $t4, $t7
    t7 = 0xa;                                                   // 0x006f9a8c: addiu $t7, $zero, 0xa
    t2 = 0;                                                     // 0x006f9a90: move $t2, $zero
    v0 = t4 + t7;                                               // 0x006f9a94: addu $v0, $t4, $t7
label_0x6f9a98:
    a2 = 0xa;                                                   // 0x006f9a98: addiu $a2, $zero, 0xa
    t7 = t7 + 1;                                                // 0x006f9a9c: addiu $t7, $t7, 1
    s4 = *(int8_t*)(v0);                                        // 0x006f9aa0: lb $s4, 0($v0)
    a0 = t4 + t7;                                               // 0x006f9aa4: addu $a0, $t4, $t7
    v0 = *(int8_t*)(a0);                                        // 0x006f9aa8: lb $v0, 0($a0)
    v1 = *(int8_t*)((a0) + 2);                                  // 0x006f9aac: lb $v1, 2($a0)
    v0 = v0 + -0x30;                                            // 0x006f9ab0: addiu $v0, $v0, -0x30
    a3 = *(int8_t*)((a0) + 3);                                  // 0x006f9ab4: lb $a3, 3($a0)
    v1 = v1 + -0x30;                                            // 0x006f9ab8: addiu $v1, $v1, -0x30
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x006f9abc: mult $v0, $v0, $a2
    v1 = lo1 = (uint64_t)v1 * a2; hi1 = high32;                 // 0x006f9ac0: mult1 $v1, $v1, $a2
    a1 = *(int8_t*)((a0) + 1);                                  // 0x006f9ac4: lb $a1, 1($a0)
    v0 = v0 + -0x30;                                            // 0x006f9ac8: addiu $v0, $v0, -0x30
    v1 = v1 + -0x30;                                            // 0x006f9acc: addiu $v1, $v1, -0x30
    s3 = v0 + a1;                                               // 0x006f9ad0: addu $s3, $v0, $a1
    s2 = v1 + a3;                                               // 0x006f9ad4: addu $s2, $v1, $a3
    v0 = 0x71 << 16;                                            // 0x006f9ad8: lui $v0, 0x71
label_0x6f9adc:
    v1 = t8 << 2;                                               // 0x006f9adc: sll $v1, $t8, 2
    v0 = 0x00708a80;  // v0 + -0x7580                           // 0x006f9ae0: addiu $v0, $v0, -0x7580
    a1 = 0x71 << 16;                                            // 0x006f9ae4: lui $a1, 0x71
    v1 = v1 + v0;                                               // 0x006f9ae8: addu $v1, $v1, $v0
    a1 = 0x0070e830;  // a1 + -0x17d0                           // 0x006f9aec: addiu $a1, $a1, -0x17d0
    a2 = *(int32_t*)(v1);                                       // 0x006f9af0: lw $a2, 0($v1)
    a3 = t9;                                                    // 0x006f9af4: move $a3, $t9
    t3 = t3 + 0x76c;                                            // 0x006f9af8: addiu $t3, $t3, 0x76c
    func_006c0c40();  // 6c0c40                                 // 0x006f9afc: jal 0x6c0c40
    a0 = s0;                                                    // 0x006f9b00: move $a0, $s0
    if (v0 <= 0) { v0 = 0; goto label_0x6f9b5c; }               // 0x006f9b04: blezl $v0, 0x6f9b5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9b08: move $v0, $zero
    if (s1 != 0) { v0 = 1; goto label_0x6f9b5c; }               // 0x006f9b0c: bnezl $s1, 0x6f9b5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f9b10: addiu $v0, $zero, 1
    a1 = 0x71 << 16;                                            // 0x006f9b14: lui $a1, 0x71
    a0 = s0;                                                    // 0x006f9b18: move $a0, $s0
    a1 = 0x0070e850;  // a1 + -0x17b0                           // 0x006f9b1c: addiu $a1, $a1, -0x17b0
    a2 = s4;                                                    // 0x006f9b20: move $a2, $s4
    a3 = s3;                                                    // 0x006f9b24: move $a3, $s3
    func_006c0c40();  // 6c0c40                                 // 0x006f9b28: jal 0x6c0c40
    t0 = s2;                                                    // 0x006f9b2c: move $t0, $s2
    v1 = v0;                                                    // 0x006f9b30: move $v1, $v0
    if (v1 <= 0) goto label_0x6f9b5c;                           // 0x006f9b34: blez $v1, 0x6f9b5c
    v0 = 0;                                                     // 0x006f9b38: move $v0, $zero
    goto label_0x6f9b5c;                                        // 0x006f9b3c: b 0x6f9b5c
    v0 = 1;                                                     // 0x006f9b40: addiu $v0, $zero, 1
label_0x6f9b44:
    a1 = 0x71 << 16;                                            // 0x006f9b44: lui $a1, 0x71
    a0 = s0;                                                    // 0x006f9b48: move $a0, $s0
    a1 = 0x0070e860;  // a1 + -0x17a0                           // 0x006f9b4c: addiu $a1, $a1, -0x17a0
    func_006c2bd0();  // 6c2bd0                                 // 0x006f9b50: jal 0x6c2bd0
    a2 = 0xe;                                                   // 0x006f9b54: addiu $a2, $zero, 0xe
    v0 = 0;                                                     // 0x006f9b58: move $v0, $zero
label_0x6f9b5c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f9b5c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f9b60: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f9b64: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f9b68: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f9b6c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f9b70: ld $s0, 0($sp)
    return;                                                     // 0x006f9b74: jr $ra
    sp = sp + 0x60;                                             // 0x006f9b78: addiu $sp, $sp, 0x60
}