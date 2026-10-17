void func_006f58a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006f58a0: addiu $sp, $sp, -0x70
    a2 = 0x75 << 16;                                            // 0x006f58a4: lui $a2, 0x75
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f58a8: sd $ra, 0x30($sp)
    a2 = 0x0074ec98;  // a2 + -0x1368                           // 0x006f58ac: addiu $a2, $a2, -0x1368
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f58b0: sq $s2, 0x20($sp)
    v1 = sp + 0x60;                                             // 0x006f58b4: addiu $v1, $sp, 0x60
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f58b8: sq $s1, 0x10($sp)
    a1 = 0x15;                                                  // 0x006f58bc: addiu $a1, $zero, 0x15
    *(vec128_t*)(sp) = s0;                                      // 0x006f58c0: sq $s0, 0($sp)
    v0 = g_0074ec98;  // Global at 0x0074ec98                   // 0x006f58c4: ld $v0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x006f58c8: lwc1 $f0, 8($a2)
    s0 = a0;                                                    // 0x006f58cc: move $s0, $a0
    *(uint64_t*)(v1) = v0;                                      // 0x006f58d0: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006f58d4: swc1 $f0, 8($v1)
    a0 = *(int32_t*)((a0) + 0x24);                              // 0x006f58d8: lw $a0, 0x24($a0)
    func_00634ee0();  // 634ee0                                 // 0x006f58dc: jal 0x634ee0
    a2 = sp + 0x50;                                             // 0x006f58e0: addiu $a2, $sp, 0x50
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x006f58e4: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x006f58e8: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006f58ec: lwc1 $f1, -0x7e64($gp)
    a0 = sp + 0x60;                                             // 0x006f58f0: addiu $a0, $sp, 0x60
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f58f4: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006f58f8: mtc1 $v1, $f2
    /* nop */                                                   // 0x006f58fc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006f5900: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006f5904: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006f5908: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006f590c: nop 
    /* nop */                                                   // 0x006f5910: nop 
    func_00191970();  // 191970                                 // 0x006f5914: jal 0x191970
    /* nop */                                                   // 0x006f5918: nop 
    FPU_F3 = *(float*)((sp) + 0x50);  // Load float             // 0x006f591c: lwc1 $f3, 0x50($sp)
    v0 = 0x4200 << 16;                                          // 0x006f5920: lui $v0, 0x4200
    FPU_F2 = *(float*)((sp) + 0x60);  // Load float             // 0x006f5924: lwc1 $f2, 0x60($sp)
    s1 = sp + 0x58;                                             // 0x006f5928: addiu $s1, $sp, 0x58
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f592c: mtc1 $v0, $f0
    s2 = sp + 0x54;                                             // 0x006f5930: addiu $s2, $sp, 0x54
    FPU_F1 = *(float*)((sp) + 0x68);  // Load float             // 0x006f5934: lwc1 $f1, 0x68($sp)
    v1 = sp + 0x44;                                             // 0x006f5938: addiu $v1, $sp, 0x44
    v0 = sp + 0x48;                                             // 0x006f593c: addiu $v0, $sp, 0x48
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x006f5940: add.s $f2, $f3, $f2
    *(float*)((sp) + 0x50) = FPU_F2;  // Store float            // 0x006f5944: swc1 $f2, 0x50($sp)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x006f5948: lwc1 $f2, 0($s1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006f594c: add.s $f1, $f2, $f1
    *(float*)(s1) = FPU_F1;  // Store float                     // 0x006f5950: swc1 $f1, 0($s1)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x006f5954: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f5958: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x006f595c: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006f5960: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x006f5964: lwc1 $f0, 0x50($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006f5968: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x006f596c: swc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x006f5970: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f5974: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f5978: sub.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006f597c: swc1 $f0, 0($v1)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x006f5980: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006f5984: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f5988: sub.s $f0, $f1, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x006f598c: swc1 $f0, 0($v0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006f5990: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((sp) + 0x40);  // Load float             // 0x006f5994: lwc1 $f1, 0x40($sp)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006f5998: lwc1 $f2, 0($v0)
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x006f599c: mul.s $f0, $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F1;                                   // 0x006f59a0: mul.s $f1, $f1, $f1
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x006f59a4: adda.s $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x006f59a8: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F2 * FPU_F2;                        // 0x006f59ac: madd.s $f12, $f2, $f2
    v1 = 0x40a0 << 16;                                          // 0x006f59b0: lui $v1, 0x40a0
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x006f59b4: mtc1 $v1, $f12
    /* nop */                                                   // 0x006f59b8: nop 
    FPU_cond = (FPU_F0 <= FPU_F12);                             // 0x006f59bc: c.le.s $f0, $f12
    if (FPU_cond) goto label_0x6f59dc;                          // 0x006f59c0: bc1t 0x6f59dc
    a1 = s0 + 0x38;                                             // 0x006f59c4: addiu $a1, $s0, 0x38
    a0 = sp + 0x40;                                             // 0x006f59c8: addiu $a0, $sp, 0x40
    func_00343f30();  // 343f30                                 // 0x006f59cc: jal 0x343f30
    a2 = a1;                                                    // 0x006f59d0: move $a2, $a1
    goto label_0x6f59f8;                                        // 0x006f59d4: b 0x6f59f8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f59d8: ld $ra, 0x30($sp)
label_0x6f59dc:
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x006f59dc: lwc1 $f0, 0x50($sp)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006f59e0: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006f59e4: lwc1 $f0, 0($s2)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f59e8: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006f59ec: lwc1 $f0, 0($s1)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006f59f0: swc1 $f0, 0x40($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f59f4: ld $ra, 0x30($sp)
label_0x6f59f8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f59f8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f59fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f5a00: lq $s0, 0($sp)
    return;                                                     // 0x006f5a04: jr $ra
    sp = sp + 0x70;                                             // 0x006f5a08: addiu $sp, $sp, 0x70
}