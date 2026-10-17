void func_00647650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00647650: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00647654: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00647658: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064765c: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00647660: lw $v0, 0xbb8($a0)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x00647664: lbu $s0, 0xbb2($a0)
    v0 = v0 & 8;                                                // 0x00647668: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x647678;                           // 0x0064766c: beqz $v0, 0x647678
    s1 = a0;                                                    // 0x00647670: move $s1, $a0
    s0 = 3;                                                     // 0x00647674: daddiu $s0, $zero, 3
label_0x647678:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x00647678: lhu $v1, 0x546($s1)
    v0 = 0xff;                                                  // 0x0064767c: addiu $v0, $zero, 0xff
    a0 = s1;                                                    // 0x00647680: move $a0, $s1
    v1 = v1 | 0xc;                                              // 0x00647684: ori $v1, $v1, 0xc
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x00647688: sh $v1, 0x546($s1)
    func_0063b190();  // 63b190                                 // 0x0064768c: jal 0x63b190
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x00647690: sb $v0, 0x32($s1)
    if (v0 == 0) goto label_0x6476a0;                           // 0x00647694: beqz $v0, 0x6476a0
    /* nop */                                                   // 0x00647698: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064769c: sb $zero, 0xa($s1)
label_0x6476a0:
    a3 = *(uint8_t*)((s1) + 0xa);                               // 0x006476a0: lbu $a3, 0xa($s1)
    v1 = 0xff;                                                  // 0x006476a4: addiu $v1, $zero, 0xff
    if (a3 == v1) goto label_0x6478f8;                          // 0x006476a8: beq $a3, $v1, 0x6478f8
    v0 = 0xa;                                                   // 0x006476ac: addiu $v0, $zero, 0xa
    if (a3 == v0) goto label_0x6478d4;                          // 0x006476b0: beq $a3, $v0, 0x6478d4
    /* nop */                                                   // 0x006476b4: nop 
    v0 = 4;                                                     // 0x006476b8: addiu $v0, $zero, 4
    if (a3 == v0) goto label_0x6478b8;                          // 0x006476bc: beq $a3, $v0, 0x6478b8
    v0 = 3;                                                     // 0x006476c0: addiu $v0, $zero, 3
    if (a3 == v0) goto label_0x647844;                          // 0x006476c4: beq $a3, $v0, 0x647844
    /* nop */                                                   // 0x006476c8: nop 
    v0 = 2;                                                     // 0x006476cc: addiu $v0, $zero, 2
    if (a3 == v0) goto label_0x6477d0;                          // 0x006476d0: beq $a3, $v0, 0x6477d0
    a1 = 1;                                                     // 0x006476d4: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x647768;                          // 0x006476d8: beq $a3, $a1, 0x647768
    /* nop */                                                   // 0x006476dc: nop 
    if (a3 == 0) goto label_0x6476f0;                           // 0x006476e0: beqz $a3, 0x6476f0
    v1 = a3 + 1;                                                // 0x006476e4: addiu $v1, $a3, 1
    goto label_0x6478fc;                                        // 0x006476e8: b 0x6478fc
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006476ec: sb $zero, 0x54b($s1)
label_0x6476f0:
    v0 = 0xf0;                                                  // 0x006476f0: addiu $v0, $zero, 0xf0
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006476f4: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x006476f8: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x006476fc: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00647700: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x00647704: sb $a1, 0xd14($s1)
    v1 = 0x3f80 << 16;                                          // 0x00647708: lui $v1, 0x3f80
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x0064770c: sw $v1, 0xbc0($s1)
    v1 = *(uint8_t*)((s1) + 0xb);                               // 0x00647710: lbu $v1, 0xb($s1)
    at = (v1 < 5) ? 1 : 0;                                      // 0x00647714: slti $at, $v1, 5
    if (at != 0) goto label_0x64772c;                           // 0x00647718: bnez $at, 0x64772c
    a0 = s1;                                                    // 0x0064771c: move $a0, $s1
    v1 = 0xa;                                                   // 0x00647720: addiu $v1, $zero, 0xa
    goto label_0x647948;                                        // 0x00647724: b 0x647948
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00647728: sb $v1, 0xa($s1)
label_0x64772c:
    func_0055eff0();  // 55eff0                                 // 0x0064772c: jal 0x55eff0
    /* nop */                                                   // 0x00647730: nop 
    a1 = *(uint8_t*)((s1) + 0xb);                               // 0x00647734: lbu $a1, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00647738: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064773c: mtc1 $v0, $f13
    v1 = 0x73 << 16;                                            // 0x00647740: lui $v1, 0x73
    v1 = 0x00728f70;  // v1 + -0x7090                           // 0x00647744: addiu $v1, $v1, -0x7090
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647748: mtc1 $zero, $f12
    v0 = a1 << 1;                                               // 0x0064774c: sll $v0, $a1, 1
    v0 = v1 + v0;                                               // 0x00647750: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x00647754: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00647758: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064775c: move $a0, $s1
    goto label_0x64794c;                                        // 0x00647760: b 0x64794c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00647764: ld $ra, 0x20($sp)
label_0x647768:
    a2 = *(uint8_t*)((s1) + 0xbb1);                             // 0x00647768: lbu $a2, 0xbb1($s1)
    v1 = s0 & 0xff;                                             // 0x0064776c: andi $v1, $s0, 0xff
    v0 = v1 << 1;                                               // 0x00647770: sll $v0, $v1, 1
    a0 = 0x73 << 16;                                            // 0x00647774: lui $a0, 0x73
    v1 = v0 + v1;                                               // 0x00647778: addu $v1, $v0, $v1
    a0 = 0x00728e80;  // a0 + -0x7180                           // 0x0064777c: addiu $a0, $a0, -0x7180
    v0 = *(uint8_t*)((s1) + 0xb);                               // 0x00647780: lbu $v0, 0xb($s1)
    v1 = v1 << 3;                                               // 0x00647784: sll $v1, $v1, 3
    FPU_F0 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00647788: lwc1 $f0, 0x1e4($s1)
    a1 = a2 << 1;                                               // 0x0064778c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00647790: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00647794: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00647798: addu $a0, $a0, $a1
    v0 = v0 << 2;                                               // 0x0064779c: sll $v0, $v0, 2
    v1 = v1 + a0;                                               // 0x006477a0: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x006477a4: addu $v0, $v0, $v1
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x006477a8: lwc1 $f1, 0($v0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006477ac: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6477bc;                          // 0x006477b0: bc1t 0x6477bc
    v0 = a3 + 1;                                                // 0x006477b4: addiu $v0, $a3, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006477b8: sb $v0, 0xa($s1)
label_0x6477bc:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x006477bc: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x006477c0: jal 0x55eb00
    a0 = s1;                                                    // 0x006477c4: move $a0, $s1
    goto label_0x647948;                                        // 0x006477c8: b 0x647948
    /* nop */                                                   // 0x006477cc: nop 
label_0x6477d0:
    func_001afb50();  // 1afb50                                 // 0x006477d0: jal 0x1afb50
    /* nop */                                                   // 0x006477d4: nop 
    a1 = 1;                                                     // 0x006477d8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x64781c;                          // 0x006477dc: bne $v0, $a1, 0x64781c
    at = 0x49 << 16;                                            // 0x006477e0: lui $at, 0x49
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x006477e4: lbu $a0, 3($s1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006477e8: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x647948;                          // 0x006477ec: bne $a0, $v1, 0x647948
    /* nop */                                                   // 0x006477f0: nop 
    v1 = *(uint8_t*)((s1) + 0xbe8);                             // 0x006477f4: lbu $v1, 0xbe8($s1)
    if (v1 != 0) goto label_0x647948;                           // 0x006477f8: bnez $v1, 0x647948
    /* nop */                                                   // 0x006477fc: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00647800: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00647804: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00647808: addiu $v0, $v0, 1
    func_0065d140();  // 65d140                                 // 0x0064780c: jal 0x65d140
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00647810: sb $v0, 0xa($s1)
    goto label_0x647948;                                        // 0x00647814: b 0x647948
    /* nop */                                                   // 0x00647818: nop 
label_0x64781c:
    v1 = *(uint8_t*)((s1) + 0xbe8);                             // 0x0064781c: lbu $v1, 0xbe8($s1)
    if (v1 != 0) goto label_0x647948;                           // 0x00647820: bnez $v1, 0x647948
    /* nop */                                                   // 0x00647824: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00647828: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0064782c: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00647830: addiu $v0, $v0, 1
    func_0065d140();  // 65d140                                 // 0x00647834: jal 0x65d140
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00647838: sb $v0, 0xa($s1)
    goto label_0x647948;                                        // 0x0064783c: b 0x647948
    /* nop */                                                   // 0x00647840: nop 
label_0x647844:
    v0 = a3 + 1;                                                // 0x00647844: addiu $v0, $a3, 1
    a0 = s1;                                                    // 0x00647848: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x0064784c: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00647850: sb $v0, 0xa($s1)
    t1 = *(uint8_t*)((s1) + 0xb);                               // 0x00647854: lbu $t1, 0xb($s1)
    a1 = 0x73 << 16;                                            // 0x00647858: lui $a1, 0x73
    v1 = s0 & 0xff;                                             // 0x0064785c: andi $v1, $s0, 0xff
    a2 = 0x73 << 16;                                            // 0x00647860: lui $a2, 0x73
    a3 = *(uint8_t*)((s1) + 0xbb1);                             // 0x00647864: lbu $a3, 0xbb1($s1)
    v0 = v1 << 1;                                               // 0x00647868: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x0064786c: addu $v1, $v0, $v1
    a1 = 0x00728f70;  // a1 + -0x7090                           // 0x00647870: addiu $a1, $a1, -0x7090
    v0 = 0x4120 << 16;                                          // 0x00647874: lui $v0, 0x4120
    a2 = 0x00728e80;  // a2 + -0x7180                           // 0x00647878: addiu $a2, $a2, -0x7180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064787c: mtc1 $v0, $f13
    v1 = v1 << 3;                                               // 0x00647880: sll $v1, $v1, 3
    t0 = t1 << 1;                                               // 0x00647884: sll $t0, $t1, 1
    t0 = a1 + t0;                                               // 0x00647888: addu $t0, $a1, $t0
    v0 = t1 << 2;                                               // 0x0064788c: sll $v0, $t1, 2
    a1 = a3 << 1;                                               // 0x00647890: sll $a1, $a3, 1
    a3 = a1 + a3;                                               // 0x00647894: addu $a3, $a1, $a3
    a3 = a3 << 5;                                               // 0x00647898: sll $a3, $a3, 5
    a1 = *(int16_t*)(t0);                                       // 0x0064789c: lh $a1, 0($t0)
    a2 = a2 + a3;                                               // 0x006478a0: addu $a2, $a2, $a3
    v1 = v1 + a2;                                               // 0x006478a4: addu $v1, $v1, $a2
    v0 = v0 + v1;                                               // 0x006478a8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006478ac: lwc1 $f12, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x006478b0: jal 0x5a4bf0
    a0 = s1;                                                    // 0x006478b4: move $a0, $s1
label_0x6478b8:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x006478b8: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x006478bc: jal 0x55eb00
    a0 = s1;                                                    // 0x006478c0: move $a0, $s1
    if (v0 == 0) goto label_0x647948;                           // 0x006478c4: beqz $v0, 0x647948
    v1 = 0xff;                                                  // 0x006478c8: addiu $v1, $zero, 0xff
    goto label_0x647948;                                        // 0x006478cc: b 0x647948
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006478d0: sb $v1, 0xa($s1)
label_0x6478d4:
    v0 = *(uint8_t*)((s1) + 0xbe8);                             // 0x006478d4: lbu $v0, 0xbe8($s1)
    if (v0 != 0) goto label_0x6478e4;                           // 0x006478d8: bnez $v0, 0x6478e4
    /* nop */                                                   // 0x006478dc: nop 
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x006478e0: sb $v1, 0xa($s1)
label_0x6478e4:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x006478e4: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x006478e8: jal 0x55eb00
    a0 = s1;                                                    // 0x006478ec: move $a0, $s1
    goto label_0x647948;                                        // 0x006478f0: b 0x647948
    /* nop */                                                   // 0x006478f4: nop 
label_0x6478f8:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006478f8: sb $zero, 0x54b($s1)
label_0x6478fc:
    v1 = -2;                                                    // 0x006478fc: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00647900: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00647904: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x00647908: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064790c: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00647910: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00647914: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00647918: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064791c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00647920: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00647924: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00647928: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064792c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00647930: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00647934: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00647938: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064793c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00647940: jal 0x55efb0
    a0 = s1;                                                    // 0x00647944: move $a0, $s1
label_0x647948:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00647948: ld $ra, 0x20($sp)
label_0x64794c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064794c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00647950: lq $s0, 0($sp)
    return;                                                     // 0x00647954: jr $ra
    sp = sp + 0x30;                                             // 0x00647958: addiu $sp, $sp, 0x30
}