void func_0057d270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0057d270: addiu $sp, $sp, -0x70
    v1 = 0x73 << 16;                                            // 0x0057d274: lui $v1, 0x73
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0057d278: sd $ra, 0x60($sp)
    at = 0x49 << 16;                                            // 0x0057d27c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0057d280: sq $s4, 0x50($sp)
    v1 = 0x00737ad0;  // v1 + 0x7ad0                            // 0x0057d284: addiu $v1, $v1, 0x7ad0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0057d288: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0057d28c: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057d290: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0057d294: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057d298: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x0057d29c: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057d2a0: sq $s0, 0x10($sp)
    s1 = a3;                                                    // 0x0057d2a4: move $s1, $a3
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057d2a8: swc1 $f20, 0($sp)
    a0 = 1;                                                     // 0x0057d2ac: addiu $a0, $zero, 1
    a1 = *(int16_t*)((a2) + 2);                                 // 0x0057d2b0: lh $a1, 2($a2)
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x0057d2b4: lbu $v0, 0x135a($at)
    a1 = a1 << 6;                                               // 0x0057d2b8: sll $a1, $a1, 6
    v0 = v0 & 3;                                                // 0x0057d2bc: andi $v0, $v0, 3
    v1 = v1 + a1;                                               // 0x0057d2c0: addu $v1, $v1, $a1
    v0 = v0 << 4;                                               // 0x0057d2c4: sll $v0, $v0, 4
    func_001ae5c0();  // 1ae5c0                                 // 0x0057d2c8: jal 0x1ae5c0
    s0 = v0 + v1;                                               // 0x0057d2cc: addu $s0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x0057d2d0: andi $v0, $v0, 0xffff
    v0 = v0 & 7;                                                // 0x0057d2d4: andi $v0, $v0, 7
    v0 = v0 << 1;                                               // 0x0057d2d8: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x0057d2dc: addu $v0, $v0, $s0
    v0 = *(uint16_t*)(v0);                                      // 0x0057d2e0: lhu $v0, 0($v0)
    if (v0 < 0) goto label_0x57d2f8;                            // 0x0057d2e4: bltz $v0, 0x57d2f8
    v1 = (unsigned)v0 >> 1;                                     // 0x0057d2e8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d2ec: mtc1 $v0, $f0
    goto label_0x57d310;                                        // 0x0057d2f0: b 0x57d310
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057d2f4: cvt.s.w $f20, $f0
label_0x57d2f8:
    v0 = v0 & 1;                                                // 0x0057d2f8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0057d2fc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057d300: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057d304: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057d308: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x0057d30c: add.s $f20, $f20, $f20
label_0x57d310:
    at = 0x49 << 16;                                            // 0x0057d310: lui $at, 0x49
    v0 = g_00491366;  // Global at 0x00491366                   // 0x0057d314: lbu $v0, 0x1366($at)
    v0 = v0 & 8;                                                // 0x0057d318: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x57d330;                           // 0x0057d31c: beqz $v0, 0x57d330
    v0 = 0x4000 << 16;                                          // 0x0057d320: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d324: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d328: nop 
    FPU_F20 = FPU_F20 * FPU_F0;                                 // 0x0057d32c: mul.s $f20, $f20, $f0
label_0x57d330:
    FPU_F1 = *(float*)((s3) + 0xbf0);  // Load float            // 0x0057d330: lwc1 $f1, 0xbf0($s3)
    v0 = -0x7fff;                                               // 0x0057d334: addiu $v0, $zero, -0x7fff
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d338: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d33c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d340: cvt.s.w $f0, $f0
    FPU_F20 = FPU_F20 * FPU_F1;                                 // 0x0057d344: mul.s $f20, $f20, $f1
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0057d348: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x57d35c;                         // 0x0057d34c: bc1f 0x57d35c
    v0 = 0x7fff;                                                // 0x0057d350: addiu $v0, $zero, 0x7fff
    goto label_0x57d37c;                                        // 0x0057d354: b 0x57d37c
    FPU_F20 = FPU_F0;                                           // 0x0057d358: mov.s $f20, $f0
label_0x57d35c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057d35c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057d360: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057d364: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0057d368: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x57d37c;                          // 0x0057d36c: bc1t 0x57d37c
    /* nop */                                                   // 0x0057d370: nop 
    goto label_0x57d37c;                                        // 0x0057d374: b 0x57d37c
    FPU_F20 = FPU_F0;                                           // 0x0057d378: mov.s $f20, $f0
label_0x57d37c:
    at = 0x49 << 16;                                            // 0x0057d37c: lui $at, 0x49
    a1 = *(uint8_t*)((s2) + 0x18);                              // 0x0057d380: lbu $a1, 0x18($s2)
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x0057d384: lbu $v0, 0x135a($at)
    v1 = 0x74 << 16;                                            // 0x0057d388: lui $v1, 0x74
    v1 = 0x00739a10;  // v1 + -0x65f0                           // 0x0057d38c: addiu $v1, $v1, -0x65f0
    a0 = 1;                                                     // 0x0057d390: addiu $a0, $zero, 1
    a1 = a1 << 6;                                               // 0x0057d394: sll $a1, $a1, 6
    v0 = v0 & 3;                                                // 0x0057d398: andi $v0, $v0, 3
    v1 = v1 + a1;                                               // 0x0057d39c: addu $v1, $v1, $a1
    v0 = v0 << 4;                                               // 0x0057d3a0: sll $v0, $v0, 4
    func_001ae5c0();  // 1ae5c0                                 // 0x0057d3a4: jal 0x1ae5c0
    s0 = v0 + v1;                                               // 0x0057d3a8: addu $s0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x0057d3ac: andi $v0, $v0, 0xffff
    v1 = *(uint16_t*)((s4) + 0x14e);                            // 0x0057d3b0: lhu $v1, 0x14e($s4)
    v0 = v0 & 7;                                                // 0x0057d3b4: andi $v0, $v0, 7
    v0 = v0 << 1;                                               // 0x0057d3b8: sll $v0, $v0, 1
    v0 = v0 + s0;                                               // 0x0057d3bc: addu $v0, $v0, $s0
    a0 = *(uint16_t*)(v0);                                      // 0x0057d3c0: lhu $a0, 0($v0)
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x0057d3c4: cvt.w.s $f0, $f20
    v1 = v1 + a0;                                               // 0x0057d3c8: addu $v1, $v1, $a0
    *(uint16_t*)((s4) + 0x14e) = v1;                            // 0x0057d3cc: sh $v1, 0x14e($s4)
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057d3d0: mfc1 $v0, $f0
    v1 = *(uint8_t*)((s2) + 0x11);                              // 0x0057d3d4: lbu $v1, 0x11($s2)
    *(uint8_t*)(s1) = v1;                                       // 0x0057d3d8: sb $v1, 0($s1)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0057d3dc: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057d3e0: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0057d3e4: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0057d3e8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057d3ec: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057d3f0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057d3f4: lq $s0, 0x10($sp)
    return;                                                     // 0x0057d3f8: jr $ra
    sp = sp + 0x70;                                             // 0x0057d3fc: addiu $sp, $sp, 0x70
}