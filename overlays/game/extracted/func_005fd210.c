void func_005fd210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x005fd210: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005fd214: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005fd218: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005fd21c: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xbbb);                             // 0x005fd220: lbu $a0, 0xbbb($a0)
    if (a0 != 0) goto label_0x5fd250;                           // 0x005fd224: bnez $a0, 0x5fd250
    /* nop */                                                   // 0x005fd228: nop 
    func_0018fba0();  // 18fba0                                 // 0x005fd22c: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x005fd230: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005fd234: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005fd238: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005fd23c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005fd240: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x005fd244: addiu $a3, $sp, 0xa0
    goto label_0x5fd30c;                                        // 0x005fd248: b 0x5fd30c
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005fd24c: lhu $v0, 0x546($s0)
label_0x5fd250:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x005fd250: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x005fd254: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5fd288;                          // 0x005fd258: bne $v1, $v0, 0x5fd288
    v0 = 1;                                                     // 0x005fd25c: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005fd260: lbu $v1, 9($s0)
    v0 = 0xc;                                                   // 0x005fd264: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x5fd284;                          // 0x005fd268: bne $v1, $v0, 0x5fd284
    /* nop */                                                   // 0x005fd26c: nop 
    a0 = sp + 0xa0;                                             // 0x005fd270: addiu $a0, $sp, 0xa0
    func_001912b0();  // 1912b0                                 // 0x005fd274: jal 0x1912b0
    a1 = s0 + 0x50;                                             // 0x005fd278: addiu $a1, $s0, 0x50
    goto label_0x5fd308;                                        // 0x005fd27c: b 0x5fd308
    /* nop */                                                   // 0x005fd280: nop 
label_0x5fd284:
    v0 = 1;                                                     // 0x005fd284: addiu $v0, $zero, 1
label_0x5fd288:
    if (a0 != v0) goto label_0x5fd2cc;                          // 0x005fd288: bne $a0, $v0, 0x5fd2cc
    v0 = 2;                                                     // 0x005fd28c: addiu $v0, $zero, 2
    func_0018fba0();  // 18fba0                                 // 0x005fd290: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x005fd294: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005fd298: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005fd29c: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005fd2a0: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005fd2a4: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x005fd2a8: addiu $a3, $sp, 0xa0
    a0 = s0 + 0xd30;                                            // 0x005fd2ac: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x005fd2b0: jal 0x192000
    a1 = sp + 0x60;                                             // 0x005fd2b4: addiu $a1, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x005fd2b8: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x005fd2bc: jal 0x191190
    a1 = sp + 0x60;                                             // 0x005fd2c0: addiu $a1, $sp, 0x60
    goto label_0x5fd308;                                        // 0x005fd2c4: b 0x5fd308
    /* nop */                                                   // 0x005fd2c8: nop 
label_0x5fd2cc:
    if (a0 != v0) goto label_0x5fd308;                          // 0x005fd2cc: bne $a0, $v0, 0x5fd308
    /* nop */                                                   // 0x005fd2d0: nop 
    func_0018fba0();  // 18fba0                                 // 0x005fd2d4: jal 0x18fba0
    a0 = sp + 0xa0;                                             // 0x005fd2d8: addiu $a0, $sp, 0xa0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005fd2dc: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005fd2e0: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005fd2e4: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005fd2e8: jal 0x343310
    a3 = sp + 0xa0;                                             // 0x005fd2ec: addiu $a3, $sp, 0xa0
    a0 = s0 + 0xd30;                                            // 0x005fd2f0: addiu $a0, $s0, 0xd30
    func_00192000();  // 192000                                 // 0x005fd2f4: jal 0x192000
    a1 = sp + 0x60;                                             // 0x005fd2f8: addiu $a1, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x005fd2fc: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x005fd300: jal 0x191190
    a1 = sp + 0x60;                                             // 0x005fd304: addiu $a1, $sp, 0x60
label_0x5fd308:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005fd308: lhu $v0, 0x546($s0)
label_0x5fd30c:
    v0 = v0 & 8;                                                // 0x005fd30c: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x5fd33c;                           // 0x005fd310: bnez $v0, 0x5fd33c
    /* nop */                                                   // 0x005fd314: nop 
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x005fd318: lwc1 $f12, 0xb4($s0)
    v0 = 0x3f80 << 16;                                          // 0x005fd31c: lui $v0, 0x3f80
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x005fd320: lwc1 $f14, 0xbc($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005fd324: mtc1 $v0, $f13
    func_0018fc10();  // 18fc10                                 // 0x005fd328: jal 0x18fc10
    a0 = sp + 0x20;                                             // 0x005fd32c: addiu $a0, $sp, 0x20
    a0 = sp + 0xa0;                                             // 0x005fd330: addiu $a0, $sp, 0xa0
    func_00191190();  // 191190                                 // 0x005fd334: jal 0x191190
    a1 = sp + 0x20;                                             // 0x005fd338: addiu $a1, $sp, 0x20
label_0x5fd33c:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x005fd33c: lhu $v0, 0x546($s0)
    a0 = s0 + 0xc0;                                             // 0x005fd340: addiu $a0, $s0, 0xc0
    a1 = s0 + 0x4e4;                                            // 0x005fd344: addiu $a1, $s0, 0x4e4
    a2 = sp + 0xa0;                                             // 0x005fd348: addiu $a2, $sp, 0xa0
    v0 = v0 & 0xfff7;                                           // 0x005fd34c: andi $v0, $v0, 0xfff7
    func_00191780();  // 191780                                 // 0x005fd350: jal 0x191780
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x005fd354: sh $v0, 0x546($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x005fd358: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005fd35c: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005fd360: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x005fd364: swc1 $f0, 0xc0($s0)
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x005fd368: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005fd36c: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005fd370: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x005fd374: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xc8);  // Load float             // 0x005fd378: lwc1 $f1, 0xc8($s0)
    FPU_F0 = *(float*)((s0) + 0xf0);  // Load float             // 0x005fd37c: lwc1 $f0, 0xf0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005fd380: mul.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x005fd384: swc1 $f0, 0xc8($s0)
    FPU_F1 = *(float*)((s0) + 0xc0);  // Load float             // 0x005fd388: lwc1 $f1, 0xc0($s0)
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x005fd38c: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005fd390: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005fd394: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005fd398: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x005fd39c: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fd3a0: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005fd3a4: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005fd3a8: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x005fd3ac: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005fd3b0: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005fd3b4: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005fd3b8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005fd3bc: lq $s0, 0($sp)
    return;                                                     // 0x005fd3c0: jr $ra
    sp = sp + 0xe0;                                             // 0x005fd3c4: addiu $sp, $sp, 0xe0
}