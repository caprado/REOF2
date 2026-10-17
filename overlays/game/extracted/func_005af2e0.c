void func_005af2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005af2e0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005af2e4: sd $ra, 0x30($sp)
    t0 = sp + 0xb0;                                             // 0x005af2e8: addiu $t0, $sp, 0xb0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005af2ec: sq $s2, 0x20($sp)
    s2 = a1;                                                    // 0x005af2f0: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005af2f4: sq $s1, 0x10($sp)
    a1 = 0x72 << 16;                                            // 0x005af2f8: lui $a1, 0x72
    *(vec128_t*)(sp) = s0;                                      // 0x005af2fc: sq $s0, 0($sp)
    a1 = 0x00719a28;  // a1 + -0x65d8                           // 0x005af300: addiu $a1, $a1, -0x65d8
    s0 = a3;                                                    // 0x005af304: move $s0, $a3
    v1 = g_00719a28;  // Global at 0x00719a28                   // 0x005af308: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005af30c: lwc1 $f0, 8($a1)
    s1 = a2;                                                    // 0x005af310: move $s1, $a2
    a3 = 0x72 << 16;                                            // 0x005af314: lui $a3, 0x72
    a3 = 0x00719a40;  // a3 + -0x65c0                           // 0x005af318: addiu $a3, $a3, -0x65c0
    a2 = sp + 0x80;                                             // 0x005af31c: addiu $a2, $sp, 0x80
    *(uint64_t*)(t0) = v1;                                      // 0x005af320: sd $v1, 0($t0)
    a1 = 2;                                                     // 0x005af324: addiu $a1, $zero, 2
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x005af328: swc1 $f0, 8($t0)
label_0x5af32c:
    v1 = *(vec128_t*)(a3);                                      // 0x005af32c: lq $v1, 0($a3)
    a1 = a1 + -1;                                               // 0x005af330: addiu $a1, $a1, -1
    *(vec128_t*)(a2) = v1;                                      // 0x005af334: sq $v1, 0($a2)
    a3 = a3 + 0x10;                                             // 0x005af338: addiu $a3, $a3, 0x10
    a2 = a2 + 0x10;                                             // 0x005af33c: addiu $a2, $a2, 0x10
    if (a1 > 0) goto label_0x5af32c;                            // 0x005af340: bgtz $a1, 0x5af32c
    /* nop */                                                   // 0x005af344: nop 
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x005af348: lwc1 $f0, 0($a3)
    at = ((unsigned)s0 < (unsigned)0xd) ? 1 : 0;                // 0x005af34c: sltiu $at, $s0, 0xd
    if (at == 0) goto label_0x5af4f0;                           // 0x005af350: beqz $at, 0x5af4f0
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x005af354: swc1 $f0, 0($a2)
    a1 = 0x75 << 16;                                            // 0x005af358: lui $a1, 0x75
    v1 = s0 << 2;                                               // 0x005af35c: sll $v1, $s0, 2
    a1 = 0x00751d90;  // a1 + 0x1d90                            // 0x005af360: addiu $a1, $a1, 0x1d90
    v1 = v1 + a1;                                               // 0x005af364: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005af368: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005af36c: jr $v1
    /* nop */                                                   // 0x005af370: nop 
label_0x5af374:
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x005af374: lh $v0, 0xc($a0)
    if (v0 == 0) goto label_0x5af38c;                           // 0x005af378: beqz $v0, 0x5af38c
    a3 = 0xa;                                                   // 0x005af37c: addiu $a3, $zero, 0xa
    goto label_0x5af4d4;                                        // 0x005af380: b 0x5af4d4
    a3 = 0x13;                                                  // 0x005af384: addiu $a3, $zero, 0x13
label_0x5af388:
    a3 = 0xa;                                                   // 0x005af388: addiu $a3, $zero, 0xa
label_0x5af38c:
    goto label_0x5af4d8;                                        // 0x005af38c: b 0x5af4d8
    v0 = 1 << 16;                                               // 0x005af390: lui $v0, 1
label_0x5af394:
    goto label_0x5af4d4;                                        // 0x005af394: b 0x5af4d4
    a3 = 0xc;                                                   // 0x005af398: addiu $a3, $zero, 0xc
label_0x5af39c:
    goto label_0x5af4d4;                                        // 0x005af39c: b 0x5af4d4
    a3 = 0xb;                                                   // 0x005af3a0: addiu $a3, $zero, 0xb
label_0x5af3a4:
    a1 = s2;                                                    // 0x005af3a4: move $a1, $s2
    a2 = s1;                                                    // 0x005af3a8: move $a2, $s1
    a3 = 0;                                                     // 0x005af3ac: move $a3, $zero
    func_00544e90();  // 544e90                                 // 0x005af3b0: jal 0x544e90
    t0 = 0;                                                     // 0x005af3b4: move $t0, $zero
    goto label_0x5af4f4;                                        // 0x005af3b8: b 0x5af4f4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005af3bc: ld $ra, 0x30($sp)
label_0x5af3c0:
    a1 = s2;                                                    // 0x005af3c0: move $a1, $s2
    a2 = s1;                                                    // 0x005af3c4: move $a2, $s1
    a3 = 4;                                                     // 0x005af3c8: addiu $a3, $zero, 4
    func_00544e90();  // 544e90                                 // 0x005af3cc: jal 0x544e90
    t0 = 0;                                                     // 0x005af3d0: move $t0, $zero
    goto label_0x5af4f0;                                        // 0x005af3d4: b 0x5af4f0
    /* nop */                                                   // 0x005af3d8: nop 
label_0x5af3dc:
    func_0018fba0();  // 18fba0                                 // 0x005af3dc: jal 0x18fba0
    a0 = sp + 0x40;                                             // 0x005af3e0: addiu $a0, $sp, 0x40
    a0 = 0;                                                     // 0x005af3e4: move $a0, $zero
    a1 = 0 | 0x8000;                                            // 0x005af3e8: ori $a1, $zero, 0x8000
    a2 = 0;                                                     // 0x005af3ec: move $a2, $zero
    func_00343310();  // 343310                                 // 0x005af3f0: jal 0x343310
    a3 = sp + 0x40;                                             // 0x005af3f4: addiu $a3, $sp, 0x40
    a0 = sp + 0x40;                                             // 0x005af3f8: addiu $a0, $sp, 0x40
    func_00191190();  // 191190                                 // 0x005af3fc: jal 0x191190
    a1 = s2;                                                    // 0x005af400: move $a1, $s2
    a0 = sp + 0xb0;                                             // 0x005af404: addiu $a0, $sp, 0xb0
    func_001917f0();  // 1917f0                                 // 0x005af408: jal 0x1917f0
    a1 = s2;                                                    // 0x005af40c: move $a1, $s2
    FPU_F3 = *(float*)((sp) + 0xb0);  // Load float             // 0x005af410: lwc1 $f3, 0xb0($sp)
    v0 = 1 << 16;                                               // 0x005af414: lui $v0, 1
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x005af418: lwc1 $f2, 0($s1)
    a0 = sp + 0x40;                                             // 0x005af41c: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((sp) + 0xb4);  // Load float             // 0x005af420: lwc1 $f1, 0xb4($sp)
    a1 = sp + 0xb0;                                             // 0x005af424: addiu $a1, $sp, 0xb0
    FPU_F0 = *(float*)((sp) + 0xb8);  // Load float             // 0x005af428: lwc1 $f0, 0xb8($sp)
    a2 = 1;                                                     // 0x005af42c: addiu $a2, $zero, 1
    a3 = 0xe;                                                   // 0x005af430: addiu $a3, $zero, 0xe
    t0 = -1;                                                    // 0x005af434: addiu $t0, $zero, -1
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af438: ori $t1, $v0, 0xa193
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x005af43c: add.s $f2, $f3, $f2
    *(float*)((sp) + 0xb0) = FPU_F2;  // Store float            // 0x005af440: swc1 $f2, 0xb0($sp)
    FPU_F2 = *(float*)((s1) + 4);  // Load float                // 0x005af444: lwc1 $f2, 4($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005af448: add.s $f1, $f1, $f2
    *(float*)((sp) + 0xb4) = FPU_F1;  // Store float            // 0x005af44c: swc1 $f1, 0xb4($sp)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x005af450: lwc1 $f1, 8($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005af454: add.s $f0, $f0, $f1
    func_00627170();  // 627170                                 // 0x005af458: jal 0x627170
    *(float*)((sp) + 0xb8) = FPU_F0;  // Store float            // 0x005af45c: swc1 $f0, 0xb8($sp)
label_0x5af460:
    goto label_0x5af4d4;                                        // 0x005af460: b 0x5af4d4
    a3 = 0xe;                                                   // 0x005af464: addiu $a3, $zero, 0xe
label_0x5af468:
    goto label_0x5af4d4;                                        // 0x005af468: b 0x5af4d4
    a3 = 0xf;                                                   // 0x005af46c: addiu $a3, $zero, 0xf
label_0x5af470:
    v0 = 1 << 16;                                               // 0x005af470: lui $v0, 1
    a0 = s2;                                                    // 0x005af474: move $a0, $s2
    a1 = s1;                                                    // 0x005af478: move $a1, $s1
    a2 = 0;                                                     // 0x005af47c: move $a2, $zero
    a3 = 0x11;                                                  // 0x005af480: addiu $a3, $zero, 0x11
    t0 = 0;                                                     // 0x005af484: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005af488: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af48c: ori $t1, $v0, 0xa193
    a0 = v0;                                                    // 0x005af490: move $a0, $v0
    if (a0 == 0) goto label_0x5af4f0;                           // 0x005af494: beqz $a0, 0x5af4f0
    /* nop */                                                   // 0x005af498: nop 
    v1 = 8;                                                     // 0x005af49c: addiu $v1, $zero, 8
    if (s0 == v1) goto label_0x5af4f0;                          // 0x005af4a0: beq $s0, $v1, 0x5af4f0
    /* nop */                                                   // 0x005af4a4: nop 
    v1 = s0 + -9;                                               // 0x005af4a8: addiu $v1, $s0, -9
    v0 = v1 << 1;                                               // 0x005af4ac: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005af4b0: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005af4b4: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005af4b8: addu $v0, $v0, $sp
    FPU_F13 = *(float*)((v0) + 0x84);  // Load float            // 0x005af4bc: lwc1 $f13, 0x84($v0)
    FPU_F14 = *(float*)((v0) + 0x88);  // Load float            // 0x005af4c0: lwc1 $f14, 0x88($v0)
    func_00627b60();  // 627b60                                 // 0x005af4c4: jal 0x627b60
    FPU_F12 = *(float*)((v0) + 0x80);  // Load float            // 0x005af4c8: lwc1 $f12, 0x80($v0)
    goto label_0x5af4f0;                                        // 0x005af4cc: b 0x5af4f0
    /* nop */                                                   // 0x005af4d0: nop 
label_0x5af4d4:
    v0 = 1 << 16;                                               // 0x005af4d4: lui $v0, 1
label_0x5af4d8:
    a0 = s2;                                                    // 0x005af4d8: move $a0, $s2
    a1 = s1;                                                    // 0x005af4dc: move $a1, $s1
    a2 = 1;                                                     // 0x005af4e0: addiu $a2, $zero, 1
    t0 = -1;                                                    // 0x005af4e4: addiu $t0, $zero, -1
    func_00627170();  // 627170                                 // 0x005af4e8: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af4ec: ori $t1, $v0, 0xa193
label_0x5af4f0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005af4f0: ld $ra, 0x30($sp)
label_0x5af4f4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005af4f4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af4f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af4fc: lq $s0, 0($sp)
    return;                                                     // 0x005af500: jr $ra
    sp = sp + 0xc0;                                             // 0x005af504: addiu $sp, $sp, 0xc0
}