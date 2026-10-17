void func_006aa550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006aa550: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006aa554: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006aa558: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006aa55c: move $s1, $a0
    func_00614680();  // 614680                                 // 0x006aa560: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x006aa564: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x006aa568: move $s0, $v0
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x006aa56c: sw $s0, 0x11c($s1)
    v0 = 1;                                                     // 0x006aa570: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x006aa574: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x6aa58c;                          // 0x006aa578: bne $v1, $v0, 0x6aa58c
    /* nop */                                                   // 0x006aa57c: nop 
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x006aa580: sb $zero, 0xb36($s1)
    v0 = 6;                                                     // 0x006aa584: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x006aa588: sb $v0, 0xb36($s0)
label_0x6aa58c:
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x006aa58c: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x006aa590: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x006aa594: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x006aa598: move $a0, $s1
    v1 = v1 << 2;                                               // 0x006aa59c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006aa5a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006aa5a4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006aa5a8: jalr $v0
    a1 = 6;                                                     // 0x006aa5ac: addiu $a1, $zero, 6
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x006aa5b0: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x6aa5c8;                           // 0x006aa5b4: blez $v0, 0x6aa5c8
    a1 = s0;                                                    // 0x006aa5b8: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x006aa5bc: jal 0x63aa90
    a0 = s0;                                                    // 0x006aa5c0: move $a0, $s0
    a1 = s0;                                                    // 0x006aa5c4: move $a1, $s0
label_0x6aa5c8:
    a0 = s1;                                                    // 0x006aa5c8: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x006aa5cc: jal 0x615a40
    a2 = 0x64;                                                  // 0x006aa5d0: addiu $a2, $zero, 0x64
    s0 = (int64_t)v0 << 0x38;                                   // 0x006aa5d4: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006aa5d8: dsra32 $s0, $s0, 0x18
    v0 = 2;                                                     // 0x006aa5dc: addiu $v0, $zero, 2
    if (s0 != v0) goto label_0x6aa5ec;                          // 0x006aa5e0: bne $s0, $v0, 0x6aa5ec
    /* nop */                                                   // 0x006aa5e4: nop 
    s0 = 0;                                                     // 0x006aa5e8: move $s0, $zero
label_0x6aa5ec:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x006aa5ec: lbu $v1, 8($s1)
    at = 0x25 << 16;                                            // 0x006aa5f0: lui $at, 0x25
    v0 = 2;                                                     // 0x006aa5f4: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v1;                             // 0x006aa5f8: sb $v1, 0xbfc($s1)
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x006aa5fc: lbu $v1, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v1;                             // 0x006aa600: sb $v1, 0xbfd($s1)
    v1 = g_0024a068;  // Global at 0x0024a068                   // 0x006aa604: lw $v1, -0x5f98($at)
    *(uint32_t*)((s1) + 0x1a8) = v1;                            // 0x006aa608: sw $v1, 0x1a8($s1)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x006aa60c: lbu $a0, 8($s1)
    if (a0 != v0) goto label_0x6aa668;                          // 0x006aa610: bne $a0, $v0, 0x6aa668
    v1 = 3;                                                     // 0x006aa614: addiu $v1, $zero, 3
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x006aa618: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x6aa62c;                           // 0x006aa61c: beqz $v1, 0x6aa62c
    a0 = s1;                                                    // 0x006aa620: move $a0, $s1
    v0 = 6;                                                     // 0x006aa624: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x006aa628: sb $v0, 0xb36($v1)
label_0x6aa62c:
    func_0063adb0();  // 63adb0                                 // 0x006aa62c: jal 0x63adb0
    /* nop */                                                   // 0x006aa630: nop 
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x006aa634: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x006aa638: ori $v0, $v0, 1
    if (s0 == 0) goto label_0x6aa654;                           // 0x006aa63c: beqz $s0, 0x6aa654
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x006aa640: sb $v0, 0x115($s1)
    func_006aa760();  // 6aa760                                 // 0x006aa644: jal 0x6aa760
    a0 = s1;                                                    // 0x006aa648: move $a0, $s1
    goto label_0x6aa6d4;                                        // 0x006aa64c: b 0x6aa6d4
    v0 = (int64_t)s0 << 0x38;                                   // 0x006aa650: dsll32 $v0, $s0, 0x18
label_0x6aa654:
    a1 = *(uint8_t*)((s1) + 0x140);                             // 0x006aa654: lbu $a1, 0x140($s1)
    func_006aa7d0();  // 6aa7d0                                 // 0x006aa658: jal 0x6aa7d0
    a0 = s1;                                                    // 0x006aa65c: move $a0, $s1
    goto label_0x6aa6d0;                                        // 0x006aa660: b 0x6aa6d0
    /* nop */                                                   // 0x006aa664: nop 
label_0x6aa668:
    if (a0 != v1) goto label_0x6aa698;                          // 0x006aa668: bne $a0, $v1, 0x6aa698
    v0 = 4;                                                     // 0x006aa66c: addiu $v0, $zero, 4
    if (s0 == 0) goto label_0x6aa688;                           // 0x006aa670: beqz $s0, 0x6aa688
    a0 = 0x0024a030;  // gp-0x70c0                              // 0x006aa674: addiu $a0, $gp, -0x70c0
    func_006aa760();  // 6aa760                                 // 0x006aa678: jal 0x6aa760
    a0 = s1;                                                    // 0x006aa67c: move $a0, $s1
    goto label_0x6aa6d0;                                        // 0x006aa680: b 0x6aa6d0
    /* nop */                                                   // 0x006aa684: nop 
label_0x6aa688:
    func_0057c2b0();  // 57c2b0                                 // 0x006aa688: jal 0x57c2b0
    a1 = s1 + 0xcf0;                                            // 0x006aa68c: addiu $a1, $s1, 0xcf0
    goto label_0x6aa6d0;                                        // 0x006aa690: b 0x6aa6d0
    /* nop */                                                   // 0x006aa694: nop 
label_0x6aa698:
    if (a0 != v0) goto label_0x6aa6ac;                          // 0x006aa698: bne $a0, $v0, 0x6aa6ac
    /* nop */                                                   // 0x006aa69c: nop 
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006aa6a0: sb $v1, 8($s1)
    goto label_0x6aa6d0;                                        // 0x006aa6a4: b 0x6aa6d0
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006aa6a8: sb $zero, 9($s1)
label_0x6aa6ac:
    if (s0 == 0) goto label_0x6aa6c4;                           // 0x006aa6ac: beqz $s0, 0x6aa6c4
    a0 = s1;                                                    // 0x006aa6b0: move $a0, $s1
    func_006aa760();  // 6aa760                                 // 0x006aa6b4: jal 0x6aa760
    /* nop */                                                   // 0x006aa6b8: nop 
    goto label_0x6aa6d0;                                        // 0x006aa6bc: b 0x6aa6d0
    /* nop */                                                   // 0x006aa6c0: nop 
label_0x6aa6c4:
    a1 = *(uint8_t*)((s1) + 0x140);                             // 0x006aa6c4: lbu $a1, 0x140($s1)
    func_006aa7d0();  // 6aa7d0                                 // 0x006aa6c8: jal 0x6aa7d0
    a0 = s1;                                                    // 0x006aa6cc: move $a0, $s1
label_0x6aa6d0:
    v0 = (int64_t)s0 << 0x38;                                   // 0x006aa6d0: dsll32 $v0, $s0, 0x18
label_0x6aa6d4:
    a1 = 1;                                                     // 0x006aa6d4: addiu $a1, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006aa6d8: dsra32 $v0, $v0, 0x18
    if (v0 != a1) goto label_0x6aa744;                          // 0x006aa6dc: bne $v0, $a1, 0x6aa744
    /* nop */                                                   // 0x006aa6e0: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006aa6e4: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x006aa6e8: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x006aa6ec: addiu $v0, $v0, 0x674
    v1 = a0 << 1;                                               // 0x006aa6f0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006aa6f4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006aa6f8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006aa6fc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006aa700: lbu $v0, 0($v0)
    if (v0 != a1) goto label_0x6aa714;                          // 0x006aa704: bne $v0, $a1, 0x6aa714
    /* nop */                                                   // 0x006aa708: nop 
    goto label_0x6aa718;                                        // 0x006aa70c: b 0x6aa718
    a1 = 2;                                                     // 0x006aa710: addiu $a1, $zero, 2
label_0x6aa714:
    a1 = 0;                                                     // 0x006aa714: move $a1, $zero
label_0x6aa718:
    func_0057c6c0();  // 57c6c0                                 // 0x006aa718: jal 0x57c6c0
    a0 = s1;                                                    // 0x006aa71c: move $a0, $s1
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006aa720: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x006aa724: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006aa728: addiu $v0, $v0, 0x675
    a1 = 1;                                                     // 0x006aa72c: addiu $a1, $zero, 1
    v1 = a0 << 1;                                               // 0x006aa730: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006aa734: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006aa738: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006aa73c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x006aa740: sb $a1, 0($v0)
label_0x6aa744:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006aa744: ld $ra, 0x20($sp)
    v0 = 1;                                                     // 0x006aa748: addiu $v0, $zero, 1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006aa74c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006aa750: lq $s0, 0($sp)
    return;                                                     // 0x006aa754: jr $ra
    sp = sp + 0x30;                                             // 0x006aa758: addiu $sp, $sp, 0x30
}