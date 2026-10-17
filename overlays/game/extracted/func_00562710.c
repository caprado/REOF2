void func_00562710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00562710: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00562714: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00562718: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0056271c: move $s1, $a0
    func_00614680();  // 614680                                 // 0x00562720: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x00562724: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00562728: move $s0, $v0
    a0 = s1;                                                    // 0x0056272c: move $a0, $s1
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x00562730: sw $s0, 0x11c($s1)
    v0 = 0x73 << 16;                                            // 0x00562734: lui $v0, 0x73
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x00562738: lbu $v1, 0x141($s1)
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0056273c: addiu $v0, $v0, 0x74f0
    v1 = v1 << 2;                                               // 0x00562740: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00562744: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00562748: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0056274c: jalr $v0
    a1 = 0xd;                                                   // 0x00562750: addiu $a1, $zero, 0xd
    a0 = s1;                                                    // 0x00562754: move $a0, $s1
    a1 = 2;                                                     // 0x00562758: addiu $a1, $zero, 2
    func_001b8a80();  // 1b8a80                                 // 0x0056275c: jal 0x1b8a80
    a2 = 0;                                                     // 0x00562760: move $a2, $zero
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x00562764: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x56277c;                           // 0x00562768: blez $v0, 0x56277c
    a1 = s0;                                                    // 0x0056276c: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x00562770: jal 0x63aa90
    a0 = s0;                                                    // 0x00562774: move $a0, $s0
    a1 = s0;                                                    // 0x00562778: move $a1, $s0
label_0x56277c:
    a0 = s1;                                                    // 0x0056277c: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x00562780: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x00562784: addiu $a2, $zero, 0x3e8
    v0 = (int64_t)v0 << 0x38;                                   // 0x00562788: dsll32 $v0, $v0, 0x18
    a2 = 1;                                                     // 0x0056278c: addiu $a2, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00562790: dsra32 $v0, $v0, 0x18
    if (v0 != a2) goto label_0x5627c0;                          // 0x00562794: bne $v0, $a2, 0x5627c0
    /* nop */                                                   // 0x00562798: nop 
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0056279c: lbu $a1, 0xbb0($s1)
    v1 = 0x76 << 16;                                            // 0x005627a0: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005627a4: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x005627a8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005627ac: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005627b0: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005627b4: addu $v1, $v1, $a0
    goto label_0x5627ec;                                        // 0x005627b8: b 0x5627ec
    *(uint8_t*)(v1) = a2;                                       // 0x005627bc: sb $a2, 0($v1)
label_0x5627c0:
    a2 = 2;                                                     // 0x005627c0: addiu $a2, $zero, 2
    if (v0 != a2) goto label_0x5627ec;                          // 0x005627c4: bne $v0, $a2, 0x5627ec
    /* nop */                                                   // 0x005627c8: nop 
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005627cc: lbu $a1, 0xbb0($s1)
    v1 = 0x76 << 16;                                            // 0x005627d0: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005627d4: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x005627d8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005627dc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005627e0: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005627e4: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x005627e8: sb $a2, 0($v1)
label_0x5627ec:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x005627ec: lbu $a0, 8($s1)
    v1 = 2;                                                     // 0x005627f0: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = a0;                             // 0x005627f4: sb $a0, 0xbfc($s1)
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x005627f8: lbu $a0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = a0;                             // 0x005627fc: sb $a0, 0xbfd($s1)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x00562800: lbu $a0, 8($s1)
    if (a0 != v1) goto label_0x56281c;                          // 0x00562804: bne $a0, $v1, 0x56281c
    v1 = 3;                                                     // 0x00562808: addiu $v1, $zero, 3
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x0056280c: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x00562810: ori $v1, $v1, 1
    goto label_0x562864;                                        // 0x00562814: b 0x562864
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x00562818: sb $v1, 0x115($s1)
label_0x56281c:
    if (a0 != v1) goto label_0x562840;                          // 0x0056281c: bne $a0, $v1, 0x562840
    /* nop */                                                   // 0x00562820: nop 
    if (v0 != 0) goto label_0x562868;                           // 0x00562824: bnez $v0, 0x562868
    v1 = 1;                                                     // 0x00562828: addiu $v1, $zero, 1
    a1 = s1 + 0xcf0;                                            // 0x0056282c: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x00562830: jal 0x57c2b0
    a0 = 0x00249728;  // gp-0x79c8                              // 0x00562834: addiu $a0, $gp, -0x79c8
    goto label_0x5628b8;                                        // 0x00562838: b 0x5628b8
    v0 = 2;                                                     // 0x0056283c: addiu $v0, $zero, 2
label_0x562840:
    v1 = 4;                                                     // 0x00562840: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x562864;                          // 0x00562844: bne $a0, $v1, 0x562864
    v1 = 1;                                                     // 0x00562848: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x562864;                          // 0x0056284c: beq $v0, $v1, 0x562864
    a1 = s1 + 0xcf0;                                            // 0x00562850: addiu $a1, $s1, 0xcf0
    func_0057c2b0();  // 57c2b0                                 // 0x00562854: jal 0x57c2b0
    a0 = 0x00249728;  // gp-0x79c8                              // 0x00562858: addiu $a0, $gp, -0x79c8
    goto label_0x5628b8;                                        // 0x0056285c: b 0x5628b8
    v0 = 2;                                                     // 0x00562860: addiu $v0, $zero, 2
label_0x562864:
    v1 = 1;                                                     // 0x00562864: addiu $v1, $zero, 1
label_0x562868:
    if (v0 != v1) goto label_0x562884;                          // 0x00562868: bne $v0, $v1, 0x562884
    v1 = 2;                                                     // 0x0056286c: addiu $v1, $zero, 2
    v1 = 4;                                                     // 0x00562870: addiu $v1, $zero, 4
    v0 = 2;                                                     // 0x00562874: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00562878: sb $v1, 8($s1)
    goto label_0x5628ac;                                        // 0x0056287c: b 0x5628ac
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00562880: sb $v0, 9($s1)
label_0x562884:
    if (v0 != v1) goto label_0x56289c;                          // 0x00562884: bne $v0, $v1, 0x56289c
    /* nop */                                                   // 0x00562888: nop 
    v0 = 4;                                                     // 0x0056288c: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00562890: sb $v0, 8($s1)
    goto label_0x5628ac;                                        // 0x00562894: b 0x5628ac
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00562898: sb $zero, 9($s1)
label_0x56289c:
    v0 = 3;                                                     // 0x0056289c: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005628a0: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x005628a4: lbu $v0, 0x140($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005628a8: sb $v0, 9($s1)
label_0x5628ac:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005628ac: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x005628b0: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005628b4: sb $zero, 0xb($s1)
label_0x5628b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005628b8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005628bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005628c0: lq $s0, 0($sp)
    return;                                                     // 0x005628c4: jr $ra
    sp = sp + 0x30;                                             // 0x005628c8: addiu $sp, $sp, 0x30
}