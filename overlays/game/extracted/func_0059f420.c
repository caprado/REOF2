void func_0059f420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059f420: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x0059f424: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059f428: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f42c: sq $s0, 0($sp)
    *(uint8_t*)((sp) + 0x2f) = 0;                               // 0x0059f430: sb $zero, 0x2f($sp)
    s0 = a0;                                                    // 0x0059f434: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059f438: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1f;                                             // 0x0059f43c: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059f440: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0059f444: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059f448: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59f458;                           // 0x0059f44c: beqz $v0, 0x59f458
    /* nop */                                                   // 0x0059f450: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059f454: sb $zero, 0xa($s0)
label_0x59f458:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f458: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0059f45c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x59f5bc;                          // 0x0059f460: beq $a0, $v1, 0x59f5bc
    at = 0x31 << 16;                                            // 0x0059f464: lui $at, 0x31
    a1 = 1;                                                     // 0x0059f468: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x59f59c;                          // 0x0059f46c: beq $a0, $a1, 0x59f59c
    /* nop */                                                   // 0x0059f470: nop 
    if (a0 == 0) goto label_0x59f484;                           // 0x0059f474: beqz $a0, 0x59f484
    v1 = a0 + 1;                                                // 0x0059f478: addiu $v1, $a0, 1
    goto label_0x59f668;                                        // 0x0059f47c: b 0x59f668
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059f480: ld $ra, 0x10($sp)
label_0x59f484:
    v0 = 0x90;                                                  // 0x0059f484: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059f488: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0059f48c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0059f490: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0059f494: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0059f498: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x0059f49c: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x0059f4a0: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x0059f4a4: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x59f508;                           // 0x0059f4a8: bnez $v0, 0x59f508
    a0 = s0 + 0x38;                                             // 0x0059f4ac: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0059f4b0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0059f4b4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0059f4b8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0059f4bc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0059f4c0: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0059f4c4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0059f4c8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059f4cc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059f4d0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059f4d4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059f4d8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059f4dc: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0059f4e0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0059f4e4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059f4e8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059f4ec: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059f4f0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059f4f4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059f4f8: jal 0x55efb0
    a0 = s0;                                                    // 0x0059f4fc: move $a0, $s0
    goto label_0x59f664;                                        // 0x0059f500: b 0x59f664
    /* nop */                                                   // 0x0059f504: nop 
label_0x59f508:
    a1 = sp + 0x2f;                                             // 0x0059f508: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x0059f50c: jal 0x5f2b60
    a2 = 2;                                                     // 0x0059f510: addiu $a2, $zero, 2
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0059f514: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x59f534;                           // 0x0059f518: beqz $v0, 0x59f534
    v1 = 2;                                                     // 0x0059f51c: addiu $v1, $zero, 2
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0059f520: lbu $v1, 0x2f($sp)
    v0 = 2;                                                     // 0x0059f524: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x59f55c;                          // 0x0059f528: bne $v1, $v0, 0x59f55c
    /* nop */                                                   // 0x0059f52c: nop 
    v1 = 2;                                                     // 0x0059f530: addiu $v1, $zero, 2
label_0x59f534:
    v0 = 3;                                                     // 0x0059f534: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0x140) = v1;                             // 0x0059f538: sb $v1, 0x140($s0)
    a0 = s0;                                                    // 0x0059f53c: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059f540: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059f544: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059f548: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059f54c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059f550: sb $zero, 0xb($s0)
    goto label_0x59f664;                                        // 0x0059f554: b 0x59f664
    /* nop */                                                   // 0x0059f558: nop 
label_0x59f55c:
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059f55c: lbu $v1, 0xbb1($s0)
    v0 = 0x41a0 << 16;                                          // 0x0059f560: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059f564: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0059f568: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059f56c: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0059f570: lui $v0, 0x72
    v0 = 0x00718ed0;  // v0 + -0x7130                           // 0x0059f574: addiu $v0, $v0, -0x7130
    v1 = v1 << 3;                                               // 0x0059f578: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0059f57c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059f580: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x0059f584: jal 0x1b8430
    a0 = s0;                                                    // 0x0059f588: move $a0, $s0
    func_00637370();  // 637370                                 // 0x0059f58c: jal 0x637370
    a0 = s0;                                                    // 0x0059f590: move $a0, $s0
    goto label_0x59f664;                                        // 0x0059f594: b 0x59f664
    /* nop */                                                   // 0x0059f598: nop 
label_0x59f59c:
    v0 = 0x3f80 << 16;                                          // 0x0059f59c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059f5a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059f5a4: jal 0x55eb00
    a0 = s0;                                                    // 0x0059f5a8: move $a0, $s0
    if (v0 == 0) goto label_0x59f664;                           // 0x0059f5ac: beqz $v0, 0x59f664
    v1 = 0xff;                                                  // 0x0059f5b0: addiu $v1, $zero, 0xff
    goto label_0x59f664;                                        // 0x0059f5b4: b 0x59f664
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059f5b8: sb $v1, 0xa($s0)
label_0x59f5bc:
    v1 = 0x1e;                                                  // 0x0059f5bc: addiu $v1, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0059f5c0: lbu $a3, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0059f5c4: addiu $v0, $zero, 0x3c
    a0 = s0 + 0x38;                                             // 0x0059f5c8: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x0059f5cc: addiu $a1, $sp, 0x2f
    a2 = 3;                                                     // 0x0059f5d0: addiu $a2, $zero, 3
    if (a3 == 0) v1 = v0;                                       // 0x0059f5d4: movz $v1, $v0, $a3
    func_005f2b60();  // 5f2b60                                 // 0x0059f5d8: jal 0x5f2b60
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0059f5dc: sb $v1, 0x32($s0)
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x0059f5e0: lbu $v1, 0x2f($sp)
    v0 = 3;                                                     // 0x0059f5e4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x59f614;                          // 0x0059f5e8: bne $v1, $v0, 0x59f614
    v1 = 1;                                                     // 0x0059f5ec: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0059f5f0: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0059f5f4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0059f5f8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0059f5fc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059f600: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059f604: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059f608: sb $zero, 0xb($s0)
    goto label_0x59f664;                                        // 0x0059f60c: b 0x59f664
    /* nop */                                                   // 0x0059f610: nop 
label_0x59f614:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0059f614: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0059f618: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0059f61c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0059f620: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0059f624: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0059f628: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0059f62c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059f630: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059f634: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059f638: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059f63c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059f640: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0059f644: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0059f648: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059f64c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059f650: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059f654: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059f658: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059f65c: jal 0x55efb0
    a0 = s0;                                                    // 0x0059f660: move $a0, $s0
label_0x59f664:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059f664: ld $ra, 0x10($sp)
label_0x59f668:
    s0 = *(vec128_t*)(sp);                                      // 0x0059f668: lq $s0, 0($sp)
    return;                                                     // 0x0059f66c: jr $ra
    sp = sp + 0x30;                                             // 0x0059f670: addiu $sp, $sp, 0x30
}