void func_0067a520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0067a520: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x0067a524: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0067a528: sd $ra, 0x20($sp)
    v0 = 0x00726ae0;  // v0 + 0x6ae0                            // 0x0067a52c: addiu $v0, $v0, 0x6ae0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067a530: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0067a534: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0067a538: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0067a53c: move $s1, $a0
    v1 = g_00726ae0;  // Global at 0x00726ae0                   // 0x0067a540: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0067a544: lwc1 $f1, 8($v0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0067a548: lw $s0, 0x24($a0)
    v0 = 0x4780 << 16;                                          // 0x0067a54c: lui $v0, 0x4780
    *(uint64_t*)(a1) = v1;                                      // 0x0067a550: sd $v1, 0($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067a554: mtc1 $v0, $f0
    /* nop */                                                   // 0x0067a558: nop 
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0067a55c: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x0067a560: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067a564: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067a568: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x0067a56c: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067a570: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067a574: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067a578: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067a57c: nop 
    /* nop */                                                   // 0x0067a580: nop 
    func_00191970();  // 191970                                 // 0x0067a584: jal 0x191970
    /* nop */                                                   // 0x0067a588: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0067a58c: lwc1 $f1, 0x38($s0)
    v0 = 0x3f80 << 16;                                          // 0x0067a590: lui $v0, 0x3f80
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0067a594: lwc1 $f0, 0x30($sp)
    a0 = s1;                                                    // 0x0067a598: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067a59c: mtc1 $v0, $f12
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a5a0: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0067a5a4: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0067a5a8: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0067a5ac: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a5b0: add.s $f0, $f1, $f0
    func_0055eb00();  // 55eb00                                 // 0x0067a5b4: jal 0x55eb00
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0067a5b8: swc1 $f0, 0x40($s1)
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067a5bc: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0067a5c0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067a5c4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x67a5e8;                          // 0x0067a5c8: bne $a0, $v1, 0x67a5e8
    /* nop */                                                   // 0x0067a5cc: nop 
    v0 = 6;                                                     // 0x0067a5d0: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x0067a5d4: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a5d8: sb $v0, 0xa($s1)
    a1 = 0x2e;                                                  // 0x0067a5dc: addiu $a1, $zero, 0x2e
    func_00686670();  // 686670                                 // 0x0067a5e0: jal 0x686670
    a2 = 0;                                                     // 0x0067a5e4: move $a2, $zero
label_0x67a5e8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067a5e8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067a5ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067a5f0: lq $s0, 0($sp)
    return;                                                     // 0x0067a5f4: jr $ra
    sp = sp + 0x40;                                             // 0x0067a5f8: addiu $sp, $sp, 0x40
}