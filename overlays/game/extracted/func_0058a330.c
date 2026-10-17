void func_0058a330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0058a330: addiu $sp, $sp, -0x70
    v0 = 0x2710;                                                // 0x0058a334: addiu $v0, $zero, 0x2710
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0058a338: sd $ra, 0x60($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058a33c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0058a340: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0058a344: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0058a348: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0058a34c: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0058a350: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0058a354: sq $s1, 0x20($sp)
    s2 = 0;                                                     // 0x0058a358: move $s2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0058a35c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0058a360: swc1 $f20, 0($sp)
    s0 = 0;                                                     // 0x0058a364: move $s0, $zero
    s1 = g_0024af70;  // Global at 0x0024af70 (gp-0x6180)       // 0x0058a368: lw $s1, -0x6180($gp)
    goto label_0x58a40c;                                        // 0x0058a36c: b 0x58a40c
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0058a370: cvt.s.w $f20, $f0
label_0x58a374:
    v0 = *(int8_t*)(s1);                                        // 0x0058a374: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x58a408;                           // 0x0058a378: beqz $v0, 0x58a408
    /* nop */                                                   // 0x0058a37c: nop 
    v0 = *(int8_t*)((s1) + 1);                                  // 0x0058a380: lb $v0, 1($s1)
    if (v0 == 0) goto label_0x58a408;                           // 0x0058a384: beqz $v0, 0x58a408
    /* nop */                                                   // 0x0058a388: nop 
    v1 = *(uint16_t*)((s1) + 0x36);                             // 0x0058a38c: lhu $v1, 0x36($s1)
    v0 = 0x2b01;                                                // 0x0058a390: addiu $v0, $zero, 0x2b01
    if (v1 != v0) goto label_0x58a408;                          // 0x0058a394: bne $v1, $v0, 0x58a408
    /* nop */                                                   // 0x0058a398: nop 
    a0 = *(uint8_t*)((s1) + 0x240);                             // 0x0058a39c: lbu $a0, 0x240($s1)
    v0 = 0x39 << 16;                                            // 0x0058a3a0: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058a3a4: addiu $v0, $v0, 0x7b40
    v1 = a0 << 4;                                               // 0x0058a3a8: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0058a3ac: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0058a3b0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058a3b4: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0058a3b8: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x58a408;                           // 0x0058a3bc: beqz $v0, 0x58a408
    /* nop */                                                   // 0x0058a3c0: nop 
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x0058a3c4: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s1) + 0x204);  // Load float            // 0x0058a3c8: lwc1 $f0, 0x204($s1)
    func_00191e50();  // 191e50                                 // 0x0058a3cc: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x0058a3d0: sub.s $f12, $f1, $f0
    v0 = 0x4348 << 16;                                          // 0x0058a3d4: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058a3d8: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058a3dc: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0058a3e0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x58a408;                         // 0x0058a3e4: bc1f 0x58a408
    a0 = s4;                                                    // 0x0058a3e8: move $a0, $s4
    func_00191ac0();  // 191ac0                                 // 0x0058a3ec: jal 0x191ac0
    a1 = s1 + 0x200;                                            // 0x0058a3f0: addiu $a1, $s1, 0x200
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0058a3f4: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x58a408;                         // 0x0058a3f8: bc1f 0x58a408
    /* nop */                                                   // 0x0058a3fc: nop 
    FPU_F20 = FPU_F0;                                           // 0x0058a400: mov.s $f20, $f0
    s0 = s1;                                                    // 0x0058a404: move $s0, $s1
label_0x58a408:
    s1 = *(int32_t*)((s1) + 0x1c);                              // 0x0058a408: lw $s1, 0x1c($s1)
label_0x58a40c:
    if (s1 != 0) goto label_0x58a374;                           // 0x0058a40c: bnez $s1, 0x58a374
    /* nop */                                                   // 0x0058a410: nop 
    if (s0 == 0) goto label_0x58a43c;                           // 0x0058a414: beqz $s0, 0x58a43c
    v0 = s2;                                                    // 0x0058a418: move $v0, $s2
    FPU_F2 = *(float*)((s0) + 0x200);  // Load float            // 0x0058a41c: lwc1 $f2, 0x200($s0)
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x0058a420: lwc1 $f1, 0x204($s0)
    FPU_F0 = *(float*)((s0) + 0x208);  // Load float            // 0x0058a424: lwc1 $f0, 0x208($s0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x0058a428: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x0058a42c: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x0058a430: swc1 $f0, 8($s3)
    s2 = *(uint8_t*)((s0) + 0x240);                             // 0x0058a434: lbu $s2, 0x240($s0)
    v0 = s2;                                                    // 0x0058a438: move $v0, $s2
label_0x58a43c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0058a43c: ld $ra, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0058a440: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0058a444: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0058a448: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0058a44c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0058a450: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a454: lq $s0, 0x10($sp)
    return;                                                     // 0x0058a458: jr $ra
    sp = sp + 0x70;                                             // 0x0058a45c: addiu $sp, $sp, 0x70
}