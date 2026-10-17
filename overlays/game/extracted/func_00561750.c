void func_00561750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00561750: addiu $sp, $sp, -0x60
    a2 = 0x71 << 16;                                            // 0x00561754: lui $a2, 0x71
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00561758: sd $ra, 0x10($sp)
    a2 = 0x00717be0;  // a2 + 0x7be0                            // 0x0056175c: addiu $a2, $a2, 0x7be0
    *(vec128_t*)(sp) = s0;                                      // 0x00561760: sq $s0, 0($sp)
    a1 = sp + 0x20;                                             // 0x00561764: addiu $a1, $sp, 0x20
    s0 = a0;                                                    // 0x00561768: move $s0, $a0
    a0 = 3;                                                     // 0x0056176c: addiu $a0, $zero, 3
label_0x561770:
    v1 = *(vec128_t*)(a2);                                      // 0x00561770: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00561774: addiu $a0, $a0, -1
    *(vec128_t*)(a1) = v1;                                      // 0x00561778: sq $v1, 0($a1)
    a2 = a2 + 0x10;                                             // 0x0056177c: addiu $a2, $a2, 0x10
    a1 = a1 + 0x10;                                             // 0x00561780: addiu $a1, $a1, 0x10
    if (a0 > 0) goto label_0x561770;                            // 0x00561784: bgtz $a0, 0x561770
    /* nop */                                                   // 0x00561788: nop 
    v1 = *(int64_t*)(a2);                                       // 0x0056178c: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x00561790: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x00561794: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x00561798: swc1 $f0, 8($a1)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0056179c: lbu $v1, 8($s0)
    if (v1 != 0) goto label_0x561880;                           // 0x005617a0: bnez $v1, 0x561880
    a0 = 1;                                                     // 0x005617a4: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005617a8: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x005617ac: sb $a0, 1($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005617b0: lbu $v1, 4($s0)
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005617b4: lw $a1, 0x24($s0)
    v0 = v1 << 1;                                               // 0x005617b8: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005617bc: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005617c0: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005617c4: addu $v0, $v0, $sp
    FPU_F0 = *(float*)((a1) + 0x1f0);  // Load float            // 0x005617c8: lwc1 $f0, 0x1f0($a1)
    FPU_F1 = *(float*)((v0) + 0x20);  // Load float             // 0x005617cc: lwc1 $f1, 0x20($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005617d0: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005617d4: swc1 $f0, 0x38($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005617d8: lbu $v1, 4($s0)
    FPU_F0 = *(float*)((a1) + 0x1f4);  // Load float            // 0x005617dc: lwc1 $f0, 0x1f4($a1)
    v0 = v1 << 1;                                               // 0x005617e0: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005617e4: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005617e8: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x005617ec: addu $v0, $v0, $sp
    FPU_F1 = *(float*)((v0) + 0x24);  // Load float             // 0x005617f0: lwc1 $f1, 0x24($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005617f4: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005617f8: swc1 $f0, 0x3c($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x005617fc: lbu $v1, 4($s0)
    FPU_F0 = *(float*)((a1) + 0x1f8);  // Load float            // 0x00561800: lwc1 $f0, 0x1f8($a1)
    v0 = v1 << 1;                                               // 0x00561804: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x00561808: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0056180c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00561810: addu $v0, $v0, $sp
    FPU_F1 = *(float*)((v0) + 0x28);  // Load float             // 0x00561814: lwc1 $f1, 0x28($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561818: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0056181c: swc1 $f0, 0x40($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00561820: jal 0x1ae5c0
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x00561824: sw $zero, 0xc4($s0)
    v1 = v0 & 0xffff;                                           // 0x00561828: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x0056182c: addiu $a0, $zero, 1
    v0 = 0xb;                                                   // 0x00561830: addiu $v0, $zero, 0xb
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00561834: div $zero, $v1, $v0
    FPU_F0 = *(float*)((gp) + -0x7ea0);  // Load float          // 0x00561838: lwc1 $f0, -0x7ea0($gp)
    /* nop */                                                   // 0x0056183c: nop 
    v1 = hi;                                                    // 0x00561840: mfhi $v1
    v0 = 0x4120 << 16;                                          // 0x00561844: lui $v0, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00561848: mtc1 $v0, $f1
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0056184c: mtc1 $v1, $f2
    v0 = 0x4000;                                                // 0x00561850: addiu $v0, $zero, 0x4000
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00561854: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x00561858: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0056185c: sub.s $f0, $f0, $f1
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00561860: swc1 $f0, 0xd0($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00561864: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x00561868: sh $v0, 0x90($s0)
    v1 = v0 & 0xffff;                                           // 0x0056186c: andi $v1, $v0, 0xffff
    v1 = v1 & 0x1fff;                                           // 0x00561870: andi $v1, $v1, 0x1fff
    v1 = v1 + -0x1000;                                          // 0x00561874: addiu $v1, $v1, -0x1000
    goto label_0x5618f4;                                        // 0x00561878: b 0x5618f4
    *(uint16_t*)((s0) + 0x98) = v1;                             // 0x0056187c: sh $v1, 0x98($s0)
label_0x561880:
    FPU_F1 = *(float*)((s0) + 0xc4);  // Load float             // 0x00561880: lwc1 $f1, 0xc4($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00561884: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561888: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0056188c: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x00561890: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00561894: lwc1 $f0, 0xc4($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00561898: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x0056189c: swc1 $f0, 0xc4($s0)
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x005618a0: lh $a0, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0x98);                              // 0x005618a4: lh $v1, 0x98($s0)
    v1 = a0 + v1;                                               // 0x005618a8: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x90) = v1;                             // 0x005618ac: sh $v1, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005618b0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005618b4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005618b8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005618bc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005618c0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5618f4;                           // 0x005618c4: bgez $v1, 0x5618f4
    /* nop */                                                   // 0x005618c8: nop 
    FPU_F2 = *(float*)((s0) + 0x214);  // Load float            // 0x005618cc: lwc1 $f2, 0x214($s0)
    v1 = 0x3e80 << 16;                                          // 0x005618d0: lui $v1, 0x3e80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005618d4: mtc1 $v1, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005618d8: mtc1 $zero, $f0
    /* nop */                                                   // 0x005618dc: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005618e0: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005618e4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5618f4;                         // 0x005618e8: bc1f 0x5618f4
    *(float*)((s0) + 0x214) = FPU_F1;  // Store float           // 0x005618ec: swc1 $f1, 0x214($s0)
    *(float*)((s0) + 0x214) = FPU_F0;  // Store float           // 0x005618f0: swc1 $f0, 0x214($s0)
label_0x5618f4:
    FPU_F1 = *(float*)((s0) + 0x214);  // Load float            // 0x005618f4: lwc1 $f1, 0x214($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005618f8: mtc1 $zero, $f0
    /* nop */                                                   // 0x005618fc: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x00561900: c.eq.s $f0, $f1
    if (FPU_cond) goto label_0x561928;                          // 0x00561904: bc1t 0x561928
    a0 = s0;                                                    // 0x00561908: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x0056190c: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x00561910: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x00561914: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00561918: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0056191c: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x561930;                           // 0x00561920: bgez $v1, 0x561930
    /* nop */                                                   // 0x00561924: nop 
label_0x561928:
    func_00626970();  // 626970                                 // 0x00561928: jal 0x626970
    /* nop */                                                   // 0x0056192c: nop 
label_0x561930:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00561930: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561934: lq $s0, 0($sp)
    return;                                                     // 0x00561938: jr $ra
    sp = sp + 0x60;                                             // 0x0056193c: addiu $sp, $sp, 0x60
}