void func_006ce220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ce220: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ce224: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ce228: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ce22c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006ce230: move $s0, $a0
    if (s0 == 0) goto label_0x6ce37c;                           // 0x006ce234: beqz $s0, 0x6ce37c
    /* nop */                                                   // 0x006ce238: nop 
    s1 = *(int32_t*)((s0) + 0x1a8);                             // 0x006ce23c: lw $s1, 0x1a8($s0)
    if (s1 != 0) goto label_0x6ce250;                           // 0x006ce240: bnez $s1, 0x6ce250
    /* nop */                                                   // 0x006ce244: nop 
    goto label_0x6ce380;                                        // 0x006ce248: b 0x6ce380
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ce24c: ld $ra, 0x20($sp)
label_0x6ce250:
    a1 = *(int16_t*)(s1);                                       // 0x006ce250: lh $a1, 0($s1)
    if (a1 != 0) goto label_0x6ce294;                           // 0x006ce254: bnez $a1, 0x6ce294
    v1 = 1;                                                     // 0x006ce258: addiu $v1, $zero, 1
    a2 = *(uint8_t*)((s1) + 4);                                 // 0x006ce25c: lbu $a2, 4($s1)
    a1 = sp + 0x50;                                             // 0x006ce260: addiu $a1, $sp, 0x50
    a3 = *(uint8_t*)((s1) + 5);                                 // 0x006ce264: lbu $a3, 5($s1)
    t0 = s1 + 8;                                                // 0x006ce268: addiu $t0, $s1, 8
    func_006cc910();  // 6cc910                                 // 0x006ce26c: jal 0x6cc910
    t1 = s1 + 0x14;                                             // 0x006ce270: addiu $t1, $s1, 0x14
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x006ce274: lwc1 $f0, 0x50($sp)
    *(float*)((s0) + 0x19c) = FPU_F0;  // Store float           // 0x006ce278: swc1 $f0, 0x19c($s0)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x006ce27c: lwc1 $f0, 0x58($sp)
    *(float*)((s0) + 0x1a0) = FPU_F0;  // Store float           // 0x006ce280: swc1 $f0, 0x1a0($s0)
    *(uint16_t*)((s0) + 0x1a4) = 0;                             // 0x006ce284: sh $zero, 0x1a4($s0)
    goto label_0x6ce37c;                                        // 0x006ce288: b 0x6ce37c
    *(uint16_t*)((s0) + 0x1a6) = 0;                             // 0x006ce28c: sh $zero, 0x1a6($s0)
    v1 = 1;                                                     // 0x006ce290: addiu $v1, $zero, 1
label_0x6ce294:
    if (a1 != v1) goto label_0x6ce37c;                          // 0x006ce294: bne $a1, $v1, 0x6ce37c
    /* nop */                                                   // 0x006ce298: nop 
    a2 = *(uint8_t*)((s1) + 4);                                 // 0x006ce29c: lbu $a2, 4($s1)
    a1 = sp + 0x40;                                             // 0x006ce2a0: addiu $a1, $sp, 0x40
    a3 = *(uint8_t*)((s1) + 5);                                 // 0x006ce2a4: lbu $a3, 5($s1)
    t0 = s1 + 8;                                                // 0x006ce2a8: addiu $t0, $s1, 8
    func_006cc910();  // 6cc910                                 // 0x006ce2ac: jal 0x6cc910
    t1 = s1 + 0x14;                                             // 0x006ce2b0: addiu $t1, $s1, 0x14
    a2 = *(uint8_t*)((s1) + 6);                                 // 0x006ce2b4: lbu $a2, 6($s1)
    a0 = s0;                                                    // 0x006ce2b8: move $a0, $s0
    a3 = *(uint8_t*)((s1) + 7);                                 // 0x006ce2bc: lbu $a3, 7($s1)
    a1 = sp + 0x30;                                             // 0x006ce2c0: addiu $a1, $sp, 0x30
    t0 = s1 + 0x20;                                             // 0x006ce2c4: addiu $t0, $s1, 0x20
    func_006cc910();  // 6cc910                                 // 0x006ce2c8: jal 0x6cc910
    t1 = s1 + 0x2c;                                             // 0x006ce2cc: addiu $t1, $s1, 0x2c
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x006ce2d0: lwc1 $f1, 0x40($sp)
    v0 = 0x3f00 << 16;                                          // 0x006ce2d4: lui $v0, 0x3f00
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x006ce2d8: lwc1 $f0, 0x30($sp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ce2dc: mtc1 $v0, $f2
    v0 = sp + 0x48;                                             // 0x006ce2e0: addiu $v0, $sp, 0x48
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ce2e4: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006ce2e8: mul.s $f0, $f2, $f0
    *(float*)((s0) + 0x19c) = FPU_F0;  // Store float           // 0x006ce2ec: swc1 $f0, 0x19c($s0)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x006ce2f0: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x006ce2f4: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ce2f8: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006ce2fc: mul.s $f0, $f2, $f0
    *(float*)((s0) + 0x1a0) = FPU_F0;  // Store float           // 0x006ce300: swc1 $f0, 0x1a0($s0)
    FPU_F3 = *(float*)((s0) + 0x19c);  // Load float            // 0x006ce304: lwc1 $f3, 0x19c($s0)
    FPU_F2 = *(float*)((sp) + 0x40);  // Load float             // 0x006ce308: lwc1 $f2, 0x40($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x006ce30c: lwc1 $f1, 0($v0)
    FPU_F0 = *(float*)((s0) + 0x1a0);  // Load float            // 0x006ce310: lwc1 $f0, 0x1a0($s0)
    FPU_F2 = FPU_F2 - FPU_F3;                                   // 0x006ce314: sub.s $f2, $f2, $f3
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006ce318: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x006ce31c: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x006ce320: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x006ce324: madd.s $f12, $f0, $f0
    v0 = 0x4f00 << 16;                                          // 0x006ce328: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006ce32c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006ce330: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006ce334: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6ce350;                          // 0x006ce338: bc1t 0x6ce350
    /* nop */                                                   // 0x006ce33c: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ce340: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ce344: mfc1 $v1, $f0
    goto label_0x6ce36c;                                        // 0x006ce348: b 0x6ce36c
    *(uint16_t*)((s0) + 0x1a4) = v1;                            // 0x006ce34c: sh $v1, 0x1a4($s0)
label_0x6ce350:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006ce350: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x006ce354: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006ce358: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006ce35c: mfc1 $v1, $f0
    /* nop */                                                   // 0x006ce360: nop 
    v1 = v1 | v0;                                               // 0x006ce364: or $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x1a4) = v1;                            // 0x006ce368: sh $v1, 0x1a4($s0)
label_0x6ce36c:
    a0 = sp + 0x40;                                             // 0x006ce36c: addiu $a0, $sp, 0x40
    func_00349ed0();  // 349ed0                                 // 0x006ce370: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x006ce374: addiu $a1, $sp, 0x30
    *(uint16_t*)((s0) + 0x1a6) = v0;                            // 0x006ce378: sh $v0, 0x1a6($s0)
label_0x6ce37c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ce37c: ld $ra, 0x20($sp)
label_0x6ce380:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ce380: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ce384: lq $s0, 0($sp)
    return;                                                     // 0x006ce388: jr $ra
    sp = sp + 0x60;                                             // 0x006ce38c: addiu $sp, $sp, 0x60
}