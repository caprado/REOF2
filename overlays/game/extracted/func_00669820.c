void func_00669820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00669820: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00669824: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00669828: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066982c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xb);                               // 0x00669830: lbu $v1, 0xb($a0)
    if (v1 == v0) goto label_0x6698c4;                          // 0x00669834: beq $v1, $v0, 0x6698c4
    s0 = a0;                                                    // 0x00669838: move $s0, $a0
    if (v1 == 0) goto label_0x669858;                           // 0x0066983c: beqz $v1, 0x669858
    a0 = s0;                                                    // 0x00669840: move $a0, $s0
    v0 = 0xff;                                                  // 0x00669844: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x669858;                          // 0x00669848: beq $v1, $v0, 0x669858
    /* nop */                                                   // 0x0066984c: nop 
    goto label_0x669900;                                        // 0x00669850: b 0x669900
    a0 = s0;                                                    // 0x00669854: move $a0, $s0
label_0x669858:
    func_00667fe0();  // 667fe0                                 // 0x00669858: jal 0x667fe0
    /* nop */                                                   // 0x0066985c: nop 
    a0 = v0 & 0xff;                                             // 0x00669860: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x6698fc;                           // 0x00669864: beqz $a0, 0x6698fc
    /* nop */                                                   // 0x00669868: nop 
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0066986c: lbu $v0, 0xb($s0)
    v0 = v0 + 1;                                                // 0x00669870: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x00669874: sb $v0, 0xb($s0)
    if (a0 < 0) goto label_0x66988c;                            // 0x00669878: bltz $a0, 0x66988c
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x0066987c: sb $zero, 0x115($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00669880: mtc1 $a0, $f0
    goto label_0x6698a8;                                        // 0x00669884: b 0x6698a8
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00669888: cvt.s.w $f13, $f0
label_0x66988c:
    v1 = (unsigned)a0 >> 1;                                     // 0x0066988c: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x00669890: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x00669894: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00669898: mtc1 $v1, $f0
    /* nop */                                                   // 0x0066989c: nop 
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006698a0: cvt.s.w $f13, $f0
    FPU_F13 = FPU_F13 + FPU_F13;                                // 0x006698a4: add.s $f13, $f13, $f13
label_0x6698a8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006698a8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006698ac: move $a0, $s0
    a1 = 8;                                                     // 0x006698b0: addiu $a1, $zero, 8
    func_00669b60();  // 669b60                                 // 0x006698b4: jal 0x669b60
    a2 = 0;                                                     // 0x006698b8: move $a2, $zero
    goto label_0x6698fc;                                        // 0x006698bc: b 0x6698fc
    /* nop */                                                   // 0x006698c0: nop 
label_0x6698c4:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006698c4: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006698c8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006698cc: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006698d0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006698d4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6698fc;                            // 0x006698d8: bgtz $v0, 0x6698fc
    /* nop */                                                   // 0x006698dc: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006698e0: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = *(float*)((s0) + 0x1e8);  // Load float            // 0x006698e4: lwc1 $f0, 0x1e8($s0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006698e8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6698fc;                          // 0x006698ec: bc1t 0x6698fc
    /* nop */                                                   // 0x006698f0: nop 
    func_0066aed0();  // 66aed0                                 // 0x006698f4: jal 0x66aed0
    /* nop */                                                   // 0x006698f8: nop 
label_0x6698fc:
    a0 = s0;                                                    // 0x006698fc: move $a0, $s0
label_0x669900:
    func_006692e0();  // 6692e0                                 // 0x00669900: jal 0x6692e0
    /* nop */                                                   // 0x00669904: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00669908: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066990c: lq $s0, 0($sp)
    return;                                                     // 0x00669910: jr $ra
    sp = sp + 0x20;                                             // 0x00669914: addiu $sp, $sp, 0x20
}