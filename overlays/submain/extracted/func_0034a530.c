void func_0034a530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0034a530: addiu $sp, $sp, -0x40
    v0 = a1 & 0xffff;                                           // 0x0034a534: andi $v0, $a1, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0034a538: sd $ra, 0x20($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a53c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0034a540: sq $s0, 0x10($sp)
    a1 = 0x36 << 16;                                            // 0x0034a544: lui $a1, 0x36
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0034a548: swc1 $f20, 0($sp)
    a1 = 0x00359d28;  // a1 + -0x62d8                           // 0x0034a54c: addiu $a1, $a1, -0x62d8
    v1 = g_00359d28;  // Global at 0x00359d28                   // 0x0034a550: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0034a554: lwc1 $f1, 8($a1)
    s0 = a0;                                                    // 0x0034a558: move $s0, $a0
    v0 = 0x4780 << 16;                                          // 0x0034a55c: lui $v0, 0x4780
    a0 = sp + 0x30;                                             // 0x0034a560: addiu $a0, $sp, 0x30
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0034a564: cvt.s.w $f2, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0034a568: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0034a56c: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0034a570: lwc1 $f1, -0x7e10($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0034a574: mtc1 $v0, $f0
    FPU_F20 = FPU_F12;                                          // 0x0034a578: mov.s $f20, $f12
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0034a57c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0034a580: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0034a584: nop 
    /* nop */                                                   // 0x0034a588: nop 
    func_00191970();  // 191970                                 // 0x0034a58c: jal 0x191970
    /* nop */                                                   // 0x0034a590: nop 
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0034a594: lwc1 $f0, 0x30($sp)
    a0 = sp + 0x34;                                             // 0x0034a598: addiu $a0, $sp, 0x34
    v1 = sp + 0x38;                                             // 0x0034a59c: addiu $v1, $sp, 0x38
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0034a5a0: mul.s $f0, $f0, $f20
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x0034a5a4: swc1 $f0, 0x30($sp)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0034a5a8: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0034a5ac: mul.s $f0, $f0, $f20
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x0034a5b0: swc1 $f0, 0($a0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0034a5b4: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x0034a5b8: mul.s $f0, $f0, $f20
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0034a5bc: swc1 $f0, 0($v1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x0034a5c0: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0034a5c4: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0034a5c8: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0034a5cc: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0034a5d0: lwc1 $f0, 0($a0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0034a5d4: lwc1 $f1, 4($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0034a5d8: add.s $f0, $f1, $f0
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x0034a5dc: swc1 $f0, 4($s0)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0034a5e0: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x0034a5e4: lwc1 $f1, 8($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0034a5e8: add.s $f0, $f1, $f0
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0034a5ec: swc1 $f0, 8($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0034a5f0: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0034a5f4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0034a5f8: lq $s0, 0x10($sp)
    return;                                                     // 0x0034a5fc: jr $ra
    sp = sp + 0x40;                                             // 0x0034a600: addiu $sp, $sp, 0x40
}