void func_00684350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xf;                                                   // 0x00684350: addiu $v0, $zero, 0xf
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00684354: sh $v0, 0x546($a0)
    v0 = 0xff;                                                  // 0x00684358: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0068435c: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00684360: lw $v1, 0xcb0($a0)
    v0 = 0x00249de8;  // gp-0x7308                              // 0x00684364: addiu $v0, $gp, -0x7308
    v1 = v1 | 0x201;                                            // 0x00684368: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0068436c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00684370: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x00684374: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00684378: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0068437c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00684380: jr $v0
    /* nop */                                                   // 0x00684384: nop 
    /* nop */                                                   // 0x00684388: nop 
    /* nop */                                                   // 0x0068438c: nop 
    sp = sp + -0x20;                                            // 0x00684390: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00684394: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684398: sd $ra, 0x10($sp)
    a1 = 3;                                                     // 0x0068439c: addiu $a1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x006843a0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006843a4: lbu $v1, 0xa($a0)
    s0 = a0;                                                    // 0x006843a8: move $s0, $a0
    v1 = v1 + 1;                                                // 0x006843ac: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x006843b0: sb $v1, 0xa($a0)
    func_005b1f90();  // 5b1f90                                 // 0x006843b4: jal 0x5b1f90
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006843b8: sb $v0, 1($a0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006843bc: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006843c0: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006843c4: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006843c8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006843cc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006843d0: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006843d4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006843d8: lbu $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x006843dc: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6843f0;                           // 0x006843e0: beqz $v0, 0x6843f0
    a0 = s0;                                                    // 0x006843e4: move $a0, $s0
    func_00554330();  // 554330                                 // 0x006843e8: jal 0x554330
    a1 = 3;                                                     // 0x006843ec: addiu $a1, $zero, 3
label_0x6843f0:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006843f0: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006843f4: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x006843f8: addiu $v0, $v0, 0x654
    a0 = 2;                                                     // 0x006843fc: addiu $a0, $zero, 2
    a2 = s0;                                                    // 0x00684400: move $a2, $s0
    v1 = a1 << 1;                                               // 0x00684404: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00684408: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0068440c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00684410: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00684414: lbu $v0, 0($v0)
    v0 = v0 + -0x10;                                            // 0x00684418: addiu $v0, $v0, -0x10
    func_00550690();  // 550690                                 // 0x0068441c: jal 0x550690
    a1 = v0 & 0xff;                                             // 0x00684420: andi $a1, $v0, 0xff
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x00684424: lw $v0, 0xac8($s0)
    a0 = s0;                                                    // 0x00684428: move $a0, $s0
    a1 = 3;                                                     // 0x0068442c: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00684430: move $a2, $zero
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00684434: sh $v0, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x00684438: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x0068443c: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00684440: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00684444: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00684448: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0068444c: swc1 $f0, 0x40($s0)
    func_00686670();  // 686670                                 // 0x00684450: jal 0x686670
    *(uint8_t*)((s0) + 0xd94) = 0;                              // 0x00684454: sb $zero, 0xd94($s0)
    func_0055efb0();  // 55efb0                                 // 0x00684458: jal 0x55efb0
    a0 = s0;                                                    // 0x0068445c: move $a0, $s0
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00684460: lbu $a2, 0xbb0($s0)
    a0 = 0x76 << 16;                                            // 0x00684464: lui $a0, 0x76
    v1 = 0x72 << 16;                                            // 0x00684468: lui $v1, 0x72
    a0 = 0x0076066e;  // a0 + 0x66e                             // 0x0068446c: addiu $a0, $a0, 0x66e
    v1 = 0x00726cf0;  // v1 + 0x6cf0                            // 0x00684470: addiu $v1, $v1, 0x6cf0
    a1 = a2 << 1;                                               // 0x00684474: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00684478: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0068447c: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00684480: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x00684484: lh $a0, 0($a0)
    a0 = a0 << 1;                                               // 0x00684488: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x0068448c: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x00684490: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00684494: sh $v1, 0xe($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684498: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068449c: lq $s0, 0($sp)
    return;                                                     // 0x006844a0: jr $ra
    sp = sp + 0x20;                                             // 0x006844a4: addiu $sp, $sp, 0x20
}