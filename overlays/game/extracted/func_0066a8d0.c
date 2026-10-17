void func_0066a8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066a8d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066a8d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066a8d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066a8dc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0066a8e0: move $s1, $a0
    func_00614680();  // 614680                                 // 0x0066a8e4: jal 0x614680
    *(uint8_t*)((a0) + 0xd45) = 0;                              // 0x0066a8e8: sb $zero, 0xd45($a0)
    g_0024b17c = v0;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066a8ec: sw $v0, -0x5f74($gp)
    v0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066a8f0: lw $v0, -0x5f74($gp)
    *(uint32_t*)((s1) + 0x11c) = v0;                            // 0x0066a8f4: sw $v0, 0x11c($s1)
    v0 = *(uint8_t*)((s1) + 0x148);                             // 0x0066a8f8: lbu $v0, 0x148($s1)
    if (v0 != 0) goto label_0x66a918;                           // 0x0066a8fc: bnez $v0, 0x66a918
    /* nop */                                                   // 0x0066a900: nop 
    a1 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066a904: lw $a1, -0x5f74($gp)
    func_00611df0();  // 611df0                                 // 0x0066a908: jal 0x611df0
    a0 = s1;                                                    // 0x0066a90c: move $a0, $s1
    goto label_0x66a928;                                        // 0x0066a910: b 0x66a928
    at = 0 | 0x8001;                                            // 0x0066a914: ori $at, $zero, 0x8001
label_0x66a918:
    a1 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066a918: lw $a1, -0x5f74($gp)
    func_00611e40();  // 611e40                                 // 0x0066a91c: jal 0x611e40
    a0 = s1;                                                    // 0x0066a920: move $a0, $s1
    at = 0 | 0x8001;                                            // 0x0066a924: ori $at, $zero, 0x8001
label_0x66a928:
    at = ((unsigned)v0 < (unsigned)at) ? 1 : 0;                 // 0x0066a928: sltu $at, $v0, $at
    if (at != 0) goto label_0x66a940;                           // 0x0066a92c: bnez $at, 0x66a940
    /* nop */                                                   // 0x0066a930: nop 
    v0 = 2;                                                     // 0x0066a934: addiu $v0, $zero, 2
    goto label_0x66a948;                                        // 0x0066a938: b 0x66a948
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x0066a93c: sb $v0, 0xb37($s1)
label_0x66a940:
    v0 = 1;                                                     // 0x0066a940: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb37) = v0;                             // 0x0066a944: sb $v0, 0xb37($s1)
label_0x66a948:
    v1 = *(uint8_t*)((s1) + 0x13e);                             // 0x0066a948: lbu $v1, 0x13e($s1)
    v0 = 2;                                                     // 0x0066a94c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x66a964;                          // 0x0066a950: bne $v1, $v0, 0x66a964
    /* nop */                                                   // 0x0066a954: nop 
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x0066a958: lw $v0, 0x138($s1)
    v0 = v0 << 1;                                               // 0x0066a95c: sll $v0, $v0, 1
    *(uint32_t*)((s1) + 0x138) = v0;                            // 0x0066a960: sw $v0, 0x138($s1)
label_0x66a964:
    a1 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066a964: lw $a1, -0x5f74($gp)
    a0 = s1;                                                    // 0x0066a968: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x0066a96c: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x0066a970: addiu $a2, $zero, 0x3e8
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x0066a974: lbu $v1, 0x141($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x0066a978: dsll32 $s0, $v0, 0x18
    v0 = 0x73 << 16;                                            // 0x0066a97c: lui $v0, 0x73
    a0 = s1;                                                    // 0x0066a980: move $a0, $s1
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0066a984: addiu $v0, $v0, 0x74f0
    a1 = 0x1d;                                                  // 0x0066a988: addiu $a1, $zero, 0x1d
    v1 = v1 << 2;                                               // 0x0066a98c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066a990: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0066a994: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0066a998: jalr $v0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0066a99c: dsra32 $s0, $s0, 0x18
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0066a9a0: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x0066a9a4: lui $v0, 0x76
    a1 = *(int16_t*)((s1) + 0x540);                             // 0x0066a9a8: lh $a1, 0x540($s1)
    v0 = 0x0076064c;  // v0 + 0x64c                             // 0x0066a9ac: addiu $v0, $v0, 0x64c
    v1 = a0 << 1;                                               // 0x0066a9b0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0066a9b4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0066a9b8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0066a9bc: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x0066a9c0: sh $a1, 0($v0)
    func_0063aa90();  // 63aa90                                 // 0x0066a9c4: jal 0x63aa90
    a0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066a9c8: lw $a0, -0x5f74($gp)
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x0066a9cc: lbu $v0, 8($s1)
    a0 = s1;                                                    // 0x0066a9d0: move $a0, $s1
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x0066a9d4: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x0066a9d8: lbu $v0, 9($s1)
    func_006159e0();  // 6159e0                                 // 0x0066a9dc: jal 0x6159e0
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x0066a9e0: sb $v0, 0xbfd($s1)
    a0 = (int64_t)s0 << 0x38;                                   // 0x0066a9e4: dsll32 $a0, $s0, 0x18
    v1 = 1;                                                     // 0x0066a9e8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0066a9ec: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x66aa40;                          // 0x0066a9f0: bne $a0, $v1, 0x66aa40
    /* nop */                                                   // 0x0066a9f4: nop 
    v0 = 0xff;                                                  // 0x0066a9f8: addiu $v0, $zero, 0xff
    a0 = s1;                                                    // 0x0066a9fc: move $a0, $s1
    func_0066acc0();  // 66acc0                                 // 0x0066aa00: jal 0x66acc0
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x0066aa04: sb $v0, 0x32($s1)
    g_0024b184 = v0;  // Global at 0x0024b184 (gp-0x5f6c)       // 0x0066aa08: sb $v0, -0x5f6c($gp)
    v1 = 4;                                                     // 0x0066aa0c: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0066aa10: sb $v1, 8($s1)
    v1 = 0xff;                                                  // 0x0066aa14: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0066aa18: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0066aa1c: sb $zero, 0xb($s1)
    v1 = g_0024b184;  // Global at 0x0024b184 (gp-0x5f6c)       // 0x0066aa20: lb $v1, -0x5f6c($gp)
    if (v1 == 0) goto label_0x66aa34;                           // 0x0066aa24: beqz $v1, 0x66aa34
    v1 = 1;                                                     // 0x0066aa28: addiu $v1, $zero, 1
    goto label_0x66aa38;                                        // 0x0066aa2c: b 0x66aa38
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0066aa30: sb $v1, 9($s1)
label_0x66aa34:
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0066aa34: sb $zero, 9($s1)
label_0x66aa38:
    goto label_0x66acac;                                        // 0x0066aa38: b 0x66acac
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066aa3c: ld $ra, 0x20($sp)
label_0x66aa40:
    a0 = *(uint8_t*)((s1) + 0x13c);                             // 0x0066aa40: lbu $a0, 0x13c($s1)
    v1 = 0x7f;                                                  // 0x0066aa44: addiu $v1, $zero, 0x7f
    if (a0 != v1) goto label_0x66aa7c;                          // 0x0066aa48: bne $a0, $v1, 0x66aa7c
    a0 = s1;                                                    // 0x0066aa4c: move $a0, $s1
    a2 = *(uint8_t*)((s1) + 0x115);                             // 0x0066aa50: lbu $a2, 0x115($s1)
    a1 = 3;                                                     // 0x0066aa54: addiu $a1, $zero, 3
    a0 = 2;                                                     // 0x0066aa58: addiu $a0, $zero, 2
    v1 = 0xff;                                                  // 0x0066aa5c: addiu $v1, $zero, 0xff
    a2 = a2 | 1;                                                // 0x0066aa60: ori $a2, $a2, 1
    *(uint8_t*)((s1) + 0x115) = a2;                             // 0x0066aa64: sb $a2, 0x115($s1)
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x0066aa68: sb $a1, 8($s1)
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0066aa6c: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0066aa70: sb $v1, 0xa($s1)
    goto label_0x66aca8;                                        // 0x0066aa74: b 0x66aca8
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0066aa78: sb $zero, 0xb($s1)
label_0x66aa7c:
    func_006159e0();  // 6159e0                                 // 0x0066aa7c: jal 0x6159e0
    /* nop */                                                   // 0x0066aa80: nop 
    if (v0 == 0) goto label_0x66ab8c;                           // 0x0066aa84: beqz $v0, 0x66ab8c
    /* nop */                                                   // 0x0066aa88: nop 
    v0 = *(uint8_t*)((s1) + 0x148);                             // 0x0066aa8c: lbu $v0, 0x148($s1)
    if (v0 != 0) goto label_0x66ab0c;                           // 0x0066aa90: bnez $v0, 0x66ab0c
    a0 = s1;                                                    // 0x0066aa94: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 0x13e);                             // 0x0066aa98: lbu $v0, 0x13e($s1)
    v1 = 2;                                                     // 0x0066aa9c: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x66ab08;                          // 0x0066aaa0: bne $v0, $v1, 0x66ab08
    v0 = 0x3e8;                                                 // 0x0066aaa4: addiu $v0, $zero, 0x3e8
    s0 = (int64_t)v1 << 0x38;                                   // 0x0066aaa8: dsll32 $s0, $v1, 0x18
    *(uint16_t*)((s1) + 0xc4c) = v0;                            // 0x0066aaac: sh $v0, 0xc4c($s1)
    a0 = s1;                                                    // 0x0066aab0: move $a0, $s1
    v0 = 3;                                                     // 0x0066aab4: addiu $v0, $zero, 3
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0066aab8: dsra32 $s0, $s0, 0x18
    *(uint32_t*)((s1) + 0xd20) = v0;                            // 0x0066aabc: sw $v0, 0xd20($s1)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0066aac0: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0066aac4: div $zero, $v1, $v0
    /* nop */                                                   // 0x0066aac8: nop 
    /* nop */                                                   // 0x0066aacc: nop 
    v0 = lo;                                                    // 0x0066aad0: mflo $v0
    *(uint16_t*)((s1) + 0xd2c) = v0;                            // 0x0066aad4: sh $v0, 0xd2c($s1)
    v0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066aad8: lw $v0, -0x5f74($gp)
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x0066aadc: sw $v0, 0x24($s1)
    v0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066aae0: lw $v0, -0x5f74($gp)
    v0 = *(uint8_t*)((v0) + 3);                                 // 0x0066aae4: lbu $v0, 3($v0)
    func_006150d0();  // 6150d0                                 // 0x0066aae8: jal 0x6150d0
    *(uint8_t*)((s1) + 0xc43) = v0;                             // 0x0066aaec: sb $v0, 0xc43($s1)
    *(uint16_t*)((s1) + 0xc4e) = v0;                            // 0x0066aaf0: sh $v0, 0xc4e($s1)
    v1 = 0x1fff;                                                // 0x0066aaf4: addiu $v1, $zero, 0x1fff
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x0066aaf8: lbu $v0, 0xc43($s1)
    v0 = v0 << 1;                                               // 0x0066aafc: sll $v0, $v0, 1
    v0 = v0 + s1;                                               // 0x0066ab00: addu $v0, $v0, $s1
    *(uint16_t*)((v0) + 0xc00) = v1;                            // 0x0066ab04: sh $v1, 0xc00($v0)
label_0x66ab08:
    a0 = s1;                                                    // 0x0066ab08: move $a0, $s1
label_0x66ab0c:
    func_0066acc0();  // 66acc0                                 // 0x0066ab0c: jal 0x66acc0
    /* nop */                                                   // 0x0066ab10: nop 
    v1 = v0 & 0xff;                                             // 0x0066ab14: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x66ab8c;                           // 0x0066ab18: bnez $v1, 0x66ab8c
    /* nop */                                                   // 0x0066ab1c: nop 
    a0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x0066ab20: lhu $a0, 0x1f2($s1)
    v1 = 0x143;                                                 // 0x0066ab24: addiu $v1, $zero, 0x143
    if (a0 == v1) goto label_0x66ab8c;                          // 0x0066ab28: beq $a0, $v1, 0x66ab8c
    v1 = 0x13c;                                                 // 0x0066ab2c: addiu $v1, $zero, 0x13c
    if (a0 == v1) goto label_0x66ab8c;                          // 0x0066ab30: beq $a0, $v1, 0x66ab8c
    /* nop */                                                   // 0x0066ab34: nop 
    v1 = *(uint8_t*)((s1) + 0x13e);                             // 0x0066ab38: lbu $v1, 0x13e($s1)
    a0 = 1;                                                     // 0x0066ab3c: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x66ab8c;                          // 0x0066ab40: bne $v1, $a0, 0x66ab8c
    /* nop */                                                   // 0x0066ab44: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0066ab48: jal 0x1ae5c0
    /* nop */                                                   // 0x0066ab4c: nop 
    v1 = v0 & 0xffff;                                           // 0x0066ab50: andi $v1, $v0, 0xffff
    v1 = v1 & 0xf;                                              // 0x0066ab54: andi $v1, $v1, 0xf
    at = (v1 < 4) ? 1 : 0;                                      // 0x0066ab58: slti $at, $v1, 4
    if (at == 0) goto label_0x66ab8c;                           // 0x0066ab5c: beqz $at, 0x66ab8c
    v1 = 3;                                                     // 0x0066ab60: addiu $v1, $zero, 3
    a0 = 5;                                                     // 0x0066ab64: addiu $a0, $zero, 5
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0066ab68: sb $v1, 8($s1)
    v1 = 0xff;                                                  // 0x0066ab6c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0066ab70: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0066ab74: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0066ab78: sb $zero, 0xb($s1)
    v1 = *(uint8_t*)((s1) + 0xd39);                             // 0x0066ab7c: lbu $v1, 0xd39($s1)
    v1 = v1 | 1;                                                // 0x0066ab80: ori $v1, $v1, 1
    goto label_0x66aca8;                                        // 0x0066ab84: b 0x66aca8
    *(uint8_t*)((s1) + 0xd39) = v1;                             // 0x0066ab88: sb $v1, 0xd39($s1)
label_0x66ab8c:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0066ab8c: lbu $a0, 8($s1)
    v1 = 3;                                                     // 0x0066ab90: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x66abac;                          // 0x0066ab94: beq $a0, $v1, 0x66abac
    v1 = 2;                                                     // 0x0066ab98: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x66abec;                          // 0x0066ab9c: beq $a0, $v1, 0x66abec
    /* nop */                                                   // 0x0066aba0: nop 
    goto label_0x66abf0;                                        // 0x0066aba4: b 0x66abf0
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x0066aba8: lbu $v1, 0x140($s1)
label_0x66abac:
    func_0066acc0();  // 66acc0                                 // 0x0066abac: jal 0x66acc0
    a0 = s1;                                                    // 0x0066abb0: move $a0, $s1
    if (v0 == 0) goto label_0x66abd0;                           // 0x0066abb4: beqz $v0, 0x66abd0
    a0 = 4;                                                     // 0x0066abb8: addiu $a0, $zero, 4
    v1 = 0xff;                                                  // 0x0066abbc: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0066abc0: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0066abc4: sb $v1, 0xa($s1)
    goto label_0x66aca8;                                        // 0x0066abc8: b 0x66aca8
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0066abcc: sb $zero, 0xb($s1)
label_0x66abd0:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0066abd0: lbu $v1, 9($s1)
    if (v1 == 0) goto label_0x66abec;                           // 0x0066abd4: beqz $v1, 0x66abec
    a1 = s1 + 0xcf0;                                            // 0x0066abd8: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x0066abdc: jal 0x57c2b0
    a0 = 0x00249d30;  // gp-0x73c0                              // 0x0066abe0: addiu $a0, $gp, -0x73c0
    goto label_0x66aca8;                                        // 0x0066abe4: b 0x66aca8
    /* nop */                                                   // 0x0066abe8: nop 
label_0x66abec:
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x0066abec: lbu $v1, 0x140($s1)
label_0x66abf0:
    if (v1 == 0) goto label_0x66ac80;                           // 0x0066abf0: beqz $v1, 0x66ac80
    a0 = (int64_t)s0 << 0x38;                                   // 0x0066abf4: dsll32 $a0, $s0, 0x18
    t0 = 2;                                                     // 0x0066abf8: addiu $t0, $zero, 2
    if (v1 == t0) goto label_0x66ac54;                          // 0x0066abfc: beq $v1, $t0, 0x66ac54
    a3 = 1;                                                     // 0x0066ac00: addiu $a3, $zero, 1
    if (v1 == a3) goto label_0x66ac14;                          // 0x0066ac04: beq $v1, $a3, 0x66ac14
    /* nop */                                                   // 0x0066ac08: nop 
    goto label_0x66ac7c;                                        // 0x0066ac0c: b 0x66ac7c
    /* nop */                                                   // 0x0066ac10: nop 
label_0x66ac14:
    a2 = *(uint8_t*)((s1) + 0x115);                             // 0x0066ac14: lbu $a2, 0x115($s1)
    v1 = (int64_t)s0 << 0x38;                                   // 0x0066ac18: dsll32 $v1, $s0, 0x18
    a1 = 3;                                                     // 0x0066ac1c: addiu $a1, $zero, 3
    a0 = 0xff;                                                  // 0x0066ac20: addiu $a0, $zero, 0xff
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0066ac24: dsra32 $v1, $v1, 0x18
    a2 = a2 | 1;                                                // 0x0066ac28: ori $a2, $a2, 1
    *(uint8_t*)((s1) + 0x115) = a2;                             // 0x0066ac2c: sb $a2, 0x115($s1)
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x0066ac30: sb $a1, 8($s1)
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x0066ac34: sb $a0, 0xa($s1)
    if (v1 != t0) goto label_0x66ac4c;                          // 0x0066ac38: bne $v1, $t0, 0x66ac4c
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0066ac3c: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x0066ac40: sb $a1, 9($s1)
    goto label_0x66aca8;                                        // 0x0066ac44: b 0x66aca8
    *(uint16_t*)((s1) + 0xc4c) = 0;                             // 0x0066ac48: sh $zero, 0xc4c($s1)
label_0x66ac4c:
    goto label_0x66aca8;                                        // 0x0066ac4c: b 0x66aca8
    *(uint8_t*)((s1) + 9) = a3;                                 // 0x0066ac50: sb $a3, 9($s1)
label_0x66ac54:
    a1 = *(uint8_t*)((s1) + 0x115);                             // 0x0066ac54: lbu $a1, 0x115($s1)
    a0 = 3;                                                     // 0x0066ac58: addiu $a0, $zero, 3
    v1 = 0xff;                                                  // 0x0066ac5c: addiu $v1, $zero, 0xff
    a1 = a1 | 1;                                                // 0x0066ac60: ori $a1, $a1, 1
    *(uint8_t*)((s1) + 0x115) = a1;                             // 0x0066ac64: sb $a1, 0x115($s1)
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0066ac68: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = t0;                                 // 0x0066ac6c: sb $t0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0066ac70: sb $v1, 0xa($s1)
    goto label_0x66aca8;                                        // 0x0066ac74: b 0x66aca8
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0066ac78: sb $zero, 0xb($s1)
label_0x66ac7c:
    a0 = (int64_t)s0 << 0x38;                                   // 0x0066ac7c: dsll32 $a0, $s0, 0x18
label_0x66ac80:
    v1 = 2;                                                     // 0x0066ac80: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0066ac84: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x66aca8;                          // 0x0066ac88: bne $a0, $v1, 0x66aca8
    a0 = 3;                                                     // 0x0066ac8c: addiu $a0, $zero, 3
    v1 = 0xff;                                                  // 0x0066ac90: addiu $v1, $zero, 0xff
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0066ac94: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x0066ac98: sb $a0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0066ac9c: sb $v1, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0066aca0: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0xc4c) = 0;                             // 0x0066aca4: sh $zero, 0xc4c($s1)
label_0x66aca8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066aca8: ld $ra, 0x20($sp)
label_0x66acac:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066acac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066acb0: lq $s0, 0($sp)
    return;                                                     // 0x0066acb4: jr $ra
    sp = sp + 0x30;                                             // 0x0066acb8: addiu $sp, $sp, 0x30
}