void func_006d65e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d65e0: addiu $sp, $sp, -0x90
    v1 = 0x80;                                                  // 0x006d65e4: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d65e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d65ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d65f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006d65f4: move $s1, $a0
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d65f8: lh $a0, -0x61b0($gp)
    if (a0 == v1) goto label_0x6d6788;                          // 0x006d65fc: beq $a0, $v1, 0x6d6788
    /* nop */                                                   // 0x006d6600: nop 
    t2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d6604: lw $t2, -0x61a8($gp)
    v1 = a1 & 0xff;                                             // 0x006d6608: andi $v1, $a1, 0xff
    t1 = v1 & 0x7f;                                             // 0x006d660c: andi $t1, $v1, 0x7f
    t0 = v1 & 0x80;                                             // 0x006d6610: andi $t0, $v1, 0x80
    s0 = 0;                                                     // 0x006d6614: move $s0, $zero
    a2 = 6;                                                     // 0x006d6618: addiu $a2, $zero, 6
    a0 = 4;                                                     // 0x006d661c: addiu $a0, $zero, 4
    goto label_0x6d66a4;                                        // 0x006d6620: b 0x6d66a4
    v1 = 5;                                                     // 0x006d6624: addiu $v1, $zero, 5
label_0x6d6628:
    a1 = *(uint8_t*)((t2) + 0x30);                              // 0x006d6628: lbu $a1, 0x30($t2)
    if (a1 == a2) goto label_0x6d663c;                          // 0x006d662c: beq $a1, $a2, 0x6d663c
    /* nop */                                                   // 0x006d6630: nop 
    goto label_0x6d66a4;                                        // 0x006d6634: b 0x6d66a4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d6638: lw $t2, 0x28($t2)
label_0x6d663c:
    a3 = *(int32_t*)((t2) + 0x4c);                              // 0x006d663c: lw $a3, 0x4c($t2)
    a1 = a3 + -4;                                               // 0x006d6640: addiu $a1, $a3, -4
    at = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x006d6644: sltiu $at, $a1, 2
    if (at != 0) goto label_0x6d6658;                           // 0x006d6648: bnez $at, 0x6d6658
    /* nop */                                                   // 0x006d664c: nop 
    goto label_0x6d66a4;                                        // 0x006d6650: b 0x6d66a4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d6654: lw $t2, 0x28($t2)
label_0x6d6658:
    a1 = *(int32_t*)((t2) + 0x54);                              // 0x006d6658: lw $a1, 0x54($t2)
    if (a1 == t1) goto label_0x6d666c;                          // 0x006d665c: beq $a1, $t1, 0x6d666c
    /* nop */                                                   // 0x006d6660: nop 
    goto label_0x6d66a4;                                        // 0x006d6664: b 0x6d66a4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d6668: lw $t2, 0x28($t2)
label_0x6d666c:
    if (a3 != a0) goto label_0x6d6684;                          // 0x006d666c: bne $a3, $a0, 0x6d6684
    /* nop */                                                   // 0x006d6670: nop 
    if (t0 == 0) goto label_0x6d6684;                           // 0x006d6674: beqz $t0, 0x6d6684
    /* nop */                                                   // 0x006d6678: nop 
    goto label_0x6d66a4;                                        // 0x006d667c: b 0x6d66a4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d6680: lw $t2, 0x28($t2)
label_0x6d6684:
    if (a3 != v1) goto label_0x6d669c;                          // 0x006d6684: bne $a3, $v1, 0x6d669c
    /* nop */                                                   // 0x006d6688: nop 
    if (t0 != 0) goto label_0x6d669c;                           // 0x006d668c: bnez $t0, 0x6d669c
    /* nop */                                                   // 0x006d6690: nop 
    goto label_0x6d66a4;                                        // 0x006d6694: b 0x6d66a4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d6698: lw $t2, 0x28($t2)
label_0x6d669c:
    s0 = t2;                                                    // 0x006d669c: move $s0, $t2
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d66a0: lw $t2, 0x28($t2)
label_0x6d66a4:
    if (t2 != 0) goto label_0x6d6628;                           // 0x006d66a4: bnez $t2, 0x6d6628
    /* nop */                                                   // 0x006d66a8: nop 
    if (s0 == 0) goto label_0x6d6788;                           // 0x006d66ac: beqz $s0, 0x6d6788
    /* nop */                                                   // 0x006d66b0: nop 
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x006d66b4: lw $a1, 0x48($s0)
    a0 = 0;                                                     // 0x006d66b8: move $a0, $zero
    a2 = 0;                                                     // 0x006d66bc: move $a2, $zero
    func_00343310();  // 343310                                 // 0x006d66c0: jal 0x343310
    a3 = sp + 0x30;                                             // 0x006d66c4: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x006d66c8: lbu $a1, 0xbb1($s1)
    v0 = 0x72 << 16;                                            // 0x006d66cc: lui $v0, 0x72
    v0 = 0x00719710;  // v0 + -0x68f0                           // 0x006d66d0: addiu $v0, $v0, -0x68f0
    a0 = sp + 0x70;                                             // 0x006d66d4: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x006d66d8: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x006d66dc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006d66e0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006d66e4: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x006d66e8: jal 0x191780
    a1 = v0 + v1;                                               // 0x006d66ec: addu $a1, $v0, $v1
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x006d66f0: lw $v1, 0x60($s0)
    v0 = 0x47 << 16;                                            // 0x006d66f4: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x006d66f8: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x80;                                             // 0x006d66fc: addiu $a0, $sp, 0x80
    v1 = v1 << 6;                                               // 0x006d6700: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x006d6704: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x006d6708: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x006d670c: addiu $a1, $v0, 0xb20
    a0 = s1 + 0x38;                                             // 0x006d6710: addiu $a0, $s1, 0x38
    a1 = sp + 0x70;                                             // 0x006d6714: addiu $a1, $sp, 0x70
    func_003434f0();  // 3434f0                                 // 0x006d6718: jal 0x3434f0
    a2 = sp + 0x80;                                             // 0x006d671c: addiu $a2, $sp, 0x80
    FPU_F0 = *(float*)((s0) + 0x20);  // Load float             // 0x006d6720: lwc1 $f0, 0x20($s0)
    a1 = 0x4348 << 16;                                          // 0x006d6724: lui $a1, 0x4348
    a0 = 1;                                                     // 0x006d6728: addiu $a0, $zero, 1
    v1 = 4;                                                     // 0x006d672c: addiu $v1, $zero, 4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d6730: cvt.s.w $f0, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006d6734: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006d6738: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006d673c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006d6740: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x006d6744: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x006d6748: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x006d674c: swc1 $f0, 0xac4($s1)
    a2 = *(int32_t*)((s0) + 0x48);                              // 0x006d6750: lw $a2, 0x48($s0)
    *(uint32_t*)((s1) + 0xac8) = a2;                            // 0x006d6754: sw $a2, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = a2;                             // 0x006d6758: sh $a2, 0x92($s1)
    *(uint32_t*)((s1) + 0xacc) = a1;                            // 0x006d675c: sw $a1, 0xacc($s1)
    a1 = *(int32_t*)((s0) + 0x60);                              // 0x006d6760: lw $a1, 0x60($s0)
    *(uint8_t*)((s1) + 0xabb) = a1;                             // 0x006d6764: sb $a1, 0xabb($s1)
    *(uint8_t*)((s1) + 0xab8) = a0;                             // 0x006d6768: sb $a0, 0xab8($s1)
    a0 = *(int32_t*)((s0) + 0x4c);                              // 0x006d676c: lw $a0, 0x4c($s0)
    if (a0 != v1) goto label_0x6d6784;                          // 0x006d6770: bne $a0, $v1, 0x6d6784
    v1 = 0xf;                                                   // 0x006d6774: addiu $v1, $zero, 0xf
    v1 = 0x10;                                                  // 0x006d6778: addiu $v1, $zero, 0x10
    goto label_0x6d6788;                                        // 0x006d677c: b 0x6d6788
    *(uint8_t*)((s1) + 0xab9) = v1;                             // 0x006d6780: sb $v1, 0xab9($s1)
label_0x6d6784:
    *(uint8_t*)((s1) + 0xab9) = v1;                             // 0x006d6784: sb $v1, 0xab9($s1)
label_0x6d6788:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d6788: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d678c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d6790: lq $s0, 0($sp)
    return;                                                     // 0x006d6794: jr $ra
    sp = sp + 0x90;                                             // 0x006d6798: addiu $sp, $sp, 0x90
}