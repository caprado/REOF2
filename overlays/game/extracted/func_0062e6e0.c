void func_0062e6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0062e6e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062e6e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062e6e8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0062e6ec: move $s1, $a0
    func_00614680();  // 614680                                 // 0x0062e6f0: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x0062e6f4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0062e6f8: move $s0, $v0
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x0062e6fc: sw $s0, 0x11c($s1)
    v0 = 1;                                                     // 0x0062e700: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0062e704: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x62e71c;                          // 0x0062e708: bne $v1, $v0, 0x62e71c
    /* nop */                                                   // 0x0062e70c: nop 
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x0062e710: sb $zero, 0xb36($s1)
    v0 = 6;                                                     // 0x0062e714: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0062e718: sb $v0, 0xb36($s0)
label_0x62e71c:
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x0062e71c: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x0062e720: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0062e724: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x0062e728: move $a0, $s1
    v1 = v1 << 2;                                               // 0x0062e72c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062e730: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0062e734: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0062e738: jalr $v0
    a1 = 0x24;                                                  // 0x0062e73c: addiu $a1, $zero, 0x24
    a0 = s1;                                                    // 0x0062e740: move $a0, $s1
    a1 = 6;                                                     // 0x0062e744: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x0062e748: jal 0x1b8a80
    a2 = 0;                                                     // 0x0062e74c: move $a2, $zero
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x0062e750: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x62e768;                           // 0x0062e754: blez $v0, 0x62e768
    a1 = s0;                                                    // 0x0062e758: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x0062e75c: jal 0x63aa90
    a0 = s0;                                                    // 0x0062e760: move $a0, $s0
    a1 = s0;                                                    // 0x0062e764: move $a1, $s0
label_0x62e768:
    a0 = s1;                                                    // 0x0062e768: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x0062e76c: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x0062e770: addiu $a2, $zero, 0x3e8
    s0 = (int64_t)v0 << 0x38;                                   // 0x0062e774: dsll32 $s0, $v0, 0x18
    a1 = 1;                                                     // 0x0062e778: addiu $a1, $zero, 1
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0062e77c: dsra32 $s0, $s0, 0x18
    if (s0 != a1) goto label_0x62e7ac;                          // 0x0062e780: bne $s0, $a1, 0x62e7ac
    /* nop */                                                   // 0x0062e784: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0062e788: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x0062e78c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0062e790: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x0062e794: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0062e798: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0062e79c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062e7a0: addu $v0, $v0, $v1
    goto label_0x62e7d8;                                        // 0x0062e7a4: b 0x62e7d8
    *(uint8_t*)(v0) = a1;                                       // 0x0062e7a8: sb $a1, 0($v0)
label_0x62e7ac:
    a1 = 2;                                                     // 0x0062e7ac: addiu $a1, $zero, 2
    if (s0 != a1) goto label_0x62e7dc;                          // 0x0062e7b0: bne $s0, $a1, 0x62e7dc
    v0 = 1;                                                     // 0x0062e7b4: addiu $v0, $zero, 1
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0062e7b8: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x0062e7bc: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0062e7c0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x0062e7c4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0062e7c8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0062e7cc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062e7d0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x0062e7d4: sb $a1, 0($v0)
label_0x62e7d8:
    v0 = 1;                                                     // 0x0062e7d8: addiu $v0, $zero, 1
label_0x62e7dc:
    if (s0 != v0) goto label_0x62e7ec;                          // 0x0062e7dc: bne $s0, $v0, 0x62e7ec
    a0 = s1;                                                    // 0x0062e7e0: move $a0, $s1
    func_0057c6c0();  // 57c6c0                                 // 0x0062e7e4: jal 0x57c6c0
    a1 = 2;                                                     // 0x0062e7e8: addiu $a1, $zero, 2
label_0x62e7ec:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x0062e7ec: lbu $v0, 8($s1)
    a0 = 2;                                                     // 0x0062e7f0: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x0062e7f4: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x0062e7f8: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x0062e7fc: sb $v0, 0xbfd($s1)
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0062e800: lbu $v1, 8($s1)
    if (v1 != a0) goto label_0x62e8e8;                          // 0x0062e804: bne $v1, $a0, 0x62e8e8
    /* nop */                                                   // 0x0062e808: nop 
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x0062e80c: lbu $v1, 0x115($s1)
    v0 = 3;                                                     // 0x0062e810: addiu $v0, $zero, 3
    v1 = v1 | 1;                                                // 0x0062e814: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x0062e818: sb $v1, 0x115($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0062e81c: lbu $v1, 9($s1)
    if (v1 != v0) goto label_0x62e888;                          // 0x0062e820: bne $v1, $v0, 0x62e888
    v0 = 1;                                                     // 0x0062e824: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0062e828: lbu $v0, 0xa($s1)
    at = (v0 < 5) ? 1 : 0;                                      // 0x0062e82c: slti $at, $v0, 5
    if (at == 0) goto label_0x62e878;                           // 0x0062e830: beqz $at, 0x62e878
    a1 = s1 + 0xcf0;                                            // 0x0062e834: addiu $a1, $s1, 0xcf0
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x0062e838: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x62e84c;                           // 0x0062e83c: beqz $v1, 0x62e84c
    a0 = s1;                                                    // 0x0062e840: move $a0, $s1
    v0 = 6;                                                     // 0x0062e844: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x0062e848: sb $v0, 0xb36($v1)
label_0x62e84c:
    func_0063adb0();  // 63adb0                                 // 0x0062e84c: jal 0x63adb0
    /* nop */                                                   // 0x0062e850: nop 
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x0062e854: lbu $v0, 0x140($s1)
    if (v0 != 0) goto label_0x62e868;                           // 0x0062e858: bnez $v0, 0x62e868
    v1 = 3;                                                     // 0x0062e85c: addiu $v1, $zero, 3
    goto label_0x62ea7c;                                        // 0x0062e860: b 0x62ea7c
    v0 = 0;                                                     // 0x0062e864: move $v0, $zero
label_0x62e868:
    v0 = 5;                                                     // 0x0062e868: addiu $v0, $zero, 5
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062e86c: sb $v1, 8($s1)
    goto label_0x62ea70;                                        // 0x0062e870: b 0x62ea70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e874: sb $v0, 9($s1)
label_0x62e878:
    func_0057c2b0();  // 57c2b0                                 // 0x0062e878: jal 0x57c2b0
    a0 = 0x00249cd0;  // gp-0x7420                              // 0x0062e87c: addiu $a0, $gp, -0x7420
    goto label_0x62ea7c;                                        // 0x0062e880: b 0x62ea7c
    v0 = 2;                                                     // 0x0062e884: addiu $v0, $zero, 2
label_0x62e888:
    if (v1 == v0) goto label_0x62e898;                          // 0x0062e888: beq $v1, $v0, 0x62e898
    /* nop */                                                   // 0x0062e88c: nop 
    if (v1 != a0) goto label_0x62e8bc;                          // 0x0062e890: bne $v1, $a0, 0x62e8bc
    /* nop */                                                   // 0x0062e894: nop 
label_0x62e898:
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0062e898: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0xd40);  // Load float            // 0x0062e89c: lwc1 $f0, 0xd40($s1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062e8a0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x62e8bc;                          // 0x0062e8a4: bc1t 0x62e8bc
    v1 = 3;                                                     // 0x0062e8a8: addiu $v1, $zero, 3
    v0 = 4;                                                     // 0x0062e8ac: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062e8b0: sb $v1, 8($s1)
    goto label_0x62ea70;                                        // 0x0062e8b4: b 0x62ea70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e8b8: sb $v0, 9($s1)
label_0x62e8bc:
    if (s0 == 0) goto label_0x62e8dc;                           // 0x0062e8bc: beqz $s0, 0x62e8dc
    v0 = 3;                                                     // 0x0062e8c0: addiu $v0, $zero, 3
    v0 = 3;                                                     // 0x0062e8c4: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0062e8c8: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0062e8cc: lbu $v0, 0xbbb($s1)
    v0 = v0 + 2;                                                // 0x0062e8d0: addiu $v0, $v0, 2
    goto label_0x62ea70;                                        // 0x0062e8d4: b 0x62ea70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e8d8: sb $v0, 9($s1)
label_0x62e8dc:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0062e8dc: sb $v0, 8($s1)
    goto label_0x62ea70;                                        // 0x0062e8e0: b 0x62ea70
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0062e8e4: sb $zero, 9($s1)
label_0x62e8e8:
    a0 = 3;                                                     // 0x0062e8e8: addiu $a0, $zero, 3
    if (v1 != a0) goto label_0x62e940;                          // 0x0062e8ec: bne $v1, $a0, 0x62e940
    v0 = 4;                                                     // 0x0062e8f0: addiu $v0, $zero, 4
    if (s0 == 0) goto label_0x62e930;                           // 0x0062e8f4: beqz $s0, 0x62e930
    a1 = s1 + 0xcf0;                                            // 0x0062e8f8: addiu $a1, $s1, 0xcf0
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0062e8fc: lbu $v1, 9($s1)
    if (v1 == 0) goto label_0x62e918;                           // 0x0062e900: beqz $v1, 0x62e918
    v0 = 3;                                                     // 0x0062e904: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x0062e908: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x62e92c;                          // 0x0062e90c: bne $v1, $v0, 0x62e92c
    /* nop */                                                   // 0x0062e910: nop 
    v0 = 3;                                                     // 0x0062e914: addiu $v0, $zero, 3
label_0x62e918:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0062e918: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0062e91c: lbu $v0, 0xbbb($s1)
    v0 = v0 + 2;                                                // 0x0062e920: addiu $v0, $v0, 2
    goto label_0x62ea70;                                        // 0x0062e924: b 0x62ea70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e928: sb $v0, 9($s1)
label_0x62e92c:
    a1 = s1 + 0xcf0;                                            // 0x0062e92c: addiu $a1, $s1, 0xcf0
label_0x62e930:
    func_0057c2b0();  // 57c2b0                                 // 0x0062e930: jal 0x57c2b0
    a0 = 0x00249cd0;  // gp-0x7420                              // 0x0062e934: addiu $a0, $gp, -0x7420
    goto label_0x62ea7c;                                        // 0x0062e938: b 0x62ea7c
    v0 = 2;                                                     // 0x0062e93c: addiu $v0, $zero, 2
label_0x62e940:
    if (v1 != v0) goto label_0x62e9bc;                          // 0x0062e940: bne $v1, $v0, 0x62e9bc
    /* nop */                                                   // 0x0062e944: nop 
    v1 = 1;                                                     // 0x0062e948: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x62e978;                          // 0x0062e94c: bne $s0, $v1, 0x62e978
    v0 = 1;                                                     // 0x0062e950: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x0062e954: lbu $v0, 9($s1)
    if (v0 != v1) goto label_0x62e974;                          // 0x0062e958: bne $v0, $v1, 0x62e974
    /* nop */                                                   // 0x0062e95c: nop 
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0062e960: sb $a0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0062e964: lbu $v0, 0xbbb($s1)
    v0 = v0 + 2;                                                // 0x0062e968: addiu $v0, $v0, 2
    goto label_0x62ea70;                                        // 0x0062e96c: b 0x62ea70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e970: sb $v0, 9($s1)
label_0x62e974:
    v0 = 1;                                                     // 0x0062e974: addiu $v0, $zero, 1
label_0x62e978:
    if (s0 != v0) goto label_0x62e9ac;                          // 0x0062e978: bne $s0, $v0, 0x62e9ac
    a1 = s1 + 0xcf0;                                            // 0x0062e97c: addiu $a1, $s1, 0xcf0
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0062e980: lbu $v1, 9($s1)
    if (v1 == 0) goto label_0x62e994;                           // 0x0062e984: beqz $v1, 0x62e994
    v0 = 3;                                                     // 0x0062e988: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x62e9a8;                          // 0x0062e98c: bne $v1, $v0, 0x62e9a8
    /* nop */                                                   // 0x0062e990: nop 
label_0x62e994:
    v1 = 4;                                                     // 0x0062e994: addiu $v1, $zero, 4
    v0 = 2;                                                     // 0x0062e998: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062e99c: sb $v1, 8($s1)
    goto label_0x62ea70;                                        // 0x0062e9a0: b 0x62ea70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062e9a4: sb $v0, 9($s1)
label_0x62e9a8:
    a1 = s1 + 0xcf0;                                            // 0x0062e9a8: addiu $a1, $s1, 0xcf0
label_0x62e9ac:
    func_0057c2b0();  // 57c2b0                                 // 0x0062e9ac: jal 0x57c2b0
    a0 = 0x00249cd0;  // gp-0x7420                              // 0x0062e9b0: addiu $a0, $gp, -0x7420
    goto label_0x62ea7c;                                        // 0x0062e9b4: b 0x62ea7c
    v0 = 2;                                                     // 0x0062e9b8: addiu $v0, $zero, 2
label_0x62e9bc:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0062e9bc: lbu $v1, 9($s1)
    v0 = 5;                                                     // 0x0062e9c0: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x62e9d8;                          // 0x0062e9c4: bne $v1, $v0, 0x62e9d8
    a0 = s1 + 0xc00;                                            // 0x0062e9c8: addiu $a0, $s1, 0xc00
    a1 = 0;                                                     // 0x0062e9cc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0062e9d0: jal 0x107c70
    a2 = 0x28;                                                  // 0x0062e9d4: addiu $a2, $zero, 0x28
label_0x62e9d8:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0062e9d8: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x0062e9dc: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x62ea08;                          // 0x0062e9e0: bne $v1, $v0, 0x62ea08
    /* nop */                                                   // 0x0062e9e4: nop 
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x0062e9e8: lbu $v1, 9($s1)
    v0 = 0xb;                                                   // 0x0062e9ec: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x62ea08;                          // 0x0062e9f0: bne $v1, $v0, 0x62ea08
    a1 = s1 + 0xcf0;                                            // 0x0062e9f4: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x0062e9f8: jal 0x57c2b0
    a0 = 0x00249cd0;  // gp-0x7420                              // 0x0062e9fc: addiu $a0, $gp, -0x7420
    goto label_0x62ea7c;                                        // 0x0062ea00: b 0x62ea7c
    v0 = 2;                                                     // 0x0062ea04: addiu $v0, $zero, 2
label_0x62ea08:
    if (s0 == 0) goto label_0x62ea28;                           // 0x0062ea08: beqz $s0, 0x62ea28
    v1 = 3;                                                     // 0x0062ea0c: addiu $v1, $zero, 3
    v0 = 3;                                                     // 0x0062ea10: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0062ea14: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0062ea18: lbu $v0, 0xbbb($s1)
    v0 = v0 + 2;                                                // 0x0062ea1c: addiu $v0, $v0, 2
    goto label_0x62ea70;                                        // 0x0062ea20: b 0x62ea70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062ea24: sb $v0, 9($s1)
label_0x62ea28:
    v0 = 2;                                                     // 0x0062ea28: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062ea2c: sb $v1, 8($s1)
    v1 = *(uint8_t*)((s1) + 0x140);                             // 0x0062ea30: lbu $v1, 0x140($s1)
    if (v1 == v0) goto label_0x62ea64;                          // 0x0062ea34: beq $v1, $v0, 0x62ea64
    v0 = 1;                                                     // 0x0062ea38: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x62ea5c;                          // 0x0062ea3c: beq $v1, $v0, 0x62ea5c
    /* nop */                                                   // 0x0062ea40: nop 
    if (v1 == 0) goto label_0x62ea54;                           // 0x0062ea44: beqz $v1, 0x62ea54
    /* nop */                                                   // 0x0062ea48: nop 
    goto label_0x62ea74;                                        // 0x0062ea4c: b 0x62ea74
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0062ea50: sb $zero, 0xa($s1)
label_0x62ea54:
    goto label_0x62ea70;                                        // 0x0062ea54: b 0x62ea70
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0062ea58: sb $zero, 9($s1)
label_0x62ea5c:
    goto label_0x62ea70;                                        // 0x0062ea5c: b 0x62ea70
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062ea60: sb $v0, 9($s1)
label_0x62ea64:
    v0 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0062ea64: lbu $v0, 0xbbb($s1)
    v0 = v0 + 2;                                                // 0x0062ea68: addiu $v0, $v0, 2
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0062ea6c: sb $v0, 9($s1)
label_0x62ea70:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0062ea70: sb $zero, 0xa($s1)
label_0x62ea74:
    v0 = 1;                                                     // 0x0062ea74: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0062ea78: sb $zero, 0xb($s1)
label_0x62ea7c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062ea7c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062ea80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062ea84: lq $s0, 0($sp)
    return;                                                     // 0x0062ea88: jr $ra
    sp = sp + 0x30;                                             // 0x0062ea8c: addiu $sp, $sp, 0x30
}