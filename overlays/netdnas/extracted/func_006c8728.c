void func_006c8728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006c8728: addiu $sp, $sp, -0x110
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006c872c: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006c8730: sd $s1, 0x80($sp)
    s4 = a0;                                                    // 0x006c8734: move $s4, $a0
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006c8738: sd $s0, 0x70($sp)
    s1 = 0;                                                     // 0x006c873c: move $s1, $zero
    *(uint64_t*)((sp) + 0x100) = ra;                            // 0x006c8740: sd $ra, 0x100($sp)
    s0 = a3;                                                    // 0x006c8744: move $s0, $a3
    *(uint64_t*)((sp) + 0xf0) = fp;                             // 0x006c8748: sd $fp, 0xf0($sp)
    *(uint64_t*)((sp) + 0xe0) = s7;                             // 0x006c874c: sd $s7, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006c8750: sd $s6, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006c8754: sd $s5, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006c8758: sd $s3, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006c875c: sd $s2, 0x90($sp)
    v0 = *(int32_t*)((s4) + 0x10);                              // 0x006c8760: lw $v0, 0x10($s4)
    *(uint32_t*)((sp) + 0x48) = t0;                             // 0x006c8764: sw $t0, 0x48($sp)
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x006c8768: sw $v0, 0x58($sp)
    t1 = v0 + 0x20;                                             // 0x006c876c: addiu $t1, $v0, 0x20
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006c8770: lw $v1, 0x48($sp)
    t0 = *(int32_t*)((a2) + 4);                                 // 0x006c8774: lw $t0, 4($a2)
    *(uint32_t*)((sp) + 0x44) = a1;                             // 0x006c8778: sw $a1, 0x44($sp)
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c877c: lw $a0, 0x48($sp)
    v1 = *(int32_t*)((v1) + 0x10c);                             // 0x006c8780: lw $v1, 0x10c($v1)
    s2 = *(int32_t*)((v0) + 0x24);                              // 0x006c8784: lw $s2, 0x24($v0)
    *(uint32_t*)((sp) + 0x5c) = v1;                             // 0x006c8788: sw $v1, 0x5c($sp)
    a0 = *(int32_t*)(a0);                                       // 0x006c878c: lw $a0, 0($a0)
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x006c8790: sw $zero, 0x60($sp)
    if (t0 != s2) goto label_0x6c87cc;                          // 0x006c8794: bne $t0, $s2, 0x6c87cc
    *(uint32_t*)((sp) + 0x4c) = a0;                             // 0x006c8798: sw $a0, 0x4c($sp)
    v1 = *(int32_t*)((v0) + 0x20);                              // 0x006c879c: lw $v1, 0x20($v0)
    s3 = s2 << 3;                                               // 0x006c87a0: sll $s3, $s2, 3
    a1 = *(int32_t*)(a2);                                       // 0x006c87a4: lw $a1, 0($a2)
    v1 = s3 + v1;                                               // 0x006c87a8: addu $v1, $s3, $v1
    a1 = s3 + a1;                                               // 0x006c87ac: addu $a1, $s3, $a1
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c87b0: ld $a0, -8($v1)
    v0 = *(int64_t*)((a1) + -8);                                // 0x006c87b4: ld $v0, -8($a1)
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006c87b8: sltu $v0, $v0, $a0
    if (v0 == 0) goto label_0x6c87d0;                           // 0x006c87bc: beqz $v0, 0x6c87d0
    v0 = (t0 < s2) ? 1 : 0;                                     // 0x006c87c0: slt $v0, $t0, $s2
    goto label_0x6c8848;                                        // 0x006c87c4: b 0x6c8848
    *(uint32_t*)((sp) + 0x54) = a2;                             // 0x006c87c8: sw $a2, 0x54($sp)
label_0x6c87cc:
    v0 = (t0 < s2) ? 1 : 0;                                     // 0x006c87cc: slt $v0, $t0, $s2
label_0x6c87d0:
    if (v0 != 0) goto label_0x6c881c;                           // 0x006c87d0: bnez $v0, 0x6c881c
    a1 = *(int32_t*)((sp) + 0x4c);                              // 0x006c87d4: lw $a1, 0x4c($sp)
    v0 = 0x14;                                                  // 0x006c87d8: addiu $v0, $zero, 0x14
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c87dc: lw $a0, 0x48($sp)
    v0 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x006c87e0: mult $v0, $a1, $v0
    v1 = a1 + 1;                                                // 0x006c87e4: addiu $v1, $a1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x006c87e8: sw $v1, 0($a0)
    a1 = a2;                                                    // 0x006c87ec: move $a1, $a2
    a2 = t1;                                                    // 0x006c87f0: move $a2, $t1
    a3 = *(int32_t*)((sp) + 0x48);                              // 0x006c87f4: lw $a3, 0x48($sp)
    v0 = v0 + 4;                                                // 0x006c87f8: addiu $v0, $v0, 4
    v0 = a0 + v0;                                               // 0x006c87fc: addu $v0, $a0, $v0
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006c8800: sw $v0, 0x54($sp)
    func_006c3ed8();  // 6c3ed8                                 // 0x006c8804: jal 0x6c3ed8
    a0 = v0;                                                    // 0x006c8808: move $a0, $v0
    if (v0 == 0) goto label_0x6c8c14;                           // 0x006c880c: beqz $v0, 0x6c8c14
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006c8810: lw $a0, 0x54($sp)
    goto label_0x6c884c;                                        // 0x006c8814: b 0x6c884c
    /* nop */                                                   // 0x006c8818: nop 
label_0x6c881c:
    v0 = 0x14;                                                  // 0x006c881c: addiu $v0, $zero, 0x14
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x006c8820: lw $a0, 0x48($sp)
    v0 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x006c8824: mult $v0, $a1, $v0
    v1 = a1 + 1;                                                // 0x006c8828: addiu $v1, $a1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x006c882c: sw $v1, 0($a0)
    a1 = a2;                                                    // 0x006c8830: move $a1, $a2
    v0 = v0 + 4;                                                // 0x006c8834: addiu $v0, $v0, 4
    v0 = a0 + v0;                                               // 0x006c8838: addu $v0, $a0, $v0
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006c883c: sw $v0, 0x54($sp)
    func_006c47a0();  // 6c47a0                                 // 0x006c8840: jal 0x6c47a0
    a0 = v0;                                                    // 0x006c8844: move $a0, $v0
label_0x6c8848:
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006c8848: lw $a0, 0x54($sp)
label_0x6c884c:
    func_006c4468();  // 6c4468                                 // 0x006c884c: jal 0x6c4468
    a1 = s2;                                                    // 0x006c8850: move $a1, $s2
    if (s0 == 0) goto label_0x6c888c;                           // 0x006c8854: beqz $s0, 0x6c888c
    a3 = *(int32_t*)((sp) + 0x48);                              // 0x006c8858: lw $a3, 0x48($sp)
    a0 = s0;                                                    // 0x006c885c: move $a0, $s0
    a1 = sp + 0x40;                                             // 0x006c8860: addiu $a1, $sp, 0x40
    func_006c7380();  // 6c7380                                 // 0x006c8864: jal 0x6c7380
    a2 = 0;                                                     // 0x006c8868: move $a2, $zero
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c886c: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x6c8c18;                           // 0x006c8870: bnez $v0, 0x6c8c18
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8874: lw $a0, 0x5c($sp)
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006c8878: lw $a1, 0x48($sp)
    v0 = *(int32_t*)(a1);                                       // 0x006c887c: lw $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x006c8880: addiu $v0, $v0, 1
    goto label_0x6c88a0;                                        // 0x006c8884: b 0x6c88a0
    *(uint32_t*)(a1) = v0;                                      // 0x006c8888: sw $v0, 0($a1)
label_0x6c888c:
    a0 = *(int32_t*)((s4) + 0x14);                              // 0x006c888c: lw $a0, 0x14($s4)
    if (a0 != 0) { *(uint32_t*)((sp) + 0x40) = a0; goto label_0x6c88a0; }  // 0x006c8890: bnezl $a0, 0x6c88a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8894: sw $a0, 0x40($sp)
    goto label_0x6c8c48;                                        // 0x006c8898: b 0x6c8c48
    v0 = 1;                                                     // 0x006c889c: addiu $v0, $zero, 1
label_0x6c88a0:
    v1 = *(int32_t*)((sp) + 0x48);                              // 0x006c88a0: lw $v1, 0x48($sp)
    a0 = 0x14;                                                  // 0x006c88a4: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)(v1);                                       // 0x006c88a8: lw $v0, 0($v1)
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c88ac: lw $v1, 0x40($sp)
    a0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c88b0: mult $a0, $v0, $a0
    a1 = *(uint8_t*)((v1) + 3);                                 // 0x006c88b4: lbu $a1, 3($v1)
    v0 = v0 + 1;                                                // 0x006c88b8: addiu $v0, $v0, 1
    v1 = v1 + 4;                                                // 0x006c88bc: addiu $v1, $v1, 4
    *(uint32_t*)((sp) + 0x50) = a1;                             // 0x006c88c0: sw $a1, 0x50($sp)
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006c88c4: lw $a1, 0x48($sp)
    a0 = a0 + 4;                                                // 0x006c88c8: addiu $a0, $a0, 4
    *(uint32_t*)(a1) = v0;                                      // 0x006c88cc: sw $v0, 0($a1)
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c88d0: sw $v1, 0x40($sp)
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x006c88d4: lw $v1, 0x44($sp)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c88d8: lw $v0, 8($v1)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x006c88dc: slt $v0, $v0, $s2
    if (v0 == 0) goto label_0x6c88f4;                           // 0x006c88e0: beqz $v0, 0x6c88f4
    s0 = a1 + a0;                                               // 0x006c88e4: addu $s0, $a1, $a0
    a0 = v1;                                                    // 0x006c88e8: move $a0, $v1
    func_006c4698();  // 6c4698                                 // 0x006c88ec: jal 0x6c4698
    a1 = s2;                                                    // 0x006c88f0: move $a1, $s2
label_0x6c88f4:
    a0 = *(int32_t*)((sp) + 0x50);                              // 0x006c88f4: lw $a0, 0x50($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c88f8: lw $v0, 8($s0)
    v1 = a0 + 6;                                                // 0x006c88fc: addiu $v1, $a0, 6
    a1 = lo = (uint64_t)s2 * v1; hi = high32;                   // 0x006c8900: mult $a1, $s2, $v1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c8904: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c891c;                           // 0x006c8908: beqz $v0, 0x6c891c
    v0 = 0x30;                                                  // 0x006c890c: addiu $v0, $zero, 0x30
    func_006c4698();  // 6c4698                                 // 0x006c8910: jal 0x6c4698
    a0 = s0;                                                    // 0x006c8914: move $a0, $s0
    v0 = 0x30;                                                  // 0x006c8918: addiu $v0, $zero, 0x30
label_0x6c891c:
    s4 = *(int32_t*)(s0);                                       // 0x006c891c: lw $s4, 0($s0)
    a1 = lo = (uint64_t)s2 * v0; hi = high32;                   // 0x006c8920: mult $a1, $s2, $v0
    v1 = s2 << 4;                                               // 0x006c8924: sll $v1, $s2, 4
    fp = s4 + v1;                                               // 0x006c8928: addu $fp, $s4, $v1
    a0 = s2 << 5;                                               // 0x006c892c: sll $a0, $s2, 5
    v1 = *(int32_t*)((sp) + 0x54);                              // 0x006c8930: lw $v1, 0x54($sp)
    s5 = s4 + a0;                                               // 0x006c8934: addu $s5, $s4, $a0
    a0 = s4;                                                    // 0x006c8938: move $a0, $s4
    a2 = s2;                                                    // 0x006c893c: move $a2, $s2
    v0 = a1 + s4;                                               // 0x006c8940: addu $v0, $a1, $s4
    t0 = s2;                                                    // 0x006c8944: move $t0, $s2
    *(uint32_t*)(sp) = v0;                                      // 0x006c8948: sw $v0, 0($sp)
    v0 = *(int32_t*)((sp) + 0x58);                              // 0x006c894c: lw $v0, 0x58($sp)
    a1 = *(int32_t*)(v1);                                       // 0x006c8950: lw $a1, 0($v1)
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006c8954: lw $a3, 0xc($v0)
    s6 = *(int32_t*)((v0) + 0x20);                              // 0x006c8958: lw $s6, 0x20($v0)
    func_006c58e0();  // 6c58e0                                 // 0x006c895c: jal 0x6c58e0
    s7 = *(int64_t*)((v0) + 0x48);                              // 0x006c8960: ld $s7, 0x48($v0)
    a0 = *(int32_t*)(sp);                                       // 0x006c8964: lw $a0, 0($sp)
    a1 = s4;                                                    // 0x006c8968: move $a1, $s4
    a2 = s6;                                                    // 0x006c896c: move $a2, $s6
    a3 = s2;                                                    // 0x006c8970: move $a3, $s2
    func_006c7c50();  // 6c7c50                                 // 0x006c8974: jal 0x6c7c50
    t0 = s7;                                                    // 0x006c8978: move $t0, $s7
    a0 = *(int32_t*)((sp) + 0x50);                              // 0x006c897c: lw $a0, 0x50($sp)
    v0 = (a0 < 2) ? 1 : 0;                                      // 0x006c8980: slti $v0, $a0, 2
    if (v0 != 0) goto label_0x6c8a38;                           // 0x006c8984: bnez $v0, 0x6c8a38
    s3 = s2 << 3;                                               // 0x006c8988: sll $s3, $s2, 3
    a1 = *(int32_t*)(sp);                                       // 0x006c898c: lw $a1, 0($sp)
    a0 = s4;                                                    // 0x006c8990: move $a0, $s4
    a2 = s2;                                                    // 0x006c8994: move $a2, $s2
    func_006c5d20();  // 6c5d20                                 // 0x006c8998: jal 0x6c5d20
    a3 = fp;                                                    // 0x006c899c: move $a3, $fp
    s1 = 1;                                                     // 0x006c89a0: addiu $s1, $zero, 1
    a0 = fp;                                                    // 0x006c89a4: move $a0, $fp
    a1 = s4;                                                    // 0x006c89a8: move $a1, $s4
    a2 = s6;                                                    // 0x006c89ac: move $a2, $s6
    a3 = s2;                                                    // 0x006c89b0: move $a3, $s2
    func_006c7c50();  // 6c7c50                                 // 0x006c89b4: jal 0x6c7c50
    t0 = s7;                                                    // 0x006c89b8: move $t0, $s7
    a1 = *(int32_t*)((sp) + 0x50);                              // 0x006c89bc: lw $a1, 0x50($sp)
    v0 = (s1 < a1) ? 1 : 0;                                     // 0x006c89c0: slt $v0, $s1, $a1
    if (v0 == 0) goto label_0x6c8a38;                           // 0x006c89c4: beqz $v0, 0x6c8a38
    s3 = s2 << 3;                                               // 0x006c89c8: sll $s3, $s2, 3
    v0 = s1 + -1;                                               // 0x006c89cc: addiu $v0, $s1, -1
label_0x6c89d0:
    v1 = s1 << 2;                                               // 0x006c89d0: sll $v1, $s1, 2
    v0 = v0 << 2;                                               // 0x006c89d4: sll $v0, $v0, 2
    s0 = sp + v1;                                               // 0x006c89d8: addu $s0, $sp, $v1
    t1 = sp + v0;                                               // 0x006c89dc: addu $t1, $sp, $v0
    a0 = s4;                                                    // 0x006c89e0: move $a0, $s4
    v0 = *(int32_t*)(t1);                                       // 0x006c89e4: lw $v0, 0($t1)
    a2 = s2;                                                    // 0x006c89e8: move $a2, $s2
    a3 = fp;                                                    // 0x006c89ec: move $a3, $fp
    t0 = s2;                                                    // 0x006c89f0: move $t0, $s2
    v0 = v0 + s3;                                               // 0x006c89f4: addu $v0, $v0, $s3
    s1 = s1 + 1;                                                // 0x006c89f8: addiu $s1, $s1, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006c89fc: sw $v0, 0($s0)
    func_006c58e0();  // 6c58e0                                 // 0x006c8a00: jal 0x6c58e0
    a1 = *(int32_t*)(t1);                                       // 0x006c8a04: lw $a1, 0($t1)
    a0 = *(int32_t*)(s0);                                       // 0x006c8a08: lw $a0, 0($s0)
    a1 = s4;                                                    // 0x006c8a0c: move $a1, $s4
    a2 = s6;                                                    // 0x006c8a10: move $a2, $s6
    a3 = s2;                                                    // 0x006c8a14: move $a3, $s2
    func_006c7c50();  // 6c7c50                                 // 0x006c8a18: jal 0x6c7c50
    t0 = s7;                                                    // 0x006c8a1c: move $t0, $s7
    v1 = *(int32_t*)((sp) + 0x50);                              // 0x006c8a20: lw $v1, 0x50($sp)
    v0 = (s1 < v1) ? 1 : 0;                                     // 0x006c8a24: slt $v0, $s1, $v1
    if (v0 != 0) goto label_0x6c89d0;                           // 0x006c8a28: bnez $v0, 0x6c89d0
    v0 = s1 + -1;                                               // 0x006c8a2c: addiu $v0, $s1, -1
    goto label_0x6c8a3c;                                        // 0x006c8a30: b 0x6c8a3c
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c8a34: lw $v1, 0x40($sp)
label_0x6c8a38:
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006c8a38: lw $v1, 0x40($sp)
label_0x6c8a3c:
    a2 = s3;                                                    // 0x006c8a3c: move $a2, $s3
    a0 = s5;                                                    // 0x006c8a40: move $a0, $s5
    a3 = *(uint8_t*)(v1);                                       // 0x006c8a44: lbu $a3, 0($v1)
    v1 = v1 + 1;                                                // 0x006c8a48: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c8a4c: sw $v1, 0x40($sp)
    a1 = v1 + 1;                                                // 0x006c8a50: addiu $a1, $v1, 1
    v0 = a3 >> 1;                                               // 0x006c8a54: sra $v0, $a3, 1
    s0 = *(uint8_t*)(v1);                                       // 0x006c8a58: lbu $s0, 0($v1)
    v0 = v0 << 2;                                               // 0x006c8a5c: sll $v0, $v0, 2
    *(uint32_t*)((sp) + 0x40) = a1;                             // 0x006c8a60: sw $a1, 0x40($sp)
    v1 = sp + v0;                                               // 0x006c8a64: addu $v1, $sp, $v0
    func_00107ab8();  // 107ab8                                 // 0x006c8a68: jal 0x107ab8
    a1 = *(int32_t*)(v1);                                       // 0x006c8a6c: lw $a1, 0($v1)
    if (s0 == 0) goto label_0x6c8bb0;                           // 0x006c8a70: beqz $s0, 0x6c8bb0
    v1 = s2 << 1;                                               // 0x006c8a74: sll $v1, $s2, 1
label_0x6c8a78:
    if (s0 == 0) goto label_0x6c8ac0;                           // 0x006c8a78: beqz $s0, 0x6c8ac0
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006c8a7c: lw $v0, 0x40($sp)
    s1 = s0;                                                    // 0x006c8a80: move $s1, $s0
    a0 = s4;                                                    // 0x006c8a84: move $a0, $s4
label_0x6c8a88:
    a1 = s5;                                                    // 0x006c8a88: move $a1, $s5
    a2 = s2;                                                    // 0x006c8a8c: move $a2, $s2
    func_006c5d20();  // 6c5d20                                 // 0x006c8a90: jal 0x6c5d20
    a3 = fp;                                                    // 0x006c8a94: move $a3, $fp
    s1 = s1 + -1;                                               // 0x006c8a98: addiu $s1, $s1, -1
    a0 = s5;                                                    // 0x006c8a9c: move $a0, $s5
    a1 = s4;                                                    // 0x006c8aa0: move $a1, $s4
    a2 = s6;                                                    // 0x006c8aa4: move $a2, $s6
    a3 = s2;                                                    // 0x006c8aa8: move $a3, $s2
    func_006c7c50();  // 6c7c50                                 // 0x006c8aac: jal 0x6c7c50
    t0 = s7;                                                    // 0x006c8ab0: move $t0, $s7
    if (s1 != 0) goto label_0x6c8a88;                           // 0x006c8ab4: bnez $s1, 0x6c8a88
    a0 = s4;                                                    // 0x006c8ab8: move $a0, $s4
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006c8abc: lw $v0, 0x40($sp)
label_0x6c8ac0:
    a3 = *(uint8_t*)(v0);                                       // 0x006c8ac0: lbu $a3, 0($v0)
    v0 = v0 + 1;                                                // 0x006c8ac4: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006c8ac8: sw $v0, 0x40($sp)
    v1 = v0 + 1;                                                // 0x006c8acc: addiu $v1, $v0, 1
    s0 = *(uint8_t*)(v0);                                       // 0x006c8ad0: lbu $s0, 0($v0)
    if (a3 != 0) goto label_0x6c8ae4;                           // 0x006c8ad4: bnez $a3, 0x6c8ae4
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x006c8ad8: sw $v1, 0x40($sp)
    if (s0 == 0) { v1 = s2 << 1; goto label_0x6c8bb0; }         // 0x006c8adc: beqzl $s0, 0x6c8bb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c8ae0: sll $v1, $s2, 1
label_0x6c8ae4:
    if (s0 != 0) goto label_0x6c8af8;                           // 0x006c8ae4: bnez $s0, 0x6c8af8
    v0 = a3 >> 1;                                               // 0x006c8ae8: sra $v0, $a3, 1
    v0 = 1;                                                     // 0x006c8aec: addiu $v0, $zero, 1
    if (a3 == v0) goto label_0x6c8b68;                          // 0x006c8af0: beq $a3, $v0, 0x6c8b68
    v0 = a3 >> 1;                                               // 0x006c8af4: sra $v0, $a3, 1
label_0x6c8af8:
    a0 = s4;                                                    // 0x006c8af8: move $a0, $s4
    v0 = v0 << 2;                                               // 0x006c8afc: sll $v0, $v0, 2
    a1 = s5;                                                    // 0x006c8b00: move $a1, $s5
    v1 = sp + v0;                                               // 0x006c8b04: addu $v1, $sp, $v0
    a2 = s2;                                                    // 0x006c8b08: move $a2, $s2
    a3 = *(int32_t*)(v1);                                       // 0x006c8b0c: lw $a3, 0($v1)
    func_006c58e0();  // 6c58e0                                 // 0x006c8b10: jal 0x6c58e0
    t0 = s2;                                                    // 0x006c8b14: move $t0, $s2
    a0 = s5;                                                    // 0x006c8b18: move $a0, $s5
    a1 = s4;                                                    // 0x006c8b1c: move $a1, $s4
    a2 = s6;                                                    // 0x006c8b20: move $a2, $s6
    a3 = s2;                                                    // 0x006c8b24: move $a3, $s2
    func_006c7c50();  // 6c7c50                                 // 0x006c8b28: jal 0x6c7c50
    t0 = s7;                                                    // 0x006c8b2c: move $t0, $s7
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8b30: lw $a0, 0x5c($sp)
    if (a0 == 0) goto label_0x6c8ba8;                           // 0x006c8b34: beqz $a0, 0x6c8ba8
    a2 = *(int32_t*)((sp) + 0x60);                              // 0x006c8b38: lw $a2, 0x60($sp)
    a1 = 0xff;                                                  // 0x006c8b3c: addiu $a1, $zero, 0xff
    v0 = *(int32_t*)(a0);                                       // 0x006c8b40: lw $v0, 0($a0)
    v1 = a2;                                                    // 0x006c8b44: move $v1, $a2
    v1 = v1 + 1;                                                // 0x006c8b48: addiu $v1, $v1, 1
    /* call function at address in v0 */                        // 0x006c8b4c: jalr $v0
    *(uint32_t*)((sp) + 0x60) = v1;                             // 0x006c8b50: sw $v1, 0x60($sp)
    s1 = v0;                                                    // 0x006c8b54: move $s1, $v0
    if (s1 != 0) goto label_0x6c8c18;                           // 0x006c8b58: bnez $s1, 0x6c8c18
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8b5c: lw $a0, 0x5c($sp)
    goto label_0x6c8ba8;                                        // 0x006c8b60: b 0x6c8ba8
    /* nop */                                                   // 0x006c8b64: nop 
label_0x6c8b68:
    a0 = *(int32_t*)((sp) + 0x54);                              // 0x006c8b68: lw $a0, 0x54($sp)
    a1 = s5;                                                    // 0x006c8b6c: move $a1, $s5
    a2 = s2;                                                    // 0x006c8b70: move $a2, $s2
    t0 = s2;                                                    // 0x006c8b74: move $t0, $s2
    a3 = *(int32_t*)(a0);                                       // 0x006c8b78: lw $a3, 0($a0)
    func_006c58e0();  // 6c58e0                                 // 0x006c8b7c: jal 0x6c58e0
    a0 = s4;                                                    // 0x006c8b80: move $a0, $s4
    a1 = *(int32_t*)((sp) + 0x44);                              // 0x006c8b84: lw $a1, 0x44($sp)
    a2 = s6;                                                    // 0x006c8b88: move $a2, $s6
    t0 = s7;                                                    // 0x006c8b8c: move $t0, $s7
    a3 = s2;                                                    // 0x006c8b90: move $a3, $s2
    a0 = *(int32_t*)(a1);                                       // 0x006c8b94: lw $a0, 0($a1)
    func_006c7c50();  // 6c7c50                                 // 0x006c8b98: jal 0x6c7c50
    a1 = s4;                                                    // 0x006c8b9c: move $a1, $s4
    goto label_0x6c8c04;                                        // 0x006c8ba0: b 0x6c8c04
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x006c8ba4: lw $v1, 0x44($sp)
label_0x6c8ba8:
    if (s0 != 0) goto label_0x6c8a78;                           // 0x006c8ba8: bnez $s0, 0x6c8a78
    v1 = s2 << 1;                                               // 0x006c8bac: sll $v1, $s2, 1
label_0x6c8bb0:
    v0 = (s2 < v1) ? 1 : 0;                                     // 0x006c8bb0: slt $v0, $s2, $v1
    if (v0 == 0) goto label_0x6c8be4;                           // 0x006c8bb4: beqz $v0, 0x6c8be4
    v0 = s2 << 3;                                               // 0x006c8bb8: sll $v0, $s2, 3
    s1 = v1 - s2;                                               // 0x006c8bbc: subu $s1, $v1, $s2
    v0 = v0 + s5;                                               // 0x006c8bc0: addu $v0, $v0, $s5
    /* nop */                                                   // 0x006c8bc4: nop 
label_0x6c8bc8:
    *(uint64_t*)(v0) = 0;                                       // 0x006c8bc8: sd $zero, 0($v0)
    s1 = s1 + -1;                                               // 0x006c8bcc: addiu $s1, $s1, -1
    v0 = v0 + 8;                                                // 0x006c8bd0: addiu $v0, $v0, 8
    /* nop */                                                   // 0x006c8bd4: nop 
    /* nop */                                                   // 0x006c8bd8: nop 
    if (s1 != 0) goto label_0x6c8bc8;                           // 0x006c8bdc: bnez $s1, 0x6c8bc8
    /* nop */                                                   // 0x006c8be0: nop 
label_0x6c8be4:
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x006c8be4: lw $v0, 0x44($sp)
    a1 = s5;                                                    // 0x006c8be8: move $a1, $s5
    a2 = s6;                                                    // 0x006c8bec: move $a2, $s6
    t0 = s7;                                                    // 0x006c8bf0: move $t0, $s7
    a0 = *(int32_t*)(v0);                                       // 0x006c8bf4: lw $a0, 0($v0)
    func_006c7c50();  // 6c7c50                                 // 0x006c8bf8: jal 0x6c7c50
    a3 = s2;                                                    // 0x006c8bfc: move $a3, $s2
    v1 = *(int32_t*)((sp) + 0x44);                              // 0x006c8c00: lw $v1, 0x44($sp)
label_0x6c8c04:
    s1 = 0;                                                     // 0x006c8c04: move $s1, $zero
    *(uint32_t*)((v1) + 4) = s2;                                // 0x006c8c08: sw $s2, 4($v1)
    func_006c44f8();  // 6c44f8                                 // 0x006c8c0c: jal 0x6c44f8
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x006c8c10: lw $a0, 0x44($sp)
label_0x6c8c14:
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8c14: lw $a0, 0x5c($sp)
label_0x6c8c18:
    if (a0 == 0) goto label_0x6c8c38;                           // 0x006c8c18: beqz $a0, 0x6c8c38
    a1 = 0xff;                                                  // 0x006c8c1c: addiu $a1, $zero, 0xff
    v0 = *(int32_t*)(a0);                                       // 0x006c8c20: lw $v0, 0($a0)
    /* call function at address in v0 */                        // 0x006c8c24: jalr $v0
    a2 = -1;                                                    // 0x006c8c28: addiu $a2, $zero, -1
    s1 = v0;                                                    // 0x006c8c2c: move $s1, $v0
    if (s1 != 0) goto label_0x6c8c18;                           // 0x006c8c30: bnez $s1, 0x6c8c18
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x006c8c34: lw $a0, 0x5c($sp)
label_0x6c8c38:
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x006c8c38: lw $v0, 0x4c($sp)
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006c8c3c: lw $a1, 0x48($sp)
    *(uint32_t*)(a1) = v0;                                      // 0x006c8c40: sw $v0, 0($a1)
    v0 = s1;                                                    // 0x006c8c44: move $v0, $s1
label_0x6c8c48:
    ra = *(int64_t*)((sp) + 0x100);                             // 0x006c8c48: ld $ra, 0x100($sp)
    fp = *(int64_t*)((sp) + 0xf0);                              // 0x006c8c4c: ld $fp, 0xf0($sp)
    s7 = *(int64_t*)((sp) + 0xe0);                              // 0x006c8c50: ld $s7, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006c8c54: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006c8c58: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006c8c5c: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006c8c60: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006c8c64: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006c8c68: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006c8c6c: ld $s0, 0x70($sp)
    return;                                                     // 0x006c8c70: jr $ra
    sp = sp + 0x110;                                            // 0x006c8c74: addiu $sp, $sp, 0x110
}