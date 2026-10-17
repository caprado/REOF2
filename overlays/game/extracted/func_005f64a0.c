void func_005f64a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005f64a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005f64a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f64a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f64ac: sq $s0, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x005f64b0: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x5f677c;                           // 0x005f64b4: beqz $v1, 0x5f677c
    s1 = a0;                                                    // 0x005f64b8: move $s1, $a0
    v1 = *(int8_t*)((s1) + 1);                                  // 0x005f64bc: lb $v1, 1($s1)
    if (v1 == 0) goto label_0x5f677c;                           // 0x005f64c0: beqz $v1, 0x5f677c
    /* nop */                                                   // 0x005f64c4: nop 
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005f64c8: lhu $v1, 0x546($s1)
    v1 = v1 & 0x40;                                             // 0x005f64cc: andi $v1, $v1, 0x40
    if (v1 != 0) goto label_0x5f677c;                           // 0x005f64d0: bnez $v1, 0x5f677c
    /* nop */                                                   // 0x005f64d4: nop 
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005f64d8: lh $v1, -0x6348($gp)
    a1 = 1;                                                     // 0x005f64dc: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x5f653c;                          // 0x005f64e0: bne $v1, $a1, 0x5f653c
    at = 0x49 << 16;                                            // 0x005f64e4: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x005f64e8: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x5f653c;                           // 0x005f64ec: bnez $v1, 0x5f653c
    /* nop */                                                   // 0x005f64f0: nop 
    a0 = *(int32_t*)((s1) + 0xfbc);                             // 0x005f64f4: lw $a0, 0xfbc($s1)
    v1 = 4;                                                     // 0x005f64f8: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5f652c;                          // 0x005f64fc: beq $a0, $v1, 0x5f652c
    v1 = 0;                                                     // 0x005f6500: move $v1, $zero
    v1 = 3;                                                     // 0x005f6504: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5f6528;                          // 0x005f6508: beq $a0, $v1, 0x5f6528
    /* nop */                                                   // 0x005f650c: nop 
    if (a0 == a1) goto label_0x5f6528;                          // 0x005f6510: beq $a0, $a1, 0x5f6528
    /* nop */                                                   // 0x005f6514: nop 
    if (a0 == 0) goto label_0x5f6528;                           // 0x005f6518: beqz $a0, 0x5f6528
    /* nop */                                                   // 0x005f651c: nop 
    goto label_0x5f6534;                                        // 0x005f6520: b 0x5f6534
    v1 = 0xff;                                                  // 0x005f6524: daddiu $v1, $zero, 0xff
label_0x5f6528:
    v1 = 0;                                                     // 0x005f6528: move $v1, $zero
label_0x5f652c:
    goto label_0x5f6544;                                        // 0x005f652c: b 0x5f6544
    v1 = v1 & 0xff;                                             // 0x005f6530: andi $v1, $v1, 0xff
label_0x5f6534:
    goto label_0x5f6540;                                        // 0x005f6534: b 0x5f6540
    /* nop */                                                   // 0x005f6538: nop 
label_0x5f653c:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x005f653c: lbu $v1, 2($s1)
label_0x5f6540:
    v1 = v1 & 0xff;                                             // 0x005f6540: andi $v1, $v1, 0xff
label_0x5f6544:
    a0 = 1;                                                     // 0x005f6544: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5f66d8;                          // 0x005f6548: beq $v1, $a0, 0x5f66d8
    /* nop */                                                   // 0x005f654c: nop 
    if (v1 == 0) goto label_0x5f6560;                           // 0x005f6550: beqz $v1, 0x5f6560
    /* nop */                                                   // 0x005f6554: nop 
    goto label_0x5f66d0;                                        // 0x005f6558: b 0x5f66d0
    /* nop */                                                   // 0x005f655c: nop 
label_0x5f6560:
    v1 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005f6560: lhu $v1, 0xbc8($s1)
    if (v1 != 0) goto label_0x5f6580;                           // 0x005f6564: bnez $v1, 0x5f6580
    v1 = a0 & 0xff;                                             // 0x005f6568: andi $v1, $a0, 0xff
    v1 = *(uint8_t*)((s1) + 0x549);                             // 0x005f656c: lbu $v1, 0x549($s1)
    if (v1 != a0) goto label_0x5f6580;                          // 0x005f6570: bne $v1, $a0, 0x5f6580
    v1 = 0;                                                     // 0x005f6574: move $v1, $zero
    goto label_0x5f6580;                                        // 0x005f6578: b 0x5f6580
    v1 = 3;                                                     // 0x005f657c: daddiu $v1, $zero, 3
label_0x5f6580:
    a0 = v1 & 0xff;                                             // 0x005f6580: andi $a0, $v1, 0xff
    v1 = 4;                                                     // 0x005f6584: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x5f6690;                          // 0x005f6588: beq $a0, $v1, 0x5f6690
    /* nop */                                                   // 0x005f658c: nop 
    v1 = 3;                                                     // 0x005f6590: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5f6648;                          // 0x005f6594: beq $a0, $v1, 0x5f6648
    v1 = 1;                                                     // 0x005f6598: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5f6608;                          // 0x005f659c: beq $a0, $v1, 0x5f6608
    /* nop */                                                   // 0x005f65a0: nop 
    if (a0 == 0) goto label_0x5f65b4;                           // 0x005f65a4: beqz $a0, 0x5f65b4
    /* nop */                                                   // 0x005f65a8: nop 
    goto label_0x5f674c;                                        // 0x005f65ac: b 0x5f674c
    a0 = s1;                                                    // 0x005f65b0: move $a0, $s1
label_0x5f65b4:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005f65b4: lbu $a0, 0xbb0($s1)
    v1 = 7;                                                     // 0x005f65b8: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x5f65d8;                          // 0x005f65bc: bne $a0, $v1, 0x5f65d8
    /* nop */                                                   // 0x005f65c0: nop 
    v1 = *(uint8_t*)((s1) + 0xbd0);                             // 0x005f65c4: lbu $v1, 0xbd0($s1)
    if (v1 != 0) goto label_0x5f65d8;                           // 0x005f65c8: bnez $v1, 0x5f65d8
    a0 = s1;                                                    // 0x005f65cc: move $a0, $s1
    func_005f7600();  // 5f7600                                 // 0x005f65d0: jal 0x5f7600
    /* nop */                                                   // 0x005f65d4: nop 
label_0x5f65d8:
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005f65d8: lbu $a1, 0xbb0($s1)
    a0 = 0x00249b90;  // gp-0x7560                              // 0x005f65dc: addiu $a0, $gp, -0x7560
    v1 = 0xff;                                                  // 0x005f65e0: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005f65e4: addu $a0, $a0, $a1
    s0 = *(uint8_t*)(a0);                                       // 0x005f65e8: lbu $s0, 0($a0)
    if (s0 == v1) goto label_0x5f677c;                          // 0x005f65ec: beq $s0, $v1, 0x5f677c
    /* nop */                                                   // 0x005f65f0: nop 
    v1 = *(uint8_t*)((s1) + 0xbd0);                             // 0x005f65f4: lbu $v1, 0xbd0($s1)
    if (v1 != 0) goto label_0x5f677c;                           // 0x005f65f8: bnez $v1, 0x5f677c
    /* nop */                                                   // 0x005f65fc: nop 
    goto label_0x5f6748;                                        // 0x005f6600: b 0x5f6748
    /* nop */                                                   // 0x005f6604: nop 
label_0x5f6608:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005f6608: lbu $a0, 0xbb0($s1)
    v1 = 0xcf;                                                  // 0x005f660c: addiu $v1, $zero, 0xcf
    if (a0 != v1) goto label_0x5f6620;                          // 0x005f6610: bne $a0, $v1, 0x5f6620
    a0 = s1;                                                    // 0x005f6614: move $a0, $s1
    func_005f7600();  // 5f7600                                 // 0x005f6618: jal 0x5f7600
    /* nop */                                                   // 0x005f661c: nop 
label_0x5f6620:
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005f6620: lbu $a1, 0xbb0($s1)
    a0 = 0x72 << 16;                                            // 0x005f6624: lui $a0, 0x72
    a0 = 0x0071d250;  // a0 + -0x2db0                           // 0x005f6628: addiu $a0, $a0, -0x2db0
    v1 = 0xff;                                                  // 0x005f662c: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005f6630: addu $a0, $a0, $a1
    s0 = *(uint8_t*)(a0);                                       // 0x005f6634: lbu $s0, 0($a0)
    if (s0 == v1) goto label_0x5f677c;                          // 0x005f6638: beq $s0, $v1, 0x5f677c
    /* nop */                                                   // 0x005f663c: nop 
    goto label_0x5f6748;                                        // 0x005f6640: b 0x5f6748
    /* nop */                                                   // 0x005f6644: nop 
label_0x5f6648:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005f6648: lbu $a0, 0xbb0($s1)
    v1 = 7;                                                     // 0x005f664c: addiu $v1, $zero, 7
    if (a0 != v1) goto label_0x5f666c;                          // 0x005f6650: bne $a0, $v1, 0x5f666c
    /* nop */                                                   // 0x005f6654: nop 
    v1 = *(uint8_t*)((s1) + 0xbd0);                             // 0x005f6658: lbu $v1, 0xbd0($s1)
    if (v1 != 0) goto label_0x5f666c;                           // 0x005f665c: bnez $v1, 0x5f666c
    a0 = s1;                                                    // 0x005f6660: move $a0, $s1
    func_005f7600();  // 5f7600                                 // 0x005f6664: jal 0x5f7600
    /* nop */                                                   // 0x005f6668: nop 
label_0x5f666c:
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005f666c: lbu $a1, 0xbb0($s1)
    a0 = 0x00249b98;  // gp-0x7558                              // 0x005f6670: addiu $a0, $gp, -0x7558
    v1 = 0xff;                                                  // 0x005f6674: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005f6678: addu $a0, $a0, $a1
    s0 = *(uint8_t*)(a0);                                       // 0x005f667c: lbu $s0, 0($a0)
    if (s0 == v1) goto label_0x5f677c;                          // 0x005f6680: beq $s0, $v1, 0x5f677c
    /* nop */                                                   // 0x005f6684: nop 
    goto label_0x5f6748;                                        // 0x005f6688: b 0x5f6748
    /* nop */                                                   // 0x005f668c: nop 
label_0x5f6690:
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005f6690: lbu $a0, 0xbb0($s1)
    v1 = 0xcf;                                                  // 0x005f6694: addiu $v1, $zero, 0xcf
    if (a0 != v1) goto label_0x5f66a8;                          // 0x005f6698: bne $a0, $v1, 0x5f66a8
    a0 = s1;                                                    // 0x005f669c: move $a0, $s1
    func_005f7600();  // 5f7600                                 // 0x005f66a0: jal 0x5f7600
    /* nop */                                                   // 0x005f66a4: nop 
label_0x5f66a8:
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005f66a8: lbu $a1, 0xbb0($s1)
    a0 = 0x72 << 16;                                            // 0x005f66ac: lui $a0, 0x72
    a0 = 0x0071d330;  // a0 + -0x2cd0                           // 0x005f66b0: addiu $a0, $a0, -0x2cd0
    v1 = 0xff;                                                  // 0x005f66b4: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005f66b8: addu $a0, $a0, $a1
    s0 = *(uint8_t*)(a0);                                       // 0x005f66bc: lbu $s0, 0($a0)
    if (s0 == v1) goto label_0x5f677c;                          // 0x005f66c0: beq $s0, $v1, 0x5f677c
    /* nop */                                                   // 0x005f66c4: nop 
    goto label_0x5f6748;                                        // 0x005f66c8: b 0x5f6748
    /* nop */                                                   // 0x005f66cc: nop 
label_0x5f66d0:
    goto label_0x5f6780;                                        // 0x005f66d0: b 0x5f6780
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f66d4: ld $ra, 0x20($sp)
label_0x5f66d8:
    a0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005f66d8: lhu $a0, 0xbc8($s1)
    v1 = 0xcf;                                                  // 0x005f66dc: addiu $v1, $zero, 0xcf
    if (a0 != v1) goto label_0x5f66f0;                          // 0x005f66e0: bne $a0, $v1, 0x5f66f0
    a0 = s1;                                                    // 0x005f66e4: move $a0, $s1
    func_005f7600();  // 5f7600                                 // 0x005f66e8: jal 0x5f7600
    /* nop */                                                   // 0x005f66ec: nop 
label_0x5f66f0:
    a0 = *(uint8_t*)((s1) + 0x549);                             // 0x005f66f0: lbu $a0, 0x549($s1)
    v1 = 1;                                                     // 0x005f66f4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5f6728;                          // 0x005f66f8: bne $a0, $v1, 0x5f6728
    /* nop */                                                   // 0x005f66fc: nop 
    a1 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005f6700: lhu $a1, 0xbc8($s1)
    a0 = 0x72 << 16;                                            // 0x005f6704: lui $a0, 0x72
    a0 = 0x0071d330;  // a0 + -0x2cd0                           // 0x005f6708: addiu $a0, $a0, -0x2cd0
    v1 = 0xff;                                                  // 0x005f670c: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005f6710: addu $a0, $a0, $a1
    s0 = *(uint8_t*)(a0);                                       // 0x005f6714: lbu $s0, 0($a0)
    if (s0 == v1) goto label_0x5f677c;                          // 0x005f6718: beq $s0, $v1, 0x5f677c
    /* nop */                                                   // 0x005f671c: nop 
    goto label_0x5f6748;                                        // 0x005f6720: b 0x5f6748
    /* nop */                                                   // 0x005f6724: nop 
label_0x5f6728:
    a1 = *(uint16_t*)((s1) + 0xbc8);                            // 0x005f6728: lhu $a1, 0xbc8($s1)
    a0 = 0x72 << 16;                                            // 0x005f672c: lui $a0, 0x72
    a0 = 0x0071d250;  // a0 + -0x2db0                           // 0x005f6730: addiu $a0, $a0, -0x2db0
    v1 = 0xff;                                                  // 0x005f6734: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x005f6738: addu $a0, $a0, $a1
    s0 = *(uint8_t*)(a0);                                       // 0x005f673c: lbu $s0, 0($a0)
    if (s0 == v1) goto label_0x5f677c;                          // 0x005f6740: beq $s0, $v1, 0x5f677c
    /* nop */                                                   // 0x005f6744: nop 
label_0x5f6748:
    a0 = s1;                                                    // 0x005f6748: move $a0, $s1
label_0x5f674c:
    func_005f6790();  // 5f6790                                 // 0x005f674c: jal 0x5f6790
    a1 = s0;                                                    // 0x005f6750: move $a1, $s0
    v0 = s0 & 0xff;                                             // 0x005f6754: andi $v0, $s0, 0xff
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x005f6758: lw $a0, 0x34($s1)
    v1 = v0 << 2;                                               // 0x005f675c: sll $v1, $v0, 2
    a2 = s0;                                                    // 0x005f6760: move $a2, $s0
    v0 = 0x72 << 16;                                            // 0x005f6764: lui $v0, 0x72
    v0 = 0x0071d5e0;  // v0 + -0x2a20                           // 0x005f6768: addiu $v0, $v0, -0x2a20
    v0 = v0 + v1;                                               // 0x005f676c: addu $v0, $v0, $v1
    a1 = *(int32_t*)(v0);                                       // 0x005f6770: lw $a1, 0($v0)
    func_005f6e80();  // 5f6e80                                 // 0x005f6774: jal 0x5f6e80
    a0 = a0 + 0x820;                                            // 0x005f6778: addiu $a0, $a0, 0x820
label_0x5f677c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f677c: ld $ra, 0x20($sp)
label_0x5f6780:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f6780: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f6784: lq $s0, 0($sp)
    return;                                                     // 0x005f6788: jr $ra
    sp = sp + 0x30;                                             // 0x005f678c: addiu $sp, $sp, 0x30
}