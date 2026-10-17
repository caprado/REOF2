void func_00347720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00347720: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00347724: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00347728: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034772c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00347730: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00347734: move $s0, $a0
    func_0068cd80();  // 68cd80                                 // 0x00347738: jal 0x68cd80
    a0 = 2;                                                     // 0x0034773c: addiu $a0, $zero, 2
    s1 = *(int32_t*)((s0) + 0x18);                              // 0x00347740: lw $s1, 0x18($s0)
    v0 = 2;                                                     // 0x00347744: addiu $v0, $zero, 2
    s0 = *(int32_t*)(s1);                                       // 0x00347748: lw $s0, 0($s1)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0034774c: lbu $v1, 2($s0)
    if (v1 == v0) goto label_0x347798;                          // 0x00347750: beq $v1, $v0, 0x347798
    s2 = *(int32_t*)((s1) + 4);                                 // 0x00347754: lw $s2, 4($s1)
    v0 = 1;                                                     // 0x00347758: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x347774;                          // 0x0034775c: beq $v1, $v0, 0x347774
    /* nop */                                                   // 0x00347760: nop 
    if (v1 == 0) goto label_0x347774;                           // 0x00347764: beqz $v1, 0x347774
    /* nop */                                                   // 0x00347768: nop 
    goto label_0x3477d4;                                        // 0x0034776c: b 0x3477d4
    v1 = *(int32_t*)((s1) + 8);                                 // 0x00347770: lw $v1, 8($s1)
label_0x347774:
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00347774: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x82c);                             // 0x00347778: lw $a1, 0x82c($v0)
    func_0018fe90();  // 18fe90                                 // 0x0034777c: jal 0x18fe90
    a0 = sp + 0x40;                                             // 0x00347780: addiu $a0, $sp, 0x40
    a1 = *(uint8_t*)((s0) + 0x175);                             // 0x00347784: lbu $a1, 0x175($s0)
    func_0068eb50();  // 68eb50                                 // 0x00347788: jal 0x68eb50
    a0 = sp + 0x40;                                             // 0x0034778c: addiu $a0, $sp, 0x40
    goto label_0x3477d0;                                        // 0x00347790: b 0x3477d0
    /* nop */                                                   // 0x00347794: nop 
label_0x347798:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00347798: lwc1 $f3, 0x38($s0)
    v0 = 0x42c8 << 16;                                          // 0x0034779c: lui $v0, 0x42c8
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x003477a0: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x40;                                             // 0x003477a4: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x003477a8: lwc1 $f1, 0x40($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x003477ac: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x003477b0: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x003477b4: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x003477b8: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x003477bc: lwc1 $f1, 0x44($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003477c0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x003477c4: swc1 $f0, 0x44($sp)
    func_0068eb50();  // 68eb50                                 // 0x003477c8: jal 0x68eb50
    a1 = *(uint8_t*)((s0) + 0x175);                             // 0x003477cc: lbu $a1, 0x175($s0)
label_0x3477d0:
    v1 = *(int32_t*)((s1) + 8);                                 // 0x003477d0: lw $v1, 8($s1)
label_0x3477d4:
    a0 = *(int32_t*)((s2) + 0x808);                             // 0x003477d4: lw $a0, 0x808($s2)
    v0 = v1 << 3;                                               // 0x003477d8: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x003477dc: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x003477e0: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x003477e4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x003477e8: sll $v0, $v0, 3
    a0 = v0 + a0;                                               // 0x003477ec: addu $a0, $v0, $a0
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x003477f0: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x34780c;                           // 0x003477f4: beqz $v0, 0x34780c
    a1 = 0;                                                     // 0x003477f8: move $a1, $zero
    func_00347ce0();  // 347ce0                                 // 0x003477fc: jal 0x347ce0
    /* nop */                                                   // 0x00347800: nop 
    goto label_0x347818;                                        // 0x00347804: b 0x347818
    a0 = 0x67;                                                  // 0x00347808: addiu $a0, $zero, 0x67
label_0x34780c:
    func_00347dc0();  // 347dc0                                 // 0x0034780c: jal 0x347dc0
    /* nop */                                                   // 0x00347810: nop 
    a0 = 0x67;                                                  // 0x00347814: addiu $a0, $zero, 0x67
label_0x347818:
    func_001aefd0();  // 1aefd0                                 // 0x00347818: jal 0x1aefd0
    a1 = -1;                                                    // 0x0034781c: addiu $a1, $zero, -1
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00347820: lbu $v0, 0xc($s1)
    if (v0 == 0) goto label_0x347840;                           // 0x00347824: beqz $v0, 0x347840
    a0 = 0x5e;                                                  // 0x00347828: addiu $a0, $zero, 0x5e
    a0 = 0x5e;                                                  // 0x0034782c: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00347830: jal 0x1aefd0
    a1 = 0x12;                                                  // 0x00347834: addiu $a1, $zero, 0x12
    goto label_0x34784c;                                        // 0x00347838: b 0x34784c
    a0 = s1 + 0x50;                                             // 0x0034783c: addiu $a0, $s1, 0x50
label_0x347840:
    func_001aefd0();  // 1aefd0                                 // 0x00347840: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00347844: addiu $a1, $zero, 0x32
    a0 = s1 + 0x50;                                             // 0x00347848: addiu $a0, $s1, 0x50
label_0x34784c:
    func_00348320();  // 348320                                 // 0x0034784c: jal 0x348320
    /* nop */                                                   // 0x00347850: nop 
    goto label_0x3478a0;                                        // 0x00347854: b 0x3478a0
    s0 = 0;                                                     // 0x00347858: move $s0, $zero
label_0x34785c:
    v1 = s0 + 0x3a;                                             // 0x0034785c: addiu $v1, $s0, 0x3a
    v0 = a0 + v0;                                               // 0x00347860: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x00347864: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00347868: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x0034786c: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x00347870: lui $v0, 0x4c
    v1 = s2 + v1;                                               // 0x00347874: addu $v1, $s2, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x00347878: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x0034787c: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x00347880: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00347884: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00347888: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x0034788c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00347890: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x00347894: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x00347898: addu $a1, $v0, $v1
    s0 = s0 + 1;                                                // 0x0034789c: addiu $s0, $s0, 1
label_0x3478a0:
    a0 = *(int32_t*)((s1) + 8);                                 // 0x003478a0: lw $a0, 8($s1)
    v0 = *(int32_t*)((s2) + 0x808);                             // 0x003478a4: lw $v0, 0x808($s2)
    v1 = a0 << 3;                                               // 0x003478a8: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x003478ac: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x003478b0: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x003478b4: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x003478b8: sll $v1, $v1, 3
    a0 = v0 + v1;                                               // 0x003478bc: addu $a0, $v0, $v1
    v0 = *(int32_t*)((a0) + 4);                                 // 0x003478c0: lw $v0, 4($a0)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x003478c4: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x34785c;                           // 0x003478c8: bnez $v0, 0x34785c
    v0 = s0 << 2;                                               // 0x003478cc: sll $v0, $s0, 2
    func_00347e30();  // 347e30                                 // 0x003478d0: jal 0x347e30
    a0 = *(uint8_t*)((s1) + 0xd);                               // 0x003478d4: lbu $a0, 0xd($s1)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x003478d8: lw $a0, 8($s1)
    a1 = v0;                                                    // 0x003478dc: move $a1, $v0
    v0 = *(int32_t*)((s2) + 0x818);                             // 0x003478e0: lw $v0, 0x818($s2)
    v1 = a0 << 5;                                               // 0x003478e4: sll $v1, $a0, 5
    v1 = v1 + a0;                                               // 0x003478e8: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x003478ec: sll $v1, $v1, 1
    func_00192730();  // 192730                                 // 0x003478f0: jal 0x192730
    a0 = v0 + v1;                                               // 0x003478f4: addu $a0, $v0, $v1
    a0 = *(int32_t*)((s1) + 8);                                 // 0x003478f8: lw $a0, 8($s1)
    v0 = *(int32_t*)((s2) + 0x808);                             // 0x003478fc: lw $v0, 0x808($s2)
    v1 = a0 << 3;                                               // 0x00347900: sll $v1, $a0, 3
    v1 = v1 + a0;                                               // 0x00347904: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x00347908: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x0034790c: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x00347910: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00347914: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x00347918: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x0034791c: jal 0x18c030
    a1 = 0;                                                     // 0x00347920: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00347924: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00347928: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034792c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00347930: lq $s0, 0($sp)
    return;                                                     // 0x00347934: jr $ra
    sp = sp + 0x50;                                             // 0x00347938: addiu $sp, $sp, 0x50
}