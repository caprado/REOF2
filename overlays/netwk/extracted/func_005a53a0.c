void func_005a53a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a53a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a53a4: sd $ra, 0x10($sp)
    if (a0 != 0) goto label_0x5a543c;                           // 0x005a53a8: bnez $a0, 0x5a543c
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a53ac: swc1 $f20, 0($sp)
    a0 = a1 & 0xff;                                             // 0x005a53b0: andi $a0, $a1, 0xff
    v1 = 5;                                                     // 0x005a53b4: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5a53ec;                          // 0x005a53b8: beq $a0, $v1, 0x5a53ec
    v1 = 3;                                                     // 0x005a53bc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a53dc;                          // 0x005a53c0: beq $a0, $v1, 0x5a53dc
    /* nop */                                                   // 0x005a53c4: nop 
    v1 = 1;                                                     // 0x005a53c8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a53dc;                          // 0x005a53cc: beq $a0, $v1, 0x5a53dc
    /* nop */                                                   // 0x005a53d0: nop 
    goto label_0x5a53fc;                                        // 0x005a53d4: b 0x5a53fc
    /* nop */                                                   // 0x005a53d8: nop 
label_0x5a53dc:
    v0 = 0x11b;                                                 // 0x005a53dc: addiu $v0, $zero, 0x11b
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a53e0: mtc1 $v0, $f0
    goto label_0x5a5404;                                        // 0x005a53e4: b 0x5a5404
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a53e8: cvt.s.w $f20, $f0
label_0x5a53ec:
    v0 = 0x43b0 << 16;                                          // 0x005a53ec: lui $v0, 0x43b0
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005a53f0: mtc1 $v0, $f20
    goto label_0x5a5408;                                        // 0x005a53f4: b 0x5a5408
    a0 = 4;                                                     // 0x005a53f8: addiu $a0, $zero, 4
label_0x5a53fc:
    goto label_0x5a54c4;                                        // 0x005a53fc: b 0x5a54c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a5400: ld $ra, 0x10($sp)
label_0x5a5404:
    a0 = 4;                                                     // 0x005a5404: addiu $a0, $zero, 4
label_0x5a5408:
    func_00546080();  // 546080                                 // 0x005a5408: jal 0x546080
    /* nop */                                                   // 0x005a540c: nop 
    func_005460a0();  // 5460a0                                 // 0x005a5410: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005a5414: addiu $a0, $zero, 0x14
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x005a5418: cvt.w.s $f0, $f20
    a3 = 0x60 << 16;                                            // 0x005a541c: lui $a3, 0x60
    a0 = 0xbe;                                                  // 0x005a5420: addiu $a0, $zero, 0xbe
    a2 = 2;                                                     // 0x005a5424: addiu $a2, $zero, 2
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a5428: mfc1 $a1, $f0
    func_00545fa0();  // 545fa0                                 // 0x005a542c: jal 0x545fa0
    a3 = 0x005f8d40;  // a3 + -0x72c0                           // 0x005a5430: addiu $a3, $a3, -0x72c0
    goto label_0x5a54c0;                                        // 0x005a5434: b 0x5a54c0
    /* nop */                                                   // 0x005a5438: nop 
label_0x5a543c:
    a0 = a1 & 0xff;                                             // 0x005a543c: andi $a0, $a1, 0xff
    v1 = 5;                                                     // 0x005a5440: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5a5478;                          // 0x005a5444: beq $a0, $v1, 0x5a5478
    v1 = 3;                                                     // 0x005a5448: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a5468;                          // 0x005a544c: beq $a0, $v1, 0x5a5468
    /* nop */                                                   // 0x005a5450: nop 
    v1 = 1;                                                     // 0x005a5454: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a5468;                          // 0x005a5458: beq $a0, $v1, 0x5a5468
    /* nop */                                                   // 0x005a545c: nop 
    goto label_0x5a5488;                                        // 0x005a5460: b 0x5a5488
    /* nop */                                                   // 0x005a5464: nop 
label_0x5a5468:
    v0 = 0x11b;                                                 // 0x005a5468: addiu $v0, $zero, 0x11b
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a546c: mtc1 $v0, $f0
    goto label_0x5a5490;                                        // 0x005a5470: b 0x5a5490
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a5474: cvt.s.w $f20, $f0
label_0x5a5478:
    v0 = 0x43b0 << 16;                                          // 0x005a5478: lui $v0, 0x43b0
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005a547c: mtc1 $v0, $f20
    goto label_0x5a5494;                                        // 0x005a5480: b 0x5a5494
    a0 = 4;                                                     // 0x005a5484: addiu $a0, $zero, 4
label_0x5a5488:
    goto label_0x5a54c0;                                        // 0x005a5488: b 0x5a54c0
    /* nop */                                                   // 0x005a548c: nop 
label_0x5a5490:
    a0 = 4;                                                     // 0x005a5490: addiu $a0, $zero, 4
label_0x5a5494:
    func_00546080();  // 546080                                 // 0x005a5494: jal 0x546080
    /* nop */                                                   // 0x005a5498: nop 
    func_005460a0();  // 5460a0                                 // 0x005a549c: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005a54a0: addiu $a0, $zero, 0x14
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x005a54a4: cvt.w.s $f0, $f20
    a3 = 0x60 << 16;                                            // 0x005a54a8: lui $a3, 0x60
    a0 = 0xdc;                                                  // 0x005a54ac: addiu $a0, $zero, 0xdc
    a2 = 2;                                                     // 0x005a54b0: addiu $a2, $zero, 2
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a54b4: mfc1 $a1, $f0
    func_00545fa0();  // 545fa0                                 // 0x005a54b8: jal 0x545fa0
    a3 = 0x005f8d60;  // a3 + -0x72a0                           // 0x005a54bc: addiu $a3, $a3, -0x72a0
label_0x5a54c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a54c0: ld $ra, 0x10($sp)
label_0x5a54c4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a54c4: lwc1 $f20, 0($sp)
    return;                                                     // 0x005a54c8: jr $ra
    sp = sp + 0x20;                                             // 0x005a54cc: addiu $sp, $sp, 0x20
}