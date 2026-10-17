void func_006a7400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a7400: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x006a7404: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a7408: sd $ra, 0x10($sp)
    a1 = 3;                                                     // 0x006a740c: addiu $a1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x006a7410: sq $s0, 0($sp)
    v1 = 2;                                                     // 0x006a7414: addiu $v1, $zero, 2
    a3 = *(uint16_t*)((a0) + 0x546);                            // 0x006a7418: lhu $a3, 0x546($a0)
    a3 = a3 | 5;                                                // 0x006a741c: ori $a3, $a3, 5
    *(uint16_t*)((a0) + 0x546) = a3;                            // 0x006a7420: sh $a3, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x006a7424: sb $a2, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xbbb) = a1;                             // 0x006a7428: sb $a1, 0xbbb($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a742c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a7540;                          // 0x006a7430: beq $a1, $v1, 0x6a7540
    s0 = a0;                                                    // 0x006a7434: move $s0, $a0
    if (a1 == a2) goto label_0x6a74a8;                          // 0x006a7438: beq $a1, $a2, 0x6a74a8
    /* nop */                                                   // 0x006a743c: nop 
    if (a1 == 0) goto label_0x6a7450;                           // 0x006a7440: beqz $a1, 0x6a7450
    v1 = a1 + 1;                                                // 0x006a7444: addiu $v1, $a1, 1
    goto label_0x6a756c;                                        // 0x006a7448: b 0x6a756c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a744c: ld $ra, 0x10($sp)
label_0x6a7450:
    v0 = 0x4348 << 16;                                          // 0x006a7450: lui $v0, 0x4348
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a7454: sb $v1, 0xa($s0)
    at = 0x74 << 16;                                            // 0x006a7458: lui $at, 0x74
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a745c: lwc1 $f2, 0x3c($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a7460: mtc1 $v0, $f1
    FPU_F0 = *(float*)((at) + -0x3344);  // Load float          // 0x006a7464: lwc1 $f0, -0x3344($at)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006a7468: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a746c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6a7484;                          // 0x006a7470: bc1t 0x6a7484
    v0 = 0x4100 << 16;                                          // 0x006a7474: lui $v0, 0x4100
    v0 = 0xc100 << 16;                                          // 0x006a7478: lui $v0, 0xc100
    goto label_0x6a7488;                                        // 0x006a747c: b 0x6a7488
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006a7480: sw $v0, 0xd0($s0)
label_0x6a7484:
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006a7484: sw $v0, 0xd0($s0)
label_0x6a7488:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a7488: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a748c: move $a0, $s0
    func_006aa920();  // 6aa920                                 // 0x006a7490: jal 0x6aa920
    a1 = 8;                                                     // 0x006a7494: addiu $a1, $zero, 8
    func_0055efb0();  // 55efb0                                 // 0x006a7498: jal 0x55efb0
    a0 = s0;                                                    // 0x006a749c: move $a0, $s0
    goto label_0x6a7568;                                        // 0x006a74a0: b 0x6a7568
    /* nop */                                                   // 0x006a74a4: nop 
label_0x6a74a8:
    v0 = 0x3f80 << 16;                                          // 0x006a74a8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a74ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a74b0: jal 0x55eb00
    /* nop */                                                   // 0x006a74b4: nop 
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006a74b8: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a74bc: lwc1 $f1, 0x3c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006a74c0: mtc1 $zero, $f0
    /* nop */                                                   // 0x006a74c4: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006a74c8: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006a74cc: swc1 $f1, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x006a74d0: lwc1 $f1, 0xd0($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006a74d4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6a74fc;                         // 0x006a74d8: bc1f 0x6a74fc
    at = 0x74 << 16;                                            // 0x006a74dc: lui $at, 0x74
    at = 0x74 << 16;                                            // 0x006a74e0: lui $at, 0x74
    v1 = 0x4316 << 16;                                          // 0x006a74e4: lui $v1, 0x4316
    FPU_F0 = *(float*)((at) + -0x3344);  // Load float          // 0x006a74e8: lwc1 $f0, -0x3344($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a74ec: mtc1 $v1, $f1
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a74f0: lwc1 $f3, 0x3c($s0)
    goto label_0x6a7510;                                        // 0x006a74f4: b 0x6a7510
    FPU_F2 = FPU_F1 + FPU_F0;                                   // 0x006a74f8: add.s $f2, $f1, $f0
label_0x6a74fc:
    v1 = 0x4316 << 16;                                          // 0x006a74fc: lui $v1, 0x4316
    FPU_F0 = *(float*)((at) + -0x3344);  // Load float          // 0x006a7500: lwc1 $f0, -0x3344($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006a7504: mtc1 $v1, $f1
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a7508: lwc1 $f2, 0x3c($s0)
    FPU_F3 = FPU_F1 + FPU_F0;                                   // 0x006a750c: add.s $f3, $f1, $f0
label_0x6a7510:
    FPU_cond = (FPU_F3 <= FPU_F2);                              // 0x006a7510: c.le.s $f3, $f2
    if (!FPU_cond) goto label_0x6a7568;                         // 0x006a7514: bc1f 0x6a7568
    /* nop */                                                   // 0x006a7518: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a751c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a7520: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a7524: move $a0, $s0
    a1 = 0x17;                                                  // 0x006a7528: addiu $a1, $zero, 0x17
    v0 = v0 + 1;                                                // 0x006a752c: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a7530: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a7534: sb $v0, 0xa($s0)
    goto label_0x6a7568;                                        // 0x006a7538: b 0x6a7568
    /* nop */                                                   // 0x006a753c: nop 
label_0x6a7540:
    v0 = 0x3f80 << 16;                                          // 0x006a7540: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7544: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7548: jal 0x55eb00
    /* nop */                                                   // 0x006a754c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a7550: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a7554: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a7568;                           // 0x006a7558: blez $v1, 0x6a7568
    a0 = s0;                                                    // 0x006a755c: move $a0, $s0
    func_006a9cf0();  // 6a9cf0                                 // 0x006a7560: jal 0x6a9cf0
    /* nop */                                                   // 0x006a7564: nop 
label_0x6a7568:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a7568: ld $ra, 0x10($sp)
label_0x6a756c:
    s0 = *(vec128_t*)(sp);                                      // 0x006a756c: lq $s0, 0($sp)
    return;                                                     // 0x006a7570: jr $ra
    sp = sp + 0x20;                                             // 0x006a7574: addiu $sp, $sp, 0x20
}