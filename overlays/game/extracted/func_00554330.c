void func_00554330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00554330: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00554334: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00554338: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055433c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00554340: move $s2, $a0
    s1 = a1;                                                    // 0x00554344: move $s1, $a1
    a0 = 0x70;                                                  // 0x00554348: addiu $a0, $zero, 0x70
    func_00626f40();  // 626f40                                 // 0x0055434c: jal 0x626f40
    *(vec128_t*)(sp) = s0;                                      // 0x00554350: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x554454;                           // 0x00554354: beqz $v0, 0x554454
    s0 = v0;                                                    // 0x00554358: move $s0, $v0
    func_00626f40();  // 626f40                                 // 0x0055435c: jal 0x626f40
    a0 = 0x6e;                                                  // 0x00554360: addiu $a0, $zero, 0x6e
    if (v0 == 0) goto label_0x554384;                           // 0x00554364: beqz $v0, 0x554384
    a0 = 0x6f;                                                  // 0x00554368: addiu $a0, $zero, 0x6f
    a0 = v0;                                                    // 0x0055436c: move $a0, $v0
    a1 = 1;                                                     // 0x00554370: addiu $a1, $zero, 1
    a2 = s1;                                                    // 0x00554374: move $a2, $s1
    func_00554470();  // 554470                                 // 0x00554378: jal 0x554470
    a3 = s2;                                                    // 0x0055437c: move $a3, $s2
    a0 = 0x6f;                                                  // 0x00554380: addiu $a0, $zero, 0x6f
label_0x554384:
    func_00626f40();  // 626f40                                 // 0x00554384: jal 0x626f40
    /* nop */                                                   // 0x00554388: nop 
    if (v0 == 0) goto label_0x5543ac;                           // 0x0055438c: beqz $v0, 0x5543ac
    a2 = s1;                                                    // 0x00554390: move $a2, $s1
    a0 = v0;                                                    // 0x00554394: move $a0, $v0
    a1 = 2;                                                     // 0x00554398: addiu $a1, $zero, 2
    a2 = s1;                                                    // 0x0055439c: move $a2, $s1
    func_00554470();  // 554470                                 // 0x005543a0: jal 0x554470
    a3 = s2;                                                    // 0x005543a4: move $a3, $s2
    a2 = s1;                                                    // 0x005543a8: move $a2, $s1
label_0x5543ac:
    a0 = s0;                                                    // 0x005543ac: move $a0, $s0
    a1 = 0;                                                     // 0x005543b0: move $a1, $zero
    func_00554470();  // 554470                                 // 0x005543b4: jal 0x554470
    a3 = s2;                                                    // 0x005543b8: move $a3, $s2
    a1 = *(int32_t*)((s2) + 0x34);                              // 0x005543bc: lw $a1, 0x34($s2)
    v0 = 0x42f0 << 16;                                          // 0x005543c0: lui $v0, 0x42f0
    v1 = 0x4c << 16;                                            // 0x005543c4: lui $v1, 0x4c
    a0 = s2;                                                    // 0x005543c8: move $a0, $s2
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005543cc: mtc1 $v0, $f2
    v1 = 0x004c4290;  // v1 + 0x4290                            // 0x005543d0: addiu $v1, $v1, 0x4290
    a1 = *(uint16_t*)((a1) + 8);                                // 0x005543d4: lhu $a1, 8($a1)
    v0 = a1 << 3;                                               // 0x005543d8: sll $v0, $a1, 3
    v0 = v0 + a1;                                               // 0x005543dc: addu $v0, $v0, $a1
    v0 = v0 << 1;                                               // 0x005543e0: sll $v0, $v0, 1
    v0 = v0 + a1;                                               // 0x005543e4: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x005543e8: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x005543ec: addu $v0, $v1, $v0
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x005543f0: lwc1 $f0, 4($v0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005543f4: swc1 $f0, 0xb4($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005543f8: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005543fc: swc1 $f0, 0xb8($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00554400: lwc1 $f0, 0xc($v0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00554404: swc1 $f0, 0xbc($s0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x00554408: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((gp) + -0x7f14);  // Load float          // 0x0055440c: lwc1 $f0, -0x7f14($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00554410: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00554414: div.s $f0, $f0, $f2
    *(float*)((s0) + 0xcc) = FPU_F0;  // Store float            // 0x00554418: swc1 $f0, 0xcc($s0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0055441c: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((gp) + -0x7f10);  // Load float          // 0x00554420: lwc1 $f0, -0x7f10($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00554424: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00554428: div.s $f0, $f0, $f2
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0055442c: swc1 $f0, 0xd0($s0)
    FPU_F1 = *(float*)((v0) + 0xc);  // Load float              // 0x00554430: lwc1 $f1, 0xc($v0)
    FPU_F0 = *(float*)((gp) + -0x7f10);  // Load float          // 0x00554434: lwc1 $f0, -0x7f10($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00554438: sub.s $f0, $f1, $f0
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x0055443c: div.s $f0, $f0, $f2
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x00554440: swc1 $f0, 0xd4($s0)
    FPU_F13 = *(float*)((gp) + -0x7f10);  // Load float         // 0x00554444: lwc1 $f13, -0x7f10($gp)
    FPU_F12 = *(float*)((gp) + -0x7f14);  // Load float         // 0x00554448: lwc1 $f12, -0x7f14($gp)
    func_005a9690();  // 5a9690                                 // 0x0055444c: jal 0x5a9690
    FPU_F14 = FPU_F13;                                          // 0x00554450: mov.s $f14, $f13
label_0x554454:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00554454: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00554458: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055445c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554460: lq $s0, 0($sp)
    return;                                                     // 0x00554464: jr $ra
    sp = sp + 0x40;                                             // 0x00554468: addiu $sp, $sp, 0x40
}