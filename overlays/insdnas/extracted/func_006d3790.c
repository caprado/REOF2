void func_006d3790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3790: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d3794: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006d3798: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006d379c: sd $ra, 0x18($sp)
    func_006d36a0();  // 6d36a0                                 // 0x006d37a0: jal 0x6d36a0
    *(uint8_t*)(sp) = 0;                                        // 0x006d37a4: sb $zero, 0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d37a8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d37ac: cvt.s.w $f0, $f0
    at = 0x4eff << 16;                                          // 0x006d37b0: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d37b4: ori $at, $at, 0xffff
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006d37b8: mtc1 $at, $f1
    at = 0x4380 << 16;                                          // 0x006d37bc: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x006d37c0: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x006d37c4: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x006d37c8: mtc1 $at, $f3
    /* nop */                                                   // 0x006d37cc: nop 
    /* nop */                                                   // 0x006d37d0: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006d37d4: div.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006d37d8: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x006d37dc: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d37e0: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d37e4: mfc1 $v1, $f1
    if (!FPU_cond) goto label_0x6d3808;                         // 0x006d37e8: bc1f 0x6d3808
    v0 = v1 & 0xff;                                             // 0x006d37ec: andi $v0, $v1, 0xff
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x006d37f0: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d37f4: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d37f8: mfc1 $v1, $f1
    v0 = 0x8000 << 16;                                          // 0x006d37fc: lui $v0, 0x8000
    v1 = v1 | v0;                                               // 0x006d3800: or $v1, $v1, $v0
    v0 = v1 & 0xff;                                             // 0x006d3804: andi $v0, $v1, 0xff
label_0x6d3808:
    *(uint8_t*)(sp) = v1;                                       // 0x006d3808: sb $v1, 0($sp)
    v0 = v0 << 0x18;                                            // 0x006d380c: sll $v0, $v0, 0x18
    func_006d36a0();  // 6d36a0                                 // 0x006d3810: jal 0x6d36a0
    *(uint32_t*)(s0) = v0;                                      // 0x006d3814: sw $v0, 0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d3818: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d381c: cvt.s.w $f0, $f0
    at = 0x4eff << 16;                                          // 0x006d3820: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d3824: ori $at, $at, 0xffff
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006d3828: mtc1 $at, $f1
    at = 0x4380 << 16;                                          // 0x006d382c: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x006d3830: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x006d3834: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x006d3838: mtc1 $at, $f3
    /* nop */                                                   // 0x006d383c: nop 
    /* nop */                                                   // 0x006d3840: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006d3844: div.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006d3848: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x006d384c: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d3850: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d3854: mfc1 $v1, $f1
    if (!FPU_cond) { *(uint8_t*)(sp) = v1; goto label_0x6d3878; }  // 0x006d3858: bc1fl 0x6d3878
    /* (delay slot executed only when the branch above is taken) */  // 0x006d385c: sb $v1, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x006d3860: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d3864: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d3868: mfc1 $v1, $f1
    v0 = 0x8000 << 16;                                          // 0x006d386c: lui $v0, 0x8000
    v1 = v1 | v0;                                               // 0x006d3870: or $v1, $v1, $v0
    *(uint8_t*)(sp) = v1;                                       // 0x006d3874: sb $v1, 0($sp)
label_0x6d3878:
    v0 = *(uint8_t*)(sp);                                       // 0x006d3878: lbu $v0, 0($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006d387c: lw $v1, 0($s0)
    v0 = v0 << 0x10;                                            // 0x006d3880: sll $v0, $v0, 0x10
    v1 = v1 | v0;                                               // 0x006d3884: or $v1, $v1, $v0
    func_006d36a0();  // 6d36a0                                 // 0x006d3888: jal 0x6d36a0
    *(uint32_t*)(s0) = v1;                                      // 0x006d388c: sw $v1, 0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d3890: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d3894: cvt.s.w $f0, $f0
    at = 0x4eff << 16;                                          // 0x006d3898: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d389c: ori $at, $at, 0xffff
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006d38a0: mtc1 $at, $f1
    at = 0x4380 << 16;                                          // 0x006d38a4: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x006d38a8: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x006d38ac: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x006d38b0: mtc1 $at, $f3
    /* nop */                                                   // 0x006d38b4: nop 
    /* nop */                                                   // 0x006d38b8: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006d38bc: div.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006d38c0: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x006d38c4: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d38c8: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d38cc: mfc1 $v1, $f1
    if (!FPU_cond) { *(uint8_t*)(sp) = v1; goto label_0x6d38f0; }  // 0x006d38d0: bc1fl 0x6d38f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d38d4: sb $v1, 0($sp)
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x006d38d8: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d38dc: cvt.w.s $f1, $f0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d38e0: mfc1 $v1, $f1
    v0 = 0x8000 << 16;                                          // 0x006d38e4: lui $v0, 0x8000
    v1 = v1 | v0;                                               // 0x006d38e8: or $v1, $v1, $v0
    *(uint8_t*)(sp) = v1;                                       // 0x006d38ec: sb $v1, 0($sp)
label_0x6d38f0:
    v0 = *(uint8_t*)(sp);                                       // 0x006d38f0: lbu $v0, 0($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006d38f4: lw $v1, 0($s0)
    v0 = v0 << 8;                                               // 0x006d38f8: sll $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x006d38fc: or $v1, $v1, $v0
    func_006d36a0();  // 6d36a0                                 // 0x006d3900: jal 0x6d36a0
    *(uint32_t*)(s0) = v1;                                      // 0x006d3904: sw $v1, 0($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d3908: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006d390c: cvt.s.w $f0, $f0
    at = 0x4eff << 16;                                          // 0x006d3910: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006d3914: ori $at, $at, 0xffff
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x006d3918: mtc1 $at, $f1
    at = 0x4380 << 16;                                          // 0x006d391c: lui $at, 0x4380
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x006d3920: mtc1 $at, $f2
    at = 0x4f00 << 16;                                          // 0x006d3924: lui $at, 0x4f00
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x006d3928: mtc1 $at, $f3
    /* nop */                                                   // 0x006d392c: nop 
    /* nop */                                                   // 0x006d3930: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006d3934: div.s $f0, $f0, $f1
    FPU_F0 = FPU_F0 * FPU_F2;                                   // 0x006d3938: mul.s $f0, $f0, $f2
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x006d393c: c.le.s $f3, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d3940: cvt.w.s $f1, $f0
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d3944: mfc1 $a0, $f1
    if (!FPU_cond) goto label_0x6d3964;                         // 0x006d3948: bc1f 0x6d3964
    v0 = 0;                                                     // 0x006d394c: move $v0, $zero
    FPU_F0 = FPU_F0 - FPU_F3;                                   // 0x006d3950: sub.s $f0, $f0, $f3
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006d3954: cvt.w.s $f1, $f0
    a0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006d3958: mfc1 $a0, $f1
    v1 = 0x8000 << 16;                                          // 0x006d395c: lui $v1, 0x8000
    a0 = a0 | v1;                                               // 0x006d3960: or $a0, $a0, $v1
label_0x6d3964:
    *(uint8_t*)(sp) = a0;                                       // 0x006d3964: sb $a0, 0($sp)
    a0 = a0 & 0xff;                                             // 0x006d3968: andi $a0, $a0, 0xff
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006d396c: ld $ra, 0x18($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006d3970: lw $v1, 0($s0)
    v1 = v1 | a0;                                               // 0x006d3974: or $v1, $v1, $a0
    *(uint32_t*)(s0) = v1;                                      // 0x006d3978: sw $v1, 0($s0)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d397c: ld $s0, 0x10($sp)
    return;                                                     // 0x006d3980: jr $ra
    sp = sp + 0x20;                                             // 0x006d3984: addiu $sp, $sp, 0x20
}