void func_005d5590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d5590: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x005d5594: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d5598: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d559c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d55a0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d56f8;                          // 0x005d55a4: beq $a1, $v1, 0x5d56f8
    s0 = a0;                                                    // 0x005d55a8: move $s0, $a0
    v1 = 1;                                                     // 0x005d55ac: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d5660;                          // 0x005d55b0: beq $a1, $v1, 0x5d5660
    /* nop */                                                   // 0x005d55b4: nop 
    if (a1 == 0) goto label_0x5d55c8;                           // 0x005d55b8: beqz $a1, 0x5d55c8
    /* nop */                                                   // 0x005d55bc: nop 
    goto label_0x5d5758;                                        // 0x005d55c0: b 0x5d5758
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d55c4: ld $ra, 0x10($sp)
label_0x5d55c8:
    v0 = a1 + 1;                                                // 0x005d55c8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d55cc: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x005d55d0: addiu $a1, $zero, 4
    func_005d9db0();  // 5d9db0                                 // 0x005d55d4: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d55d8: sb $v0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x005d55dc: lbu $a0, 4($s0)
    v1 = 3;                                                     // 0x005d55e0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5d55fc;                          // 0x005d55e4: beq $a0, $v1, 0x5d55fc
    v1 = 2;                                                     // 0x005d55e8: addiu $v1, $zero, 2
    v1 = 5;                                                     // 0x005d55ec: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x5d5604;                          // 0x005d55f0: bne $a0, $v1, 0x5d5604
    /* nop */                                                   // 0x005d55f4: nop 
    v1 = 2;                                                     // 0x005d55f8: addiu $v1, $zero, 2
label_0x5d55fc:
    goto label_0x5d5754;                                        // 0x005d55fc: b 0x5d5754
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d5600: sb $v1, 0xa($s0)
label_0x5d5604:
    a2 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d5604: lbu $a2, -0x5f20($gp)
    a3 = 0x9a;                                                  // 0x005d5608: addiu $a3, $zero, 0x9a
    v1 = 0x2000;                                                // 0x005d560c: addiu $v1, $zero, 0x2000
    v0 = 1;                                                     // 0x005d5610: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005d5614: move $a0, $s0
    a1 = sp + 0x20;                                             // 0x005d5618: addiu $a1, $sp, 0x20
    lo = a3 / a2; hi = a3 % a2;                                 // 0x005d561c: div $zero, $a3, $a2
    /* nop */                                                   // 0x005d5620: nop 
    /* nop */                                                   // 0x005d5624: nop 
    a2 = lo;                                                    // 0x005d5628: mflo $a2
    lo = v1 / a2; hi = v1 % a2;                                 // 0x005d562c: div $zero, $v1, $a2
    /* nop */                                                   // 0x005d5630: nop 
    /* nop */                                                   // 0x005d5634: nop 
    v1 = lo;                                                    // 0x005d5638: mflo $v1
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x005d563c: sh $v1, 0x9a($s0)
    func_005da710();  // 5da710                                 // 0x005d5640: jal 0x5da710
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x005d5644: sb $v0, 0xbbb($s0)
    a0 = s0 + 0xc60;                                            // 0x005d5648: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x005d564c: addiu $a2, $s0, 0x38
    func_00610b10();  // 610b10                                 // 0x005d5650: jal 0x610b10
    a1 = sp + 0x20;                                             // 0x005d5654: addiu $a1, $sp, 0x20
    goto label_0x5d5754;                                        // 0x005d5658: b 0x5d5754
    /* nop */                                                   // 0x005d565c: nop 
label_0x5d5660:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d5660: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d5664: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d5668: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d566c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d5670: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d5674: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d5678: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005d567c: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d5680: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d5684: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d5688: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d56a4;                           // 0x005d568c: blez $v1, 0x5d56a4
    a0 = s0;                                                    // 0x005d5690: move $a0, $s0
    func_005d8cf0();  // 5d8cf0                                 // 0x005d5694: jal 0x5d8cf0
    /* nop */                                                   // 0x005d5698: nop 
    goto label_0x5d5754;                                        // 0x005d569c: b 0x5d5754
    /* nop */                                                   // 0x005d56a0: nop 
label_0x5d56a4:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005d56a4: lwc1 $f1, 0x1e4($s0)
    v1 = 0x431c << 16;                                          // 0x005d56a8: lui $v1, 0x431c
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005d56ac: mtc1 $v1, $f0
    /* nop */                                                   // 0x005d56b0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d56b4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d5754;                         // 0x005d56b8: bc1f 0x5d5754
    a0 = s0 + 0x38;                                             // 0x005d56bc: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005d56c0: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x005d56c4: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d56c8: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x005d56cc: lh $a1, 0x9a($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d56d0: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d56d4: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005d56d8: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d56dc: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d56e0: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d56e4: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d56e8: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005d56ec: addu $v1, $v1, $v0
    goto label_0x5d5754;                                        // 0x005d56f0: b 0x5d5754
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005d56f4: sh $v1, 0x92($s0)
label_0x5d56f8:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d56f8: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d56fc: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d5700: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d5704: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d5708: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d570c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d5710: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005d5714: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d5718: lwc1 $f12, 0($v0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d571c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d5720: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5d573c;                           // 0x005d5724: blez $v0, 0x5d573c
    a0 = s0;                                                    // 0x005d5728: move $a0, $s0
    func_005d8cf0();  // 5d8cf0                                 // 0x005d572c: jal 0x5d8cf0
    /* nop */                                                   // 0x005d5730: nop 
    goto label_0x5d5754;                                        // 0x005d5734: b 0x5d5754
    /* nop */                                                   // 0x005d5738: nop 
label_0x5d573c:
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005d573c: lh $a1, 0xbf6($s0)
    func_006115b0();  // 6115b0                                 // 0x005d5740: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x005d5744: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d5748: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005d574c: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005d5750: sh $v1, 0x92($s0)
label_0x5d5754:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5754: ld $ra, 0x10($sp)
label_0x5d5758:
    s0 = *(vec128_t*)(sp);                                      // 0x005d5758: lq $s0, 0($sp)
    return;                                                     // 0x005d575c: jr $ra
    sp = sp + 0x30;                                             // 0x005d5760: addiu $sp, $sp, 0x30
}