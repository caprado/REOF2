void func_0065a7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0065a7e0: addiu $sp, $sp, -0xd0
    v0 = 0x72 << 16;                                            // 0x0065a7e4: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0065a7e8: sd $ra, 0x20($sp)
    v0 = 0x00720298;  // v0 + 0x298                             // 0x0065a7ec: addiu $v0, $v0, 0x298
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065a7f0: sq $s1, 0x10($sp)
    a2 = sp + 0xc0;                                             // 0x0065a7f4: addiu $a2, $sp, 0xc0
    *(vec128_t*)(sp) = s0;                                      // 0x0065a7f8: sq $s0, 0($sp)
    v1 = sp + 0xb0;                                             // 0x0065a7fc: addiu $v1, $sp, 0xb0
    a1 = g_00720298;  // Global at 0x00720298                   // 0x0065a800: ld $a1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0065a804: lwc1 $f1, 8($v0)
    s0 = a0;                                                    // 0x0065a808: move $s0, $a0
    *(uint64_t*)(a2) = a1;                                      // 0x0065a80c: sd $a1, 0($a2)
    v0 = 0x4780 << 16;                                          // 0x0065a810: lui $v0, 0x4780
    *(float*)((a2) + 8) = FPU_F1;  // Store float               // 0x0065a814: swc1 $f1, 8($a2)
    FPU_F3 = *(float*)((a0) + 0x38);  // Load float             // 0x0065a818: lwc1 $f3, 0x38($a0)
    FPU_F2 = *(float*)((a0) + 0x3c);  // Load float             // 0x0065a81c: lwc1 $f2, 0x3c($a0)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x0065a820: lwc1 $f1, 0x40($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065a824: mtc1 $v0, $f0
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x0065a828: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x0065a82c: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x0065a830: swc1 $f1, 8($v1)
    FPU_F3 = *(float*)((sp) + 0xb4);  // Load float             // 0x0065a834: lwc1 $f3, 0xb4($sp)
    FPU_F2 = *(float*)((sp) + 0xc4);  // Load float             // 0x0065a838: lwc1 $f2, 0xc4($sp)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0065a83c: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x0065a840: add.s $f2, $f3, $f2
    *(float*)((sp) + 0xb4) = FPU_F2;  // Store float            // 0x0065a844: swc1 $f2, 0xb4($sp)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x0065a848: lhu $v0, 0x92($a0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0065a84c: mtc1 $v0, $f2
    a0 = a2;                                                    // 0x0065a850: move $a0, $a2
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0065a854: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0065a858: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0065a85c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0065a860: nop 
    /* nop */                                                   // 0x0065a864: nop 
    func_00191970();  // 191970                                 // 0x0065a868: jal 0x191970
    /* nop */                                                   // 0x0065a86c: nop 
    a0 = sp + 0xc0;                                             // 0x0065a870: addiu $a0, $sp, 0xc0
    a2 = s0 + 0x38;                                             // 0x0065a874: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x0065a878: jal 0x3434f0
    a1 = a0;                                                    // 0x0065a87c: move $a1, $a0
    a0 = sp + 0xc0;                                             // 0x0065a880: addiu $a0, $sp, 0xc0
    a1 = sp + 0xb0;                                             // 0x0065a884: addiu $a1, $sp, 0xb0
    a2 = sp + 0xa0;                                             // 0x0065a888: addiu $a2, $sp, 0xa0
    a3 = sp + 0x90;                                             // 0x0065a88c: addiu $a3, $sp, 0x90
    t0 = -1;                                                    // 0x0065a890: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x0065a894: move $t1, $zero
    func_00549660();  // 549660                                 // 0x0065a898: jal 0x549660
    t2 = sp + 0xcc;                                             // 0x0065a89c: addiu $t2, $sp, 0xcc
    if (v0 == 0) goto label_0x65aa08;                           // 0x0065a8a0: beqz $v0, 0x65aa08
    v1 = sp + 0x70;                                             // 0x0065a8a4: addiu $v1, $sp, 0x70
    if (v1 == 0) goto label_0x65a8cc;                           // 0x0065a8a8: beqz $v1, 0x65a8cc
    v0 = 0xc;                                                   // 0x0065a8ac: addiu $v0, $zero, 0xc
label_0x65a8b0:
    *(uint8_t*)(v1) = 0;                                        // 0x0065a8b0: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0065a8b4: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0065a8b8: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0065a8bc: nop 
    /* nop */                                                   // 0x0065a8c0: nop 
    if (v0 != 0) goto label_0x65a8b0;                           // 0x0065a8c4: bnez $v0, 0x65a8b0
    /* nop */                                                   // 0x0065a8c8: nop 
label_0x65a8cc:
    a1 = sp + 0x90;                                             // 0x0065a8cc: addiu $a1, $sp, 0x90
    v0 = sp + 0xa0;                                             // 0x0065a8d0: addiu $v0, $sp, 0xa0
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0065a8d4: lwc1 $f2, 0($a1)
    a0 = s0 + 0xd44;                                            // 0x0065a8d8: addiu $a0, $s0, 0xd44
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0065a8dc: lwc1 $f1, 4($a1)
    a2 = 1;                                                     // 0x0065a8e0: addiu $a2, $zero, 1
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0065a8e4: lwc1 $f0, 8($a1)
    s1 = s0 + 0x50;                                             // 0x0065a8e8: addiu $s1, $s0, 0x50
    *(float*)((s0) + 0xd2c) = FPU_F2;  // Store float           // 0x0065a8ec: swc1 $f2, 0xd2c($s0)
    *(float*)((s0) + 0xd30) = FPU_F1;  // Store float           // 0x0065a8f0: swc1 $f1, 0xd30($s0)
    *(float*)((s0) + 0xd34) = FPU_F0;  // Store float           // 0x0065a8f4: swc1 $f0, 0xd34($s0)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0065a8f8: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0065a8fc: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0065a900: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xd38) = FPU_F2;  // Store float           // 0x0065a904: swc1 $f2, 0xd38($s0)
    *(float*)((s0) + 0xd3c) = FPU_F1;  // Store float           // 0x0065a908: swc1 $f1, 0xd3c($s0)
    func_0057c820();  // 57c820                                 // 0x0065a90c: jal 0x57c820
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x0065a910: swc1 $f0, 0xd40($s0)
    a0 = sp + 0x70;                                             // 0x0065a914: addiu $a0, $sp, 0x70
    func_00349ed0();  // 349ed0                                 // 0x0065a918: jal 0x349ed0
    a1 = sp + 0x90;                                             // 0x0065a91c: addiu $a1, $sp, 0x90
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0065a920: sh $v0, 0x92($s0)
    a0 = s1;                                                    // 0x0065a924: move $a0, $s1
    FPU_F1 = *(float*)((s0) + 0xd38);  // Load float            // 0x0065a928: lwc1 $f1, 0xd38($s0)
    FPU_F0 = *(float*)((s0) + 0xd2c);  // Load float            // 0x0065a92c: lwc1 $f0, 0xd2c($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0065a930: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0065a934: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x0065a938: lwc1 $f1, 0xd40($s0)
    FPU_F0 = *(float*)((s0) + 0xd34);  // Load float            // 0x0065a93c: lwc1 $f0, 0xd34($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0065a940: add.s $f0, $f1, $f0
    func_0018fba0();  // 18fba0                                 // 0x0065a944: jal 0x18fba0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0065a948: swc1 $f0, 0x40($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x0065a94c: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0065a950: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0065a954: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0065a958: jal 0x343310
    a3 = s1;                                                    // 0x0065a95c: move $a3, $s1
    a0 = s0 + 0xd44;                                            // 0x0065a960: addiu $a0, $s0, 0xd44
    func_00192000();  // 192000                                 // 0x0065a964: jal 0x192000
    a1 = sp + 0x30;                                             // 0x0065a968: addiu $a1, $sp, 0x30
    a0 = s1;                                                    // 0x0065a96c: move $a0, $s1
    func_00191190();  // 191190                                 // 0x0065a970: jal 0x191190
    a1 = sp + 0x30;                                             // 0x0065a974: addiu $a1, $sp, 0x30
    a0 = sp + 0x80;                                             // 0x0065a978: addiu $a0, $sp, 0x80
    a1 = s0 + 0xd8;                                             // 0x0065a97c: addiu $a1, $s0, 0xd8
    func_00191780();  // 191780                                 // 0x0065a980: jal 0x191780
    a2 = s1;                                                    // 0x0065a984: move $a2, $s1
    FPU_F2 = *(float*)((s0) + 0xe4);  // Load float             // 0x0065a988: lwc1 $f2, 0xe4($s0)
    v0 = 1;                                                     // 0x0065a98c: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x0065a990: lwc1 $f1, 0x80($sp)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0065a994: lwc1 $f0, 0x38($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0065a998: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0065a99c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0065a9a0: swc1 $f0, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0xe8);  // Load float             // 0x0065a9a4: lwc1 $f2, 0xe8($s0)
    FPU_F1 = *(float*)((sp) + 0x84);  // Load float             // 0x0065a9a8: lwc1 $f1, 0x84($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0065a9ac: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0065a9b0: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0065a9b4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0065a9b8: swc1 $f0, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0xec);  // Load float             // 0x0065a9bc: lwc1 $f2, 0xec($s0)
    FPU_F1 = *(float*)((sp) + 0x88);  // Load float             // 0x0065a9c0: lwc1 $f1, 0x88($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0065a9c4: lwc1 $f0, 0x40($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0065a9c8: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0065a9cc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0065a9d0: swc1 $f0, 0x40($s0)
    *(uint32_t*)((s0) + 0xe0) = 0;                              // 0x0065a9d4: sw $zero, 0xe0($s0)
    *(uint32_t*)((s0) + 0xdc) = 0;                              // 0x0065a9d8: sw $zero, 0xdc($s0)
    *(uint32_t*)((s0) + 0xd8) = 0;                              // 0x0065a9dc: sw $zero, 0xd8($s0)
    *(uint32_t*)((s0) + 0xec) = 0;                              // 0x0065a9e0: sw $zero, 0xec($s0)
    *(uint32_t*)((s0) + 0xe8) = 0;                              // 0x0065a9e4: sw $zero, 0xe8($s0)
    *(uint32_t*)((s0) + 0xe4) = 0;                              // 0x0065a9e8: sw $zero, 0xe4($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0065a9ec: lwc1 $f0, 0x38($s0)
    *(float*)((s1) + 0x30) = FPU_F0;  // Store float            // 0x0065a9f0: swc1 $f0, 0x30($s1)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0065a9f4: lwc1 $f0, 0x3c($s0)
    *(float*)((s1) + 0x34) = FPU_F0;  // Store float            // 0x0065a9f8: swc1 $f0, 0x34($s1)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0065a9fc: lwc1 $f0, 0x40($s0)
    goto label_0x65aa0c;                                        // 0x0065aa00: b 0x65aa0c
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0065aa04: swc1 $f0, 0x38($s1)
label_0x65aa08:
    v0 = 0;                                                     // 0x0065aa08: move $v0, $zero
label_0x65aa0c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0065aa0c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065aa10: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065aa14: lq $s0, 0($sp)
    return;                                                     // 0x0065aa18: jr $ra
    sp = sp + 0xd0;                                             // 0x0065aa1c: addiu $sp, $sp, 0xd0
}