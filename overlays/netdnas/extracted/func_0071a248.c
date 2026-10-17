void func_0071a248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0071a248: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071a24c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0071a250: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071a254: sd $ra, 0x18($sp)
    func_0071a158();  // 71a158                                 // 0x0071a258: jal 0x71a158
    *(uint8_t*)(sp) = 0;                                        // 0x0071a25c: sb $zero, 0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0071a260: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0071a264: cvt.s.w $f0, $f0
    at = 0x4eff << 16;                                          // 0x0071a268: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x0071a26c: ori $at, $at, 0xffff
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x0071a270: mtc1 $at, $f1
    at = 0x4380 << 16;                                          // 0x0071a274: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x0071a278: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x0071a27c: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x0071a280: mtc1 $at, $f3
    /* nop */                                                   // 0x0071a284: nop 
    /* nop */                                                   // 0x0071a288: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0071a28c: div.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0071a290: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0071a294: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071a298: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0071a29c: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x71a2c0;                         // 0x0071a2a0: bc1f 0x71a2c0
    v0 = v1 & 0xff;                                             // 0x0071a2a4: andi $v0, $v1, 0xff
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x0071a2a8: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071a2ac: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0071a2b0: mfc1 $v1, $f1
    v0 = 0x8000 << 16;                                          // 0x0071a2b4: lui $v0, 0x8000
    v1 = v1 | v0;                                               // 0x0071a2b8: or $v1, $v1, $v0
    v0 = v1 & 0xff;                                             // 0x0071a2bc: andi $v0, $v1, 0xff
label_0x71a2c0:
    *(uint8_t*)(sp) = v1;                                       // 0x0071a2c0: sb $v1, 0($sp)
    v0 = v0 << 0x18;                                            // 0x0071a2c4: sll $v0, $v0, 0x18
    func_0071a158();  // 71a158                                 // 0x0071a2c8: jal 0x71a158
    *(uint32_t*)(s0) = v0;                                      // 0x0071a2cc: sw $v0, 0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0071a2d0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0071a2d4: cvt.s.w $f0, $f0
    at = 0x4eff << 16;                                          // 0x0071a2d8: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x0071a2dc: ori $at, $at, 0xffff
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x0071a2e0: mtc1 $at, $f1
    at = 0x4380 << 16;                                          // 0x0071a2e4: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x0071a2e8: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x0071a2ec: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x0071a2f0: mtc1 $at, $f3
    /* nop */                                                   // 0x0071a2f4: nop 
    /* nop */                                                   // 0x0071a2f8: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0071a2fc: div.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0071a300: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0071a304: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071a308: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0071a30c: mfc1 $v1, $f1
    if (!FPU_cond) { *(uint8_t*)(sp) = v1; goto label_0x71a330; }  // 0x0071a310: bc1fl 0x71a330
    /* (delay slot executed only when the branch above is taken) */  // 0x0071a314: sb $v1, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x0071a318: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071a31c: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0071a320: mfc1 $v1, $f1
    v0 = 0x8000 << 16;                                          // 0x0071a324: lui $v0, 0x8000
    v1 = v1 | v0;                                               // 0x0071a328: or $v1, $v1, $v0
    *(uint8_t*)(sp) = v1;                                       // 0x0071a32c: sb $v1, 0($sp)
label_0x71a330:
    v0 = *(uint8_t*)(sp);                                       // 0x0071a330: lbu $v0, 0($sp)
    v1 = *(int32_t*)(s0);                                       // 0x0071a334: lw $v1, 0($s0)
    v0 = v0 << 0x10;                                            // 0x0071a338: sll $v0, $v0, 0x10
    v1 = v1 | v0;                                               // 0x0071a33c: or $v1, $v1, $v0
    func_0071a158();  // 71a158                                 // 0x0071a340: jal 0x71a158
    *(uint32_t*)(s0) = v1;                                      // 0x0071a344: sw $v1, 0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0071a348: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0071a34c: cvt.s.w $f0, $f0
    at = 0x4eff << 16;                                          // 0x0071a350: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x0071a354: ori $at, $at, 0xffff
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x0071a358: mtc1 $at, $f1
    at = 0x4380 << 16;                                          // 0x0071a35c: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x0071a360: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x0071a364: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x0071a368: mtc1 $at, $f3
    /* nop */                                                   // 0x0071a36c: nop 
    /* nop */                                                   // 0x0071a370: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0071a374: div.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0071a378: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0071a37c: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071a380: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0071a384: mfc1 $v1, $f1
    if (!FPU_cond) { *(uint8_t*)(sp) = v1; goto label_0x71a3a8; }  // 0x0071a388: bc1fl 0x71a3a8
    /* (delay slot executed only when the branch above is taken) */  // 0x0071a38c: sb $v1, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x0071a390: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071a394: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0071a398: mfc1 $v1, $f1
    v0 = 0x8000 << 16;                                          // 0x0071a39c: lui $v0, 0x8000
    v1 = v1 | v0;                                               // 0x0071a3a0: or $v1, $v1, $v0
    *(uint8_t*)(sp) = v1;                                       // 0x0071a3a4: sb $v1, 0($sp)
label_0x71a3a8:
    v0 = *(uint8_t*)(sp);                                       // 0x0071a3a8: lbu $v0, 0($sp)
    v1 = *(int32_t*)(s0);                                       // 0x0071a3ac: lw $v1, 0($s0)
    v0 = v0 << 8;                                               // 0x0071a3b0: sll $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x0071a3b4: or $v1, $v1, $v0
    func_0071a158();  // 71a158                                 // 0x0071a3b8: jal 0x71a158
    *(uint32_t*)(s0) = v1;                                      // 0x0071a3bc: sw $v1, 0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0071a3c0: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0071a3c4: cvt.s.w $f0, $f0
    at = 0x4eff << 16;                                          // 0x0071a3c8: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x0071a3cc: ori $at, $at, 0xffff
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x0071a3d0: mtc1 $at, $f1
    at = 0x4380 << 16;                                          // 0x0071a3d4: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x0071a3d8: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x0071a3dc: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x0071a3e0: mtc1 $at, $f3
    /* nop */                                                   // 0x0071a3e4: nop 
    /* nop */                                                   // 0x0071a3e8: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0071a3ec: div.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x0071a3f0: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0071a3f4: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071a3f8: cvt.w.s $f1, $f0
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0071a3fc: mfc1 $a0, $f1
    if (!FPU_cond) goto label_0x71a41c;                         // 0x0071a400: bc1f 0x71a41c
    v0 = 0;                                                     // 0x0071a404: move $v0, $zero
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x0071a408: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0071a40c: cvt.w.s $f1, $f0
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0071a410: mfc1 $a0, $f1
    v1 = 0x8000 << 16;                                          // 0x0071a414: lui $v1, 0x8000
    a0 = a0 | v1;                                               // 0x0071a418: or $a0, $a0, $v1
label_0x71a41c:
    *(uint8_t*)(sp) = a0;                                       // 0x0071a41c: sb $a0, 0($sp)
    a0 = a0 & 0xff;                                             // 0x0071a420: andi $a0, $a0, 0xff
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071a424: ld $ra, 0x18($sp)
    v1 = *(int32_t*)(s0);                                       // 0x0071a428: lw $v1, 0($s0)
    v1 = v1 | a0;                                               // 0x0071a42c: or $v1, $v1, $a0
    *(uint32_t*)(s0) = v1;                                      // 0x0071a430: sw $v1, 0($s0)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071a434: ld $s0, 0x10($sp)
    return;                                                     // 0x0071a438: jr $ra
    sp = sp + 0x20;                                             // 0x0071a43c: addiu $sp, $sp, 0x20
}