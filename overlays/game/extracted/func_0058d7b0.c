void func_0058d7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058d7b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058d7b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058d7b8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0058d7bc: move $s1, $a0
    func_00614680();  // 614680                                 // 0x0058d7c0: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x0058d7c4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0058d7c8: move $s0, $v0
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x0058d7cc: sw $s0, 0x11c($s1)
    v0 = 1;                                                     // 0x0058d7d0: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0058d7d4: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x58d7ec;                          // 0x0058d7d8: bne $v1, $v0, 0x58d7ec
    /* nop */                                                   // 0x0058d7dc: nop 
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x0058d7e0: sb $zero, 0xb36($s1)
    v0 = 6;                                                     // 0x0058d7e4: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0058d7e8: sb $v0, 0xb36($s0)
label_0x58d7ec:
    a1 = *(int8_t*)((s0) + 3);                                  // 0x0058d7ec: lb $a1, 3($s0)
    func_0057dfe0();  // 57dfe0                                 // 0x0058d7f0: jal 0x57dfe0
    a0 = s1;                                                    // 0x0058d7f4: move $a0, $s1
    v0 = v0 & 0xffff;                                           // 0x0058d7f8: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x0058d7fc: move $a0, $s1
    v0 = v0 + 0x4000;                                           // 0x0058d800: addiu $v0, $v0, 0x4000
    v1 = v0 & 0xffff;                                           // 0x0058d804: andi $v1, $v0, 0xffff
    v1 = (unsigned)v1 >> 0xf;                                   // 0x0058d808: srl $v1, $v1, 0xf
    v0 = 0x73 << 16;                                            // 0x0058d80c: lui $v0, 0x73
    *(uint8_t*)((s1) + 0xb37) = v1;                             // 0x0058d810: sb $v1, 0xb37($s1)
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0058d814: addiu $v0, $v0, 0x74f0
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x0058d818: lbu $v1, 0x141($s1)
    v1 = v1 << 2;                                               // 0x0058d81c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058d820: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058d824: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0058d828: jalr $v0
    a1 = 0x10;                                                  // 0x0058d82c: addiu $a1, $zero, 0x10
    a0 = s1;                                                    // 0x0058d830: move $a0, $s1
    a1 = 6;                                                     // 0x0058d834: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x0058d838: jal 0x1b8a80
    a2 = 0;                                                     // 0x0058d83c: move $a2, $zero
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x0058d840: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x58d858;                           // 0x0058d844: blez $v0, 0x58d858
    a1 = s0;                                                    // 0x0058d848: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x0058d84c: jal 0x63aa90
    a0 = s0;                                                    // 0x0058d850: move $a0, $s0
    a1 = s0;                                                    // 0x0058d854: move $a1, $s0
label_0x58d858:
    a0 = s1;                                                    // 0x0058d858: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x0058d85c: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x0058d860: addiu $a2, $zero, 0x3e8
    a2 = (int64_t)v0 << 0x38;                                   // 0x0058d864: dsll32 $a2, $v0, 0x18
    a1 = 1;                                                     // 0x0058d868: addiu $a1, $zero, 1
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0058d86c: dsra32 $a2, $a2, 0x18
    if (a2 != a1) goto label_0x58d898;                          // 0x0058d870: bne $a2, $a1, 0x58d898
    /* nop */                                                   // 0x0058d874: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0058d878: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x0058d87c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0058d880: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x0058d884: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0058d888: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0058d88c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0058d890: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x0058d894: sb $a1, 0($v0)
label_0x58d898:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0058d898: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x0058d89c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x0058d8a0: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0058d8a4: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x0058d8a8: sb $v1, 0xbfd($s1)
    a1 = *(uint8_t*)((s1) + 8);                                 // 0x0058d8ac: lbu $a1, 8($s1)
    if (a1 != v0) goto label_0x58d94c;                          // 0x0058d8b0: bne $a1, $v0, 0x58d94c
    a0 = 3;                                                     // 0x0058d8b4: addiu $a0, $zero, 3
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x0058d8b8: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x0058d8bc: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x0058d8c0: sb $v1, 0x115($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0058d8c4: lbu $v1, 9($s1)
    if (v1 == v0) goto label_0x58d8dc;                          // 0x0058d8c8: beq $v1, $v0, 0x58d8dc
    /* nop */                                                   // 0x0058d8cc: nop 
    v0 = 4;                                                     // 0x0058d8d0: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x58d920;                          // 0x0058d8d4: bne $v1, $v0, 0x58d920
    /* nop */                                                   // 0x0058d8d8: nop 
label_0x58d8dc:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0058d8dc: lbu $v0, 0xa($s1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0058d8e0: slti $at, $v0, 2
    if (at == 0) goto label_0x58d910;                           // 0x0058d8e4: beqz $at, 0x58d910
    a1 = s1 + 0xcf0;                                            // 0x0058d8e8: addiu $a1, $s1, 0xcf0
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x0058d8ec: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x58d900;                           // 0x0058d8f0: beqz $v1, 0x58d900
    a0 = s1;                                                    // 0x0058d8f4: move $a0, $s1
    v0 = 6;                                                     // 0x0058d8f8: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x0058d8fc: sb $v0, 0xb36($v1)
label_0x58d900:
    func_0063adb0();  // 63adb0                                 // 0x0058d900: jal 0x63adb0
    /* nop */                                                   // 0x0058d904: nop 
    goto label_0x58d9b0;                                        // 0x0058d908: b 0x58d9b0
    v0 = 0;                                                     // 0x0058d90c: move $v0, $zero
label_0x58d910:
    func_0057c2b0();  // 57c2b0                                 // 0x0058d910: jal 0x57c2b0
    a0 = 0x002497a8;  // gp-0x7948                              // 0x0058d914: addiu $a0, $gp, -0x7948
    goto label_0x58d9b0;                                        // 0x0058d918: b 0x58d9b0
    v0 = 2;                                                     // 0x0058d91c: addiu $v0, $zero, 2
label_0x58d920:
    v1 = 1;                                                     // 0x0058d920: addiu $v1, $zero, 1
    if (a2 != v1) goto label_0x58d93c;                          // 0x0058d924: bne $a2, $v1, 0x58d93c
    a1 = s1 + 0xcf0;                                            // 0x0058d928: addiu $a1, $s1, 0xcf0
    v0 = 3;                                                     // 0x0058d92c: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0058d930: sb $v0, 8($s1)
    goto label_0x58d9a4;                                        // 0x0058d934: b 0x58d9a4
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0058d938: sb $v1, 9($s1)
label_0x58d93c:
    func_0057c2b0();  // 57c2b0                                 // 0x0058d93c: jal 0x57c2b0
    a0 = 0x002497a8;  // gp-0x7948                              // 0x0058d940: addiu $a0, $gp, -0x7948
    goto label_0x58d9b0;                                        // 0x0058d944: b 0x58d9b0
    v0 = 2;                                                     // 0x0058d948: addiu $v0, $zero, 2
label_0x58d94c:
    if (a1 != a0) goto label_0x58d97c;                          // 0x0058d94c: bne $a1, $a0, 0x58d97c
    v1 = 4;                                                     // 0x0058d950: addiu $v1, $zero, 4
    v0 = 1;                                                     // 0x0058d954: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x58d96c;                          // 0x0058d958: bne $a2, $v0, 0x58d96c
    a1 = s1 + 0xcf0;                                            // 0x0058d95c: addiu $a1, $s1, 0xcf0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0058d960: sb $a0, 8($s1)
    goto label_0x58d9a4;                                        // 0x0058d964: b 0x58d9a4
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0058d968: sb $v0, 9($s1)
label_0x58d96c:
    func_0057c2b0();  // 57c2b0                                 // 0x0058d96c: jal 0x57c2b0
    a0 = 0x002497a8;  // gp-0x7948                              // 0x0058d970: addiu $a0, $gp, -0x7948
    goto label_0x58d9b0;                                        // 0x0058d974: b 0x58d9b0
    v0 = 2;                                                     // 0x0058d978: addiu $v0, $zero, 2
label_0x58d97c:
    if (a1 != v1) goto label_0x58d98c;                          // 0x0058d97c: bne $a1, $v1, 0x58d98c
    /* nop */                                                   // 0x0058d980: nop 
    goto label_0x58d9b4;                                        // 0x0058d984: b 0x58d9b4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058d988: ld $ra, 0x20($sp)
label_0x58d98c:
    v0 = 1;                                                     // 0x0058d98c: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x58d9a0;                          // 0x0058d990: bne $a2, $v0, 0x58d9a0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0058d994: sb $a0, 8($s1)
    goto label_0x58d9a4;                                        // 0x0058d998: b 0x58d9a4
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0058d99c: sb $v0, 9($s1)
label_0x58d9a0:
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0058d9a0: sb $zero, 9($s1)
label_0x58d9a4:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0058d9a4: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x0058d9a8: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0058d9ac: sb $zero, 0xb($s1)
label_0x58d9b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058d9b0: ld $ra, 0x20($sp)
label_0x58d9b4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058d9b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058d9b8: lq $s0, 0($sp)
    return;                                                     // 0x0058d9bc: jr $ra
    sp = sp + 0x30;                                             // 0x0058d9c0: addiu $sp, $sp, 0x30
}