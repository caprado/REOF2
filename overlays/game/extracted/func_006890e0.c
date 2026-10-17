void func_006890e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006890e0: addiu $sp, $sp, -0x130
    v1 = 0x72 << 16;                                            // 0x006890e4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006890e8: sd $ra, 0xa0($sp)
    v1 = 0x00726e40;  // v1 + 0x6e40                            // 0x006890ec: addiu $v1, $v1, 0x6e40
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x006890f0: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006890f4: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006890f8: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006890fc: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00689100: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x00689104: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00689108: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x0068910c: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00689110: sq $s2, 0x30($sp)
    a1 = sp + 0xb0;                                             // 0x00689114: addiu $a1, $sp, 0xb0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00689118: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068911c: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00689120: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00689124: swc1 $f20, 0($sp)
    a0 = g_00726e40;  // Global at 0x00726e40                   // 0x00689128: lq $a0, 0($v1)
    v1 = *(vec128_t*)((v1) + 0x10);                             // 0x0068912c: lq $v1, 0x10($v1)
    *(vec128_t*)(a1) = a0;                                      // 0x00689130: sq $a0, 0($a1)
    if (s5 == 0) goto label_0x689248;                           // 0x00689134: beqz $s5, 0x689248
    *(vec128_t*)((a1) + 0x10) = v1;                             // 0x00689138: sq $v1, 0x10($a1)
    v1 = *(int8_t*)(s5);                                        // 0x0068913c: lb $v1, 0($s5)
    if (v1 != 0) goto label_0x689150;                           // 0x00689140: bnez $v1, 0x689150
    /* nop */                                                   // 0x00689144: nop 
    goto label_0x68924c;                                        // 0x00689148: b 0x68924c
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0068914c: ld $ra, 0xa0($sp)
label_0x689150:
    v0 = 0x4248 << 16;                                          // 0x00689150: lui $v0, 0x4248
    v1 = *(int8_t*)((s5) + 0x1d);                               // 0x00689154: lb $v1, 0x1d($s5)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00689158: mtc1 $v0, $f1
    a0 = sp + 0x110;                                            // 0x0068915c: addiu $a0, $sp, 0x110
    a1 = s5;                                                    // 0x00689160: move $a1, $s5
    v0 = *(int8_t*)((s5) + 0x1f);                               // 0x00689164: lb $v0, 0x1f($s5)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00689168: mtc1 $v1, $f2
    /* nop */                                                   // 0x0068916c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00689170: cvt.s.w $f2, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00689174: mtc1 $v0, $f0
    /* nop */                                                   // 0x00689178: nop 
    FPU_F21 = FPU_F1 * FPU_F2;                                  // 0x0068917c: mul.s $f21, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00689180: cvt.s.w $f0, $f0
    func_006889f0();  // 6889f0                                 // 0x00689184: jal 0x6889f0
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x00689188: mul.s $f20, $f1, $f0
    s3 = 0;                                                     // 0x0068918c: move $s3, $zero
    s7 = sp + 0x124;                                            // 0x00689190: addiu $s7, $sp, 0x124
    s6 = sp + 0x128;                                            // 0x00689194: addiu $s6, $sp, 0x128
    fp = sp + 0x118;                                            // 0x00689198: addiu $fp, $sp, 0x118
label_0x68919c:
    v0 = *(uint16_t*)((s5) + 0x14);                             // 0x0068919c: lhu $v0, 0x14($s5)
    a0 = 0;                                                     // 0x006891a0: move $a0, $zero
    a2 = 0;                                                     // 0x006891a4: move $a2, $zero
    a3 = sp + 0xd0;                                             // 0x006891a8: addiu $a3, $sp, 0xd0
    func_00343310();  // 343310                                 // 0x006891ac: jal 0x343310
    a1 = v0 << 0xe;                                             // 0x006891b0: sll $a1, $v0, 0xe
    s2 = s3 << 3;                                               // 0x006891b4: sll $s2, $s3, 3
    a0 = sp + 0x120;                                            // 0x006891b8: addiu $a0, $sp, 0x120
    v0 = s2 + sp;                                               // 0x006891bc: addu $v0, $s2, $sp
    a1 = sp + 0xd0;                                             // 0x006891c0: addiu $a1, $sp, 0xd0
    s1 = v0 + 0xb0;                                             // 0x006891c4: addiu $s1, $v0, 0xb0
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006891c8: lwc1 $f0, 0($s1)
    s0 = s1 + 4;                                                // 0x006891cc: addiu $s0, $s1, 4
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x006891d0: mul.s $f0, $f21, $f0
    *(float*)((sp) + 0x120) = FPU_F0;  // Store float           // 0x006891d4: swc1 $f0, 0x120($sp)
    *(uint32_t*)(s7) = 0;                                       // 0x006891d8: sw $zero, 0($s7)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x006891dc: lwc1 $f0, 4($s1)
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x006891e0: mul.s $f0, $f20, $f0
    func_001917f0();  // 1917f0                                 // 0x006891e4: jal 0x1917f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x006891e8: swc1 $f0, 0($s6)
    FPU_F2 = *(float*)((sp) + 0x110);  // Load float            // 0x006891ec: lwc1 $f2, 0x110($sp)
    v1 = 0x4120 << 16;                                          // 0x006891f0: lui $v1, 0x4120
    FPU_F1 = *(float*)((sp) + 0x120);  // Load float            // 0x006891f4: lwc1 $f1, 0x120($sp)
    a1 = s4 + s2;                                               // 0x006891f8: addu $a1, $s4, $s2
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006891fc: lwc1 $f0, 0($s1)
    s3 = s3 + 1;                                                // 0x00689200: addiu $s3, $s3, 1
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x00689204: mtc1 $v1, $f3
    v1 = (s3 < 4) ? 1 : 0;                                      // 0x00689208: slti $v1, $s3, 4
    FPU_ACC = FPU_F2 + FPU_F1;                                  // 0x0068920c: adda.s $f2, $f1
    FPU_F0 = FPU_ACC + FPU_F3 * FPU_F0;                         // 0x00689210: madd.s $f0, $f3, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689214: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00689218: mfc1 $a0, $f0
    /* nop */                                                   // 0x0068921c: nop 
    *(uint32_t*)(a1) = a0;                                      // 0x00689220: sw $a0, 0($a1)
    FPU_F2 = *(float*)(fp);  // Load float                      // 0x00689224: lwc1 $f2, 0($fp)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x00689228: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0068922c: lwc1 $f0, 0($s0)
    FPU_ACC = FPU_F2 + FPU_F1;                                  // 0x00689230: adda.s $f2, $f1
    FPU_F0 = FPU_ACC + FPU_F3 * FPU_F0;                         // 0x00689234: madd.s $f0, $f3, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689238: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0068923c: mfc1 $a0, $f0
    if (v1 != 0) goto label_0x68919c;                           // 0x00689240: bnez $v1, 0x68919c
    *(uint32_t*)((a1) + 4) = a0;                                // 0x00689244: sw $a0, 4($a1)
label_0x689248:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x00689248: ld $ra, 0xa0($sp)
label_0x68924c:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0068924c: lwc1 $f21, 4($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x00689250: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00689254: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x00689258: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0068925c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00689260: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00689264: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00689268: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0068926c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00689270: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00689274: lq $s0, 0x10($sp)
    return;                                                     // 0x00689278: jr $ra
    sp = sp + 0x130;                                            // 0x0068927c: addiu $sp, $sp, 0x130
}