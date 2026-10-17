void func_00563740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00563740: addiu $sp, $sp, -0x80
    v0 = 1;                                                     // 0x00563744: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00563748: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056374c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00563750: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00563754: sb $v0, 1($a0)
    s0 = a0;                                                    // 0x00563758: move $s0, $a0
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x0056375c: sb $v0, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00563760: sb $zero, 9($a0)
    FPU_F2 = *(float*)((a0) + 0xd8);  // Load float             // 0x00563764: lwc1 $f2, 0xd8($a0)
    FPU_F1 = *(float*)((a0) + 0xdc);  // Load float             // 0x00563768: lwc1 $f1, 0xdc($a0)
    FPU_F0 = *(float*)((a0) + 0xe0);  // Load float             // 0x0056376c: lwc1 $f0, 0xe0($a0)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x00563770: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x00563774: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00563778: swc1 $f0, 0x40($a0)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0056377c: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00563780: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00563784: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00563788: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x0056378c: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00563790: swc1 $f0, 0x4c($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00563794: jal 0x1ae5c0
    a0 = v0;                                                    // 0x00563798: move $a0, $v0
    v0 = v0 & 0xffff;                                           // 0x0056379c: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005637a0: addiu $a0, $zero, 1
    v0 = v0 & 0x7fff;                                           // 0x005637a4: andi $v0, $v0, 0x7fff
    func_001ae5c0();  // 1ae5c0                                 // 0x005637a8: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005637ac: sh $v0, 0x9a($s0)
    v0 = v0 & 0xffff;                                           // 0x005637b0: andi $v0, $v0, 0xffff
    v0 = v0 & 0x7fff;                                           // 0x005637b4: andi $v0, $v0, 0x7fff
    *(uint16_t*)((s0) + 0x98) = v0;                             // 0x005637b8: sh $v0, 0x98($s0)
    s1 = *(int32_t*)((s0) + 0x28);                              // 0x005637bc: lw $s1, 0x28($s0)
    if (s1 == 0) goto label_0x563878;                           // 0x005637c0: beqz $s1, 0x563878
    a0 = 1;                                                     // 0x005637c4: addiu $a0, $zero, 1
    func_0018fba0();  // 18fba0                                 // 0x005637c8: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x005637cc: addiu $a0, $sp, 0x30
    a1 = s1 + 0x50;                                             // 0x005637d0: addiu $a1, $s1, 0x50
    func_001912e0();  // 1912e0                                 // 0x005637d4: jal 0x1912e0
    a0 = sp + 0x30;                                             // 0x005637d8: addiu $a0, $sp, 0x30
    func_001ae5c0();  // 1ae5c0                                 // 0x005637dc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005637e0: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005637e4: andi $v0, $v0, 0xffff
    a0 = 0x4120 << 16;                                          // 0x005637e8: lui $a0, 0x4120
    v0 = v0 & 0xf;                                              // 0x005637ec: andi $v0, $v0, 0xf
    v1 = 0x4090 << 16;                                          // 0x005637f0: lui $v1, 0x4090
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005637f4: mtc1 $v0, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005637f8: mtc1 $a0, $f0
    /* nop */                                                   // 0x005637fc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00563800: cvt.s.w $f1, $f1
    v0 = 0x40a0 << 16;                                          // 0x00563804: lui $v0, 0x40a0
    *(uint32_t*)((sp) + 0x74) = v0;                             // 0x00563808: sw $v0, 0x74($sp)
    a0 = 1;                                                     // 0x0056380c: addiu $a0, $zero, 1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00563810: div.s $f0, $f1, $f0
    FPU_F1 = -FPU_F0;                                           // 0x00563814: neg.s $f1, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00563818: mtc1 $v1, $f0
    /* nop */                                                   // 0x0056381c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00563820: sub.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x00563824: jal 0x1ae5c0
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x00563828: swc1 $f0, 0x70($sp)
    v0 = v0 & 0xffff;                                           // 0x0056382c: andi $v0, $v0, 0xffff
    v1 = 0x4120 << 16;                                          // 0x00563830: lui $v1, 0x4120
    a0 = v0 & 0xf;                                              // 0x00563834: andi $a0, $v0, 0xf
    a1 = sp + 0x70;                                             // 0x00563838: addiu $a1, $sp, 0x70
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0056383c: mtc1 $a0, $f1
    v0 = 0x4090 << 16;                                          // 0x00563840: lui $v0, 0x4090
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00563844: mtc1 $v1, $f0
    a2 = sp + 0x30;                                             // 0x00563848: addiu $a2, $sp, 0x30
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056384c: cvt.s.w $f1, $f1
    a0 = s0 + 0xc0;                                             // 0x00563850: addiu $a0, $s0, 0xc0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00563854: div.s $f0, $f1, $f0
    FPU_F1 = -FPU_F0;                                           // 0x00563858: neg.s $f1, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0056385c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00563860: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00563864: sub.s $f0, $f1, $f0
    func_00191780();  // 191780                                 // 0x00563868: jal 0x191780
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x0056386c: swc1 $f0, 0x78($sp)
    goto label_0x5638b4;                                        // 0x00563870: b 0x5638b4
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x00563874: sw $zero, 0xcc($s0)
label_0x563878:
    func_001ae5c0();  // 1ae5c0                                 // 0x00563878: jal 0x1ae5c0
    /* nop */                                                   // 0x0056387c: nop 
    v1 = v0 & 0xffff;                                           // 0x00563880: andi $v1, $v0, 0xffff
    a0 = 0x4060 << 16;                                          // 0x00563884: lui $a0, 0x4060
    a1 = v1 & 7;                                                // 0x00563888: andi $a1, $v1, 7
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x0056388c: mtc1 $a1, $f1
    v1 = 0x40a0 << 16;                                          // 0x00563890: lui $v1, 0x40a0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00563894: mtc1 $a0, $f0
    /* nop */                                                   // 0x00563898: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056389c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005638a0: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0xc0) = FPU_F0;  // Store float            // 0x005638a4: swc1 $f0, 0xc0($s0)
    *(uint32_t*)((s0) + 0xc4) = v1;                             // 0x005638a8: sw $v1, 0xc4($s0)
    *(uint32_t*)((s0) + 0xc8) = 0;                              // 0x005638ac: sw $zero, 0xc8($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x005638b0: sw $zero, 0xcc($s0)
label_0x5638b4:
    v1 = 5;                                                     // 0x005638b4: addiu $v1, $zero, 5
    FPU_F0 = *(float*)((gp) + -0x7f34);  // Load float          // 0x005638b8: lwc1 $f0, -0x7f34($gp)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x005638bc: swc1 $f0, 0xd0($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x005638c0: sw $zero, 0xd4($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005638c4: sh $v1, 0xc($s0)
    FPU_F0 = *(float*)((gp) + -0x7f30);  // Load float          // 0x005638c8: lwc1 $f0, -0x7f30($gp)
    *(float*)((s0) + 0xf0) = FPU_F0;  // Store float            // 0x005638cc: swc1 $f0, 0xf0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005638d0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005638d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005638d8: lq $s0, 0($sp)
    return;                                                     // 0x005638dc: jr $ra
    sp = sp + 0x80;                                             // 0x005638e0: addiu $sp, $sp, 0x80
}