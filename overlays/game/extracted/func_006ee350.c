void func_006ee350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ee350: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ee354: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ee358: sq $s0, 0($sp)
    v0 = *(int16_t*)(a1);                                       // 0x006ee35c: lh $v0, 0($a1)
    s0 = a1;                                                    // 0x006ee360: move $s0, $a1
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x006ee364: sw $v0, 0x10($a0)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x006ee368: lh $v0, 2($a1)
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x006ee36c: sw $v0, 0x14($a0)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x006ee370: lh $v0, 4($a1)
    *(uint32_t*)((a0) + 0x18) = v0;                             // 0x006ee374: sw $v0, 0x18($a0)
    v0 = *(int16_t*)((a1) + 0xa);                               // 0x006ee378: lh $v0, 0xa($a1)
    *(uint32_t*)((a0) + 0xc) = v0;                              // 0x006ee37c: sw $v0, 0xc($a0)
    v0 = *(int16_t*)((a1) + 0xc);                               // 0x006ee380: lh $v0, 0xc($a1)
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006ee384: sh $v0, 0x1c($a0)
    v0 = *(uint8_t*)((a1) + 0x19);                              // 0x006ee388: lbu $v0, 0x19($a1)
    func_006efe00();  // 6efe00                                 // 0x006ee38c: jal 0x6efe00
    *(uint8_t*)((a0) + 0x45) = v0;                              // 0x006ee390: sb $v0, 0x45($a0)
    if (v0 != 0) goto label_0x6ee3a4;                           // 0x006ee394: bnez $v0, 0x6ee3a4
    /* nop */                                                   // 0x006ee398: nop 
    goto label_0x6ee454;                                        // 0x006ee39c: b 0x6ee454
    v0 = 0;                                                     // 0x006ee3a0: move $v0, $zero
label_0x6ee3a4:
    a0 = *(uint8_t*)((v0) + 0x115);                             // 0x006ee3a4: lbu $a0, 0x115($v0)
    v1 = 3;                                                     // 0x006ee3a8: addiu $v1, $zero, 3
    a0 = a0 | 1;                                                // 0x006ee3ac: ori $a0, $a0, 1
    *(uint8_t*)((v0) + 0x115) = a0;                             // 0x006ee3b0: sb $a0, 0x115($v0)
    a0 = *(int16_t*)(s0);                                       // 0x006ee3b4: lh $a0, 0($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ee3b8: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ee3bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee3c0: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006ee3c4: swc1 $f0, 0x38($v0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x006ee3c8: lh $a0, 2($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ee3cc: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ee3d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee3d4: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006ee3d8: swc1 $f0, 0x3c($v0)
    a0 = *(int16_t*)((s0) + 4);                                 // 0x006ee3dc: lh $a0, 4($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006ee3e0: mtc1 $a0, $f0
    /* nop */                                                   // 0x006ee3e4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ee3e8: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006ee3ec: swc1 $f0, 0x40($v0)
    a0 = *(int16_t*)((s0) + 0xa);                               // 0x006ee3f0: lh $a0, 0xa($s0)
    *(uint16_t*)((v0) + 0x92) = a0;                             // 0x006ee3f4: sh $a0, 0x92($v0)
    a0 = *(int16_t*)((s0) + 0xc);                               // 0x006ee3f8: lh $a0, 0xc($s0)
    *(uint16_t*)((v0) + 0x540) = a0;                            // 0x006ee3fc: sh $a0, 0x540($v0)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006ee400: sb $v1, 8($v0)
    v1 = *(uint8_t*)((s0) + 0x10);                              // 0x006ee404: lbu $v1, 0x10($s0)
    *(uint8_t*)((v0) + 9) = v1;                                 // 0x006ee408: sb $v1, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006ee40c: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006ee410: sb $zero, 0xb($v0)
    v1 = *(uint8_t*)((s0) + 0x12);                              // 0x006ee414: lbu $v1, 0x12($s0)
    *(uint8_t*)((v0) + 0x148) = v1;                             // 0x006ee418: sb $v1, 0x148($v0)
    v1 = *(uint8_t*)((s0) + 0x13);                              // 0x006ee41c: lbu $v1, 0x13($s0)
    *(uint8_t*)((v0) + 0x149) = v1;                             // 0x006ee420: sb $v1, 0x149($v0)
    v1 = *(uint8_t*)((s0) + 0x14);                              // 0x006ee424: lbu $v1, 0x14($s0)
    *(uint8_t*)((v0) + 0x14a) = v1;                             // 0x006ee428: sb $v1, 0x14a($v0)
    v1 = *(uint8_t*)((s0) + 0x15);                              // 0x006ee42c: lbu $v1, 0x15($s0)
    *(uint8_t*)((v0) + 0x14b) = v1;                             // 0x006ee430: sb $v1, 0x14b($v0)
    v1 = *(uint8_t*)((s0) + 0x16);                              // 0x006ee434: lbu $v1, 0x16($s0)
    *(uint8_t*)((v0) + 0x141) = v1;                             // 0x006ee438: sb $v1, 0x141($v0)
    v1 = *(uint8_t*)((s0) + 0x18);                              // 0x006ee43c: lbu $v1, 0x18($s0)
    *(uint8_t*)((v0) + 0x13e) = v1;                             // 0x006ee440: sb $v1, 0x13e($v0)
    v1 = *(uint8_t*)((s0) + 0x17);                              // 0x006ee444: lbu $v1, 0x17($s0)
    *(uint8_t*)((v0) + 0xb37) = v1;                             // 0x006ee448: sb $v1, 0xb37($v0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006ee44c: lh $v1, 0xe($s0)
    *(uint16_t*)((v0) + 0xc4c) = v1;                            // 0x006ee450: sh $v1, 0xc4c($v0)
label_0x6ee454:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ee454: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ee458: lq $s0, 0($sp)
    return;                                                     // 0x006ee45c: jr $ra
    sp = sp + 0x20;                                             // 0x006ee460: addiu $sp, $sp, 0x20
}