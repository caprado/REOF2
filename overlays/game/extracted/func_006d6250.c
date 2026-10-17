void func_006d6250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d6250: addiu $sp, $sp, -0x80
    v1 = 0x80;                                                  // 0x006d6254: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d6258: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d625c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d6260: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006d6264: move $s1, $a0
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d6268: lh $a0, -0x61b0($gp)
    if (a0 == v1) goto label_0x6d65c8;                          // 0x006d626c: beq $a0, $v1, 0x6d65c8
    /* nop */                                                   // 0x006d6270: nop 
    a2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d6274: lw $a2, -0x61a8($gp)
    a1 = a1 & 0xff;                                             // 0x006d6278: andi $a1, $a1, 0xff
    s0 = 0;                                                     // 0x006d627c: move $s0, $zero
    goto label_0x6d62b8;                                        // 0x006d6280: b 0x6d62b8
    a0 = 1;                                                     // 0x006d6284: addiu $a0, $zero, 1
label_0x6d6288:
    v1 = *(uint8_t*)((a2) + 0x30);                              // 0x006d6288: lbu $v1, 0x30($a2)
    if (v1 == a0) goto label_0x6d629c;                          // 0x006d628c: beq $v1, $a0, 0x6d629c
    /* nop */                                                   // 0x006d6290: nop 
    goto label_0x6d62b8;                                        // 0x006d6294: b 0x6d62b8
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x006d6298: lw $a2, 0x28($a2)
label_0x6d629c:
    v1 = *(int32_t*)((a2) + 0x40);                              // 0x006d629c: lw $v1, 0x40($a2)
    if (v1 == a1) goto label_0x6d62b0;                          // 0x006d62a0: beq $v1, $a1, 0x6d62b0
    /* nop */                                                   // 0x006d62a4: nop 
    goto label_0x6d62b8;                                        // 0x006d62a8: b 0x6d62b8
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x006d62ac: lw $a2, 0x28($a2)
label_0x6d62b0:
    s0 = a2;                                                    // 0x006d62b0: move $s0, $a2
    a2 = *(int32_t*)((a2) + 0x28);                              // 0x006d62b4: lw $a2, 0x28($a2)
label_0x6d62b8:
    if (a2 != 0) goto label_0x6d6288;                           // 0x006d62b8: bnez $a2, 0x6d6288
    /* nop */                                                   // 0x006d62bc: nop 
    if (s0 == 0) goto label_0x6d65c8;                           // 0x006d62c0: beqz $s0, 0x6d65c8
    /* nop */                                                   // 0x006d62c4: nop 
    a1 = *(int32_t*)((s0) + 0x6c);                              // 0x006d62c8: lw $a1, 0x6c($s0)
    a0 = 0x72 << 16;                                            // 0x006d62cc: lui $a0, 0x72
    a0 = 0x00718e40;  // a0 + -0x71c0                           // 0x006d62d0: addiu $a0, $a0, -0x71c0
    v1 = 0 | 0xffff;                                            // 0x006d62d4: ori $v1, $zero, 0xffff
    a0 = a0 + a1;                                               // 0x006d62d8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006d62dc: lbu $a0, 0($a0)
    *(uint8_t*)((s1) + 0xab9) = a0;                             // 0x006d62e0: sb $a0, 0xab9($s1)
    a0 = *(uint16_t*)((s0) + 0x86);                             // 0x006d62e4: lhu $a0, 0x86($s0)
    if (a0 == v1) goto label_0x6d6300;                          // 0x006d62e8: beq $a0, $v1, 0x6d6300
    a1 = 1;                                                     // 0x006d62ec: addiu $a1, $zero, 1
    func_005433f0();  // 5433f0                                 // 0x006d62f0: jal 0x5433f0
    /* nop */                                                   // 0x006d62f4: nop 
    v1 = 0x31;                                                  // 0x006d62f8: addiu $v1, $zero, 0x31
    *(uint8_t*)((s1) + 0xab9) = v1;                             // 0x006d62fc: sb $v1, 0xab9($s1)
label_0x6d6300:
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x006d6300: lw $v1, 0x6c($s0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006d6304: sltiu $at, $v1, 8
    if (at == 0) goto label_0x6d65c0;                           // 0x006d6308: beqz $at, 0x6d65c0
    a0 = 0x75 << 16;                                            // 0x006d630c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x006d6310: sll $v1, $v1, 2
    a0 = 0x00755390;  // a0 + 0x5390                            // 0x006d6314: addiu $a0, $a0, 0x5390
    v1 = v1 + a0;                                               // 0x006d6318: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006d631c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006d6320: jr $v1
    /* nop */                                                   // 0x006d6324: nop 
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x006d6328: lw $v1, 0x58($s0)
    *(uint32_t*)((s1) + 0xac8) = v1;                            // 0x006d632c: sw $v1, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x006d6330: sh $v1, 0x92($s1)
    FPU_F2 = *(float*)((s0) + 0x4c);  // Load float             // 0x006d6334: lwc1 $f2, 0x4c($s0)
    FPU_F1 = *(float*)((s0) + 0x50);  // Load float             // 0x006d6338: lwc1 $f1, 0x50($s0)
    FPU_F0 = *(float*)((s0) + 0x54);  // Load float             // 0x006d633c: lwc1 $f0, 0x54($s0)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x006d6340: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x006d6344: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x006d6348: swc1 $f0, 0xac4($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x006d634c: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x006d6350: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x006d6354: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x006d6358: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x006d635c: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006d6360: swc1 $f0, 0x40($s1)
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x006d6364: lw $v1, 0x70($s0)
    if (v1 < 0) goto label_0x6d637c;                            // 0x006d6368: bltz $v1, 0x6d637c
    a0 = (unsigned)v1 >> 1;                                     // 0x006d636c: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d6370: mtc1 $v1, $f0
    goto label_0x6d6394;                                        // 0x006d6374: b 0x6d6394
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d6378: cvt.s.w $f0, $f0
label_0x6d637c:
    v1 = v1 & 1;                                                // 0x006d637c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006d6380: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006d6384: mtc1 $a0, $f0
    /* nop */                                                   // 0x006d6388: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d638c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006d6390: add.s $f0, $f0, $f0
label_0x6d6394:
    goto label_0x6d65c0;                                        // 0x006d6394: b 0x6d65c0
    *(float*)((s1) + 0xacc) = FPU_F0;  // Store float           // 0x006d6398: swc1 $f0, 0xacc($s1)
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x006d639c: lw $v0, 0x58($s0)
    a0 = 0;                                                     // 0x006d63a0: move $a0, $zero
    a2 = 0;                                                     // 0x006d63a4: move $a2, $zero
    v0 = v0 + -0x8000;                                          // 0x006d63a8: addiu $v0, $v0, -0x8000
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x006d63ac: sw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d63b0: sh $v0, 0x92($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006d63b4: lh $a1, 0x92($s1)
    func_00343310();  // 343310                                 // 0x006d63b8: jal 0x343310
    a3 = sp + 0x30;                                             // 0x006d63bc: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x006d63c0: lbu $a1, 0xbb1($s1)
    v0 = 0x72 << 16;                                            // 0x006d63c4: lui $v0, 0x72
    v0 = 0x00719640;  // v0 + -0x69c0                           // 0x006d63c8: addiu $v0, $v0, -0x69c0
    a0 = sp + 0x70;                                             // 0x006d63cc: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x006d63d0: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x006d63d4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006d63d8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006d63dc: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x006d63e0: jal 0x191780
    a1 = v0 + v1;                                               // 0x006d63e4: addu $a1, $v0, $v1
    a0 = s1 + 0x38;                                             // 0x006d63e8: addiu $a0, $s1, 0x38
    a1 = s0 + 0x4c;                                             // 0x006d63ec: addiu $a1, $s0, 0x4c
    func_003434f0();  // 3434f0                                 // 0x006d63f0: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x006d63f4: addiu $a2, $sp, 0x70
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006d63f8: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006d63fc: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006d6400: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x006d6404: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x006d6408: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x006d640c: swc1 $f0, 0xac4($s1)
    *(uint32_t*)((s1) + 0xacc) = 0;                             // 0x006d6410: sw $zero, 0xacc($s1)
    v1 = *(int32_t*)((s0) + 0x78);                              // 0x006d6414: lw $v1, 0x78($s0)
    goto label_0x6d65c0;                                        // 0x006d6418: b 0x6d65c0
    *(uint8_t*)((s1) + 0xabb) = v1;                             // 0x006d641c: sb $v1, 0xabb($s1)
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x006d6420: lw $v0, 0x58($s0)
    a0 = 0;                                                     // 0x006d6424: move $a0, $zero
    a2 = 0;                                                     // 0x006d6428: move $a2, $zero
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x006d642c: sw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d6430: sh $v0, 0x92($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006d6434: lh $a1, 0x92($s1)
    func_00343310();  // 343310                                 // 0x006d6438: jal 0x343310
    a3 = sp + 0x30;                                             // 0x006d643c: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x006d6440: lbu $a1, 0xbb1($s1)
    v0 = 0x72 << 16;                                            // 0x006d6444: lui $v0, 0x72
    v0 = 0x007196a0;  // v0 + -0x6960                           // 0x006d6448: addiu $v0, $v0, -0x6960
    a0 = sp + 0x70;                                             // 0x006d644c: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x006d6450: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x006d6454: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006d6458: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006d645c: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x006d6460: jal 0x191780
    a1 = v0 + v1;                                               // 0x006d6464: addu $a1, $v0, $v1
    a0 = s1 + 0x38;                                             // 0x006d6468: addiu $a0, $s1, 0x38
    a1 = s0 + 0x4c;                                             // 0x006d646c: addiu $a1, $s0, 0x4c
    func_003434f0();  // 3434f0                                 // 0x006d6470: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x006d6474: addiu $a2, $sp, 0x70
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006d6478: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006d647c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006d6480: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x006d6484: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x006d6488: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x006d648c: swc1 $f0, 0xac4($s1)
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x006d6490: lw $v1, 0x70($s0)
    if (v1 < 0) goto label_0x6d64a8;                            // 0x006d6494: bltz $v1, 0x6d64a8
    a0 = (unsigned)v1 >> 1;                                     // 0x006d6498: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d649c: mtc1 $v1, $f0
    goto label_0x6d64c0;                                        // 0x006d64a0: b 0x6d64c0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d64a4: cvt.s.w $f0, $f0
label_0x6d64a8:
    v1 = v1 & 1;                                                // 0x006d64a8: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006d64ac: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006d64b0: mtc1 $a0, $f0
    /* nop */                                                   // 0x006d64b4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d64b8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006d64bc: add.s $f0, $f0, $f0
label_0x6d64c0:
    goto label_0x6d65c0;                                        // 0x006d64c0: b 0x6d65c0
    *(float*)((s1) + 0xacc) = FPU_F0;  // Store float           // 0x006d64c4: swc1 $f0, 0xacc($s1)
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x006d64c8: lw $v0, 0x58($s0)
    a0 = 0;                                                     // 0x006d64cc: move $a0, $zero
    a2 = 0;                                                     // 0x006d64d0: move $a2, $zero
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x006d64d4: sw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d64d8: sh $v0, 0x92($s1)
    a1 = *(int16_t*)((s1) + 0x92);                              // 0x006d64dc: lh $a1, 0x92($s1)
    func_00343310();  // 343310                                 // 0x006d64e0: jal 0x343310
    a3 = sp + 0x30;                                             // 0x006d64e4: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x006d64e8: lbu $a1, 0xbb1($s1)
    v0 = 0x72 << 16;                                            // 0x006d64ec: lui $v0, 0x72
    v0 = 0x007196a0;  // v0 + -0x6960                           // 0x006d64f0: addiu $v0, $v0, -0x6960
    a0 = sp + 0x70;                                             // 0x006d64f4: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x006d64f8: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x006d64fc: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006d6500: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006d6504: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x006d6508: jal 0x191780
    a1 = v0 + v1;                                               // 0x006d650c: addu $a1, $v0, $v1
    a0 = s1 + 0x38;                                             // 0x006d6510: addiu $a0, $s1, 0x38
    a1 = s0 + 0x4c;                                             // 0x006d6514: addiu $a1, $s0, 0x4c
    func_003434f0();  // 3434f0                                 // 0x006d6518: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x006d651c: addiu $a2, $sp, 0x70
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006d6520: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006d6524: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006d6528: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x006d652c: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x006d6530: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x006d6534: swc1 $f0, 0xac4($s1)
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x006d6538: lw $v1, 0x70($s0)
    if (v1 < 0) goto label_0x6d6550;                            // 0x006d653c: bltz $v1, 0x6d6550
    a0 = (unsigned)v1 >> 1;                                     // 0x006d6540: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006d6544: mtc1 $v1, $f0
    goto label_0x6d6568;                                        // 0x006d6548: b 0x6d6568
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d654c: cvt.s.w $f0, $f0
label_0x6d6550:
    v1 = v1 & 1;                                                // 0x006d6550: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x006d6554: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006d6558: mtc1 $a0, $f0
    /* nop */                                                   // 0x006d655c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d6560: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006d6564: add.s $f0, $f0, $f0
label_0x6d6568:
    goto label_0x6d65c0;                                        // 0x006d6568: b 0x6d65c0
    *(float*)((s1) + 0xacc) = FPU_F0;  // Store float           // 0x006d656c: swc1 $f0, 0xacc($s1)
    v0 = *(int32_t*)((s0) + 0x58);                              // 0x006d6570: lw $v0, 0x58($s0)
    a0 = s1;                                                    // 0x006d6574: move $a0, $s1
    a1 = 0xb;                                                   // 0x006d6578: addiu $a1, $zero, 0xb
    *(uint32_t*)((s1) + 0xac8) = v0;                            // 0x006d657c: sw $v0, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d6580: sh $v0, 0x92($s1)
    FPU_F2 = *(float*)((s0) + 0x4c);  // Load float             // 0x006d6584: lwc1 $f2, 0x4c($s0)
    FPU_F1 = *(float*)((s0) + 0x50);  // Load float             // 0x006d6588: lwc1 $f1, 0x50($s0)
    FPU_F0 = *(float*)((s0) + 0x54);  // Load float             // 0x006d658c: lwc1 $f0, 0x54($s0)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x006d6590: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x006d6594: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x006d6598: swc1 $f0, 0xac4($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x006d659c: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x006d65a0: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x006d65a4: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x006d65a8: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x006d65ac: swc1 $f1, 0x3c($s1)
    func_00543dc0();  // 543dc0                                 // 0x006d65b0: jal 0x543dc0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006d65b4: swc1 $f0, 0x40($s1)
    goto label_0x6d65cc;                                        // 0x006d65b8: b 0x6d65cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d65bc: ld $ra, 0x20($sp)
label_0x6d65c0:
    v1 = 1;                                                     // 0x006d65c0: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xab8) = v1;                             // 0x006d65c4: sb $v1, 0xab8($s1)
label_0x6d65c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d65c8: ld $ra, 0x20($sp)
label_0x6d65cc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d65cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d65d0: lq $s0, 0($sp)
    return;                                                     // 0x006d65d4: jr $ra
    sp = sp + 0x80;                                             // 0x006d65d8: addiu $sp, $sp, 0x80
}