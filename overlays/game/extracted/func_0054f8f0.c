void func_0054f8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0054f8f0: addiu $sp, $sp, -0x80
    v1 = 0x80;                                                  // 0x0054f8f4: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054f8f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054f8fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054f900: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0054f904: move $s1, $a1
    a1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0054f908: lh $a1, -0x61b0($gp)
    if (a1 == v1) goto label_0x54fd2c;                          // 0x0054f90c: beq $a1, $v1, 0x54fd2c
    /* nop */                                                   // 0x0054f910: nop 
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0054f914: lw $a2, -0x61a8($gp)
    a1 = a0 & 0xff;                                             // 0x0054f918: andi $a1, $a0, 0xff
    s0 = 0;                                                     // 0x0054f91c: move $s0, $zero
    goto label_0x54f958;                                        // 0x0054f920: b 0x54f958
    a0 = 1;                                                     // 0x0054f924: addiu $a0, $zero, 1
label_0x54f928:
    v1 = *(uint8_t*)((a2) + 0x30);                              // 0x0054f928: lbu $v1, 0x30($a2)
    if (v1 == a0) goto label_0x54f93c;                          // 0x0054f92c: beq $v1, $a0, 0x54f93c
    /* nop */                                                   // 0x0054f930: nop 
    goto label_0x54f958;                                        // 0x0054f934: b 0x54f958
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054f938: lw $a2, 0x28($a2)
label_0x54f93c:
    v1 = *(int32_t*)((a2) + 0x40);                              // 0x0054f93c: lw $v1, 0x40($a2)
    if (v1 == a1) goto label_0x54f950;                          // 0x0054f940: beq $v1, $a1, 0x54f950
    /* nop */                                                   // 0x0054f944: nop 
    goto label_0x54f958;                                        // 0x0054f948: b 0x54f958
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054f94c: lw $a2, 0x28($a2)
label_0x54f950:
    s0 = a2;                                                    // 0x0054f950: move $s0, $a2
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x0054f954: lw $a2, 0x28($a2)
label_0x54f958:
    if (a2 != 0) goto label_0x54f928;                           // 0x0054f958: bnez $a2, 0x54f928
    /* nop */                                                   // 0x0054f95c: nop 
    if (s0 == 0) goto label_0x54fd2c;                           // 0x0054f960: beqz $s0, 0x54fd2c
    /* nop */                                                   // 0x0054f964: nop 
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x0054f968: lbu $a0, 2($s1)
    v1 = 2;                                                     // 0x0054f96c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54fcc8;                          // 0x0054f970: beq $a0, $v1, 0x54fcc8
    v1 = 1;                                                     // 0x0054f974: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54fc68;                          // 0x0054f978: beq $a0, $v1, 0x54fc68
    /* nop */                                                   // 0x0054f97c: nop 
    if (a0 == 0) goto label_0x54f990;                           // 0x0054f980: beqz $a0, 0x54f990
    /* nop */                                                   // 0x0054f984: nop 
    goto label_0x54fd28;                                        // 0x0054f988: b 0x54fd28
    v1 = 1;                                                     // 0x0054f98c: addiu $v1, $zero, 1
label_0x54f990:
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x0054f990: lw $a0, 0x6c($s0)
    v1 = 0x72 << 16;                                            // 0x0054f994: lui $v1, 0x72
    v1 = 0x00718e40;  // v1 + -0x71c0                           // 0x0054f998: addiu $v1, $v1, -0x71c0
    v1 = v1 + a0;                                               // 0x0054f99c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0054f9a0: lbu $v1, 0($v1)
    *(uint8_t*)((s1) + 0xab9) = v1;                             // 0x0054f9a4: sb $v1, 0xab9($s1)
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x0054f9a8: lw $v1, 0x6c($s0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x0054f9ac: sltiu $at, $v1, 8
    if (at == 0) goto label_0x54fd24;                           // 0x0054f9b0: beqz $at, 0x54fd24
    a0 = 0x75 << 16;                                            // 0x0054f9b4: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0054f9b8: sll $v1, $v1, 2
    a0 = 0x00751280;  // a0 + 0x1280                            // 0x0054f9bc: addiu $a0, $a0, 0x1280
    v1 = v1 + a0;                                               // 0x0054f9c0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054f9c4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054f9c8: jr $v1
    /* nop */                                                   // 0x0054f9cc: nop 
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0054f9d0: lw $v1, 0x58($s0)
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x0054f9d4: sw $v1, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0054f9d8: sh $v1, 0x92($s1)
    FPU_F2 = *(float*)((s0) + 0x4c);  // Load float             // 0x0054f9dc: lwc1 $f2, 0x4c($s0)
    FPU_F1 = *(float*)((s0) + 0x50);  // Load float             // 0x0054f9e0: lwc1 $f1, 0x50($s0)
    FPU_F0 = *(float*)((s0) + 0x54);  // Load float             // 0x0054f9e4: lwc1 $f0, 0x54($s0)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054f9e8: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054f9ec: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054f9f0: swc1 $f0, 0xac4($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x0054f9f4: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x0054f9f8: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x0054f9fc: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x0054fa00: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0054fa04: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0054fa08: swc1 $f0, 0x40($s1)
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x0054fa0c: lw $v1, 0x70($s0)
    if (v1 < 0) goto label_0x54fa24;                            // 0x0054fa10: bltz $v1, 0x54fa24
    a0 = (unsigned)v1 >> 1;                                     // 0x0054fa14: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054fa18: mtc1 $v1, $f0
    goto label_0x54fa3c;                                        // 0x0054fa1c: b 0x54fa3c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054fa20: cvt.s.w $f0, $f0
label_0x54fa24:
    v1 = v1 & 1;                                                // 0x0054fa24: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0054fa28: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054fa2c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054fa30: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054fa34: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054fa38: add.s $f0, $f0, $f0
label_0x54fa3c:
    goto label_0x54fd24;                                        // 0x0054fa3c: b 0x54fd24
    *(float*)((s1) + 0xacc) = FPU_F0;  // Store float           // 0x0054fa40: swc1 $f0, 0xacc($s1)
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x0054fa44: lw $v0, 0x58($s0)
    a0 = 0;                                                     // 0x0054fa48: move $a0, $zero
    a2 = 0;                                                     // 0x0054fa4c: move $a2, $zero
    v0 = v0 + -0x8000;                                          // 0x0054fa50: addiu $v0, $v0, -0x8000
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x0054fa54: sw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0054fa58: sh $v0, 0x92($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x0054fa5c: lh $a1, 0x92($s1)
    func_00343310();  // 343310                                 // 0x0054fa60: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0054fa64: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0054fa68: lbu $a1, 0xbb1($s1)
    v0 = 0x72 << 16;                                            // 0x0054fa6c: lui $v0, 0x72
    v0 = 0x00719640;  // v0 + -0x69c0                           // 0x0054fa70: addiu $v0, $v0, -0x69c0
    a0 = sp + 0x70;                                             // 0x0054fa74: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x0054fa78: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x0054fa7c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0054fa80: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0054fa84: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x0054fa88: jal 0x191780
    a1 = v0 + v1;                                               // 0x0054fa8c: addu $a1, $v0, $v1
    a0 = s1 + 0x38;                                             // 0x0054fa90: addiu $a0, $s1, 0x38
    a1 = s0 + 0x4c;                                             // 0x0054fa94: addiu $a1, $s0, 0x4c
    func_003434f0();  // 3434f0                                 // 0x0054fa98: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x0054fa9c: addiu $a2, $sp, 0x70
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0054faa0: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0054faa4: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0054faa8: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054faac: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054fab0: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054fab4: swc1 $f0, 0xac4($s1)
    *(uint32_t*)((s1) + 0xacc) = 0;                             // 0x0054fab8: sw $zero, 0xacc($s1)
    v1 = *(int32_t*)((s0) + 0x78);                              // 0x0054fabc: lw $v1, 0x78($s0)
    goto label_0x54fd24;                                        // 0x0054fac0: b 0x54fd24
    *(uint8_t*)((s1) + 0xabb) = v1;                             // 0x0054fac4: sb $v1, 0xabb($s1)
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x0054fac8: lw $v0, 0x58($s0)
    a0 = 0;                                                     // 0x0054facc: move $a0, $zero
    a2 = 0;                                                     // 0x0054fad0: move $a2, $zero
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x0054fad4: sw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0054fad8: sh $v0, 0x92($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x0054fadc: lh $a1, 0x92($s1)
    func_00343310();  // 343310                                 // 0x0054fae0: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0054fae4: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0054fae8: lbu $a1, 0xbb1($s1)
    v0 = 0x72 << 16;                                            // 0x0054faec: lui $v0, 0x72
    v0 = 0x007196a0;  // v0 + -0x6960                           // 0x0054faf0: addiu $v0, $v0, -0x6960
    a0 = sp + 0x70;                                             // 0x0054faf4: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x0054faf8: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x0054fafc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0054fb00: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0054fb04: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x0054fb08: jal 0x191780
    a1 = v0 + v1;                                               // 0x0054fb0c: addu $a1, $v0, $v1
    a0 = s1 + 0x38;                                             // 0x0054fb10: addiu $a0, $s1, 0x38
    a1 = s0 + 0x4c;                                             // 0x0054fb14: addiu $a1, $s0, 0x4c
    func_003434f0();  // 3434f0                                 // 0x0054fb18: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x0054fb1c: addiu $a2, $sp, 0x70
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0054fb20: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0054fb24: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0054fb28: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054fb2c: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054fb30: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054fb34: swc1 $f0, 0xac4($s1)
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x0054fb38: lw $v1, 0x70($s0)
    if (v1 < 0) goto label_0x54fb50;                            // 0x0054fb3c: bltz $v1, 0x54fb50
    a0 = (unsigned)v1 >> 1;                                     // 0x0054fb40: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054fb44: mtc1 $v1, $f0
    goto label_0x54fb68;                                        // 0x0054fb48: b 0x54fb68
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054fb4c: cvt.s.w $f0, $f0
label_0x54fb50:
    v1 = v1 & 1;                                                // 0x0054fb50: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0054fb54: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054fb58: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054fb5c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054fb60: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054fb64: add.s $f0, $f0, $f0
label_0x54fb68:
    goto label_0x54fd24;                                        // 0x0054fb68: b 0x54fd24
    *(float*)((s1) + 0xacc) = FPU_F0;  // Store float           // 0x0054fb6c: swc1 $f0, 0xacc($s1)
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x0054fb70: lw $v0, 0x58($s0)
    a0 = 0;                                                     // 0x0054fb74: move $a0, $zero
    a2 = 0;                                                     // 0x0054fb78: move $a2, $zero
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x0054fb7c: sw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0054fb80: sh $v0, 0x92($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x0054fb84: lh $a1, 0x92($s1)
    func_00343310();  // 343310                                 // 0x0054fb88: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0054fb8c: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0054fb90: lbu $a1, 0xbb1($s1)
    v0 = 0x72 << 16;                                            // 0x0054fb94: lui $v0, 0x72
    v0 = 0x007196a0;  // v0 + -0x6960                           // 0x0054fb98: addiu $v0, $v0, -0x6960
    a0 = sp + 0x70;                                             // 0x0054fb9c: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x0054fba0: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x0054fba4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0054fba8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0054fbac: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x0054fbb0: jal 0x191780
    a1 = v0 + v1;                                               // 0x0054fbb4: addu $a1, $v0, $v1
    a0 = s1 + 0x38;                                             // 0x0054fbb8: addiu $a0, $s1, 0x38
    a1 = s0 + 0x4c;                                             // 0x0054fbbc: addiu $a1, $s0, 0x4c
    func_003434f0();  // 3434f0                                 // 0x0054fbc0: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x0054fbc4: addiu $a2, $sp, 0x70
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0054fbc8: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0054fbcc: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0054fbd0: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054fbd4: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054fbd8: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054fbdc: swc1 $f0, 0xac4($s1)
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x0054fbe0: lw $v1, 0x70($s0)
    if (v1 < 0) goto label_0x54fbf8;                            // 0x0054fbe4: bltz $v1, 0x54fbf8
    a0 = (unsigned)v1 >> 1;                                     // 0x0054fbe8: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054fbec: mtc1 $v1, $f0
    goto label_0x54fc10;                                        // 0x0054fbf0: b 0x54fc10
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054fbf4: cvt.s.w $f0, $f0
label_0x54fbf8:
    v1 = v1 & 1;                                                // 0x0054fbf8: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0054fbfc: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054fc00: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054fc04: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054fc08: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054fc0c: add.s $f0, $f0, $f0
label_0x54fc10:
    goto label_0x54fd24;                                        // 0x0054fc10: b 0x54fd24
    *(float*)((s1) + 0xacc) = FPU_F0;  // Store float           // 0x0054fc14: swc1 $f0, 0xacc($s1)
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x0054fc18: lw $v0, 0x58($s0)
    a0 = s1;                                                    // 0x0054fc1c: move $a0, $s1
    a1 = 0xb;                                                   // 0x0054fc20: addiu $a1, $zero, 0xb
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x0054fc24: sw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0054fc28: sh $v0, 0x92($s1)
    FPU_F2 = *(float*)((s0) + 0x4c);  // Load float             // 0x0054fc2c: lwc1 $f2, 0x4c($s0)
    FPU_F1 = *(float*)((s0) + 0x50);  // Load float             // 0x0054fc30: lwc1 $f1, 0x50($s0)
    FPU_F0 = *(float*)((s0) + 0x54);  // Load float             // 0x0054fc34: lwc1 $f0, 0x54($s0)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054fc38: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054fc3c: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054fc40: swc1 $f0, 0xac4($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x0054fc44: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x0054fc48: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x0054fc4c: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x0054fc50: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0054fc54: swc1 $f1, 0x3c($s1)
    func_00543dc0();  // 543dc0                                 // 0x0054fc58: jal 0x543dc0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0054fc5c: swc1 $f0, 0x40($s1)
    goto label_0x54fd30;                                        // 0x0054fc60: b 0x54fd30
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054fc64: ld $ra, 0x20($sp)
label_0x54fc68:
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x0054fc68: lw $a0, 0x6c($s0)
    v1 = 7;                                                     // 0x0054fc6c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x54fc88;                          // 0x0054fc70: beq $a0, $v1, 0x54fc88
    /* nop */                                                   // 0x0054fc74: nop 
    if (a0 == 0) goto label_0x54fc88;                           // 0x0054fc78: beqz $a0, 0x54fc88
    /* nop */                                                   // 0x0054fc7c: nop 
    goto label_0x54fd24;                                        // 0x0054fc80: b 0x54fd24
    /* nop */                                                   // 0x0054fc84: nop 
label_0x54fc88:
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0054fc88: lw $v1, 0x58($s0)
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x0054fc8c: sw $v1, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0054fc90: sh $v1, 0x92($s1)
    FPU_F2 = *(float*)((s0) + 0x4c);  // Load float             // 0x0054fc94: lwc1 $f2, 0x4c($s0)
    FPU_F1 = *(float*)((s0) + 0x50);  // Load float             // 0x0054fc98: lwc1 $f1, 0x50($s0)
    FPU_F0 = *(float*)((s0) + 0x54);  // Load float             // 0x0054fc9c: lwc1 $f0, 0x54($s0)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054fca0: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054fca4: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054fca8: swc1 $f0, 0xac4($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x0054fcac: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x0054fcb0: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x0054fcb4: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x0054fcb8: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0054fcbc: swc1 $f1, 0x3c($s1)
    goto label_0x54fd24;                                        // 0x0054fcc0: b 0x54fd24
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0054fcc4: swc1 $f0, 0x40($s1)
label_0x54fcc8:
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x0054fcc8: lw $a0, 0x6c($s0)
    v1 = 7;                                                     // 0x0054fccc: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x54fce8;                          // 0x0054fcd0: beq $a0, $v1, 0x54fce8
    /* nop */                                                   // 0x0054fcd4: nop 
    if (a0 == 0) goto label_0x54fce8;                           // 0x0054fcd8: beqz $a0, 0x54fce8
    /* nop */                                                   // 0x0054fcdc: nop 
    goto label_0x54fd24;                                        // 0x0054fce0: b 0x54fd24
    /* nop */                                                   // 0x0054fce4: nop 
label_0x54fce8:
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0054fce8: lw $v1, 0x58($s0)
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x0054fcec: sw $v1, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0054fcf0: sh $v1, 0x92($s1)
    FPU_F2 = *(float*)((s0) + 0x4c);  // Load float             // 0x0054fcf4: lwc1 $f2, 0x4c($s0)
    FPU_F1 = *(float*)((s0) + 0x50);  // Load float             // 0x0054fcf8: lwc1 $f1, 0x50($s0)
    FPU_F0 = *(float*)((s0) + 0x54);  // Load float             // 0x0054fcfc: lwc1 $f0, 0x54($s0)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054fd00: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054fd04: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054fd08: swc1 $f0, 0xac4($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x0054fd0c: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x0054fd10: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x0054fd14: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x0054fd18: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0054fd1c: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0054fd20: swc1 $f0, 0x40($s1)
label_0x54fd24:
    v1 = 1;                                                     // 0x0054fd24: addiu $v1, $zero, 1
label_0x54fd28:
    *(uint8_t*)((s1) + 0xab8) = v1;                             // 0x0054fd28: sb $v1, 0xab8($s1)
label_0x54fd2c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054fd2c: ld $ra, 0x20($sp)
label_0x54fd30:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054fd30: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054fd34: lq $s0, 0($sp)
    return;                                                     // 0x0054fd38: jr $ra
    sp = sp + 0x80;                                             // 0x0054fd3c: addiu $sp, $sp, 0x80
}