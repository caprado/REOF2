void func_0058a4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058a4d0: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x0058a4d4: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058a4d8: sd $ra, 0x20($sp)
    v0 = 0x007186a0;  // v0 + -0x7960                           // 0x0058a4dc: addiu $v0, $v0, -0x7960
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a4e0: sq $s1, 0x10($sp)
    a0 = sp + 0x30;                                             // 0x0058a4e4: addiu $a0, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0058a4e8: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0058a4ec: move $s1, $a1
    v1 = g_007186a0;  // Global at 0x007186a0                   // 0x0058a4f0: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0058a4f4: lwc1 $f1, 8($v0)
    s0 = a2;                                                    // 0x0058a4f8: move $s0, $a2
    v0 = 0x4780 << 16;                                          // 0x0058a4fc: lui $v0, 0x4780
    *(uint64_t*)(a0) = v1;                                      // 0x0058a500: sd $v1, 0($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058a504: mtc1 $v0, $f0
    /* nop */                                                   // 0x0058a508: nop 
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0058a50c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((a1) + 0x92);                             // 0x0058a510: lhu $v0, 0x92($a1)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0058a514: lwc1 $f1, -0x7f3c($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0058a518: mtc1 $v0, $f2
    /* nop */                                                   // 0x0058a51c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0058a520: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0058a524: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0058a528: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0058a52c: nop 
    /* nop */                                                   // 0x0058a530: nop 
    func_00191970();  // 191970                                 // 0x0058a534: jal 0x191970
    /* nop */                                                   // 0x0058a538: nop 
    a0 = sp + 0x30;                                             // 0x0058a53c: addiu $a0, $sp, 0x30
    a2 = s1 + 0x38;                                             // 0x0058a540: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x0058a544: jal 0x3434f0
    a1 = a0;                                                    // 0x0058a548: move $a1, $a0
    a0 = sp + 0x30;                                             // 0x0058a54c: addiu $a0, $sp, 0x30
    a1 = sp + 0x3f;                                             // 0x0058a550: addiu $a1, $sp, 0x3f
    func_005f2b60();  // 5f2b60                                 // 0x0058a554: jal 0x5f2b60
    a2 = 1;                                                     // 0x0058a558: addiu $a2, $zero, 1
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0058a55c: lbu $v1, 0x3f($sp)
    a2 = 0xff;                                                  // 0x0058a560: addiu $a2, $zero, 0xff
    if (v1 != a2) goto label_0x58a574;                          // 0x0058a564: bne $v1, $a2, 0x58a574
    a0 = sp + 0x30;                                             // 0x0058a568: addiu $a0, $sp, 0x30
    func_005f2b60();  // 5f2b60                                 // 0x0058a56c: jal 0x5f2b60
    a1 = sp + 0x3f;                                             // 0x0058a570: addiu $a1, $sp, 0x3f
label_0x58a574:
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x0058a574: lbu $a0, 0x3f($sp)
    v1 = 0xff;                                                  // 0x0058a578: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x58a58c;                          // 0x0058a57c: beq $a0, $v1, 0x58a58c
    /* nop */                                                   // 0x0058a580: nop 
    goto label_0x58a594;                                        // 0x0058a584: b 0x58a594
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x0058a588: swc1 $f0, 0x34($sp)
label_0x58a58c:
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x0058a58c: lwc1 $f0, 0x3c($s1)
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x0058a590: swc1 $f0, 0x34($sp)
label_0x58a594:
    v1 = sp + 0x30;                                             // 0x0058a594: addiu $v1, $sp, 0x30
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0058a598: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0058a59c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0058a5a0: lwc1 $f0, 8($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x0058a5a4: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x0058a5a8: swc1 $f1, 4($s0)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0058a5ac: swc1 $f0, 8($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058a5b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a5b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a5b8: lq $s0, 0($sp)
    return;                                                     // 0x0058a5bc: jr $ra
    sp = sp + 0x40;                                             // 0x0058a5c0: addiu $sp, $sp, 0x40
}