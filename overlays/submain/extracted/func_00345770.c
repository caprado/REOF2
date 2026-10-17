void func_00345770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x00345770: addiu $sp, $sp, -0x150
    v1 = -1;                                                    // 0x00345774: addiu $v1, $zero, -1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00345778: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0034577c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00345780: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00345784: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00345788: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0034578c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00345790: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00345794: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00345798: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034579c: sq $s0, 0($sp)
    s1 = *(int16_t*)((a0) + 0x242);                             // 0x003457a0: lh $s1, 0x242($a0)
    if (s1 == v1) goto label_0x345a30;                          // 0x003457a4: beq $s1, $v1, 0x345a30
    s5 = a0;                                                    // 0x003457a8: move $s5, $a0
    v0 = 0x3b << 16;                                            // 0x003457ac: lui $v0, 0x3b
    s4 = 0x3a << 16;                                            // 0x003457b0: lui $s4, 0x3a
    v1 = s1 << 1;                                               // 0x003457b4: sll $v1, $s1, 1
    v0 = 0x003adf64;  // v0 + -0x209c                           // 0x003457b8: addiu $v0, $v0, -0x209c
    v0 = v0 + v1;                                               // 0x003457bc: addu $v0, $v0, $v1
    a0 = *(int16_t*)((s5) + 0x36);                              // 0x003457c0: lh $a0, 0x36($s5)
    s0 = *(int16_t*)(v0);                                       // 0x003457c4: lh $s0, 0($v0)
    func_00345710();  // 345710                                 // 0x003457c8: jal 0x345710
    s4 = 0x0039b740;  // s4 + -0x48c0                           // 0x003457cc: addiu $s4, $s4, -0x48c0
    s7 = (int64_t)v0 << 0x30;                                   // 0x003457d0: dsll32 $s7, $v0, 0x10
    a0 = sp + 0xf0;                                             // 0x003457d4: addiu $a0, $sp, 0xf0
    func_0018fba0();  // 18fba0                                 // 0x003457d8: jal 0x18fba0
    s7 = (int64_t)s7 >> 0x30;                                   // 0x003457dc: dsra32 $s7, $s7, 0x10
    func_00348370();  // 348370                                 // 0x003457e0: jal 0x348370
    /* nop */                                                   // 0x003457e4: nop 
    v1 = (int64_t)s0 << 0x30;                                   // 0x003457e8: dsll32 $v1, $s0, 0x10
    s3 = 0;                                                     // 0x003457ec: move $s3, $zero
    v1 = (int64_t)v1 >> 0x30;                                   // 0x003457f0: dsra32 $v1, $v1, 0x10
    *(uint32_t*)((sp) + 0xa0) = v1;                             // 0x003457f4: sw $v1, 0xa0($sp)
    v1 = s1 << 1;                                               // 0x003457f8: sll $v1, $s1, 1
    a0 = v1 + s1;                                               // 0x003457fc: addu $a0, $v1, $s1
    v1 = s4;                                                    // 0x00345800: move $v1, $s4
    a0 = a0 << 7;                                               // 0x00345804: sll $a0, $a0, 7
    goto label_0x3458cc;                                        // 0x00345808: b 0x3458cc
    fp = v1 + a0;                                               // 0x0034580c: addu $fp, $v1, $a0
label_0x345810:
    a0 = sp + 0xf0;                                             // 0x00345810: addiu $a0, $sp, 0xf0
    v0 = s5 + s2;                                               // 0x00345814: addu $v0, $s5, $s2
    a2 = s5 + 0x1c0;                                            // 0x00345818: addiu $a2, $s5, 0x1c0
    s6 = v0 + 0x40;                                             // 0x0034581c: addiu $s6, $v0, 0x40
    func_00191130();  // 191130                                 // 0x00345820: jal 0x191130
    a1 = s6;                                                    // 0x00345824: move $a1, $s6
    a1 = s6;                                                    // 0x00345828: move $a1, $s6
    func_0018fe90();  // 18fe90                                 // 0x0034582c: jal 0x18fe90
    a0 = sp + 0x140;                                            // 0x00345830: addiu $a0, $sp, 0x140
    FPU_F1 = *(float*)((s5) + 0x218);  // Load float            // 0x00345834: lwc1 $f1, 0x218($s5)
    a0 = sp + 0x130;                                            // 0x00345838: addiu $a0, $sp, 0x130
    FPU_F0 = *(float*)((sp) + 0x140);  // Load float            // 0x0034583c: lwc1 $f0, 0x140($sp)
    a1 = sp + 0x140;                                            // 0x00345840: addiu $a1, $sp, 0x140
    a2 = s5 + 0x1c0;                                            // 0x00345844: addiu $a2, $s5, 0x1c0
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00345848: sub.s $f0, $f0, $f1
    func_00191780();  // 191780                                 // 0x0034584c: jal 0x191780
    *(float*)((sp) + 0x140) = FPU_F0;  // Store float           // 0x00345850: swc1 $f0, 0x140($sp)
    FPU_F1 = *(float*)((s5) + 0x200);  // Load float            // 0x00345854: lwc1 $f1, 0x200($s5)
    v0 = fp + s2;                                               // 0x00345858: addu $v0, $fp, $s2
    FPU_F0 = *(float*)((sp) + 0x130);  // Load float            // 0x0034585c: lwc1 $f0, 0x130($sp)
    at = 0 | 0x9820;                                            // 0x00345860: ori $at, $zero, 0x9820
    a1 = v0 + at;                                               // 0x00345864: addu $a1, $v0, $at
    a0 = sp + 0xb0;                                             // 0x00345868: addiu $a0, $sp, 0xb0
    v0 = sp + 0x120;                                            // 0x0034586c: addiu $v0, $sp, 0x120
    a2 = sp + 0xf0;                                             // 0x00345870: addiu $a2, $sp, 0xf0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00345874: add.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00345878: swc1 $f0, 0($v0)
    v0 = sp + 0x134;                                            // 0x0034587c: addiu $v0, $sp, 0x134
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00345880: lwc1 $f0, 0($v0)
    FPU_F1 = *(float*)((s5) + 0x204);  // Load float            // 0x00345884: lwc1 $f1, 0x204($s5)
    v0 = sp + 0x124;                                            // 0x00345888: addiu $v0, $sp, 0x124
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0034588c: add.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00345890: swc1 $f0, 0($v0)
    v0 = sp + 0x138;                                            // 0x00345894: addiu $v0, $sp, 0x138
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00345898: lwc1 $f0, 0($v0)
    FPU_F1 = *(float*)((s5) + 0x208);  // Load float            // 0x0034589c: lwc1 $f1, 0x208($s5)
    v0 = sp + 0x128;                                            // 0x003458a0: addiu $v0, $sp, 0x128
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x003458a4: add.s $f0, $f1, $f0
    func_00191030();  // 191030                                 // 0x003458a8: jal 0x191030
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x003458ac: swc1 $f0, 0($v0)
    v0 = s0 + 0x1a;                                             // 0x003458b0: addiu $v0, $s0, 0x1a
    a1 = sp + 0xb0;                                             // 0x003458b4: addiu $a1, $sp, 0xb0
    func_001aefd0();  // 1aefd0                                 // 0x003458b8: jal 0x1aefd0
    a0 = v0 & 0xff;                                             // 0x003458bc: andi $a0, $v0, 0xff
    v1 = s3 + 1;                                                // 0x003458c0: addiu $v1, $s3, 1
    s3 = (int64_t)v1 << 0x30;                                   // 0x003458c4: dsll32 $s3, $v1, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x003458c8: dsra32 $s3, $s3, 0x10
label_0x3458cc:
    v1 = *(int32_t*)((sp) + 0xa0);                              // 0x003458cc: lw $v1, 0xa0($sp)
    s0 = (int64_t)s3 << 0x30;                                   // 0x003458d0: dsll32 $s0, $s3, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x003458d4: dsra32 $s0, $s0, 0x10
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x003458d8: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x345810;                           // 0x003458dc: bnez $v1, 0x345810
    s2 = s0 << 6;                                               // 0x003458e0: sll $s2, $s0, 6
    a0 = *(int32_t*)((s4) + 0x808);                             // 0x003458e4: lw $a0, 0x808($s4)
    v1 = s1 << 3;                                               // 0x003458e8: sll $v1, $s1, 3
    a1 = v1 + s1;                                               // 0x003458ec: addu $a1, $v1, $s1
    a1 = a1 << 1;                                               // 0x003458f0: sll $a1, $a1, 1
    v1 = -1;                                                    // 0x003458f4: addiu $v1, $zero, -1
    a1 = a1 + s1;                                               // 0x003458f8: addu $a1, $a1, $s1
    s2 = a1 << 3;                                               // 0x003458fc: sll $s2, $a1, 3
    a0 = a0 + s2;                                               // 0x00345900: addu $a0, $a0, $s2
    a0 = *(int32_t*)(a0);                                       // 0x00345904: lw $a0, 0($a0)
    if (a0 == v1) goto label_0x345a30;                          // 0x00345908: beq $a0, $v1, 0x345a30
    /* nop */                                                   // 0x0034590c: nop 
    if (a0 == 0) goto label_0x345a30;                           // 0x00345910: beqz $a0, 0x345a30
    v1 = (int64_t)s7 << 0x30;                                   // 0x00345914: dsll32 $v1, $s7, 0x10
    v0 = 0x3b << 16;                                            // 0x00345918: lui $v0, 0x3b
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0034591c: dsra32 $v1, $v1, 0x10
    v0 = 0x003ae027;  // v0 + -0x1fd9                           // 0x00345920: addiu $v0, $v0, -0x1fd9
    a0 = v1 << 2;                                               // 0x00345924: sll $a0, $v1, 2
    v0 = v0 + a0;                                               // 0x00345928: addu $v0, $v0, $a0
    v0 = *(int8_t*)(v0);                                        // 0x0034592c: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x3459b8;                           // 0x00345930: beqz $v0, 0x3459b8
    s0 = 0;                                                     // 0x00345934: move $s0, $zero
    v0 = 0x3a << 16;                                            // 0x00345938: lui $v0, 0x3a
    at = 1 << 16;                                               // 0x0034593c: lui $at, 1
    v1 = v1 << 7;                                               // 0x00345940: sll $v1, $v1, 7
    v0 = 0x0039b740;  // v0 + -0x48c0                           // 0x00345944: addiu $v0, $v0, -0x48c0
    s1 = v0 + v1;                                               // 0x00345948: addu $s1, $v0, $v1
    at = 0x000128e7;  // at | 0x28e7                            // 0x0034594c: ori $at, $at, 0x28e7
    v0 = v0 + a0;                                               // 0x00345950: addu $v0, $v0, $a0
    s3 = 0;                                                     // 0x00345954: move $s3, $zero
    goto label_0x3459a0;                                        // 0x00345958: b 0x3459a0
    s0 = v0 + at;                                               // 0x0034595c: addu $s0, $v0, $at
label_0x345960:
    v1 = s3 + 0x3a;                                             // 0x00345960: addiu $v1, $s3, 0x3a
    v0 = s1 + v0;                                               // 0x00345964: addu $v0, $s1, $v0
    at = 1 << 16;                                               // 0x00345968: lui $at, 1
    at = v0 + at;                                               // 0x0034596c: addu $at, $v0, $at
    a0 = v1 & 0xff;                                             // 0x00345970: andi $a0, $v1, 0xff
    a1 = *(int32_t*)((at) + 0x2a64);                            // 0x00345974: lw $a1, 0x2a64($at)
    v0 = 0x4c << 16;                                            // 0x00345978: lui $v0, 0x4c
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x0034597c: addiu $v0, $v0, 0x4290
    v1 = a1 << 3;                                               // 0x00345980: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00345984: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00345988: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x0034598c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00345990: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x00345994: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x00345998: addu $a1, $v0, $v1
    s3 = s3 + 1;                                                // 0x0034599c: addiu $s3, $s3, 1
label_0x3459a0:
    v0 = *(int8_t*)(s0);                                        // 0x003459a0: lb $v0, 0($s0)
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x003459a4: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x345960;                           // 0x003459a8: bnez $v0, 0x345960
    v0 = s3 << 2;                                               // 0x003459ac: sll $v0, $s3, 2
    goto label_0x345a20;                                        // 0x003459b0: b 0x345a20
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x003459b4: lw $v0, 0x808($s4)
label_0x3459b8:
    goto label_0x345a08;                                        // 0x003459b8: b 0x345a08
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x003459bc: lw $v0, 0x808($s4)
label_0x3459c0:
    v1 = s0 + 0x3a;                                             // 0x003459c0: addiu $v1, $s0, 0x3a
    v0 = a0 + v0;                                               // 0x003459c4: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x003459c8: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x003459cc: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x003459d0: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x003459d4: lui $v0, 0x4c
    v1 = s4 + v1;                                               // 0x003459d8: addu $v1, $s4, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x003459dc: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x003459e0: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x003459e4: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x003459e8: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x003459ec: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x003459f0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x003459f4: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x003459f8: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x003459fc: addu $a1, $v0, $v1
    s0 = s0 + 1;                                                // 0x00345a00: addiu $s0, $s0, 1
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00345a04: lw $v0, 0x808($s4)
label_0x345a08:
    a0 = s2 + v0;                                               // 0x00345a08: addu $a0, $s2, $v0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00345a0c: lw $v0, 4($a0)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00345a10: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x3459c0;                           // 0x00345a14: bnez $v0, 0x3459c0
    v0 = s0 << 2;                                               // 0x00345a18: sll $v0, $s0, 2
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00345a1c: lw $v0, 0x808($s4)
label_0x345a20:
    v0 = v0 + s2;                                               // 0x00345a20: addu $v0, $v0, $s2
    a0 = *(int32_t*)(v0);                                       // 0x00345a24: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x00345a28: jal 0x18c030
    a1 = 0;                                                     // 0x00345a2c: move $a1, $zero
label_0x345a30:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00345a30: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00345a34: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00345a38: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00345a3c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00345a40: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00345a44: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00345a48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00345a4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00345a50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00345a54: lq $s0, 0($sp)
    return;                                                     // 0x00345a58: jr $ra
    sp = sp + 0x150;                                            // 0x00345a5c: addiu $sp, $sp, 0x150
}