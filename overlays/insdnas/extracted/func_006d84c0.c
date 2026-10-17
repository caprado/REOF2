void func_006d84c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x006d84c0: addiu $sp, $sp, -0x160
    *(float*)((sp) + 0x158) = FPU_F22;  // Store float          // 0x006d84c4: swc1 $f22, 0x158($sp)
    *(float*)((sp) + 0x150) = FPU_F21;  // Store float          // 0x006d84c8: swc1 $f21, 0x150($sp)
    *(float*)((sp) + 0x148) = FPU_F20;  // Store float          // 0x006d84cc: swc1 $f20, 0x148($sp)
    *(uint64_t*)((sp) + 0x120) = s2;                            // 0x006d84d0: sd $s2, 0x120($sp)
    *(uint64_t*)((sp) + 0x140) = ra;                            // 0x006d84d4: sd $ra, 0x140($sp)
    *(uint32_t*)((sp) + 0x100) = 0;                             // 0x006d84d8: sw $zero, 0x100($sp)
    at = 0x4eff << 16;                                          // 0x006d84dc: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d84e0: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d84e4: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x006d84e8: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d84ec: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006d84f0: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d84f4: mtc1 $at, $f20
    *(uint64_t*)((sp) + 0x110) = s0;                            // 0x006d84f8: sd $s0, 0x110($sp)
    s0 = a2;                                                    // 0x006d84fc: move $s0, $a2
    *(uint64_t*)((sp) + 0x118) = s1;                            // 0x006d8500: sd $s1, 0x118($sp)
    s1 = 0x8000 << 16;                                          // 0x006d8504: lui $s1, 0x8000
    *(uint64_t*)((sp) + 0x128) = s3;                            // 0x006d8508: sd $s3, 0x128($sp)
    s3 = a1;                                                    // 0x006d850c: move $s3, $a1
    *(uint64_t*)((sp) + 0x130) = s4;                            // 0x006d8510: sd $s4, 0x130($sp)
    s4 = a0;                                                    // 0x006d8514: move $s4, $a0
    *(uint64_t*)((sp) + 0x138) = s5;                            // 0x006d8518: sd $s5, 0x138($sp)
    s5 = a3;                                                    // 0x006d851c: move $s5, $a3
label_0x6d8520:
    func_006d36a0();  // 6d36a0                                 // 0x006d8520: jal 0x6d36a0
    /* nop */                                                   // 0x006d8524: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d8528: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d852c: cvt.s.w $f0, $f0
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006d8530: lw $v0, 0x100($sp)
    v1 = sp + v0;                                               // 0x006d8534: addu $v1, $sp, $v0
    /* nop */                                                   // 0x006d8538: nop 
    /* nop */                                                   // 0x006d853c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d8540: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d8544: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d8548: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d854c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d8550: mfc1 $v0, $f1
    if (!FPU_cond) { *(uint8_t*)(v1) = v0; goto label_0x6d8570; }  // 0x006d8554: bc1fl 0x6d8570
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8558: sb $v0, 0($v1)
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d855c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d8560: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d8564: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006d8568: or $v0, $v0, $s1
    *(uint8_t*)(v1) = v0;                                       // 0x006d856c: sb $v0, 0($v1)
label_0x6d8570:
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006d8570: lw $v0, 0x100($sp)
    a1 = v0 + 1;                                                // 0x006d8574: addiu $a1, $v0, 1
    v1 = (a1 < 0x80) ? 1 : 0;                                   // 0x006d8578: slti $v1, $a1, 0x80
    if (v1 != 0) goto label_0x6d8520;                           // 0x006d857c: bnez $v1, 0x6d8520
    *(uint32_t*)((sp) + 0x100) = a1;                            // 0x006d8580: sw $a1, 0x100($sp)
    a3 = *(int32_t*)(s0);                                       // 0x006d8584: lw $a3, 0($s0)
    s2 = sp + 0x80;                                             // 0x006d8588: addiu $s2, $sp, 0x80
    a2 = s0 + 4;                                                // 0x006d858c: addiu $a2, $s0, 4
    a0 = s4;                                                    // 0x006d8590: move $a0, $s4
    a1 = s3;                                                    // 0x006d8594: move $a1, $s3
    t0 = s2;                                                    // 0x006d8598: move $t0, $s2
    t1 = 0x80;                                                  // 0x006d859c: addiu $t1, $zero, 0x80
    func_006d5930();  // 6d5930                                 // 0x006d85a0: jal 0x6d5930
    t2 = sp + 0x100;                                            // 0x006d85a4: addiu $t2, $sp, 0x100
    s0 = v0;                                                    // 0x006d85a8: move $s0, $v0
    if (s0 != 0) goto label_0x6d85e8;                           // 0x006d85ac: bnez $s0, 0x6d85e8
    *(uint32_t*)((sp) + 0x100) = 0;                             // 0x006d85b0: sw $zero, 0x100($sp)
    a1 = s0;                                                    // 0x006d85b4: move $a1, $s0
    v1 = 0;                                                     // 0x006d85b8: move $v1, $zero
    a2 = s2;                                                    // 0x006d85bc: move $a2, $s2
label_0x6d85c0:
    v0 = a2 + v1;                                               // 0x006d85c0: addu $v0, $a2, $v1
    v1 = s5 + v1;                                               // 0x006d85c4: addu $v1, $s5, $v1
    a1 = a1 + 1;                                                // 0x006d85c8: addiu $a1, $a1, 1
    a0 = *(uint8_t*)(v0);                                       // 0x006d85cc: lbu $a0, 0($v0)
    v0 = (a1 < 0x80) ? 1 : 0;                                   // 0x006d85d0: slti $v0, $a1, 0x80
    *(uint32_t*)((sp) + 0x100) = a1;                            // 0x006d85d4: sw $a1, 0x100($sp)
    *(uint8_t*)(v1) = a0;                                       // 0x006d85d8: sb $a0, 0($v1)
    if (v0 != 0) goto label_0x6d85c0;                           // 0x006d85dc: bnez $v0, 0x6d85c0
    v1 = a1;                                                    // 0x006d85e0: move $v1, $a1
    *(uint32_t*)((sp) + 0x100) = 0;                             // 0x006d85e4: sw $zero, 0x100($sp)
label_0x6d85e8:
    s1 = 0x8000 << 16;                                          // 0x006d85e8: lui $s1, 0x8000
    at = 0x4eff << 16;                                          // 0x006d85ec: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d85f0: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006d85f4: mtc1 $at, $f22
    at = 0x4380 << 16;                                          // 0x006d85f8: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006d85fc: mtc1 $at, $f21
    at = 0x4f00 << 16;                                          // 0x006d8600: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006d8604: mtc1 $at, $f20
label_0x6d8608:
    func_006d36a0();  // 6d36a0                                 // 0x006d8608: jal 0x6d36a0
    /* nop */                                                   // 0x006d860c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d8610: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d8614: cvt.s.w $f0, $f0
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006d8618: lw $v0, 0x100($sp)
    v1 = s2 + v0;                                               // 0x006d861c: addu $v1, $s2, $v0
    /* nop */                                                   // 0x006d8620: nop 
    /* nop */                                                   // 0x006d8624: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d8628: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d862c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006d8630: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d8634: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d8638: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6d8654;                         // 0x006d863c: bc1f 0x6d8654
    /* nop */                                                   // 0x006d8640: nop 
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006d8644: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d8648: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d864c: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006d8650: or $v0, $v0, $s1
label_0x6d8654:
    func_006d36a0();  // 6d36a0                                 // 0x006d8654: jal 0x6d36a0
    *(uint8_t*)(v1) = v0;                                       // 0x006d8658: sb $v0, 0($v1)
    at = 0x4f00 << 16;                                          // 0x006d865c: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006d8660: mtc1 $at, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d8664: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d8668: cvt.s.w $f0, $f0
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006d866c: lw $v0, 0x100($sp)
    v1 = sp + v0;                                               // 0x006d8670: addu $v1, $sp, $v0
    /* nop */                                                   // 0x006d8674: nop 
    /* nop */                                                   // 0x006d8678: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006d867c: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006d8680: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d8684: c.le.s $f1, $f0
    FPU_F2 = (int32_t)FPU_F0;  // float -> int                  // 0x006d8688: cvt.w.s $f2, $f0
    v0 = FPU_F2;  // move from FPU (bit copy)                   // 0x006d868c: mfc1 $v0, $f2
    if (!FPU_cond) { *(uint8_t*)(v1) = v0; goto label_0x6d86ac; }  // 0x006d8690: bc1fl 0x6d86ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8694: sb $v0, 0($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x006d8698: sub.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d869c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d86a0: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006d86a4: or $v0, $v0, $s1
    *(uint8_t*)(v1) = v0;                                       // 0x006d86a8: sb $v0, 0($v1)
label_0x6d86ac:
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x006d86ac: lw $v0, 0x100($sp)
    a1 = v0 + 1;                                                // 0x006d86b0: addiu $a1, $v0, 1
    v1 = (a1 < 0x80) ? 1 : 0;                                   // 0x006d86b4: slti $v1, $a1, 0x80
    if (v1 != 0) goto label_0x6d8608;                           // 0x006d86b8: bnez $v1, 0x6d8608
    *(uint32_t*)((sp) + 0x100) = a1;                            // 0x006d86bc: sw $a1, 0x100($sp)
    v0 = s0;                                                    // 0x006d86c0: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x110);                             // 0x006d86c4: ld $s0, 0x110($sp)
    s1 = *(int64_t*)((sp) + 0x118);                             // 0x006d86c8: ld $s1, 0x118($sp)
    s2 = *(int64_t*)((sp) + 0x120);                             // 0x006d86cc: ld $s2, 0x120($sp)
    s3 = *(int64_t*)((sp) + 0x128);                             // 0x006d86d0: ld $s3, 0x128($sp)
    s4 = *(int64_t*)((sp) + 0x130);                             // 0x006d86d4: ld $s4, 0x130($sp)
    s5 = *(int64_t*)((sp) + 0x138);                             // 0x006d86d8: ld $s5, 0x138($sp)
    ra = *(int64_t*)((sp) + 0x140);                             // 0x006d86dc: ld $ra, 0x140($sp)
    FPU_F22 = *(float*)((sp) + 0x158);  // Load float           // 0x006d86e0: lwc1 $f22, 0x158($sp)
    FPU_F21 = *(float*)((sp) + 0x150);  // Load float           // 0x006d86e4: lwc1 $f21, 0x150($sp)
    FPU_F20 = *(float*)((sp) + 0x148);  // Load float           // 0x006d86e8: lwc1 $f20, 0x148($sp)
    return;                                                     // 0x006d86ec: jr $ra
    sp = sp + 0x160;                                            // 0x006d86f0: addiu $sp, $sp, 0x160
}