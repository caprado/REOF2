void func_0063c390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063c390: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0063c394: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0063c398: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063c39c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0063c3a0: move $s1, $a0
    s0 = a1;                                                    // 0x0063c3a4: move $s0, $a1
    func_001afb40();  // 1afb40                                 // 0x0063c3a8: jal 0x1afb40
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063c3ac: swc1 $f20, 0($sp)
    v1 = 1;                                                     // 0x0063c3b0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63c43c;                          // 0x0063c3b4: bne $v0, $v1, 0x63c43c
    /* nop */                                                   // 0x0063c3b8: nop 
    v1 = *(uint8_t*)((s1) + 0xbd3);                             // 0x0063c3bc: lbu $v1, 0xbd3($s1)
    a0 = v1 & 1;                                                // 0x0063c3c0: andi $a0, $v1, 1
    if (a0 == 0) goto label_0x63c3dc;                           // 0x0063c3c4: beqz $a0, 0x63c3dc
    v0 = 0x3f80 << 16;                                          // 0x0063c3c8: lui $v0, 0x3f80
    v0 = 0x4000 << 16;                                          // 0x0063c3cc: lui $v0, 0x4000
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0063c3d0: mtc1 $v0, $f20
    goto label_0x63c3e4;                                        // 0x0063c3d4: b 0x63c3e4
    v1 = v1 >> 1;                                               // 0x0063c3d8: sra $v1, $v1, 1
label_0x63c3dc:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0063c3dc: mtc1 $v0, $f20
    v1 = v1 >> 1;                                               // 0x0063c3e0: sra $v1, $v1, 1
label_0x63c3e4:
    v0 = a0 & 0xff;                                             // 0x0063c3e4: andi $v0, $a0, 0xff
    *(uint8_t*)((s1) + 0xbd3) = v1;                             // 0x0063c3e8: sb $v1, 0xbd3($s1)
    v0 = v0 << 7;                                               // 0x0063c3ec: sll $v0, $v0, 7
    a0 = *(uint8_t*)((s1) + 0xbd3);                             // 0x0063c3f0: lbu $a0, 0xbd3($s1)
    a1 = v0 & 0xff;                                             // 0x0063c3f4: andi $a1, $v0, 0xff
    v0 = 0x3f80 << 16;                                          // 0x0063c3f8: lui $v0, 0x3f80
    v1 = 0x72 << 16;                                            // 0x0063c3fc: lui $v1, 0x72
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063c400: mtc1 $v0, $f0
    v1 = 0x00726f9c;  // v1 + 0x6f9c                            // 0x0063c404: addiu $v1, $v1, 0x6f9c
    v0 = a0 | a1;                                               // 0x0063c408: or $v0, $a0, $a1
    *(uint8_t*)((s1) + 0xbd3) = v0;                             // 0x0063c40c: sb $v0, 0xbd3($s1)
    a0 = *(uint8_t*)((s0) + 0xd);                               // 0x0063c410: lbu $a0, 0xd($s0)
    v0 = a0 << 4;                                               // 0x0063c414: sll $v0, $a0, 4
    v0 = v0 + a0;                                               // 0x0063c418: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0063c41c: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0063c420: addu $v0, $v1, $v0
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0063c424: lwc1 $f1, 0($v0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0063c428: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x63c4a4;                         // 0x0063c42c: bc1f 0x63c4a4
    /* nop */                                                   // 0x0063c430: nop 
    goto label_0x63c4a4;                                        // 0x0063c434: b 0x63c4a4
    FPU_F20 = FPU_F0;                                           // 0x0063c438: mov.s $f20, $f0
label_0x63c43c:
    a0 = *(uint8_t*)((s0) + 0xd);                               // 0x0063c43c: lbu $a0, 0xd($s0)
    v0 = (a0 < 0x64) ? 1 : 0;                                   // 0x0063c440: slti $v0, $a0, 0x64
    if (v0 != 0) goto label_0x63c458;                           // 0x0063c444: bnez $v0, 0x63c458
    v1 = a0 << 4;                                               // 0x0063c448: sll $v1, $a0, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0063c44c: mtc1 $zero, $f12
    goto label_0x63c474;                                        // 0x0063c450: b 0x63c474
    a0 = s1;                                                    // 0x0063c454: move $a0, $s1
label_0x63c458:
    v0 = 0x72 << 16;                                            // 0x0063c458: lui $v0, 0x72
    v1 = v1 + a0;                                               // 0x0063c45c: addu $v1, $v1, $a0
    v0 = 0x00726f9c;  // v0 + 0x6f9c                            // 0x0063c460: addiu $v0, $v0, 0x6f9c
    v1 = v1 << 2;                                               // 0x0063c464: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063c468: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0063c46c: lwc1 $f12, 0($v0)
    a0 = s1;                                                    // 0x0063c470: move $a0, $s1
label_0x63c474:
    func_0063c250();  // 63c250                                 // 0x0063c474: jal 0x63c250
    /* nop */                                                   // 0x0063c478: nop 
    v0 = v0 & 0xff;                                             // 0x0063c47c: andi $v0, $v0, 0xff
    v0 = v0 & 1;                                                // 0x0063c480: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x63c49c;                           // 0x0063c484: beqz $v0, 0x63c49c
    /* nop */                                                   // 0x0063c488: nop 
    v0 = 0x4000 << 16;                                          // 0x0063c48c: lui $v0, 0x4000
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0063c490: mtc1 $v0, $f20
    goto label_0x63c4a4;                                        // 0x0063c494: b 0x63c4a4
    /* nop */                                                   // 0x0063c498: nop 
label_0x63c49c:
    v0 = 0x3f80 << 16;                                          // 0x0063c49c: lui $v0, 0x3f80
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0063c4a0: mtc1 $v0, $f20
label_0x63c4a4:
    func_001afb80();  // 1afb80                                 // 0x0063c4a4: jal 0x1afb80
    a0 = s1;                                                    // 0x0063c4a8: move $a0, $s1
    v1 = 1;                                                     // 0x0063c4ac: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63c4dc;                          // 0x0063c4b0: bne $v0, $v1, 0x63c4dc
    FPU_F0 = FPU_F20;                                           // 0x0063c4b4: mov.s $f0, $f20
    v0 = 0x3f80 << 16;                                          // 0x0063c4b8: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063c4bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063c4c0: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0063c4c4: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x63c4d8;                          // 0x0063c4c8: bc1t 0x63c4d8
    a0 = 8;                                                     // 0x0063c4cc: addiu $a0, $zero, 8
    func_001ba1c0();  // 1ba1c0                                 // 0x0063c4d0: jal 0x1ba1c0
    /* nop */                                                   // 0x0063c4d4: nop 
label_0x63c4d8:
    FPU_F0 = FPU_F20;                                           // 0x0063c4d8: mov.s $f0, $f20
label_0x63c4dc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0063c4dc: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063c4e0: lq $s1, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0063c4e4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0063c4e8: lq $s0, 0x10($sp)
    return;                                                     // 0x0063c4ec: jr $ra
    sp = sp + 0x40;                                             // 0x0063c4f0: addiu $sp, $sp, 0x40
}