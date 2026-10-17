void func_0063e180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063e180: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063e184: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063e188: sq $s0, 0($sp)
    func_001afb10();  // 1afb10                                 // 0x0063e18c: jal 0x1afb10
    s0 = a0;                                                    // 0x0063e190: move $s0, $a0
    if (v0 == 0) goto label_0x63e280;                           // 0x0063e194: beqz $v0, 0x63e280
    /* nop */                                                   // 0x0063e198: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0063e19c: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x63e280;                           // 0x0063e1a0: bnez $v1, 0x63e280
    /* nop */                                                   // 0x0063e1a4: nop 
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0063e1a8: lbu $v1, 0xbb4($s0)
    if (v1 == 0) goto label_0x63e280;                           // 0x0063e1ac: beqz $v1, 0x63e280
    /* nop */                                                   // 0x0063e1b0: nop 
    FPU_F0 = *(float*)((s0) + 0x138);  // Load float            // 0x0063e1b4: lwc1 $f0, 0x138($s0)
    at = 0x49 << 16;                                            // 0x0063e1b8: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x0063e1bc: lbu $v1, 0x135a($at)
    a1 = 0x73 << 16;                                            // 0x0063e1c0: lui $a1, 0x73
    a1 = 0x00728430;  // a1 + -0x7bd0                           // 0x0063e1c4: addiu $a1, $a1, -0x7bd0
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063e1c8: cvt.s.w $f1, $f0
    v1 = v1 & 3;                                                // 0x0063e1cc: andi $v1, $v1, 3
    at = 0x49 << 16;                                            // 0x0063e1d0: lui $at, 0x49
    v1 = v1 << 2;                                               // 0x0063e1d4: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x0063e1d8: addu $v1, $a1, $v1
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0063e1dc: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0063e1e0: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0063e1e4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0063e1e8: mfc1 $v1, $f0
    /* nop */                                                   // 0x0063e1ec: nop 
    *(uint32_t*)((s0) + 0x138) = v1;                            // 0x0063e1f0: sw $v1, 0x138($s0)
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x0063e1f4: lbu $a0, 0x135a($at)
    v1 = *(uint16_t*)((s0) + 0x14e);                            // 0x0063e1f8: lhu $v1, 0x14e($s0)
    a0 = a0 & 3;                                                // 0x0063e1fc: andi $a0, $a0, 3
    a0 = a0 << 2;                                               // 0x0063e200: sll $a0, $a0, 2
    if (v1 < 0) goto label_0x63e218;                            // 0x0063e204: bltz $v1, 0x63e218
    a1 = a1 + a0;                                               // 0x0063e208: addu $a1, $a1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063e20c: mtc1 $v1, $f0
    goto label_0x63e234;                                        // 0x0063e210: b 0x63e234
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063e214: cvt.s.w $f2, $f0
label_0x63e218:
    a0 = (unsigned)v1 >> 1;                                     // 0x0063e218: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0063e21c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0063e220: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0063e224: mtc1 $a0, $f0
    /* nop */                                                   // 0x0063e228: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063e22c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0063e230: add.s $f2, $f2, $f2
label_0x63e234:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0063e234: lwc1 $f1, 0($a1)
    v1 = 0x4f00 << 16;                                          // 0x0063e238: lui $v1, 0x4f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063e23c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063e240: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0063e244: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063e248: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63e264;                          // 0x0063e24c: bc1t 0x63e264
    /* nop */                                                   // 0x0063e250: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063e254: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063e258: mfc1 $a0, $f1
    goto label_0x63e280;                                        // 0x0063e25c: b 0x63e280
    *(uint16_t*)((s0) + 0x14e) = a0;                            // 0x0063e260: sh $a0, 0x14e($s0)
label_0x63e264:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063e264: sub.s $f1, $f1, $f0
    v1 = 0x8000 << 16;                                          // 0x0063e268: lui $v1, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063e26c: cvt.w.s $f1, $f1
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063e270: mfc1 $a0, $f1
    /* nop */                                                   // 0x0063e274: nop 
    a0 = a0 | v1;                                               // 0x0063e278: or $a0, $a0, $v1
    *(uint16_t*)((s0) + 0x14e) = a0;                            // 0x0063e27c: sh $a0, 0x14e($s0)
label_0x63e280:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063e280: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063e284: lq $s0, 0($sp)
    return;                                                     // 0x0063e288: jr $ra
    sp = sp + 0x20;                                             // 0x0063e28c: addiu $sp, $sp, 0x20
}