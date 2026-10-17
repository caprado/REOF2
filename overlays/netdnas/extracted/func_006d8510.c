void func_006d8510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006d8510: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006d8514: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006d8518: sd $s7, 0x80($sp)
    fp = 0;                                                     // 0x006d851c: move $fp, $zero
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d8520: sd $s3, 0x40($sp)
    s7 = 0;                                                     // 0x006d8524: move $s7, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d8528: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006d852c: move $s3, $a0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006d8530: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d8534: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d8538: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d853c: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d8540: sd $s0, 0x10($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006d8544: sw $a1, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d8548: sd $s1, 0x20($sp)
    s1 = *(int32_t*)((s3) + 0x28);                              // 0x006d854c: lw $s1, 0x28($s3)
    if (s1 != 0) goto label_0x6d856c;                           // 0x006d8550: bnez $s1, 0x6d856c
    s2 = 0;                                                     // 0x006d8554: move $s2, $zero
    a0 = 0x10;                                                  // 0x006d8558: addiu $a0, $zero, 0x10
    func_006e0128();  // 6e0128                                 // 0x006d855c: jal 0x6e0128
    s1 = 4;                                                     // 0x006d8560: addiu $s1, $zero, 4
    goto label_0x6d8574;                                        // 0x006d8564: b 0x6d8574
    s5 = v0;                                                    // 0x006d8568: move $s5, $v0
label_0x6d856c:
    s5 = *(int32_t*)((s3) + 0x40);                              // 0x006d856c: lw $s5, 0x40($s3)
    *(uint32_t*)((s3) + 0x40) = 0;                              // 0x006d8570: sw $zero, 0x40($s3)
label_0x6d8574:
    a0 = s5;                                                    // 0x006d8574: move $a0, $s5
    a1 = 0xff;                                                  // 0x006d8578: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x006d857c: jal 0x107c70
    a2 = s1 << 2;                                               // 0x006d8580: sll $a2, $s1, 2
    v1 = -1;                                                    // 0x006d8584: addiu $v1, $zero, -1
    v0 = s2 << 3;                                               // 0x006d8588: sll $v0, $s2, 3
    *(uint32_t*)((s3) + 0xd0) = v1;                             // 0x006d858c: sw $v1, 0xd0($s3)
    s2 = 1;                                                     // 0x006d8590: addiu $s2, $zero, 1
    v1 = *(int32_t*)(sp);                                       // 0x006d8594: lw $v1, 0($sp)
    *(uint32_t*)((s3) + 0x18) = 0;                              // 0x006d8598: sw $zero, 0x18($s3)
    *(uint32_t*)((s3) + 0x1c) = v1;                             // 0x006d859c: sw $v1, 0x1c($s3)
    v0 = v0 + v1;                                               // 0x006d85a0: addu $v0, $v0, $v1
    a0 = *(int64_t*)(v0);                                       // 0x006d85a4: ld $a0, 0($v0)
    if (a0 == 0) goto label_0x6d86dc;                           // 0x006d85a8: beqz $a0, 0x6d86dc
    *(uint32_t*)((s3) + 0x18) = s2;                             // 0x006d85ac: sw $s2, 0x18($s3)
label_0x6d85b0:
    s0 = -1;                                                    // 0x006d85b0: addiu $s0, $zero, -1
    v1 = a0 & 0xff;                                             // 0x006d85b4: andi $v1, $a0, 0xff
    v0 = 0x20;                                                  // 0x006d85b8: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x6d8604;                          // 0x006d85bc: beq $v1, $v0, 0x6d8604
    s6 = -1;                                                    // 0x006d85c0: addiu $s6, $zero, -1
    v0 = ((unsigned)v1 < (unsigned)0x21) ? 1 : 0;               // 0x006d85c4: sltiu $v0, $v1, 0x21
    if (v0 != 0) goto label_0x6d85e4;                           // 0x006d85c8: bnez $v0, 0x6d85e4
    v0 = ((unsigned)v1 < (unsigned)0x14) ? 1 : 0;               // 0x006d85cc: sltiu $v0, $v1, 0x14
    v0 = 0x92;                                                  // 0x006d85d0: addiu $v0, $zero, 0x92
    if (v1 == v0) { s2 = s2 + 1; goto label_0x6d8614; }         // 0x006d85d4: beql $v1, $v0, 0x6d8614
    /* (delay slot executed only when the branch above is taken) */  // 0x006d85d8: addiu $s2, $s2, 1
    goto label_0x6d8614;                                        // 0x006d85dc: b 0x6d8614
    /* nop */                                                   // 0x006d85e0: nop 
label_0x6d85e4:
    if (v0 == 0) goto label_0x6d8614;                           // 0x006d85e4: beqz $v0, 0x6d8614
    v0 = ((unsigned)v1 < (unsigned)0x10) ? 1 : 0;               // 0x006d85e8: sltiu $v0, $v1, 0x10
    if (v0 != 0) goto label_0x6d8614;                           // 0x006d85ec: bnez $v0, 0x6d8614
    v0 = (unsigned)a0 >> 0x10;  // 64-bit                       // 0x006d85f0: dsrl $v0, $a0, 0x10
    v0 = v0 & 0xffff;                                           // 0x006d85f4: andi $v0, $v0, 0xffff
    s6 = (int64_t)v0 << 0x20;                                   // 0x006d85f8: dsll32 $s6, $v0, 0
    goto label_0x6d8614;                                        // 0x006d85fc: b 0x6d8614
    s6 = (int64_t)s6 >> 0x20;                                   // 0x006d8600: dsra32 $s6, $s6, 0
label_0x6d8604:
    v0 = (unsigned)a0 >> 0x10;  // 64-bit                       // 0x006d8604: dsrl $v0, $a0, 0x10
    v0 = v0 & 0xffff;                                           // 0x006d8608: andi $v0, $v0, 0xffff
    s0 = (int64_t)v0 << 0x20;                                   // 0x006d860c: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006d8610: dsra32 $s0, $s0, 0
label_0x6d8614:
    if (s0 < 0) goto label_0x6d86ac;                            // 0x006d8614: bltz $s0, 0x6d86ac
    s4 = s0 + 1;                                                // 0x006d8618: addiu $s4, $s0, 1
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x006d861c: slt $v0, $s1, $s4
    if (v0 == 0) goto label_0x6d8688;                           // 0x006d8620: beqz $v0, 0x6d8688
    a1 = s0 + 5;                                                // 0x006d8624: addiu $a1, $s0, 5
    a0 = s5;                                                    // 0x006d8628: move $a0, $s5
    a2 = s1 << 2;                                               // 0x006d862c: sll $a2, $s1, 2
    func_006e0150();  // 6e0150                                 // 0x006d8630: jal 0x6e0150
    a1 = a1 << 2;                                               // 0x006d8634: sll $a1, $a1, 2
    s1 = s0 + 4;                                                // 0x006d8638: addiu $s1, $s0, 4
    s5 = v0;                                                    // 0x006d863c: move $s5, $v0
    *(uint32_t*)((s3) + 0x28) = s1;                             // 0x006d8640: sw $s1, 0x28($s3)
    v0 = (fp < s1) ? 1 : 0;                                     // 0x006d8644: slt $v0, $fp, $s1
    if (v0 == 0) goto label_0x6d8688;                           // 0x006d8648: beqz $v0, 0x6d8688
    a2 = fp;                                                    // 0x006d864c: move $a2, $fp
    a1 = s0 << 2;                                               // 0x006d8650: sll $a1, $s0, 2
    t0 = s2 << 3;                                               // 0x006d8654: sll $t0, $s2, 3
    t1 = s2 + 1;                                                // 0x006d8658: addiu $t1, $s2, 1
    a3 = (s7 < s6) ? 1 : 0;                                     // 0x006d865c: slt $a3, $s7, $s6
label_0x6d8660:
    v0 = a2 << 2;                                               // 0x006d8660: sll $v0, $a2, 2
    a0 = 0 | 0xffff;                                            // 0x006d8664: ori $a0, $zero, 0xffff
    v0 = v0 + s5;                                               // 0x006d8668: addu $v0, $v0, $s5
    a2 = a2 + 1;                                                // 0x006d866c: addiu $a2, $a2, 1
    *(uint32_t*)(v0) = a0;                                      // 0x006d8670: sw $a0, 0($v0)
    v1 = (a2 < s1) ? 1 : 0;                                     // 0x006d8674: slt $v1, $a2, $s1
    if (v1 != 0) goto label_0x6d8660;                           // 0x006d8678: bnez $v1, 0x6d8660
    /* nop */                                                   // 0x006d867c: nop 
    goto label_0x6d869c;                                        // 0x006d8680: b 0x6d869c
    v0 = a1 + s5;                                               // 0x006d8684: addu $v0, $a1, $s5
label_0x6d8688:
    a1 = s0 << 2;                                               // 0x006d8688: sll $a1, $s0, 2
    t0 = s2 << 3;                                               // 0x006d868c: sll $t0, $s2, 3
    t1 = s2 + 1;                                                // 0x006d8690: addiu $t1, $s2, 1
    a3 = (s7 < s6) ? 1 : 0;                                     // 0x006d8694: slt $a3, $s7, $s6
    v0 = a1 + s5;                                               // 0x006d8698: addu $v0, $a1, $s5
label_0x6d869c:
    v1 = (fp < s4) ? 1 : 0;                                     // 0x006d869c: slt $v1, $fp, $s4
    *(uint32_t*)(v0) = s2;                                      // 0x006d86a0: sw $s2, 0($v0)
    goto label_0x6d86b8;                                        // 0x006d86a4: b 0x6d86b8
    if (v1 != 0) fp = s4;                                       // 0x006d86a8: movn $fp, $s4, $v1
label_0x6d86ac:
    t1 = s2 + 1;                                                // 0x006d86ac: addiu $t1, $s2, 1
    t0 = s2 << 3;                                               // 0x006d86b0: sll $t0, $s2, 3
    a3 = (s7 < s6) ? 1 : 0;                                     // 0x006d86b4: slt $a3, $s7, $s6
label_0x6d86b8:
    a0 = *(int32_t*)(sp);                                       // 0x006d86b8: lw $a0, 0($sp)
    if (a3 != 0) s7 = s6;                                       // 0x006d86bc: movn $s7, $s6, $a3
    v1 = *(int32_t*)((s3) + 0x18);                              // 0x006d86c0: lw $v1, 0x18($s3)
    s2 = t1;                                                    // 0x006d86c4: move $s2, $t1
    v0 = t0 + a0;                                               // 0x006d86c8: addu $v0, $t0, $a0
    a0 = *(int64_t*)(v0);                                       // 0x006d86cc: ld $a0, 0($v0)
    v1 = v1 + 1;                                                // 0x006d86d0: addiu $v1, $v1, 1
    if (a0 != 0) goto label_0x6d85b0;                           // 0x006d86d4: bnez $a0, 0x6d85b0
    *(uint32_t*)((s3) + 0x18) = v1;                             // 0x006d86d8: sw $v1, 0x18($s3)
label_0x6d86dc:
    a0 = *(int32_t*)((s3) + 0x40);                              // 0x006d86dc: lw $a0, 0x40($s3)
    if (a0 == 0) goto label_0x6d86f0;                           // 0x006d86e0: beqz $a0, 0x6d86f0
    *(uint32_t*)((s3) + 0x28) = fp;                             // 0x006d86e4: sw $fp, 0x28($s3)
    func_006e0178();  // 6e0178                                 // 0x006d86e8: jal 0x6e0178
    /* nop */                                                   // 0x006d86ec: nop 
label_0x6d86f0:
    s7 = s7 + 1;                                                // 0x006d86f0: addiu $s7, $s7, 1
    *(uint32_t*)((s3) + 0x40) = s5;                             // 0x006d86f4: sw $s5, 0x40($s3)
    if (s7 <= 0) goto label_0x6d8738;                           // 0x006d86f8: blez $s7, 0x6d8738
    *(uint32_t*)((s3) + 0x24) = s7;                             // 0x006d86fc: sw $s7, 0x24($s3)
    a0 = *(int32_t*)((s3) + 0x3c);                              // 0x006d8700: lw $a0, 0x3c($s3)
    if (a0 == 0) goto label_0x6d8714;                           // 0x006d8704: beqz $a0, 0x6d8714
    s0 = s7 << 2;                                               // 0x006d8708: sll $s0, $s7, 2
    func_006e0178();  // 6e0178                                 // 0x006d870c: jal 0x6e0178
    /* nop */                                                   // 0x006d8710: nop 
label_0x6d8714:
    func_006e0128();  // 6e0128                                 // 0x006d8714: jal 0x6e0128
    a0 = s0;                                                    // 0x006d8718: move $a0, $s0
    a2 = s0;                                                    // 0x006d871c: move $a2, $s0
    *(uint32_t*)((s3) + 0x3c) = v0;                             // 0x006d8720: sw $v0, 0x3c($s3)
    a0 = v0;                                                    // 0x006d8724: move $a0, $v0
    func_00107c70();  // 107c70                                 // 0x006d8728: jal 0x107c70
    a1 = 0;                                                     // 0x006d872c: move $a1, $zero
    goto label_0x6d8740;                                        // 0x006d8730: b 0x6d8740
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006d8734: ld $ra, 0xa0($sp)
label_0x6d8738:
    *(uint32_t*)((s3) + 0x3c) = 0;                              // 0x006d8738: sw $zero, 0x3c($s3)
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006d873c: ld $ra, 0xa0($sp)
label_0x6d8740:
    v0 = 0;                                                     // 0x006d8740: move $v0, $zero
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006d8744: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006d8748: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d874c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d8750: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d8754: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d8758: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d875c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d8760: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d8764: ld $s0, 0x10($sp)
    return;                                                     // 0x006d8768: jr $ra
    sp = sp + 0xb0;                                             // 0x006d876c: addiu $sp, $sp, 0xb0
}