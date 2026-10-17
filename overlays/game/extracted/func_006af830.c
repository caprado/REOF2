void func_006af830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006af830: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006af834: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006af838: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006af83c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006af840: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006af844: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006af848: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006af84c: move $s2, $zero
    func_00614680();  // 614680                                 // 0x006af850: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x006af854: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x006af858: move $s0, $v0
    *(uint32_t*)((s4) + 0x11c) = s0;                            // 0x006af85c: sw $s0, 0x11c($s4)
    v0 = 1;                                                     // 0x006af860: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s4) + 0xb36);                             // 0x006af864: lbu $v1, 0xb36($s4)
    if (v1 != v0) goto label_0x6af87c;                          // 0x006af868: bne $v1, $v0, 0x6af87c
    /* nop */                                                   // 0x006af86c: nop 
    *(uint8_t*)((s4) + 0xb36) = 0;                              // 0x006af870: sb $zero, 0xb36($s4)
    v0 = 6;                                                     // 0x006af874: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x006af878: sb $v0, 0xb36($s0)
label_0x6af87c:
    a1 = *(int8_t*)((s0) + 3);                                  // 0x006af87c: lb $a1, 3($s0)
    func_0057dfe0();  // 57dfe0                                 // 0x006af880: jal 0x57dfe0
    a0 = s4;                                                    // 0x006af884: move $a0, $s4
    v0 = v0 & 0xffff;                                           // 0x006af888: andi $v0, $v0, 0xffff
    a0 = s4;                                                    // 0x006af88c: move $a0, $s4
    v0 = v0 + 0x4000;                                           // 0x006af890: addiu $v0, $v0, 0x4000
    v1 = v0 & 0xffff;                                           // 0x006af894: andi $v1, $v0, 0xffff
    v1 = (unsigned)v1 >> 0xf;                                   // 0x006af898: srl $v1, $v1, 0xf
    v0 = 0x73 << 16;                                            // 0x006af89c: lui $v0, 0x73
    *(uint8_t*)((s4) + 0xb37) = v1;                             // 0x006af8a0: sb $v1, 0xb37($s4)
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x006af8a4: addiu $v0, $v0, 0x74f0
    v1 = *(uint8_t*)((s4) + 0x141);                             // 0x006af8a8: lbu $v1, 0x141($s4)
    v1 = v1 << 2;                                               // 0x006af8ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006af8b0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006af8b4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006af8b8: jalr $v0
    a1 = 7;                                                     // 0x006af8bc: addiu $a1, $zero, 7
    a0 = s4;                                                    // 0x006af8c0: move $a0, $s4
    a1 = 6;                                                     // 0x006af8c4: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x006af8c8: jal 0x1b8a80
    a2 = 0;                                                     // 0x006af8cc: move $a2, $zero
    v0 = *(int32_t*)((s4) + 0x138);                             // 0x006af8d0: lw $v0, 0x138($s4)
    if (v0 <= 0) goto label_0x6af8e8;                           // 0x006af8d4: blez $v0, 0x6af8e8
    a1 = s0;                                                    // 0x006af8d8: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x006af8dc: jal 0x63aa90
    a0 = s0;                                                    // 0x006af8e0: move $a0, $s0
    a1 = s0;                                                    // 0x006af8e4: move $a1, $s0
label_0x6af8e8:
    a0 = s4;                                                    // 0x006af8e8: move $a0, $s4
    func_00615a40();  // 615a40                                 // 0x006af8ec: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x006af8f0: addiu $a2, $zero, 0x3e8
    s3 = (int64_t)v0 << 0x38;                                   // 0x006af8f4: dsll32 $s3, $v0, 0x18
    a1 = 1;                                                     // 0x006af8f8: addiu $a1, $zero, 1
    s3 = (int64_t)s3 >> 0x38;                                   // 0x006af8fc: dsra32 $s3, $s3, 0x18
    if (s3 != a1) goto label_0x6af92c;                          // 0x006af900: bne $s3, $a1, 0x6af92c
    /* nop */                                                   // 0x006af904: nop 
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x006af908: lbu $a0, 0xbb0($s4)
    v0 = 0x76 << 16;                                            // 0x006af90c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006af910: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006af914: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006af918: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006af91c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006af920: addu $v0, $v0, $v1
    goto label_0x6af958;                                        // 0x006af924: b 0x6af958
    *(uint8_t*)(v0) = a1;                                       // 0x006af928: sb $a1, 0($v0)
label_0x6af92c:
    a1 = 2;                                                     // 0x006af92c: addiu $a1, $zero, 2
    if (s3 != a1) goto label_0x6af958;                          // 0x006af930: bne $s3, $a1, 0x6af958
    /* nop */                                                   // 0x006af934: nop 
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x006af938: lbu $a0, 0xbb0($s4)
    v0 = 0x76 << 16;                                            // 0x006af93c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006af940: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006af944: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006af948: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006af94c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006af950: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x006af954: sb $a1, 0($v0)
label_0x6af958:
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x006af958: lbu $v1, 8($s4)
    v0 = 2;                                                     // 0x006af95c: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 0xbfc) = v1;                             // 0x006af960: sb $v1, 0xbfc($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x006af964: lbu $v1, 9($s4)
    *(uint8_t*)((s4) + 0xbfd) = v1;                             // 0x006af968: sb $v1, 0xbfd($s4)
    a0 = *(uint8_t*)((s4) + 8);                                 // 0x006af96c: lbu $a0, 8($s4)
    if (a0 != v0) goto label_0x6af9c8;                          // 0x006af970: bne $a0, $v0, 0x6af9c8
    v1 = 3;                                                     // 0x006af974: addiu $v1, $zero, 3
    v1 = *(uint8_t*)((s4) + 0x115);                             // 0x006af978: lbu $v1, 0x115($s4)
    v0 = 1;                                                     // 0x006af97c: addiu $v0, $zero, 1
    v1 = v1 | 1;                                                // 0x006af980: ori $v1, $v1, 1
    *(uint8_t*)((s4) + 0x115) = v1;                             // 0x006af984: sb $v1, 0x115($s4)
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x006af988: lbu $v1, 9($s4)
    if (v1 != v0) goto label_0x6af9a0;                          // 0x006af98c: bne $v1, $v0, 0x6af9a0
    v0 = 4;                                                     // 0x006af990: addiu $v0, $zero, 4
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x006af994: sb $v0, 8($s4)
    goto label_0x6afab8;                                        // 0x006af998: b 0x6afab8
    *(uint8_t*)((s4) + 9) = 0;                                  // 0x006af99c: sb $zero, 9($s4)
label_0x6af9a0:
    if (s3 == 0) goto label_0x6af9b8;                           // 0x006af9a0: beqz $s3, 0x6af9b8
    a0 = s4;                                                    // 0x006af9a4: move $a0, $s4
    func_006afb80();  // 6afb80                                 // 0x006af9a8: jal 0x6afb80
    a0 = s4;                                                    // 0x006af9ac: move $a0, $s4
    goto label_0x6afabc;                                        // 0x006af9b0: b 0x6afabc
    s0 = (int64_t)s2 << 0x38;                                   // 0x006af9b4: dsll32 $s0, $s2, 0x18
label_0x6af9b8:
    func_006afc10();  // 6afc10                                 // 0x006af9b8: jal 0x6afc10
    /* nop */                                                   // 0x006af9bc: nop 
    goto label_0x6afab8;                                        // 0x006af9c0: b 0x6afab8
    /* nop */                                                   // 0x006af9c4: nop 
label_0x6af9c8:
    if (a0 != v1) goto label_0x6afa08;                          // 0x006af9c8: bne $a0, $v1, 0x6afa08
    v0 = 4;                                                     // 0x006af9cc: addiu $v0, $zero, 4
    if (s3 == 0) goto label_0x6af9f4;                           // 0x006af9d0: beqz $s3, 0x6af9f4
    a0 = 0x0024a080;  // gp-0x7070                              // 0x006af9d4: addiu $a0, $gp, -0x7070
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x006af9d8: lbu $v0, 9($s4)
    if (v0 != 0) goto label_0x6af9f8;                           // 0x006af9dc: bnez $v0, 0x6af9f8
    a1 = s4 + 0xcf0;                                            // 0x006af9e0: addiu $a1, $s4, 0xcf0
    func_006afb80();  // 6afb80                                 // 0x006af9e4: jal 0x6afb80
    a0 = s4;                                                    // 0x006af9e8: move $a0, $s4
    goto label_0x6afab8;                                        // 0x006af9ec: b 0x6afab8
    /* nop */                                                   // 0x006af9f0: nop 
label_0x6af9f4:
    a1 = s4 + 0xcf0;                                            // 0x006af9f4: addiu $a1, $s4, 0xcf0
label_0x6af9f8:
    func_0057c2b0();  // 57c2b0                                 // 0x006af9f8: jal 0x57c2b0
    /* nop */                                                   // 0x006af9fc: nop 
    goto label_0x6afab8;                                        // 0x006afa00: b 0x6afab8
    s2 = 1;                                                     // 0x006afa04: addiu $s2, $zero, 1
label_0x6afa08:
    if (a0 != v0) goto label_0x6afa5c;                          // 0x006afa08: bne $a0, $v0, 0x6afa5c
    /* nop */                                                   // 0x006afa0c: nop 
    v0 = 1;                                                     // 0x006afa10: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x6afa4c;                          // 0x006afa14: bne $s3, $v0, 0x6afa4c
    a0 = 0x0024a080;  // gp-0x7070                              // 0x006afa18: addiu $a0, $gp, -0x7070
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x006afa1c: lbu $v0, 9($s4)
    if (v0 == 0) goto label_0x6afa30;                           // 0x006afa20: beqz $v0, 0x6afa30
    /* nop */                                                   // 0x006afa24: nop 
    if (v0 != v1) goto label_0x6afa48;                          // 0x006afa28: bne $v0, $v1, 0x6afa48
    /* nop */                                                   // 0x006afa2c: nop 
label_0x6afa30:
    v0 = 4;                                                     // 0x006afa30: addiu $v0, $zero, 4
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x006afa34: sb $v0, 8($s4)
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x006afa38: lbu $v0, 9($s4)
    v0 = v0 + 2;                                                // 0x006afa3c: addiu $v0, $v0, 2
    goto label_0x6afab8;                                        // 0x006afa40: b 0x6afab8
    *(uint8_t*)((s4) + 9) = v0;                                 // 0x006afa44: sb $v0, 9($s4)
label_0x6afa48:
    a0 = 0x0024a080;  // gp-0x7070                              // 0x006afa48: addiu $a0, $gp, -0x7070
label_0x6afa4c:
    func_0057c2b0();  // 57c2b0                                 // 0x006afa4c: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x006afa50: addiu $a1, $s4, 0xcf0
    goto label_0x6afab8;                                        // 0x006afa54: b 0x6afab8
    s2 = 1;                                                     // 0x006afa58: addiu $s2, $zero, 1
label_0x6afa5c:
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x006afa5c: lbu $v1, 9($s4)
    v0 = 7;                                                     // 0x006afa60: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6afa80;                          // 0x006afa64: bne $v1, $v0, 0x6afa80
    v0 = 6;                                                     // 0x006afa68: addiu $v0, $zero, 6
    a0 = 0x0024a080;  // gp-0x7070                              // 0x006afa6c: addiu $a0, $gp, -0x7070
    func_0057c2b0();  // 57c2b0                                 // 0x006afa70: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x006afa74: addiu $a1, $s4, 0xcf0
    goto label_0x6afab8;                                        // 0x006afa78: b 0x6afab8
    s2 = 1;                                                     // 0x006afa7c: addiu $s2, $zero, 1
label_0x6afa80:
    if (v1 != v0) goto label_0x6afa98;                          // 0x006afa80: bne $v1, $v0, 0x6afa98
    a0 = 0x0024a080;  // gp-0x7070                              // 0x006afa84: addiu $a0, $gp, -0x7070
    func_0057c2b0();  // 57c2b0                                 // 0x006afa88: jal 0x57c2b0
    a1 = s4 + 0xcf0;                                            // 0x006afa8c: addiu $a1, $s4, 0xcf0
    goto label_0x6afab8;                                        // 0x006afa90: b 0x6afab8
    s2 = 1;                                                     // 0x006afa94: addiu $s2, $zero, 1
label_0x6afa98:
    if (s3 == 0) goto label_0x6afab0;                           // 0x006afa98: beqz $s3, 0x6afab0
    a0 = s4;                                                    // 0x006afa9c: move $a0, $s4
    func_006afb80();  // 6afb80                                 // 0x006afaa0: jal 0x6afb80
    a0 = s4;                                                    // 0x006afaa4: move $a0, $s4
    goto label_0x6afab8;                                        // 0x006afaa8: b 0x6afab8
    /* nop */                                                   // 0x006afaac: nop 
label_0x6afab0:
    func_006afc10();  // 6afc10                                 // 0x006afab0: jal 0x6afc10
    /* nop */                                                   // 0x006afab4: nop 
label_0x6afab8:
    s0 = (int64_t)s2 << 0x38;                                   // 0x006afab8: dsll32 $s0, $s2, 0x18
label_0x6afabc:
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006afabc: dsra32 $s0, $s0, 0x18
    if (s0 != 0) goto label_0x6afad0;                           // 0x006afac0: bnez $s0, 0x6afad0
    v0 = 1;                                                     // 0x006afac4: addiu $v0, $zero, 1
    *(uint8_t*)((s4) + 0xa) = 0;                                // 0x006afac8: sb $zero, 0xa($s4)
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x006afacc: sb $zero, 0xb($s4)
label_0x6afad0:
    if (s3 == v0) goto label_0x6afb04;                          // 0x006afad0: beq $s3, $v0, 0x6afb04
    /* nop */                                                   // 0x006afad4: nop 
    v0 = 2;                                                     // 0x006afad8: addiu $v0, $zero, 2
    if (s3 != v0) goto label_0x6afb5c;                          // 0x006afadc: bne $s3, $v0, 0x6afb5c
    v0 = s0 + 1;                                                // 0x006afae0: addiu $v0, $s0, 1
    a0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x006afae4: lbu $a0, 0xbb0($s4)
    v1 = 0x38 << 16;                                            // 0x006afae8: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x006afaec: addiu $v1, $v1, 0x7a90
    v0 = 0xff;                                                  // 0x006afaf0: addiu $v0, $zero, 0xff
    v1 = v1 + a0;                                               // 0x006afaf4: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006afaf8: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x6afb58;                          // 0x006afafc: beq $v1, $v0, 0x6afb58
    /* nop */                                                   // 0x006afb00: nop 
label_0x6afb04:
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x006afb04: lbu $v1, 8($s4)
    v0 = 3;                                                     // 0x006afb08: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6afb30;                          // 0x006afb0c: bne $v1, $v0, 0x6afb30
    v0 = 4;                                                     // 0x006afb10: addiu $v0, $zero, 4
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x006afb14: lbu $v0, 9($s4)
    if (v0 != 0) goto label_0x6afb28;                           // 0x006afb18: bnez $v0, 0x6afb28
    s1 = 2;                                                     // 0x006afb1c: daddiu $s1, $zero, 2
    goto label_0x6afb4c;                                        // 0x006afb20: b 0x6afb4c
    s1 = 5;                                                     // 0x006afb24: daddiu $s1, $zero, 5
label_0x6afb28:
    goto label_0x6afb50;                                        // 0x006afb28: b 0x6afb50
    a0 = s4;                                                    // 0x006afb2c: move $a0, $s4
label_0x6afb30:
    if (v1 != v0) goto label_0x6afb4c;                          // 0x006afb30: bne $v1, $v0, 0x6afb4c
    /* nop */                                                   // 0x006afb34: nop 
    v0 = *(uint8_t*)((s4) + 9);                                 // 0x006afb38: lbu $v0, 9($s4)
    at = (v0 < 3) ? 1 : 0;                                      // 0x006afb3c: slti $at, $v0, 3
    if (at == 0) goto label_0x6afb4c;                           // 0x006afb40: beqz $at, 0x6afb4c
    s1 = 5;                                                     // 0x006afb44: daddiu $s1, $zero, 5
    s1 = 2;                                                     // 0x006afb48: daddiu $s1, $zero, 2
label_0x6afb4c:
    a0 = s4;                                                    // 0x006afb4c: move $a0, $s4
label_0x6afb50:
    func_0057c6c0();  // 57c6c0                                 // 0x006afb50: jal 0x57c6c0
    a1 = s1;                                                    // 0x006afb54: move $a1, $s1
label_0x6afb58:
    v0 = s0 + 1;                                                // 0x006afb58: addiu $v0, $s0, 1
label_0x6afb5c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006afb5c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006afb60: lq $s4, 0x40($sp)
    v0 = v0 & 0xff;                                             // 0x006afb64: andi $v0, $v0, 0xff
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006afb68: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006afb6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006afb70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006afb74: lq $s0, 0($sp)
    return;                                                     // 0x006afb78: jr $ra
    sp = sp + 0x60;                                             // 0x006afb7c: addiu $sp, $sp, 0x60
}