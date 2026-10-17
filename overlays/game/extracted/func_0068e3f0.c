void func_0068e3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0068e3f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068e3f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068e3f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068e3fc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x1a8);                             // 0x0068e400: lw $v1, 0x1a8($a0)
    if (v1 == 0) goto label_0x68e4c0;                           // 0x0068e404: beqz $v1, 0x68e4c0
    s0 = a0;                                                    // 0x0068e408: move $s0, $a0
    v1 = *(int16_t*)((v1) + 2);                                 // 0x0068e40c: lh $v1, 2($v1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068e410: mtc1 $zero, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0068e414: mtc1 $v1, $f1
    /* nop */                                                   // 0x0068e418: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0068e41c: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068e420: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x68e4c0;                          // 0x0068e424: bc1t 0x68e4c0
    at = 0x49 << 16;                                            // 0x0068e428: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x0068e42c: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x68e4c0;                           // 0x0068e430: bnez $v1, 0x68e4c0
    /* nop */                                                   // 0x0068e434: nop 
    func_006ce220();  // 6ce220                                 // 0x0068e438: jal 0x6ce220
    /* nop */                                                   // 0x0068e43c: nop 
    FPU_F1 = *(float*)((s0) + 0x19c);  // Load float            // 0x0068e440: lwc1 $f1, 0x19c($s0)
    v0 = 0x4248 << 16;                                          // 0x0068e444: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068e448: mtc1 $v0, $f0
    s1 = sp + 0x34;                                             // 0x0068e44c: addiu $s1, $sp, 0x34
    a0 = sp + 0x30;                                             // 0x0068e450: addiu $a0, $sp, 0x30
    a1 = sp + 0x3f;                                             // 0x0068e454: addiu $a1, $sp, 0x3f
    a2 = 0xff;                                                  // 0x0068e458: addiu $a2, $zero, 0xff
    *(float*)((sp) + 0x30) = FPU_F1;  // Store float            // 0x0068e45c: swc1 $f1, 0x30($sp)
    FPU_F1 = *(float*)((s0) + 0x1a0);  // Load float            // 0x0068e460: lwc1 $f1, 0x1a0($s0)
    *(float*)((sp) + 0x38) = FPU_F1;  // Store float            // 0x0068e464: swc1 $f1, 0x38($sp)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0068e468: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0068e46c: add.s $f0, $f0, $f1
    func_005f2b60();  // 5f2b60                                 // 0x0068e470: jal 0x5f2b60
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0068e474: swc1 $f0, 0($s1)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0068e478: swc1 $f0, 0($s1)
    v1 = 0x4120 << 16;                                          // 0x0068e47c: lui $v1, 0x4120
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0068e480: lwc1 $f2, 0x3c($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068e484: mtc1 $v1, $f0
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0068e488: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x0068e48c: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0068e490: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x68e4c0;                         // 0x0068e494: bc1f 0x68e4c0
    /* nop */                                                   // 0x0068e498: nop 
    v0 = 0x4040 << 16;                                          // 0x0068e49c: lui $v0, 0x4040
    a0 = 0x34 << 16;                                            // 0x0068e4a0: lui $a0, 0x34
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068e4a4: mtc1 $v0, $f0
    a1 = s0;                                                    // 0x0068e4a8: move $a1, $s0
    a0 = 0x003466c0;  // a0 + 0x66c0                            // 0x0068e4ac: addiu $a0, $a0, 0x66c0
    a2 = sp + 0x30;                                             // 0x0068e4b0: addiu $a2, $sp, 0x30
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0068e4b4: add.s $f0, $f1, $f0
    func_001b2110();  // 1b2110                                 // 0x0068e4b8: jal 0x1b2110
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x0068e4bc: swc1 $f0, 0($s1)
label_0x68e4c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068e4c0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068e4c4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068e4c8: lq $s0, 0($sp)
    return;                                                     // 0x0068e4cc: jr $ra
    sp = sp + 0x40;                                             // 0x0068e4d0: addiu $sp, $sp, 0x40
}