void func_005de850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005de850: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005de854: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005de858: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005de85c: move $s1, $a0
    func_00614680();  // 614680                                 // 0x005de860: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x005de864: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005de868: move $s0, $v0
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x005de86c: sw $s0, 0x11c($s1)
    v0 = 1;                                                     // 0x005de870: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x005de874: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x5de88c;                          // 0x005de878: bne $v1, $v0, 0x5de88c
    /* nop */                                                   // 0x005de87c: nop 
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x005de880: sb $zero, 0xb36($s1)
    v0 = 6;                                                     // 0x005de884: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005de888: sb $v0, 0xb36($s0)
label_0x5de88c:
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x005de88c: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x005de890: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x005de894: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x005de898: move $a0, $s1
    v1 = v1 << 2;                                               // 0x005de89c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005de8a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005de8a4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005de8a8: jalr $v0
    a1 = 2;                                                     // 0x005de8ac: addiu $a1, $zero, 2
    a0 = s1;                                                    // 0x005de8b0: move $a0, $s1
    a1 = 6;                                                     // 0x005de8b4: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x005de8b8: jal 0x1b8a80
    a2 = 0;                                                     // 0x005de8bc: move $a2, $zero
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x005de8c0: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x5de8d8;                           // 0x005de8c4: blez $v0, 0x5de8d8
    a1 = s0;                                                    // 0x005de8c8: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x005de8cc: jal 0x63aa90
    a0 = s0;                                                    // 0x005de8d0: move $a0, $s0
    a1 = s0;                                                    // 0x005de8d4: move $a1, $s0
label_0x5de8d8:
    a0 = s1;                                                    // 0x005de8d8: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x005de8dc: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x005de8e0: addiu $a2, $zero, 0x3e8
    s0 = (int64_t)v0 << 0x38;                                   // 0x005de8e4: dsll32 $s0, $v0, 0x18
    a1 = 1;                                                     // 0x005de8e8: addiu $a1, $zero, 1
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005de8ec: dsra32 $s0, $s0, 0x18
    if (s0 != a1) goto label_0x5de918;                          // 0x005de8f0: bne $s0, $a1, 0x5de918
    /* nop */                                                   // 0x005de8f4: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005de8f8: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x005de8fc: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005de900: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005de904: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005de908: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005de90c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005de910: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005de914: sb $a1, 0($v0)
label_0x5de918:
    if (s0 == 0) goto label_0x5de928;                           // 0x005de918: beqz $s0, 0x5de928
    a1 = 1;                                                     // 0x005de91c: addiu $a1, $zero, 1
    v0 = 2;                                                     // 0x005de920: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0x140) = v0;                             // 0x005de924: sb $v0, 0x140($s1)
label_0x5de928:
    if (s0 != a1) goto label_0x5de938;                          // 0x005de928: bne $s0, $a1, 0x5de938
    a0 = s1;                                                    // 0x005de92c: move $a0, $s1
    func_0057c6c0();  // 57c6c0                                 // 0x005de930: jal 0x57c6c0
    /* nop */                                                   // 0x005de934: nop 
label_0x5de938:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005de938: lbu $v1, 8($s1)
    v0 = 2;                                                     // 0x005de93c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x005de940: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005de944: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x005de948: sb $v1, 0xbfd($s1)
    a2 = *(uint8_t*)((s1) + 8);                                 // 0x005de94c: lbu $a2, 8($s1)
    if (a2 != v0) goto label_0x5de9fc;                          // 0x005de950: bne $a2, $v0, 0x5de9fc
    a1 = 3;                                                     // 0x005de954: addiu $a1, $zero, 3
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x005de958: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x005de95c: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x005de960: sb $v1, 0x115($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005de964: lbu $v1, 9($s1)
    if (v1 != v0) goto label_0x5de9b4;                          // 0x005de968: bne $v1, $v0, 0x5de9b4
    /* nop */                                                   // 0x005de96c: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005de970: lbu $v0, 0xa($s1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005de974: slti $at, $v0, 2
    if (at == 0) goto label_0x5de9a4;                           // 0x005de978: beqz $at, 0x5de9a4
    a1 = s1 + 0xcf0;                                            // 0x005de97c: addiu $a1, $s1, 0xcf0
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x005de980: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x5de994;                           // 0x005de984: beqz $v1, 0x5de994
    a0 = s1;                                                    // 0x005de988: move $a0, $s1
    v0 = 6;                                                     // 0x005de98c: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x005de990: sb $v0, 0xb36($v1)
label_0x5de994:
    func_0063adb0();  // 63adb0                                 // 0x005de994: jal 0x63adb0
    /* nop */                                                   // 0x005de998: nop 
    goto label_0x5dead4;                                        // 0x005de99c: b 0x5dead4
    v0 = 0;                                                     // 0x005de9a0: move $v0, $zero
label_0x5de9a4:
    func_0057c2b0();  // 57c2b0                                 // 0x005de9a4: jal 0x57c2b0
    a0 = 0x00249af0;  // gp-0x7600                              // 0x005de9a8: addiu $a0, $gp, -0x7600
    goto label_0x5dead4;                                        // 0x005de9ac: b 0x5dead4
    v0 = 2;                                                     // 0x005de9b0: addiu $v0, $zero, 2
label_0x5de9b4:
    if (v1 == 0) goto label_0x5de9d4;                           // 0x005de9b4: beqz $v1, 0x5de9d4
    v0 = 3;                                                     // 0x005de9b8: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5de9e8;                          // 0x005de9bc: bne $v1, $v0, 0x5de9e8
    /* nop */                                                   // 0x005de9c0: nop 
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x005de9c4: lh $v1, 0x520($s1)
    v0 = 0x26;                                                  // 0x005de9c8: addiu $v0, $zero, 0x26
    if (v1 != v0) goto label_0x5de9ec;                          // 0x005de9cc: bne $v1, $v0, 0x5de9ec
    v1 = 3;                                                     // 0x005de9d0: addiu $v1, $zero, 3
label_0x5de9d4:
    v1 = 3;                                                     // 0x005de9d4: addiu $v1, $zero, 3
    v0 = 4;                                                     // 0x005de9d8: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005de9dc: sb $v1, 8($s1)
    goto label_0x5deac8;                                        // 0x005de9e0: b 0x5deac8
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005de9e4: sb $v0, 9($s1)
label_0x5de9e8:
    v1 = 3;                                                     // 0x005de9e8: addiu $v1, $zero, 3
label_0x5de9ec:
    v0 = 1;                                                     // 0x005de9ec: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005de9f0: sb $v1, 8($s1)
    goto label_0x5deac8;                                        // 0x005de9f4: b 0x5deac8
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005de9f8: sb $v0, 9($s1)
label_0x5de9fc:
    if (a2 != a1) goto label_0x5dea30;                          // 0x005de9fc: bne $a2, $a1, 0x5dea30
    a0 = 4;                                                     // 0x005dea00: addiu $a0, $zero, 4
    if (s0 == 0) goto label_0x5dea1c;                           // 0x005dea04: beqz $s0, 0x5dea1c
    /* nop */                                                   // 0x005dea08: nop 
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x005dea0c: sb $a1, 8($s1)
    v0 = 1;                                                     // 0x005dea10: addiu $v0, $zero, 1
    goto label_0x5deac8;                                        // 0x005dea14: b 0x5deac8
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005dea18: sb $v0, 9($s1)
label_0x5dea1c:
    a1 = s1 + 0xcf0;                                            // 0x005dea1c: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x005dea20: jal 0x57c2b0
    a0 = 0x00249af0;  // gp-0x7600                              // 0x005dea24: addiu $a0, $gp, -0x7600
    goto label_0x5dead4;                                        // 0x005dea28: b 0x5dead4
    v0 = 2;                                                     // 0x005dea2c: addiu $v0, $zero, 2
label_0x5dea30:
    if (a2 != a0) goto label_0x5dea6c;                          // 0x005dea30: bne $a2, $a0, 0x5dea6c
    v1 = 1;                                                     // 0x005dea34: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005dea38: sb $a0, 8($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005dea3c: lbu $v1, 9($s1)
    if (v1 != a1) goto label_0x5dea50;                          // 0x005dea40: bne $v1, $a1, 0x5dea50
    /* nop */                                                   // 0x005dea44: nop 
    goto label_0x5dead8;                                        // 0x005dea48: b 0x5dead8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dea4c: ld $ra, 0x20($sp)
label_0x5dea50:
    v0 = 1;                                                     // 0x005dea50: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x5dea64;                          // 0x005dea54: bne $s0, $v0, 0x5dea64
    /* nop */                                                   // 0x005dea58: nop 
    goto label_0x5deac8;                                        // 0x005dea5c: b 0x5deac8
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005dea60: sb $zero, 9($s1)
label_0x5dea64:
    goto label_0x5deac8;                                        // 0x005dea64: b 0x5deac8
    *(uint8_t*)((s1) + 9) = a0;                                 // 0x005dea68: sb $a0, 9($s1)
label_0x5dea6c:
    if (a2 != v1) goto label_0x5deaa8;                          // 0x005dea6c: bne $a2, $v1, 0x5deaa8
    /* nop */                                                   // 0x005dea70: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x005dea74: lbu $v1, 9($s1)
    if (v1 != a0) goto label_0x5deaa8;                          // 0x005dea78: bne $v1, $a0, 0x5deaa8
    /* nop */                                                   // 0x005dea7c: nop 
    if (s0 != 0) goto label_0x5dea9c;                           // 0x005dea80: bnez $s0, 0x5dea9c
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x005dea84: sb $a1, 8($s1)
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x005dea88: lbu $v1, 0x140($s1)
    if (v1 != 0) goto label_0x5dea9c;                           // 0x005dea8c: bnez $v1, 0x5dea9c
    /* nop */                                                   // 0x005dea90: nop 
    goto label_0x5deac8;                                        // 0x005dea94: b 0x5deac8
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005dea98: sb $v0, 9($s1)
label_0x5dea9c:
    v0 = 3;                                                     // 0x005dea9c: addiu $v0, $zero, 3
    goto label_0x5deac8;                                        // 0x005deaa0: b 0x5deac8
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005deaa4: sb $v0, 9($s1)
label_0x5deaa8:
    v0 = 3;                                                     // 0x005deaa8: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005deaac: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x005deab0: lbu $v0, 0x140($s1)
    if (v0 != 0) goto label_0x5deac4;                           // 0x005deab4: bnez $v0, 0x5deac4
    v0 = 1;                                                     // 0x005deab8: addiu $v0, $zero, 1
    goto label_0x5deac8;                                        // 0x005deabc: b 0x5deac8
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005deac0: sb $zero, 9($s1)
label_0x5deac4:
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005deac4: sb $v0, 9($s1)
label_0x5deac8:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005deac8: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x005deacc: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005dead0: sb $zero, 0xb($s1)
label_0x5dead4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dead4: ld $ra, 0x20($sp)
label_0x5dead8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005dead8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005deadc: lq $s0, 0($sp)
    return;                                                     // 0x005deae0: jr $ra
    sp = sp + 0x30;                                             // 0x005deae4: addiu $sp, $sp, 0x30
}