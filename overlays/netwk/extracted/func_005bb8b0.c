void func_005bb8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x005bb8b0: addiu $sp, $sp, -0x160
    t4 = a0;                                                    // 0x005bb8b4: move $t4, $a0
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x005bb8b8: sq $fp, 0x80($sp)
    t6 = a1;                                                    // 0x005bb8bc: move $t6, $a1
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005bb8c0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005bb8c4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005bb8c8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005bb8cc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bb8d0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bb8d4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bb8d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bb8dc: sq $s0, 0($sp)
    t5 = *(int32_t*)((sp) + 0x168);                             // 0x005bb8e0: lw $t5, 0x168($sp)
    *(uint32_t*)((sp) + 0x110) = 0;                             // 0x005bb8e4: sw $zero, 0x110($sp)
    *(uint32_t*)((sp) + 0x114) = 0;                             // 0x005bb8e8: sw $zero, 0x114($sp)
    *(uint32_t*)((sp) + 0x118) = 0;                             // 0x005bb8ec: sw $zero, 0x118($sp)
    *(uint32_t*)((sp) + 0x11c) = 0;                             // 0x005bb8f0: sw $zero, 0x11c($sp)
    *(uint32_t*)((sp) + 0x120) = 0;                             // 0x005bb8f4: sw $zero, 0x120($sp)
    *(uint32_t*)((sp) + 0x124) = 0;                             // 0x005bb8f8: sw $zero, 0x124($sp)
    *(uint32_t*)((sp) + 0x128) = 0;                             // 0x005bb8fc: sw $zero, 0x128($sp)
    *(uint32_t*)((sp) + 0x12c) = 0;                             // 0x005bb900: sw $zero, 0x12c($sp)
    *(uint32_t*)((sp) + 0x130) = 0;                             // 0x005bb904: sw $zero, 0x130($sp)
    *(uint32_t*)((sp) + 0x134) = 0;                             // 0x005bb908: sw $zero, 0x134($sp)
    *(uint32_t*)((sp) + 0x138) = 0;                             // 0x005bb90c: sw $zero, 0x138($sp)
    *(uint32_t*)((sp) + 0x13c) = 0;                             // 0x005bb910: sw $zero, 0x13c($sp)
    *(uint32_t*)((sp) + 0x140) = 0;                             // 0x005bb914: sw $zero, 0x140($sp)
    *(uint32_t*)((sp) + 0x144) = 0;                             // 0x005bb918: sw $zero, 0x144($sp)
    *(uint32_t*)((sp) + 0x148) = 0;                             // 0x005bb91c: sw $zero, 0x148($sp)
    *(uint32_t*)((sp) + 0x14c) = 0;                             // 0x005bb920: sw $zero, 0x14c($sp)
label_0x5bb924:
    v0 = *(int32_t*)(t4);                                       // 0x005bb924: lw $v0, 0($t4)
    t6 = t6 + -1;                                               // 0x005bb928: addiu $t6, $t6, -1
    v0 = v0 << 2;                                               // 0x005bb92c: sll $v0, $v0, 2
    t4 = t4 + 4;                                                // 0x005bb930: addiu $t4, $t4, 4
    v1 = v0 + sp;                                               // 0x005bb934: addu $v1, $v0, $sp
    v0 = *(int32_t*)((v1) + 0x110);                             // 0x005bb938: lw $v0, 0x110($v1)
    v0 = v0 + 1;                                                // 0x005bb93c: addiu $v0, $v0, 1
    if (t6 != 0) goto label_0x5bb924;                           // 0x005bb940: bnez $t6, 0x5bb924
    *(uint32_t*)((v1) + 0x110) = v0;                            // 0x005bb944: sw $v0, 0x110($v1)
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x005bb948: lw $v0, 0x110($sp)
    if (v0 != a1) goto label_0x5bb964;                          // 0x005bb94c: bne $v0, $a1, 0x5bb964
    /* nop */                                                   // 0x005bb950: nop 
    *(uint32_t*)(t1) = 0;                                       // 0x005bb954: sw $zero, 0($t1)
    v0 = 0;                                                     // 0x005bb958: move $v0, $zero
    goto label_0x5bbda8;                                        // 0x005bb95c: b 0x5bbda8
    *(uint32_t*)(t2) = 0;                                       // 0x005bb960: sw $zero, 0($t2)
label_0x5bb964:
    v0 = *(int32_t*)(t2);                                       // 0x005bb964: lw $v0, 0($t2)
    goto label_0x5bb984;                                        // 0x005bb968: b 0x5bb984
    t7 = 1;                                                     // 0x005bb96c: addiu $t7, $zero, 1
label_0x5bb970:
    v1 = v1 + sp;                                               // 0x005bb970: addu $v1, $v1, $sp
    v1 = *(int32_t*)((v1) + 0x110);                             // 0x005bb974: lw $v1, 0x110($v1)
    if (v1 != 0) goto label_0x5bb994;                           // 0x005bb978: bnez $v1, 0x5bb994
    at = ((unsigned)v0 < (unsigned)t7) ? 1 : 0;                 // 0x005bb97c: sltu $at, $v0, $t7
    t7 = t7 + 1;                                                // 0x005bb980: addiu $t7, $t7, 1
label_0x5bb984:
    at = ((unsigned)t7 < (unsigned)0x10) ? 1 : 0;               // 0x005bb984: sltiu $at, $t7, 0x10
    if (at != 0) goto label_0x5bb970;                           // 0x005bb988: bnez $at, 0x5bb970
    v1 = t7 << 2;                                               // 0x005bb98c: sll $v1, $t7, 2
    at = ((unsigned)v0 < (unsigned)t7) ? 1 : 0;                 // 0x005bb990: sltu $at, $v0, $t7
label_0x5bb994:
    if (at == 0) goto label_0x5bb9a0;                           // 0x005bb994: beqz $at, 0x5bb9a0
    v1 = t7;                                                    // 0x005bb998: move $v1, $t7
    v0 = t7;                                                    // 0x005bb99c: move $v0, $t7
label_0x5bb9a0:
    goto label_0x5bb9c0;                                        // 0x005bb9a0: b 0x5bb9c0
    t6 = 0xf;                                                   // 0x005bb9a4: addiu $t6, $zero, 0xf
label_0x5bb9a8:
    t4 = t6 << 2;                                               // 0x005bb9a8: sll $t4, $t6, 2
    t4 = t4 + sp;                                               // 0x005bb9ac: addu $t4, $t4, $sp
    t4 = *(int32_t*)((t4) + 0x110);                             // 0x005bb9b0: lw $t4, 0x110($t4)
    if (t4 != 0) goto label_0x5bb9cc;                           // 0x005bb9b4: bnez $t4, 0x5bb9cc
    at = ((unsigned)t6 < (unsigned)v0) ? 1 : 0;                 // 0x005bb9b8: sltu $at, $t6, $v0
    t6 = t6 + -1;                                               // 0x005bb9bc: addiu $t6, $t6, -1
label_0x5bb9c0:
    if (t6 != 0) goto label_0x5bb9a8;                           // 0x005bb9c0: bnez $t6, 0x5bb9a8
    /* nop */                                                   // 0x005bb9c4: nop 
    at = ((unsigned)t6 < (unsigned)v0) ? 1 : 0;                 // 0x005bb9c8: sltu $at, $t6, $v0
label_0x5bb9cc:
    if (at == 0) goto label_0x5bb9d8;                           // 0x005bb9cc: beqz $at, 0x5bb9d8
    t4 = t6;                                                    // 0x005bb9d0: move $t4, $t6
    v0 = t6;                                                    // 0x005bb9d4: move $v0, $t6
label_0x5bb9d8:
    *(uint32_t*)(t2) = v0;                                      // 0x005bb9d8: sw $v0, 0($t2)
    t2 = 1;                                                     // 0x005bb9dc: addiu $t2, $zero, 1
    goto label_0x5bba0c;                                        // 0x005bb9e0: b 0x5bba0c
    s1 = t2 << t7;                                              // 0x005bb9e4: sllv $s1, $t2, $t7
label_0x5bb9e8:
    t2 = t2 + sp;                                               // 0x005bb9e8: addu $t2, $t2, $sp
    t2 = *(int32_t*)((t2) + 0x110);                             // 0x005bb9ec: lw $t2, 0x110($t2)
    s1 = s1 - t2;                                               // 0x005bb9f0: subu $s1, $s1, $t2
    if (s1 >= 0) goto label_0x5bba04;                           // 0x005bb9f4: bgez $s1, 0x5bba04
    /* nop */                                                   // 0x005bb9f8: nop 
    goto label_0x5bbda8;                                        // 0x005bb9fc: b 0x5bbda8
    v0 = -3;                                                    // 0x005bba00: addiu $v0, $zero, -3
label_0x5bba04:
    t7 = t7 + 1;                                                // 0x005bba04: addiu $t7, $t7, 1
    s1 = s1 << 1;                                               // 0x005bba08: sll $s1, $s1, 1
label_0x5bba0c:
    t2 = ((unsigned)t7 < (unsigned)t6) ? 1 : 0;                 // 0x005bba0c: sltu $t2, $t7, $t6
    if (t2 != 0) goto label_0x5bb9e8;                           // 0x005bba10: bnez $t2, 0x5bb9e8
    t2 = t7 << 2;                                               // 0x005bba14: sll $t2, $t7, 2
    t2 = t6 << 2;                                               // 0x005bba18: sll $t2, $t6, 2
    t2 = t2 + sp;                                               // 0x005bba1c: addu $t2, $t2, $sp
    s0 = t2 + 0x110;                                            // 0x005bba20: addiu $s0, $t2, 0x110
    t2 = *(int32_t*)(s0);                                       // 0x005bba24: lw $t2, 0($s0)
    s1 = s1 - t2;                                               // 0x005bba28: subu $s1, $s1, $t2
    if (s1 >= 0) goto label_0x5bba3c;                           // 0x005bba2c: bgez $s1, 0x5bba3c
    /* nop */                                                   // 0x005bba30: nop 
    goto label_0x5bbda8;                                        // 0x005bba34: b 0x5bbda8
    v0 = -3;                                                    // 0x005bba38: addiu $v0, $zero, -3
label_0x5bba3c:
    t2 = t2 + s1;                                               // 0x005bba3c: addu $t2, $t2, $s1
    t7 = 0;                                                     // 0x005bba40: move $t7, $zero
    *(uint32_t*)(s0) = t2;                                      // 0x005bba44: sw $t2, 0($s0)
    s2 = sp + 0x98;                                             // 0x005bba48: addiu $s2, $sp, 0x98
    s0 = sp + 0x114;                                            // 0x005bba4c: addiu $s0, $sp, 0x114
    goto label_0x5bba6c;                                        // 0x005bba50: b 0x5bba6c
    *(uint32_t*)((sp) + 0x94) = 0;                              // 0x005bba54: sw $zero, 0x94($sp)
label_0x5bba58:
    t2 = *(int32_t*)(s0);                                       // 0x005bba58: lw $t2, 0($s0)
    t7 = t7 + t2;                                               // 0x005bba5c: addu $t7, $t7, $t2
    s0 = s0 + 4;                                                // 0x005bba60: addiu $s0, $s0, 4
    *(uint32_t*)(s2) = t7;                                      // 0x005bba64: sw $t7, 0($s2)
    s2 = s2 + 4;                                                // 0x005bba68: addiu $s2, $s2, 4
label_0x5bba6c:
    t6 = t6 + -1;                                               // 0x005bba6c: addiu $t6, $t6, -1
    if (t6 != 0) goto label_0x5bba58;                           // 0x005bba70: bnez $t6, 0x5bba58
    /* nop */                                                   // 0x005bba74: nop 
    s0 = 0;                                                     // 0x005bba78: move $s0, $zero
    t2 = a0;                                                    // 0x005bba7c: move $t2, $a0
label_0x5bba80:
    a0 = t2 + 4;                                                // 0x005bba80: addiu $a0, $t2, 4
    t2 = *(int32_t*)(t2);                                       // 0x005bba84: lw $t2, 0($t2)
    if (t2 == 0) goto label_0x5bbab0;                           // 0x005bba88: beqz $t2, 0x5bbab0
    /* nop */                                                   // 0x005bba8c: nop 
    t2 = t2 << 2;                                               // 0x005bba90: sll $t2, $t2, 2
    t7 = t2 + sp;                                               // 0x005bba94: addu $t7, $t2, $sp
    t2 = *(int32_t*)((t7) + 0x90);                              // 0x005bba98: lw $t2, 0x90($t7)
    t6 = t2 + 1;                                                // 0x005bba9c: addiu $t6, $t2, 1
    t2 = t2 << 2;                                               // 0x005bbaa0: sll $t2, $t2, 2
    *(uint32_t*)((t7) + 0x90) = t6;                             // 0x005bbaa4: sw $t6, 0x90($t7)
    t2 = t5 + t2;                                               // 0x005bbaa8: addu $t2, $t5, $t2
    *(uint32_t*)(t2) = s0;                                      // 0x005bbaac: sw $s0, 0($t2)
label_0x5bbab0:
    s0 = s0 + 1;                                                // 0x005bbab0: addiu $s0, $s0, 1
    t2 = ((unsigned)s0 < (unsigned)a1) ? 1 : 0;                 // 0x005bbab4: sltu $t2, $s0, $a1
    if (t2 != 0) goto label_0x5bba80;                           // 0x005bbab8: bnez $t2, 0x5bba80
    t2 = a0;                                                    // 0x005bbabc: move $t2, $a0
    a0 = t4 << 2;                                               // 0x005bbac0: sll $a0, $t4, 2
    t8 = 0;                                                     // 0x005bbac4: move $t8, $zero
    a0 = a0 + sp;                                               // 0x005bbac8: addu $a0, $a0, $sp
    s4 = -1;                                                    // 0x005bbacc: addiu $s4, $zero, -1
    a1 = *(int32_t*)((a0) + 0x90);                              // 0x005bbad0: lw $a1, 0x90($a0)
    s2 = -v0;                                                   // 0x005bbad4: negu $s2, $v0
    s3 = 0;                                                     // 0x005bbad8: move $s3, $zero
    t6 = 0;                                                     // 0x005bbadc: move $t6, $zero
    t2 = 1;                                                     // 0x005bbae0: addiu $t2, $zero, 1
    a1 = a1 << 2;                                               // 0x005bbae4: sll $a1, $a1, 2
    a0 = sp + 0x158;                                            // 0x005bbae8: addiu $a0, $sp, 0x158
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x005bbaec: sw $zero, 0x90($sp)
    s7 = t5 + a1;                                               // 0x005bbaf0: addu $s7, $t5, $a1
    goto label_0x5bbd74;                                        // 0x005bbaf4: b 0x5bbd74
    *(uint32_t*)((sp) + 0xd0) = 0;                              // 0x005bbaf8: sw $zero, 0xd0($sp)
label_0x5bbafc:
    a1 = v1 + -1;                                               // 0x005bbafc: addiu $a1, $v1, -1
    t7 = t7 + sp;                                               // 0x005bbb00: addu $t7, $t7, $sp
    s0 = t7 + 0x110;                                            // 0x005bbb04: addiu $s0, $t7, 0x110
    s5 = *(int32_t*)(s0);                                       // 0x005bbb08: lw $s5, 0($s0)
    goto label_0x5bbd64;                                        // 0x005bbb0c: b 0x5bbd64
    fp = t2 << a1;                                              // 0x005bbb10: sllv $fp, $t2, $a1
label_0x5bbb14:
    s2 = s2 + v0;                                               // 0x005bbb14: addu $s2, $s2, $v0
    t7 = t4 - s2;                                               // 0x005bbb18: subu $t7, $t4, $s2
    at = ((unsigned)v0 < (unsigned)t7) ? 1 : 0;                 // 0x005bbb1c: sltu $at, $v0, $t7
    if (at == 0) goto label_0x5bbb2c;                           // 0x005bbb20: beqz $at, 0x5bbb2c
    s4 = s4 + 1;                                                // 0x005bbb24: addiu $s4, $s4, 1
    t7 = v0;                                                    // 0x005bbb28: move $t7, $v0
label_0x5bbb2c:
    a1 = v1 - s2;                                               // 0x005bbb2c: subu $a1, $v1, $s2
    t6 = s5 + 1;                                                // 0x005bbb30: addiu $t6, $s5, 1
    s3 = t2 << a1;                                              // 0x005bbb34: sllv $s3, $t2, $a1
    at = ((unsigned)t6 < (unsigned)s3) ? 1 : 0;                 // 0x005bbb38: sltu $at, $t6, $s3
    if (at == 0) goto label_0x5bbb88;                           // 0x005bbb3c: beqz $at, 0x5bbb88
    /* nop */                                                   // 0x005bbb40: nop 
    s3 = s3 - t6;                                               // 0x005bbb44: subu $s3, $s3, $t6
    at = ((unsigned)a1 < (unsigned)t7) ? 1 : 0;                 // 0x005bbb48: sltu $at, $a1, $t7
    if (at == 0) goto label_0x5bbb88;                           // 0x005bbb4c: beqz $at, 0x5bbb88
    t6 = s0;                                                    // 0x005bbb50: move $t6, $s0
    goto label_0x5bbb7c;                                        // 0x005bbb54: b 0x5bbb7c
    a1 = a1 + 1;                                                // 0x005bbb58: addiu $a1, $a1, 1
label_0x5bbb5c:
    t6 = t6 + 4;                                                // 0x005bbb5c: addiu $t6, $t6, 4
    s3 = s3 << 1;                                               // 0x005bbb60: sll $s3, $s3, 1
    s6 = *(int32_t*)(t6);                                       // 0x005bbb64: lw $s6, 0($t6)
    at = ((unsigned)s6 < (unsigned)s3) ? 1 : 0;                 // 0x005bbb68: sltu $at, $s6, $s3
    if (at == 0) goto label_0x5bbb88;                           // 0x005bbb6c: beqz $at, 0x5bbb88
    /* nop */                                                   // 0x005bbb70: nop 
    s3 = s3 - s6;                                               // 0x005bbb74: subu $s3, $s3, $s6
    a1 = a1 + 1;                                                // 0x005bbb78: addiu $a1, $a1, 1
label_0x5bbb7c:
    s6 = ((unsigned)a1 < (unsigned)t7) ? 1 : 0;                 // 0x005bbb7c: sltu $s6, $a1, $t7
    if (s6 != 0) goto label_0x5bbb5c;                           // 0x005bbb80: bnez $s6, 0x5bbb5c
    /* nop */                                                   // 0x005bbb84: nop 
label_0x5bbb88:
    t7 = *(int32_t*)((sp) + 0x160);                             // 0x005bbb88: lw $t7, 0x160($sp)
    t6 = t2 << a1;                                              // 0x005bbb8c: sllv $t6, $t2, $a1
    s3 = *(int32_t*)(t7);                                       // 0x005bbb90: lw $s3, 0($t7)
    t7 = s3 + t6;                                               // 0x005bbb94: addu $t7, $s3, $t6
    at = ((unsigned)t7 < (unsigned)0x5a1) ? 1 : 0;              // 0x005bbb98: sltiu $at, $t7, 0x5a1
    if (at != 0) goto label_0x5bbbac;                           // 0x005bbb9c: bnez $at, 0x5bbbac
    /* nop */                                                   // 0x005bbba0: nop 
    goto label_0x5bbda8;                                        // 0x005bbba4: b 0x5bbda8
    v0 = -3;                                                    // 0x005bbba8: addiu $v0, $zero, -3
label_0x5bbbac:
    s3 = s3 << 3;                                               // 0x005bbbac: sll $s3, $s3, 3
    t7 = s4 << 2;                                               // 0x005bbbb0: sll $t7, $s4, 2
    s3 = t3 + s3;                                               // 0x005bbbb4: addu $s3, $t3, $s3
    t9 = t7 + sp;                                               // 0x005bbbb8: addu $t9, $t7, $sp
    *(uint32_t*)((t9) + 0xd0) = s3;                             // 0x005bbbbc: sw $s3, 0xd0($t9)
    t7 = *(int32_t*)((sp) + 0x160);                             // 0x005bbbc0: lw $t7, 0x160($sp)
    t7 = *(int32_t*)(t7);                                       // 0x005bbbc4: lw $t7, 0($t7)
    s6 = t7 + t6;                                               // 0x005bbbc8: addu $s6, $t7, $t6
    t7 = *(int32_t*)((sp) + 0x160);                             // 0x005bbbcc: lw $t7, 0x160($sp)
    if (s4 == 0) goto label_0x5bbc38;                           // 0x005bbbd0: beqz $s4, 0x5bbc38
    *(uint32_t*)(t7) = s6;                                      // 0x005bbbd4: sw $s6, 0($t7)
    *(uint32_t*)((t9) + 0x90) = t8;                             // 0x005bbbd8: sw $t8, 0x90($t9)
    t7 = sp + 0x159;                                            // 0x005bbbdc: addiu $t7, $sp, 0x159
    *(uint8_t*)(t7) = v0;                                       // 0x005bbbe0: sb $v0, 0($t7)
    t9 = t9 + 0xcc;                                             // 0x005bbbe4: addiu $t9, $t9, 0xcc
    *(uint8_t*)((sp) + 0x158) = a1;                             // 0x005bbbe8: sb $a1, 0x158($sp)
    t7 = s2 - v0;                                               // 0x005bbbec: subu $t7, $s2, $v0
    a1 = *(int32_t*)(t9);                                       // 0x005bbbf0: lw $a1, 0($t9)
    t7 = (unsigned)t8 >> t7;                                    // 0x005bbbf4: srlv $t7, $t8, $t7
    s6 = s3 - a1;                                               // 0x005bbbf8: subu $s6, $s3, $a1
    if (s6 >= 0) goto label_0x5bbc0c;                           // 0x005bbbfc: bgez $s6, 0x5bbc0c
    a1 = s6 >> 3;                                               // 0x005bbc00: sra $a1, $s6, 3
    a1 = s6 + 7;                                                // 0x005bbc04: addiu $a1, $s6, 7
    a1 = a1 >> 3;                                               // 0x005bbc08: sra $a1, $a1, 3
label_0x5bbc0c:
    a1 = a1 - t7;                                               // 0x005bbc0c: subu $a1, $a1, $t7
    s6 = t7 << 3;                                               // 0x005bbc10: sll $s6, $t7, 3
    t7 = sp + 0x15c;                                            // 0x005bbc14: addiu $t7, $sp, 0x15c
    *(uint32_t*)(t7) = a1;                                      // 0x005bbc18: sw $a1, 0($t7)
    a1 = *(int32_t*)(t9);                                       // 0x005bbc1c: lw $a1, 0($t9)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005bbc20: lwc1 $f1, 0($a0)
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x005bbc24: lwc1 $f0, 4($a0)
    a1 = a1 + s6;                                               // 0x005bbc28: addu $a1, $a1, $s6
    *(float*)(a1) = FPU_F1;  // Store float                     // 0x005bbc2c: swc1 $f1, 0($a1)
    goto label_0x5bbc3c;                                        // 0x005bbc30: b 0x5bbc3c
    *(float*)((a1) + 4) = FPU_F0;  // Store float               // 0x005bbc34: swc1 $f0, 4($a1)
label_0x5bbc38:
    *(uint32_t*)(t1) = s3;                                      // 0x005bbc38: sw $s3, 0($t1)
label_0x5bbc3c:
    a1 = s2 + v0;                                               // 0x005bbc3c: addu $a1, $s2, $v0
    at = (a1 < v1) ? 1 : 0;                                     // 0x005bbc40: slt $at, $a1, $v1
    if (at != 0) goto label_0x5bbb14;                           // 0x005bbc44: bnez $at, 0x5bbb14
    a1 = v1 - s2;                                               // 0x005bbc48: subu $a1, $v1, $s2
    t7 = sp + 0x159;                                            // 0x005bbc4c: addiu $t7, $sp, 0x159
    s6 = ((unsigned)t5 < (unsigned)s7) ? 1 : 0;                 // 0x005bbc50: sltu $s6, $t5, $s7
    if (s6 != 0) goto label_0x5bbc68;                           // 0x005bbc54: bnez $s6, 0x5bbc68
    *(uint8_t*)(t7) = a1;                                       // 0x005bbc58: sb $a1, 0($t7)
    t7 = 0xc0;                                                  // 0x005bbc5c: addiu $t7, $zero, 0xc0
    goto label_0x5bbcd4;                                        // 0x005bbc60: b 0x5bbcd4
    *(uint8_t*)((sp) + 0x158) = t7;                             // 0x005bbc64: sb $t7, 0x158($sp)
label_0x5bbc68:
    t7 = *(int32_t*)(t5);                                       // 0x005bbc68: lw $t7, 0($t5)
    at = ((unsigned)t7 < (unsigned)a2) ? 1 : 0;                 // 0x005bbc6c: sltu $at, $t7, $a2
    if (at == 0) goto label_0x5bbc9c;                           // 0x005bbc70: beqz $at, 0x5bbc9c
    at = ((unsigned)t7 < (unsigned)0x100) ? 1 : 0;              // 0x005bbc74: sltiu $at, $t7, 0x100
    if (at == 0) goto label_0x5bbc84;                           // 0x005bbc78: beqz $at, 0x5bbc84
    t7 = 0x60;                                                  // 0x005bbc7c: addiu $t7, $zero, 0x60
    t7 = 0;                                                     // 0x005bbc80: move $t7, $zero
label_0x5bbc84:
    *(uint8_t*)((sp) + 0x158) = t7;                             // 0x005bbc84: sb $t7, 0x158($sp)
    s6 = *(int32_t*)(t5);                                       // 0x005bbc88: lw $s6, 0($t5)
    t7 = sp + 0x15c;                                            // 0x005bbc8c: addiu $t7, $sp, 0x15c
    *(uint32_t*)(t7) = s6;                                      // 0x005bbc90: sw $s6, 0($t7)
    goto label_0x5bbcd4;                                        // 0x005bbc94: b 0x5bbcd4
    t5 = t5 + 4;                                                // 0x005bbc98: addiu $t5, $t5, 4
label_0x5bbc9c:
    t7 = t7 - a2;                                               // 0x005bbc9c: subu $t7, $t7, $a2
    t7 = t7 << 2;                                               // 0x005bbca0: sll $t7, $t7, 2
    t7 = t0 + t7;                                               // 0x005bbca4: addu $t7, $t0, $t7
    t7 = *(int32_t*)(t7);                                       // 0x005bbca8: lw $t7, 0($t7)
    t7 = t7 + 0x50;                                             // 0x005bbcac: addiu $t7, $t7, 0x50
    *(uint8_t*)((sp) + 0x158) = t7;                             // 0x005bbcb0: sb $t7, 0x158($sp)
    t7 = *(int32_t*)(t5);                                       // 0x005bbcb4: lw $t7, 0($t5)
    t7 = t7 - a2;                                               // 0x005bbcb8: subu $t7, $t7, $a2
    t5 = t5 + 4;                                                // 0x005bbcbc: addiu $t5, $t5, 4
    t7 = t7 << 2;                                               // 0x005bbcc0: sll $t7, $t7, 2
    t7 = a3 + t7;                                               // 0x005bbcc4: addu $t7, $a3, $t7
    s6 = *(int32_t*)(t7);                                       // 0x005bbcc8: lw $s6, 0($t7)
    t7 = sp + 0x15c;                                            // 0x005bbccc: addiu $t7, $sp, 0x15c
    *(uint32_t*)(t7) = s6;                                      // 0x005bbcd0: sw $s6, 0($t7)
label_0x5bbcd4:
    a1 = t2 << a1;                                              // 0x005bbcd4: sllv $a1, $t2, $a1
    goto label_0x5bbcfc;                                        // 0x005bbcd8: b 0x5bbcfc
    t7 = (unsigned)t8 >> s2;                                    // 0x005bbcdc: srlv $t7, $t8, $s2
label_0x5bbce0:
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x005bbce0: lwc1 $f1, 0($a0)
    s6 = t7 << 3;                                               // 0x005bbce4: sll $s6, $t7, 3
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x005bbce8: lwc1 $f0, 4($a0)
    s6 = s3 + s6;                                               // 0x005bbcec: addu $s6, $s3, $s6
    t7 = t7 + a1;                                               // 0x005bbcf0: addu $t7, $t7, $a1
    *(float*)(s6) = FPU_F1;  // Store float                     // 0x005bbcf4: swc1 $f1, 0($s6)
    *(float*)((s6) + 4) = FPU_F0;  // Store float               // 0x005bbcf8: swc1 $f0, 4($s6)
label_0x5bbcfc:
    s6 = ((unsigned)t7 < (unsigned)t6) ? 1 : 0;                 // 0x005bbcfc: sltu $s6, $t7, $t6
    if (s6 != 0) goto label_0x5bbce0;                           // 0x005bbd00: bnez $s6, 0x5bbce0
    /* nop */                                                   // 0x005bbd04: nop 
    goto label_0x5bbd18;                                        // 0x005bbd08: b 0x5bbd18
    t7 = fp;                                                    // 0x005bbd0c: move $t7, $fp
label_0x5bbd10:
    t8 = t8 ^ t7;                                               // 0x005bbd10: xor $t8, $t8, $t7
    t7 = (unsigned)t7 >> 1;                                     // 0x005bbd14: srl $t7, $t7, 1
label_0x5bbd18:
    a1 = t8 & t7;                                               // 0x005bbd18: and $a1, $t8, $t7
    /* nop */                                                   // 0x005bbd1c: nop 
    /* nop */                                                   // 0x005bbd20: nop 
    if (a1 != 0) goto label_0x5bbd10;                           // 0x005bbd24: bnez $a1, 0x5bbd10
    /* nop */                                                   // 0x005bbd28: nop 
    a1 = t2 << s2;                                              // 0x005bbd2c: sllv $a1, $t2, $s2
    t8 = t8 ^ t7;                                               // 0x005bbd30: xor $t8, $t8, $t7
    goto label_0x5bbd4c;                                        // 0x005bbd34: b 0x5bbd4c
    a1 = a1 + -1;                                               // 0x005bbd38: addiu $a1, $a1, -1
label_0x5bbd3c:
    s2 = s2 - v0;                                               // 0x005bbd3c: subu $s2, $s2, $v0
    s4 = s4 + -1;                                               // 0x005bbd40: addiu $s4, $s4, -1
    a1 = t2 << s2;                                              // 0x005bbd44: sllv $a1, $t2, $s2
    a1 = a1 + -1;                                               // 0x005bbd48: addiu $a1, $a1, -1
label_0x5bbd4c:
    t7 = s4 << 2;                                               // 0x005bbd4c: sll $t7, $s4, 2
    a1 = t8 & a1;                                               // 0x005bbd50: and $a1, $t8, $a1
    t7 = t7 + sp;                                               // 0x005bbd54: addu $t7, $t7, $sp
    t7 = *(int32_t*)((t7) + 0x90);                              // 0x005bbd58: lw $t7, 0x90($t7)
    if (a1 != t7) goto label_0x5bbd3c;                          // 0x005bbd5c: bne $a1, $t7, 0x5bbd3c
    /* nop */                                                   // 0x005bbd60: nop 
label_0x5bbd64:
    a1 = s5;                                                    // 0x005bbd64: move $a1, $s5
    if (a1 != 0) goto label_0x5bbc3c;                           // 0x005bbd68: bnez $a1, 0x5bbc3c
    s5 = s5 + -1;                                               // 0x005bbd6c: addiu $s5, $s5, -1
    v1 = v1 + 1;                                                // 0x005bbd70: addiu $v1, $v1, 1
label_0x5bbd74:
    at = (t4 < v1) ? 1 : 0;                                     // 0x005bbd74: slt $at, $t4, $v1
    if (at == 0) goto label_0x5bbafc;                           // 0x005bbd78: beqz $at, 0x5bbafc
    t7 = v1 << 2;                                               // 0x005bbd7c: sll $t7, $v1, 2
    if (s1 == 0) goto label_0x5bbda8;                           // 0x005bbd80: beqz $s1, 0x5bbda8
    v0 = 0;                                                     // 0x005bbd84: move $v0, $zero
    v0 = 1;                                                     // 0x005bbd88: addiu $v0, $zero, 1
    if (t4 != v0) goto label_0x5bbd9c;                          // 0x005bbd8c: bne $t4, $v0, 0x5bbd9c
    v0 = -5;                                                    // 0x005bbd90: addiu $v0, $zero, -5
    goto label_0x5bbda4;                                        // 0x005bbd94: b 0x5bbda4
    /* nop */                                                   // 0x005bbd98: nop 
label_0x5bbd9c:
    goto label_0x5bbda8;                                        // 0x005bbd9c: b 0x5bbda8
    /* nop */                                                   // 0x005bbda0: nop 
label_0x5bbda4:
    v0 = 0;                                                     // 0x005bbda4: move $v0, $zero
label_0x5bbda8:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005bbda8: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005bbdac: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005bbdb0: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005bbdb4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005bbdb8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bbdbc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bbdc0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bbdc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bbdc8: lq $s0, 0($sp)
    return;                                                     // 0x005bbdcc: jr $ra
    sp = sp + 0x160;                                            // 0x005bbdd0: addiu $sp, $sp, 0x160
}