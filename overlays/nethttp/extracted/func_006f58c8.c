void func_006f58c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f58c8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f58cc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f58d0: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006f58d4: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006f58d8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006f58dc: move $s1, $a1
    s0 = a0;                                                    // 0x006f58e0: move $s0, $a0
    if (s0 != 0) goto label_0x6f58f4;                           // 0x006f58e4: bnez $s0, 0x6f58f4
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f58e8: sd $ra, 0x30($sp)
    goto label_0x6f5a44;                                        // 0x006f58ec: b 0x6f5a44
    v0 = 0;                                                     // 0x006f58f0: move $v0, $zero
label_0x6f58f4:
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006f58f4: ld $v0, 0x10($s0)
    v1 = 1 << 16;                                               // 0x006f58f8: lui $v1, 1
    v1 = 0x0001fc00;  // v1 | 0xfc00                            // 0x006f58fc: ori $v1, $v1, 0xfc00
    a0 = 0x1000;                                                // 0x006f5900: addiu $a0, $zero, 0x1000
    v1 = v0 & v1;                                               // 0x006f5904: and $v1, $v0, $v1
    if (v1 == a0) goto label_0x6f5978;                          // 0x006f5908: beq $v1, $a0, 0x6f5978
    v0 = ((unsigned)v1 < (unsigned)0x1001) ? 1 : 0;             // 0x006f590c: sltiu $v0, $v1, 0x1001
    if (v0 == 0) goto label_0x6f5930;                           // 0x006f5910: beqz $v0, 0x6f5930
    v0 = 0x400;                                                 // 0x006f5914: addiu $v0, $zero, 0x400
    if (v1 == v0) goto label_0x6f5968;                          // 0x006f5918: beq $v1, $v0, 0x6f5968
    v0 = 0x800;                                                 // 0x006f591c: addiu $v0, $zero, 0x800
    if (v1 == v0) goto label_0x6f5970;                          // 0x006f5920: beq $v1, $v0, 0x6f5970
    v1 = -1;                                                    // 0x006f5924: addiu $v1, $zero, -1
    goto label_0x6f5998;                                        // 0x006f5928: b 0x6f5998
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006f592c: sltiu $v0, $v1, 8
label_0x6f5930:
    v0 = 0x4000;                                                // 0x006f5930: addiu $v0, $zero, 0x4000
    if (v1 == v0) goto label_0x6f5988;                          // 0x006f5934: beq $v1, $v0, 0x6f5988
    v0 = ((unsigned)v1 < (unsigned)0x4001) ? 1 : 0;             // 0x006f5938: sltiu $v0, $v1, 0x4001
    if (v0 == 0) goto label_0x6f5954;                           // 0x006f593c: beqz $v0, 0x6f5954
    v0 = 0x2000;                                                // 0x006f5940: addiu $v0, $zero, 0x2000
    if (v1 == v0) goto label_0x6f5980;                          // 0x006f5944: beq $v1, $v0, 0x6f5980
    v1 = -1;                                                    // 0x006f5948: addiu $v1, $zero, -1
    goto label_0x6f5998;                                        // 0x006f594c: b 0x6f5998
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006f5950: sltiu $v0, $v1, 8
label_0x6f5954:
    v0 = 1 << 16;                                               // 0x006f5954: lui $v0, 1
    if (v1 == v0) goto label_0x6f5990;                          // 0x006f5958: beq $v1, $v0, 0x6f5990
    v1 = -1;                                                    // 0x006f595c: addiu $v1, $zero, -1
    goto label_0x6f5998;                                        // 0x006f5960: b 0x6f5998
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006f5964: sltiu $v0, $v1, 8
label_0x6f5968:
    goto label_0x6f5994;                                        // 0x006f5968: b 0x6f5994
    v1 = 0;                                                     // 0x006f596c: move $v1, $zero
label_0x6f5970:
    goto label_0x6f5994;                                        // 0x006f5970: b 0x6f5994
    v1 = 1;                                                     // 0x006f5974: addiu $v1, $zero, 1
label_0x6f5978:
    goto label_0x6f5994;                                        // 0x006f5978: b 0x6f5994
    v1 = 2;                                                     // 0x006f597c: addiu $v1, $zero, 2
label_0x6f5980:
    goto label_0x6f5994;                                        // 0x006f5980: b 0x6f5994
    v1 = 3;                                                     // 0x006f5984: addiu $v1, $zero, 3
label_0x6f5988:
    goto label_0x6f5994;                                        // 0x006f5988: b 0x6f5994
    v1 = 4;                                                     // 0x006f598c: addiu $v1, $zero, 4
label_0x6f5990:
    v1 = 6;                                                     // 0x006f5990: addiu $v1, $zero, 6
label_0x6f5994:
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006f5994: sltiu $v0, $v1, 8
label_0x6f5998:
    if (v0 != 0) goto label_0x6f59a8;                           // 0x006f5998: bnez $v0, 0x6f59a8
    v0 = 6;                                                     // 0x006f599c: addiu $v0, $zero, 6
    goto label_0x6f59d4;                                        // 0x006f59a0: b 0x6f59d4
    *(uint32_t*)(s1) = 0;                                       // 0x006f59a4: sw $zero, 0($s1)
label_0x6f59a8:
    if (v1 != v0) goto label_0x6f59c0;                          // 0x006f59a8: bne $v1, $v0, 0x6f59c0
    v0 = 0x71 << 16;                                            // 0x006f59ac: lui $v0, 0x71
    func_006d2840();  // 6d2840                                 // 0x006f59b0: jal 0x6d2840
    /* nop */                                                   // 0x006f59b4: nop 
    goto label_0x6f59d4;                                        // 0x006f59b8: b 0x6f59d4
    *(uint32_t*)(s1) = v0;                                      // 0x006f59bc: sw $v0, 0($s1)
label_0x6f59c0:
    v1 = v1 << 2;                                               // 0x006f59c0: sll $v1, $v1, 2
    v0 = 0x00708350;  // v0 + -0x7cb0                           // 0x006f59c4: addiu $v0, $v0, -0x7cb0
    v1 = v1 + v0;                                               // 0x006f59c8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006f59cc: lw $a0, 0($v1)
    *(uint32_t*)(s1) = a0;                                      // 0x006f59d0: sw $a0, 0($s1)
label_0x6f59d4:
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006f59d4: ld $v0, 0x10($s0)
    v1 = 6 << 16;                                               // 0x006f59d8: lui $v1, 6
    a0 = 2 << 16;                                               // 0x006f59dc: lui $a0, 2
    v1 = v0 & v1;                                               // 0x006f59e0: and $v1, $v0, $v1
    if (v1 == a0) goto label_0x6f59fc;                          // 0x006f59e4: beq $v1, $a0, 0x6f59fc
    v0 = 4 << 16;                                               // 0x006f59e8: lui $v0, 4
    if (v1 == v0) goto label_0x6f5a04;                          // 0x006f59ec: beq $v1, $v0, 0x6f5a04
    v1 = -1;                                                    // 0x006f59f0: addiu $v1, $zero, -1
    goto label_0x6f5a0c;                                        // 0x006f59f4: b 0x6f5a0c
    v0 = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x006f59f8: sltiu $v0, $v1, 3
label_0x6f59fc:
    goto label_0x6f5a08;                                        // 0x006f59fc: b 0x6f5a08
    v1 = 0;                                                     // 0x006f5a00: move $v1, $zero
label_0x6f5a04:
    v1 = 1;                                                     // 0x006f5a04: addiu $v1, $zero, 1
label_0x6f5a08:
    v0 = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x006f5a08: sltiu $v0, $v1, 3
label_0x6f5a0c:
    if (v0 != 0) goto label_0x6f5a1c;                           // 0x006f5a0c: bnez $v0, 0x6f5a1c
    v0 = 0x71 << 16;                                            // 0x006f5a10: lui $v0, 0x71
    goto label_0x6f5a30;                                        // 0x006f5a14: b 0x6f5a30
    *(uint32_t*)(s2) = 0;                                       // 0x006f5a18: sw $zero, 0($s2)
label_0x6f5a1c:
    v1 = v1 << 2;                                               // 0x006f5a1c: sll $v1, $v1, 2
    v0 = 0x00708370;  // v0 + -0x7c90                           // 0x006f5a20: addiu $v0, $v0, -0x7c90
    v1 = v1 + v0;                                               // 0x006f5a24: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006f5a28: lw $a0, 0($v1)
    *(uint32_t*)(s2) = a0;                                      // 0x006f5a2c: sw $a0, 0($s2)
label_0x6f5a30:
    v1 = *(int32_t*)(s1);                                       // 0x006f5a30: lw $v1, 0($s1)
    if (v1 == 0) goto label_0x6f5a44;                           // 0x006f5a34: beqz $v1, 0x6f5a44
    v0 = 0;                                                     // 0x006f5a38: move $v0, $zero
    v0 = *(int32_t*)(s2);                                       // 0x006f5a3c: lw $v0, 0($s2)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006f5a40: sltu $v0, $zero, $v0
label_0x6f5a44:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f5a44: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f5a48: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f5a4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f5a50: ld $s0, 0($sp)
    return;                                                     // 0x006f5a54: jr $ra
    sp = sp + 0x40;                                             // 0x006f5a58: addiu $sp, $sp, 0x40
}