void func_00567520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00567520: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00567524: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00567528: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0056752c: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x00567530: move $s0, $a0
    if (s0 == 0) goto label_0x5676e8;                           // 0x00567534: beqz $s0, 0x5676e8
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00567538: swc1 $f20, 0($sp)
    v1 = *(int8_t*)(s0);                                        // 0x0056753c: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x567554;                           // 0x00567540: bnez $v1, 0x567554
    a0 = 1;                                                     // 0x00567544: addiu $a0, $zero, 1
    goto label_0x5676ec;                                        // 0x00567548: b 0x5676ec
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0056754c: ld $ra, 0x20($sp)
    a0 = 1;                                                     // 0x00567550: addiu $a0, $zero, 1
label_0x567554:
    v1 = 0x8000 << 16;                                          // 0x00567554: lui $v1, 0x8000
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00567558: sb $a0, 1($s0)
    a0 = *(int32_t*)((s0) + 0x23c);                             // 0x0056755c: lw $a0, 0x23c($s0)
    v1 = a0 & v1;                                               // 0x00567560: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x567570;                           // 0x00567564: beqz $v1, 0x567570
    /* nop */                                                   // 0x00567568: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0056756c: sb $zero, 1($s0)
label_0x567570:
    a0 = *(int32_t*)((s0) + 0x23c);                             // 0x00567570: lw $a0, 0x23c($s0)
    v1 = 2 << 16;                                               // 0x00567574: lui $v1, 2
    v1 = a0 & v1;                                               // 0x00567578: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x56765c;                           // 0x0056757c: beqz $v1, 0x56765c
    v1 = a0 & 0x800;                                            // 0x00567580: andi $v1, $a0, 0x800
    a1 = *(uint8_t*)((s0) + 0x240);                             // 0x00567584: lbu $a1, 0x240($s0)
    v1 = 0x39 << 16;                                            // 0x00567588: lui $v1, 0x39
    v1 = 0x00397b68;  // v1 + 0x7b68                            // 0x0056758c: addiu $v1, $v1, 0x7b68
    a0 = a1 << 4;                                               // 0x00567590: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x00567594: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00567598: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0056759c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005675a0: lhu $v1, 0($v1)
    v1 = v1 + -1;                                               // 0x005675a4: addiu $v1, $v1, -1
    a1 = (int64_t)v1 << 0x30;                                   // 0x005675a8: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005675ac: dsra32 $a1, $a1, 0x10
    at = (a1 < 4) ? 1 : 0;                                      // 0x005675b0: slti $at, $a1, 4
    if (at == 0) goto label_0x5675dc;                           // 0x005675b4: beqz $at, 0x5675dc
    a0 = a1 + -4;                                               // 0x005675b8: addiu $a0, $a1, -4
    a0 = a1 << 4;                                               // 0x005675bc: sll $a0, $a1, 4
    v1 = 0x48 << 16;                                            // 0x005675c0: lui $v1, 0x48
    a0 = a0 + a1;                                               // 0x005675c4: addu $a0, $a0, $a1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x005675c8: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x005675cc: sll $a0, $a0, 8
    goto label_0x5675e8;                                        // 0x005675d0: b 0x5675e8
    a1 = v1 + a0;                                               // 0x005675d4: addu $a1, $v1, $a0
    a0 = a1 + -4;                                               // 0x005675d8: addiu $a0, $a1, -4
label_0x5675dc:
    func_00662190();  // 662190                                 // 0x005675dc: jal 0x662190
    /* nop */                                                   // 0x005675e0: nop 
    a1 = v0;                                                    // 0x005675e4: move $a1, $v0
label_0x5675e8:
    if (a1 == 0) goto label_0x56760c;                           // 0x005675e8: beqz $a1, 0x56760c
    /* nop */                                                   // 0x005675ec: nop 
    v1 = *(int8_t*)(a1);                                        // 0x005675f0: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x56760c;                           // 0x005675f4: beqz $v1, 0x56760c
    /* nop */                                                   // 0x005675f8: nop 
    v1 = *(int32_t*)((a1) + 0xbb8);                             // 0x005675fc: lw $v1, 0xbb8($a1)
    v1 = v1 & 0x1f0;                                            // 0x00567600: andi $v1, $v1, 0x1f0
    if (v1 == 0) goto label_0x56761c;                           // 0x00567604: beqz $v1, 0x56761c
    /* nop */                                                   // 0x00567608: nop 
label_0x56760c:
    func_00586060();  // 586060                                 // 0x0056760c: jal 0x586060
    a0 = *(uint8_t*)((s0) + 0x240);                             // 0x00567610: lbu $a0, 0x240($s0)
    goto label_0x5676e8;                                        // 0x00567614: b 0x5676e8
    /* nop */                                                   // 0x00567618: nop 
label_0x56761c:
    at = 0x31 << 16;                                            // 0x0056761c: lui $at, 0x31
    v1 = *(uint16_t*)((a1) + 0x1e2);                            // 0x00567620: lhu $v1, 0x1e2($a1)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00567624: lhu $a0, 0x37bc($at)
    if (a0 == v1) goto label_0x567638;                          // 0x00567628: beq $a0, $v1, 0x567638
    /* nop */                                                   // 0x0056762c: nop 
    goto label_0x5676e8;                                        // 0x00567630: b 0x5676e8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00567634: sb $zero, 1($s0)
label_0x567638:
    v1 = *(int8_t*)((a1) + 1);                                  // 0x00567638: lb $v1, 1($a1)
    if (v1 != 0) goto label_0x56764c;                           // 0x0056763c: bnez $v1, 0x56764c
    /* nop */                                                   // 0x00567640: nop 
    goto label_0x5676e8;                                        // 0x00567644: b 0x5676e8
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00567648: sb $zero, 1($s0)
label_0x56764c:
    v1 = *(uint8_t*)((a1) + 0x175);                             // 0x0056764c: lbu $v1, 0x175($a1)
    goto label_0x5676e8;                                        // 0x00567650: b 0x5676e8
    *(uint8_t*)((s0) + 0x241) = v1;                             // 0x00567654: sb $v1, 0x241($s0)
    v1 = a0 & 0x800;                                            // 0x00567658: andi $v1, $a0, 0x800
label_0x56765c:
    if (v1 == 0) goto label_0x567678;                           // 0x0056765c: beqz $v1, 0x567678
    /* nop */                                                   // 0x00567660: nop 
    v1 = a0 & 0x400;                                            // 0x00567664: andi $v1, $a0, 0x400
    if (v1 != 0) goto label_0x567678;                           // 0x00567668: bnez $v1, 0x567678
    /* nop */                                                   // 0x0056766c: nop 
    func_005663b0();  // 5663b0                                 // 0x00567670: jal 0x5663b0
    a0 = s0;                                                    // 0x00567674: move $a0, $s0
label_0x567678:
    a0 = *(int32_t*)((s0) + 0x23c);                             // 0x00567678: lw $a0, 0x23c($s0)
    v1 = 0x10 << 16;                                            // 0x0056767c: lui $v1, 0x10
    v1 = a0 & v1;                                               // 0x00567680: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x567694;                           // 0x00567684: beqz $v1, 0x567694
    /* nop */                                                   // 0x00567688: nop 
    func_005665c0();  // 5665c0                                 // 0x0056768c: jal 0x5665c0
    a0 = s0;                                                    // 0x00567690: move $a0, $s0
label_0x567694:
    a0 = *(int32_t*)((s0) + 0x23c);                             // 0x00567694: lw $a0, 0x23c($s0)
    v1 = 8 << 16;                                               // 0x00567698: lui $v1, 8
    v1 = a0 & v1;                                               // 0x0056769c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5676e8;                           // 0x005676a0: beqz $v1, 0x5676e8
    /* nop */                                                   // 0x005676a4: nop 
    func_00191d30();  // 191d30                                 // 0x005676a8: jal 0x191d30
    a0 = *(uint16_t*)((s0) + 0x21c);                            // 0x005676ac: lhu $a0, 0x21c($s0)
    a0 = *(uint16_t*)((s0) + 0x21e);                            // 0x005676b0: lhu $a0, 0x21e($s0)
    func_00191d30();  // 191d30                                 // 0x005676b4: jal 0x191d30
    FPU_F21 = FPU_F0;                                           // 0x005676b8: mov.s $f21, $f0
    a0 = *(uint16_t*)((s0) + 0x220);                            // 0x005676bc: lhu $a0, 0x220($s0)
    func_00191d30();  // 191d30                                 // 0x005676c0: jal 0x191d30
    FPU_F20 = FPU_F0;                                           // 0x005676c4: mov.s $f20, $f0
    FPU_F12 = FPU_F21;                                          // 0x005676c8: mov.s $f12, $f21
    a0 = s0 + 0x1c0;                                            // 0x005676cc: addiu $a0, $s0, 0x1c0
    FPU_F13 = FPU_F20;                                          // 0x005676d0: mov.s $f13, $f20
    func_00190250();  // 190250                                 // 0x005676d4: jal 0x190250
    FPU_F14 = FPU_F0;                                           // 0x005676d8: mov.s $f14, $f0
    a0 = s0 + 0x1c0;                                            // 0x005676dc: addiu $a0, $s0, 0x1c0
    func_0018fdd0();  // 18fdd0                                 // 0x005676e0: jal 0x18fdd0
    a1 = s0 + 0x22c;                                            // 0x005676e4: addiu $a1, $s0, 0x22c
label_0x5676e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005676e8: ld $ra, 0x20($sp)
label_0x5676ec:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005676ec: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005676f0: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005676f4: lwc1 $f20, 0($sp)
    return;                                                     // 0x005676f8: jr $ra
    sp = sp + 0x30;                                             // 0x005676fc: addiu $sp, $sp, 0x30
}