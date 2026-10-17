void func_006562a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006562a0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006562a4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006562a8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006562ac: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006562b0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006562b4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x006562b8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006562bc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x656374;                          // 0x006562c0: beq $v1, $a1, 0x656374
    s0 = a0;                                                    // 0x006562c4: move $s0, $a0
    if (v1 == 0) goto label_0x6562d8;                           // 0x006562c8: beqz $v1, 0x6562d8
    /* nop */                                                   // 0x006562cc: nop 
    goto label_0x656414;                                        // 0x006562d0: b 0x656414
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006562d4: ld $ra, 0x10($sp)
label_0x6562d8:
    v1 = v1 + 1;                                                // 0x006562d8: addiu $v1, $v1, 1
    v0 = 0xa;                                                   // 0x006562dc: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006562e0: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006562e4: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x006562e8: sh $v0, 0xcd4($s0)
    a1 = 2;                                                     // 0x006562ec: addiu $a1, $zero, 2
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006562f0: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x006562f4: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006562f8: mtc1 $v0, $f1
    /* nop */                                                   // 0x006562fc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00656300: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00656304: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x00656308: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0065630c: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x00656310: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00656314: mtc1 $v0, $f1
    /* nop */                                                   // 0x00656318: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065631c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00656320: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x00656324: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x00656328: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x0065632c: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00656330: mtc1 $v0, $f1
    /* nop */                                                   // 0x00656334: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00656338: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0065633c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x00656340: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x00656344: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x00656348: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0065634c: div $zero, $v0, $v1
    /* nop */                                                   // 0x00656350: nop 
    /* nop */                                                   // 0x00656354: nop 
    v0 = lo;                                                    // 0x00656358: mflo $v0
    func_00659ea0();  // 659ea0                                 // 0x0065635c: jal 0x659ea0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x00656360: sh $v0, 0xcd8($s0)
    func_0055efb0();  // 55efb0                                 // 0x00656364: jal 0x55efb0
    a0 = s0;                                                    // 0x00656368: move $a0, $s0
    goto label_0x656410;                                        // 0x0065636c: b 0x656410
    /* nop */                                                   // 0x00656370: nop 
label_0x656374:
    v0 = 0x3f80 << 16;                                          // 0x00656374: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00656378: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0065637c: jal 0x55eb00
    /* nop */                                                   // 0x00656380: nop 
    a0 = s0 + 0x38;                                             // 0x00656384: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x00656388: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x0065638c: jal 0x3434f0
    a2 = a0;                                                    // 0x00656390: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00656394: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x00656398: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x0065639c: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006563a0: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x006563a4: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x006563a8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x006563ac: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006563b0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006563b4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x656410;                            // 0x006563b8: bgtz $v1, 0x656410
    /* nop */                                                   // 0x006563bc: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006563c0: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006563c4: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006563c8: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006563cc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006563d0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006563d4: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x006563d8: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006563dc: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x006563e0: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006563e4: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x006563e8: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006563ec: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x006563f0: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006563f4: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x006563f8: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006563fc: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x00656400: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00656404: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x00656408: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0065640c: sh $v1, 0xe($s0)
label_0x656410:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656410: ld $ra, 0x10($sp)
label_0x656414:
    s0 = *(vec128_t*)(sp);                                      // 0x00656414: lq $s0, 0($sp)
    return;                                                     // 0x00656418: jr $ra
    sp = sp + 0x20;                                             // 0x0065641c: addiu $sp, $sp, 0x20
}