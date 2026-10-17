void func_006af8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006af8d0: addiu $sp, $sp, -0x40
    v1 = 0x74 << 16;                                            // 0x006af8d4: lui $v1, 0x74
    *(uint64_t*)(sp) = s0;                                      // 0x006af8d8: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006af8dc: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006af8e0: sd $s1, 8($sp)
    s1 = 0x00740630;  // v1 + 0x630                             // 0x006af8e4: addiu $s1, $v1, 0x630
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006af8e8: sd $s2, 0x10($sp)
    s2 = 0x73 << 16;                                            // 0x006af8ec: lui $s2, 0x73
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006af8f0: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x006af8f4: move $s3, $zero
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006af8f8: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006af8fc: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x006af900: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006af904: sd $ra, 0x30($sp)
    v0 = 0x0072ff30;  // s2 + -0xd0                             // 0x006af908: addiu $v0, $s2, -0xd0
    a0 = 1 << 16;                                               // 0x006af90c: lui $a0, 1
    a0 = a0 + v0;                                               // 0x006af910: addu $a0, $a0, $v0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006af914: lw $a0, 0x6c8($a0)
    func_00114320();  // 114320                                 // 0x006af918: jal 0x114320
    s4 = a2;                                                    // 0x006af91c: move $s4, $a2
    v1 = ((unsigned)s5 < (unsigned)0xe) ? 1 : 0;                // 0x006af920: sltiu $v1, $s5, 0xe
    if (v1 == 0) goto label_0x6afc28;                           // 0x006af924: beqz $v1, 0x6afc28
    v0 = 0x0072ff30;  // s2 + -0xd0                             // 0x006af928: addiu $v0, $s2, -0xd0
    v0 = s5 << 2;                                               // 0x006af92c: sll $v0, $s5, 2
    v1 = 0x75 << 16;                                            // 0x006af930: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x006af934: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x5000);                           // 0x006af938: lw $v1, -0x5000($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006af93c: jr $v1
    /* nop */                                                   // 0x006af940: nop 
    /* nop */                                                   // 0x006af944: nop 
label_0x6af948:
    if (s0 >= 0) goto label_0x6af960;                           // 0x006af948: bgez $s0, 0x6af960
    v0 = s0 + -0xa;                                             // 0x006af94c: addiu $v0, $s0, -0xa
    v0 = 2;                                                     // 0x006af950: addiu $v0, $zero, 2
    g_00740634 = 0;  // Global at 0x00740634                    // 0x006af954: sw $zero, 4($s1)
    goto label_0x6afa4c;                                        // 0x006af958: b 0x6afa4c
    g_00740630 = v0;  // Global at 0x00740630                   // 0x006af95c: sw $v0, 0($s1)
label_0x6af960:
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006af960: sltiu $v0, $v0, 2
    if (v0 == 0) goto label_0x6af998;                           // 0x006af964: beqz $v0, 0x6af998
    v0 = 7;                                                     // 0x006af968: addiu $v0, $zero, 7
    v0 = 0xa;                                                   // 0x006af96c: addiu $v0, $zero, 0xa
    if (s0 != v0) { v0 = 0xb; goto label_0x6af980; }            // 0x006af970: bnel $s0, $v0, 0x6af980
    /* (delay slot executed only when the branch above is taken) */  // 0x006af974: addiu $v0, $zero, 0xb
    goto label_0x6af98c;                                        // 0x006af978: b 0x6af98c
    v0 = 6;                                                     // 0x006af97c: addiu $v0, $zero, 6
label_0x6af980:
    if (s0 != v0) { g_00740634 = s4;  // Global at 0x00740634 goto label_0x6afa4c; }  // 0x006af980: bnel $s0, $v0, 0x6afa4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006af984: sw $s4, 4($s1)
    v0 = 7;                                                     // 0x006af988: addiu $v0, $zero, 7
label_0x6af98c:
    g_00740630 = v0;  // Global at 0x00740630                   // 0x006af98c: sw $v0, 0($s1)
    goto label_0x6afa4c;                                        // 0x006af990: b 0x6afa4c
    g_00740634 = s4;  // Global at 0x00740634                   // 0x006af994: sw $s4, 4($s1)
label_0x6af998:
    if (s0 == v0) goto label_0x6af9f0;                          // 0x006af998: beq $s0, $v0, 0x6af9f0
    v0 = 5;                                                     // 0x006af99c: addiu $v0, $zero, 5
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x006af9a0: slti $v0, $s0, 8
    if (v0 == 0) goto label_0x6af9c0;                           // 0x006af9a4: beqz $v0, 0x6af9c0
    v0 = 8;                                                     // 0x006af9a8: addiu $v0, $zero, 8
    v0 = 4;                                                     // 0x006af9ac: addiu $v0, $zero, 4
    if (s0 == v0) goto label_0x6af9e0;                          // 0x006af9b0: beq $s0, $v0, 0x6af9e0
    v0 = 5;                                                     // 0x006af9b4: addiu $v0, $zero, 5
    goto label_0x6afc34;                                        // 0x006af9b8: b 0x6afc34
    s3 = -1;                                                    // 0x006af9bc: addiu $s3, $zero, -1
label_0x6af9c0:
    if (s0 == v0) goto label_0x6af9e8;                          // 0x006af9c0: beq $s0, $v0, 0x6af9e8
    v0 = 5;                                                     // 0x006af9c4: addiu $v0, $zero, 5
    v0 = 0xd;                                                   // 0x006af9c8: addiu $v0, $zero, 0xd
    if (s0 == v0) goto label_0x6af9f8;                          // 0x006af9cc: beq $s0, $v0, 0x6af9f8
    v0 = 5;                                                     // 0x006af9d0: addiu $v0, $zero, 5
    goto label_0x6afc34;                                        // 0x006af9d4: b 0x6afc34
    s3 = -1;                                                    // 0x006af9d8: addiu $s3, $zero, -1
    /* nop */                                                   // 0x006af9dc: nop 
label_0x6af9e0:
    goto label_0x6af9fc;                                        // 0x006af9e0: b 0x6af9fc
    a2 = 1;                                                     // 0x006af9e4: addiu $a2, $zero, 1
label_0x6af9e8:
    goto label_0x6af9fc;                                        // 0x006af9e8: b 0x6af9fc
    a2 = 2;                                                     // 0x006af9ec: addiu $a2, $zero, 2
label_0x6af9f0:
    goto label_0x6af9fc;                                        // 0x006af9f0: b 0x6af9fc
    a2 = 3;                                                     // 0x006af9f4: addiu $a2, $zero, 3
label_0x6af9f8:
    a2 = 4;                                                     // 0x006af9f8: addiu $a2, $zero, 4
label_0x6af9fc:
    g_00740630 = v0;  // Global at 0x00740630                   // 0x006af9fc: sw $v0, 0($s1)
    v1 = 0x0072ff30;  // s2 + -0xd0                             // 0x006afa00: addiu $v1, $s2, -0xd0
    a2 = a2 << 0x18;                                            // 0x006afa04: sll $a2, $a2, 0x18
    a0 = 1 << 16;                                               // 0x006afa08: lui $a0, 1
    a0 = a0 + v1;                                               // 0x006afa0c: addu $a0, $a0, $v1
    a0 = *(uint8_t*)((a0) + 0x684);                             // 0x006afa10: lbu $a0, 0x684($a0)
    v0 = 1 << 16;                                               // 0x006afa14: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006afa18: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0x685);                             // 0x006afa1c: lbu $v0, 0x685($v0)
    a1 = 1 << 16;                                               // 0x006afa20: lui $a1, 1
    a1 = a1 + v1;                                               // 0x006afa24: addu $a1, $a1, $v1
    a1 = *(uint8_t*)((a1) + 0x686);                             // 0x006afa28: lbu $a1, 0x686($a1)
    a0 = a0 << 8;                                               // 0x006afa2c: sll $a0, $a0, 8
    v0 = v0 << 4;                                               // 0x006afa30: sll $v0, $v0, 4
    v0 = v0 | a0;                                               // 0x006afa34: or $v0, $v0, $a0
    a1 = a1 << 2;                                               // 0x006afa38: sll $a1, $a1, 2
    a2 = a2 | a1;                                               // 0x006afa3c: or $a2, $a2, $a1
    v0 = v0 & 0x3f0;                                            // 0x006afa40: andi $v0, $v0, 0x3f0
    v0 = v0 | a2;                                               // 0x006afa44: or $v0, $v0, $a2
    g_00740634 = v0;  // Global at 0x00740634                   // 0x006afa48: sw $v0, 4($s1)
label_0x6afa4c:
    goto label_0x6afc24;                                        // 0x006afa4c: b 0x6afc24
    g_00740638 = 0;  // Global at 0x00740638                    // 0x006afa50: sw $zero, 8($s1)
    /* nop */                                                   // 0x006afa54: nop 
label_0x6afa58:
    v0 = 0x0072ff30;  // s2 + -0xd0                             // 0x006afa58: addiu $v0, $s2, -0xd0
    v1 = 1 << 16;                                               // 0x006afa5c: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006afa60: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x6b4);                             // 0x006afa64: lw $v1, 0x6b4($v1)
    if (v1 == 0) goto label_0x6afc28;                           // 0x006afa68: beqz $v1, 0x6afc28
    /* nop */                                                   // 0x006afa6c: nop 
    goto label_0x6afc38;                                        // 0x006afa70: b 0x6afc38
    s3 = -1;                                                    // 0x006afa74: addiu $s3, $zero, -1
label_0x6afa78:
    v0 = s2 + -0xd0;                                            // 0x006afa78: addiu $v0, $s2, -0xd0
    goto label_0x6afab8;                                        // 0x006afa7c: b 0x6afab8
    a0 = 1;                                                     // 0x006afa80: addiu $a0, $zero, 1
    /* nop */                                                   // 0x006afa84: nop 
label_0x6afa88:
    v0 = s2 + -0xd0;                                            // 0x006afa88: addiu $v0, $s2, -0xd0
    v1 = 2;                                                     // 0x006afa8c: addiu $v1, $zero, 2
    at = 1 << 16;                                               // 0x006afa90: lui $at, 1
    at = at + v0;                                               // 0x006afa94: addu $at, $at, $v0
    v0 = *(int32_t*)((at) + 0x6b4);                             // 0x006afa98: lw $v0, 0x6b4($at)
    if (v0 == v1) { *(uint32_t*)((s1) + 8) = v0; goto label_0x6afc24; }  // 0x006afa9c: beql $v0, $v1, 0x6afc24
    /* (delay slot executed only when the branch above is taken) */  // 0x006afaa0: sw $v0, 8($s1)
    goto label_0x6afc34;                                        // 0x006afaa4: b 0x6afc34
    s3 = -1;                                                    // 0x006afaa8: addiu $s3, $zero, -1
    /* nop */                                                   // 0x006afaac: nop 
label_0x6afab0:
    v0 = s2 + -0xd0;                                            // 0x006afab0: addiu $v0, $s2, -0xd0
    a0 = 3;                                                     // 0x006afab4: addiu $a0, $zero, 3
label_0x6afab8:
    v1 = 1 << 16;                                               // 0x006afab8: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006afabc: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x6b4);                             // 0x006afac0: lw $v1, 0x6b4($v1)
    if (v1 == a0) goto label_0x6afc28;                          // 0x006afac4: beq $v1, $a0, 0x6afc28
    v0 = s2 + -0xd0;                                            // 0x006afac8: addiu $v0, $s2, -0xd0
    goto label_0x6afc38;                                        // 0x006afacc: b 0x6afc38
    s3 = -1;                                                    // 0x006afad0: addiu $s3, $zero, -1
    /* nop */                                                   // 0x006afad4: nop 
label_0x6afad8:
    v1 = s2 + -0xd0;                                            // 0x006afad8: addiu $v1, $s2, -0xd0
    v0 = 4;                                                     // 0x006afadc: addiu $v0, $zero, 4
    a3 = 1 << 16;                                               // 0x006afae0: lui $a3, 1
    a3 = a3 + v1;                                               // 0x006afae4: addu $a3, $a3, $v1
    a3 = *(int32_t*)((a3) + 0x6b4);                             // 0x006afae8: lw $a3, 0x6b4($a3)
    if (a3 == v0) goto label_0x6afc20;                          // 0x006afaec: beq $a3, $v0, 0x6afc20
    v0 = 3;                                                     // 0x006afaf0: addiu $v0, $zero, 3
    v0 = 7;                                                     // 0x006afaf4: addiu $v0, $zero, 7
    if (a3 == v0) goto label_0x6afb08;                          // 0x006afaf8: beq $a3, $v0, 0x6afb08
    a2 = 0x300 << 16;                                           // 0x006afafc: lui $a2, 0x300
    goto label_0x6afc34;                                        // 0x006afb00: b 0x6afc34
    s3 = -1;                                                    // 0x006afb04: addiu $s3, $zero, -1
label_0x6afb08:
    a0 = 1 << 16;                                               // 0x006afb08: lui $a0, 1
    a0 = a0 + v1;                                               // 0x006afb0c: addu $a0, $a0, $v1
    a0 = *(uint8_t*)((a0) + 0x684);                             // 0x006afb10: lbu $a0, 0x684($a0)
    v0 = 1 << 16;                                               // 0x006afb14: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006afb18: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0x685);                             // 0x006afb1c: lbu $v0, 0x685($v0)
    a1 = 8;                                                     // 0x006afb20: addiu $a1, $zero, 8
    at = 1 << 16;                                               // 0x006afb24: lui $at, 1
    at = at + v1;                                               // 0x006afb28: addu $at, $at, $v1
    v1 = *(uint8_t*)((at) + 0x686);                             // 0x006afb2c: lbu $v1, 0x686($at)
    a0 = a0 << 8;                                               // 0x006afb30: sll $a0, $a0, 8
    v0 = v0 << 4;                                               // 0x006afb34: sll $v0, $v0, 4
    *(uint32_t*)(s1) = a1;                                      // 0x006afb38: sw $a1, 0($s1)
    v0 = v0 | a0;                                               // 0x006afb3c: or $v0, $v0, $a0
    v1 = v1 << 2;                                               // 0x006afb40: sll $v1, $v1, 2
    v1 = v1 | a2;                                               // 0x006afb44: or $v1, $v1, $a2
    v0 = v0 & 0x3f0;                                            // 0x006afb48: andi $v0, $v0, 0x3f0
    v0 = v0 | v1;                                               // 0x006afb4c: or $v0, $v0, $v1
    *(uint32_t*)((s1) + 8) = a3;                                // 0x006afb50: sw $a3, 8($s1)
    goto label_0x6afc24;                                        // 0x006afb54: b 0x6afc24
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006afb58: sw $v0, 4($s1)
    /* nop */                                                   // 0x006afb5c: nop 
label_0x6afb60:
    v0 = s2 + -0xd0;                                            // 0x006afb60: addiu $v0, $s2, -0xd0
    v1 = 5;                                                     // 0x006afb64: addiu $v1, $zero, 5
    at = 1 << 16;                                               // 0x006afb68: lui $at, 1
    at = at + v0;                                               // 0x006afb6c: addu $at, $at, $v0
    v0 = *(int32_t*)((at) + 0x6b4);                             // 0x006afb70: lw $v0, 0x6b4($at)
    if (v0 == v1) { *(uint32_t*)((s1) + 8) = v0; goto label_0x6afc24; }  // 0x006afb74: beql $v0, $v1, 0x6afc24
    /* (delay slot executed only when the branch above is taken) */  // 0x006afb78: sw $v0, 8($s1)
    goto label_0x6afc34;                                        // 0x006afb7c: b 0x6afc34
    s3 = -1;                                                    // 0x006afb80: addiu $s3, $zero, -1
    /* nop */                                                   // 0x006afb84: nop 
label_0x6afb88:
    v0 = s2 + -0xd0;                                            // 0x006afb88: addiu $v0, $s2, -0xd0
    a0 = 4;                                                     // 0x006afb8c: addiu $a0, $zero, 4
    v1 = 1 << 16;                                               // 0x006afb90: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006afb94: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x6b4);                             // 0x006afb98: lw $v1, 0x6b4($v1)
    if (v1 != a0) { s3 = -1; goto label_0x6afc38; }             // 0x006afb9c: bnel $v1, $a0, 0x6afc38
    /* (delay slot executed only when the branch above is taken) */  // 0x006afba0: addiu $s3, $zero, -1
    goto label_0x6afc20;                                        // 0x006afba4: b 0x6afc20
    v0 = 3;                                                     // 0x006afba8: addiu $v0, $zero, 3
    /* nop */                                                   // 0x006afbac: nop 
label_0x6afbb0:
    v0 = s2 + -0xd0;                                            // 0x006afbb0: addiu $v0, $s2, -0xd0
    a0 = 0xc;                                                   // 0x006afbb4: addiu $a0, $zero, 0xc
    v1 = 1 << 16;                                               // 0x006afbb8: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006afbbc: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x6b4);                             // 0x006afbc0: lw $v1, 0x6b4($v1)
    if (v1 != a0) { s3 = -1; goto label_0x6afc38; }             // 0x006afbc4: bnel $v1, $a0, 0x6afc38
    /* (delay slot executed only when the branch above is taken) */  // 0x006afbc8: addiu $s3, $zero, -1
    goto label_0x6afc20;                                        // 0x006afbcc: b 0x6afc20
    v0 = 8;                                                     // 0x006afbd0: addiu $v0, $zero, 8
    /* nop */                                                   // 0x006afbd4: nop 
label_0x6afbd8:
    v0 = s2 + -0xd0;                                            // 0x006afbd8: addiu $v0, $s2, -0xd0
    a0 = 4;                                                     // 0x006afbdc: addiu $a0, $zero, 4
    v1 = 1 << 16;                                               // 0x006afbe0: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006afbe4: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x6b4);                             // 0x006afbe8: lw $v1, 0x6b4($v1)
    if (v1 != a0) { s3 = -1; goto label_0x6afc38; }             // 0x006afbec: bnel $v1, $a0, 0x6afc38
    /* (delay slot executed only when the branch above is taken) */  // 0x006afbf0: addiu $s3, $zero, -1
    goto label_0x6afc20;                                        // 0x006afbf4: b 0x6afc20
    v0 = 3;                                                     // 0x006afbf8: addiu $v0, $zero, 3
    /* nop */                                                   // 0x006afbfc: nop 
label_0x6afc00:
    v0 = s2 + -0xd0;                                            // 0x006afc00: addiu $v0, $s2, -0xd0
    a0 = 6;                                                     // 0x006afc04: addiu $a0, $zero, 6
    v1 = 1 << 16;                                               // 0x006afc08: lui $v1, 1
    v1 = v1 + v0;                                               // 0x006afc0c: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + 0x6b4);                             // 0x006afc10: lw $v1, 0x6b4($v1)
    if (v1 != a0) { s3 = -1; goto label_0x6afc38; }             // 0x006afc14: bnel $v1, $a0, 0x6afc38
    /* (delay slot executed only when the branch above is taken) */  // 0x006afc18: addiu $s3, $zero, -1
    v0 = 4;                                                     // 0x006afc1c: addiu $v0, $zero, 4
label_0x6afc20:
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006afc20: sw $v0, 8($s1)
label_0x6afc24:
    v0 = s2 + -0xd0;                                            // 0x006afc24: addiu $v0, $s2, -0xd0
label_0x6afc28:
    at = 1 << 16;                                               // 0x006afc28: lui $at, 1
    at = at + v0;                                               // 0x006afc2c: addu $at, $at, $v0
    *(uint32_t*)((at) + 0x6b4) = s5;                            // 0x006afc30: sw $s5, 0x6b4($at)
label_0x6afc34:
    v0 = s2 + -0xd0;                                            // 0x006afc34: addiu $v0, $s2, -0xd0
label_0x6afc38:
    a0 = 1 << 16;                                               // 0x006afc38: lui $a0, 1
    a0 = a0 + v0;                                               // 0x006afc3c: addu $a0, $a0, $v0
    func_00114300();  // 114300                                 // 0x006afc40: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006afc44: lw $a0, 0x6c8($a0)
    v0 = s3;                                                    // 0x006afc48: move $v0, $s3
    s0 = *(int64_t*)(sp);                                       // 0x006afc4c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006afc50: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006afc54: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006afc58: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006afc5c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006afc60: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006afc64: ld $ra, 0x30($sp)
    return;                                                     // 0x006afc68: jr $ra
    sp = sp + 0x40;                                             // 0x006afc6c: addiu $sp, $sp, 0x40
}