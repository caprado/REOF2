void func_006ab730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006ab730: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ab734: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006ab738: sq $s1, 0x20($sp)
    s1 = a0;                                                    // 0x006ab73c: move $s1, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006ab740: sq $s0, 0x10($sp)
    a0 = s1 + 0xc0;                                             // 0x006ab744: addiu $a0, $s1, 0xc0
    s0 = 0;                                                     // 0x006ab748: move $s0, $zero
    func_00191a70();  // 191a70                                 // 0x006ab74c: jal 0x191a70
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006ab750: swc1 $f20, 0($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006ab754: mtc1 $zero, $f1
    /* nop */                                                   // 0x006ab758: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006ab75c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6ab9c0;                          // 0x006ab760: bc1t 0x6ab9c0
    /* nop */                                                   // 0x006ab764: nop 
    FPU_F2 = *(float*)((s1) + 0xbc);  // Load float             // 0x006ab768: lwc1 $f2, 0xbc($s1)
    v0 = 0x4294 << 16;                                          // 0x006ab76c: lui $v0, 0x4294
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x006ab770: mtc1 $v0, $f3
    a0 = sp + 0x80;                                             // 0x006ab774: addiu $a0, $sp, 0x80
    a1 = s1 + 0xc0;                                             // 0x006ab778: addiu $a1, $s1, 0xc0
    v0 = 0x4000 << 16;                                          // 0x006ab77c: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ab780: mtc1 $v0, $f1
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x006ab784: mul.s $f2, $f3, $f2
    FPU_F20 = FPU_F1 * FPU_F2;                                  // 0x006ab788: mul.s $f20, $f1, $f2
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x006ab78c: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x006ab790: nop 
    /* nop */                                                   // 0x006ab794: nop 
    func_003435d0();  // 3435d0                                 // 0x006ab798: jal 0x3435d0
    /* nop */                                                   // 0x006ab79c: nop 
    a0 = sp + 0x80;                                             // 0x006ab7a0: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x006ab7a4: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x006ab7a8: jal 0x3434f0
    a1 = a0;                                                    // 0x006ab7ac: move $a1, $a0
    FPU_F3 = *(float*)((s1) + 0xd18);  // Load float            // 0x006ab7b0: lwc1 $f3, 0xd18($s1)
    v1 = 0x41a0 << 16;                                          // 0x006ab7b4: lui $v1, 0x41a0
    FPU_F5 = v1;  // move to FPU (bit copy)                     // 0x006ab7b8: mtc1 $v1, $f5
    a0 = sp + 0x84;                                             // 0x006ab7bc: addiu $a0, $sp, 0x84
    FPU_F4 = *(float*)((s1) + 0x38);  // Load float             // 0x006ab7c0: lwc1 $f4, 0x38($s1)
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x006ab7c4: lwc1 $f1, 0x80($sp)
    FPU_F0 = *(float*)((gp) + -0x7e30);  // Load float          // 0x006ab7c8: lwc1 $f0, -0x7e30($gp)
    FPU_F2 = *(float*)((sp) + 0x88);  // Load float             // 0x006ab7cc: lwc1 $f2, 0x88($sp)
    FPU_F3 = FPU_F3 * FPU_F5;                                   // 0x006ab7d0: mul.s $f3, $f3, $f5
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x006ab7d4: sub.s $f3, $f4, $f3
    *(float*)((sp) + 0x50) = FPU_F3;  // Store float            // 0x006ab7d8: swc1 $f3, 0x50($sp)
    FPU_F3 = *(float*)((s1) + 0x3c);  // Load float             // 0x006ab7dc: lwc1 $f3, 0x3c($s1)
    *(float*)((sp) + 0x54) = FPU_F3;  // Store float            // 0x006ab7e0: swc1 $f3, 0x54($sp)
    FPU_F3 = *(float*)((s1) + 0xd20);  // Load float            // 0x006ab7e4: lwc1 $f3, 0xd20($s1)
    FPU_F4 = *(float*)((s1) + 0x40);  // Load float             // 0x006ab7e8: lwc1 $f4, 0x40($s1)
    FPU_F3 = FPU_F3 * FPU_F5;                                   // 0x006ab7ec: mul.s $f3, $f3, $f5
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x006ab7f0: sub.s $f3, $f4, $f3
    *(float*)((sp) + 0x58) = FPU_F3;  // Store float            // 0x006ab7f4: swc1 $f3, 0x58($sp)
    FPU_F3 = *(float*)((s1) + 0xd18);  // Load float            // 0x006ab7f8: lwc1 $f3, 0xd18($s1)
    FPU_F3 = FPU_F3 * FPU_F5;                                   // 0x006ab7fc: mul.s $f3, $f3, $f5
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x006ab800: sub.s $f1, $f1, $f3
    *(float*)((sp) + 0x40) = FPU_F1;  // Store float            // 0x006ab804: swc1 $f1, 0x40($sp)
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x006ab808: lwc1 $f3, 0($a0)
    FPU_F1 = FPU_F0 + FPU_F3;                                   // 0x006ab80c: add.s $f1, $f0, $f3
    *(float*)((sp) + 0x44) = FPU_F3;  // Store float            // 0x006ab810: swc1 $f3, 0x44($sp)
    FPU_F0 = *(float*)((s1) + 0xd20);  // Load float            // 0x006ab814: lwc1 $f0, 0xd20($s1)
    FPU_F0 = FPU_F0 * FPU_F5;                                   // 0x006ab818: mul.s $f0, $f0, $f5
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x006ab81c: sub.s $f0, $f2, $f0
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x006ab820: swc1 $f0, 0x48($sp)
    FPU_F0 = *(float*)((s1) + 0xd40);  // Load float            // 0x006ab824: lwc1 $f0, 0xd40($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006ab828: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6ab864;                         // 0x006ab82c: bc1f 0x6ab864
    /* nop */                                                   // 0x006ab830: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006ab834: lwc1 $f2, 0x38($s1)
    v1 = sp + 0x80;                                             // 0x006ab838: addiu $v1, $sp, 0x80
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006ab83c: lwc1 $f1, 0x3c($s1)
    s0 = 1;                                                     // 0x006ab840: addiu $s0, $zero, 1
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006ab844: lwc1 $f0, 0x40($s1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006ab848: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x006ab84c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006ab850: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006ab854: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006ab858: sub.s $f0, $f0, $f20
    goto label_0x6ab984;                                        // 0x006ab85c: b 0x6ab984
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006ab860: swc1 $f0, 0($a0)
label_0x6ab864:
    FPU_F0 = *(float*)((s1) + 0xd44);  // Load float            // 0x006ab864: lwc1 $f0, 0xd44($s1)
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x006ab868: c.le.s $f3, $f0
    if (FPU_cond) goto label_0x6ab8a4;                          // 0x006ab86c: bc1t 0x6ab8a4
    /* nop */                                                   // 0x006ab870: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006ab874: lwc1 $f2, 0x38($s1)
    v1 = sp + 0x80;                                             // 0x006ab878: addiu $v1, $sp, 0x80
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006ab87c: lwc1 $f1, 0x3c($s1)
    s0 = 1;                                                     // 0x006ab880: addiu $s0, $zero, 1
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006ab884: lwc1 $f0, 0x40($s1)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006ab888: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x006ab88c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006ab890: swc1 $f0, 8($v1)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x006ab894: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x006ab898: add.s $f0, $f0, $f20
    goto label_0x6ab984;                                        // 0x006ab89c: b 0x6ab984
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x006ab8a0: swc1 $f0, 0($a0)
label_0x6ab8a4:
    v0 = 0x20 << 16;                                            // 0x006ab8a4: lui $v0, 0x20
    a0 = s1 + 0x38;                                             // 0x006ab8a8: addiu $a0, $s1, 0x38
    a1 = sp + 0x80;                                             // 0x006ab8ac: addiu $a1, $sp, 0x80
    a2 = sp + 0x70;                                             // 0x006ab8b0: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x006ab8b4: addiu $a3, $sp, 0x60
    t1 = 0;                                                     // 0x006ab8b8: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006ab8bc: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x006ab8c0: jal 0x549660
    t2 = sp + 0x8c;                                             // 0x006ab8c4: addiu $t2, $sp, 0x8c
    if (v0 == 0) goto label_0x6ab918;                           // 0x006ab8c8: beqz $v0, 0x6ab918
    /* nop */                                                   // 0x006ab8cc: nop 
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006ab8d0: lw $a0, 0x8c($sp)
    v0 = 2;                                                     // 0x006ab8d4: addiu $v0, $zero, 2
    v1 = a0 & 0xff;                                             // 0x006ab8d8: andi $v1, $a0, 0xff
    if (v1 == v0) goto label_0x6ab91c;                          // 0x006ab8dc: beq $v1, $v0, 0x6ab91c
    v0 = 0x20 << 16;                                            // 0x006ab8e0: lui $v0, 0x20
    v0 = 0x10 << 16;                                            // 0x006ab8e4: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006ab8e8: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6ab918;                           // 0x006ab8ec: beqz $v0, 0x6ab918
    FPU_F12 = -FPU_F20;                                         // 0x006ab8f0: neg.s $f12, $f20
    a0 = sp + 0x80;                                             // 0x006ab8f4: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x006ab8f8: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x006ab8fc: addiu $a1, $sp, 0x60
    a0 = sp + 0x80;                                             // 0x006ab900: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x006ab904: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x006ab908: jal 0x3434f0
    a1 = a0;                                                    // 0x006ab90c: move $a1, $a0
    goto label_0x6ab984;                                        // 0x006ab910: b 0x6ab984
    s0 = 1;                                                     // 0x006ab914: addiu $s0, $zero, 1
label_0x6ab918:
    v0 = 0x20 << 16;                                            // 0x006ab918: lui $v0, 0x20
label_0x6ab91c:
    a0 = sp + 0x40;                                             // 0x006ab91c: addiu $a0, $sp, 0x40
    a1 = sp + 0x50;                                             // 0x006ab920: addiu $a1, $sp, 0x50
    a2 = sp + 0x70;                                             // 0x006ab924: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x006ab928: addiu $a3, $sp, 0x60
    t1 = 0;                                                     // 0x006ab92c: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006ab930: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x006ab934: jal 0x549660
    t2 = sp + 0x8c;                                             // 0x006ab938: addiu $t2, $sp, 0x8c
    if (v0 == 0) goto label_0x6ab984;                           // 0x006ab93c: beqz $v0, 0x6ab984
    /* nop */                                                   // 0x006ab940: nop 
    a1 = *(int32_t*)((sp) + 0x8c);                              // 0x006ab944: lw $a1, 0x8c($sp)
    v1 = 2;                                                     // 0x006ab948: addiu $v1, $zero, 2
    a0 = a1 & 0xff;                                             // 0x006ab94c: andi $a0, $a1, 0xff
    if (a0 == v1) goto label_0x6ab984;                          // 0x006ab950: beq $a0, $v1, 0x6ab984
    v1 = 0x10 << 16;                                            // 0x006ab954: lui $v1, 0x10
    v1 = a1 & v1;                                               // 0x006ab958: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6ab984;                           // 0x006ab95c: beqz $v1, 0x6ab984
    FPU_F12 = FPU_F20;                                          // 0x006ab960: mov.s $f12, $f20
    a0 = sp + 0x80;                                             // 0x006ab964: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x006ab968: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x006ab96c: addiu $a1, $sp, 0x60
    a0 = sp + 0x80;                                             // 0x006ab970: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x006ab974: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x006ab978: jal 0x3434f0
    a1 = a0;                                                    // 0x006ab97c: move $a1, $a0
    s0 = 1;                                                     // 0x006ab980: addiu $s0, $zero, 1
label_0x6ab984:
    if (s0 == 0) goto label_0x6ab9c0;                           // 0x006ab984: beqz $s0, 0x6ab9c0
    a0 = s1;                                                    // 0x006ab988: move $a0, $s1
    func_006abc10();  // 6abc10                                 // 0x006ab98c: jal 0x6abc10
    a1 = sp + 0x80;                                             // 0x006ab990: addiu $a1, $sp, 0x80
    v1 = (int64_t)v0 << 0x30;                                   // 0x006ab994: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s1) + 0xbf8);                             // 0x006ab998: lh $a1, 0xbf8($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006ab99c: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006ab9a0: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006ab9a4: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x006ab9a8: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x006ab9ac: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006ab9b0: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006ab9b4: lh $v1, 0x92($s1)
    v1 = v1 + v0;                                               // 0x006ab9b8: addu $v1, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x006ab9bc: sh $v1, 0x92($s1)
label_0x6ab9c0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ab9c0: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006ab9c4: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006ab9c8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006ab9cc: lq $s0, 0x10($sp)
    return;                                                     // 0x006ab9d0: jr $ra
    sp = sp + 0x90;                                             // 0x006ab9d4: addiu $sp, $sp, 0x90
}