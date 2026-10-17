void func_0017de30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017de30: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017de34: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0017de38: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017de3c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017de40: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0017de44: sd $ra, 0x10($sp)
    *(float*)((sp) + 0x18) = FPU_F20;  // Store float           // 0x0017de48: swc1 $f20, 0x18($sp)
    func_0017e068();  // 17e068                                 // 0x0017de4c: jal 0x17e068
    FPU_F20 = *(float*)((a0) + 0x40);  // Load float            // 0x0017de50: lwc1 $f20, 0x40($a0)
    v1 = 1;                                                     // 0x0017de54: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x17de98;                          // 0x0017de58: bne $v0, $v1, 0x17de98
    a2 = 0;                                                     // 0x0017de5c: move $a2, $zero
    a3 = 0x7fff << 16;                                          // 0x0017de60: lui $a3, 0x7fff
    a3 = 0x7fffff80;  // a3 | 0xff80                            // 0x0017de64: ori $a3, $a3, 0xff80
label_0x17de68:
    a0 = a2 << 2;                                               // 0x0017de68: sll $a0, $a2, 2
    a2 = a2 + 1;                                                // 0x0017de6c: addiu $a2, $a2, 1
    v1 = a0 + s1;                                               // 0x0017de70: addu $v1, $a0, $s1
    a0 = a0 + s0;                                               // 0x0017de74: addu $a0, $a0, $s0
    v0 = *(int32_t*)(v1);                                       // 0x0017de78: lw $v0, 0($v1)
    a1 = (a2 < 0x100) ? 1 : 0;                                  // 0x0017de7c: slti $a1, $a2, 0x100
    v0 = v0 & a3;                                               // 0x0017de80: and $v0, $v0, $a3
    v0 = v0 << 1;                                               // 0x0017de84: sll $v0, $v0, 1
    if (a1 != 0) goto label_0x17de68;                           // 0x0017de88: bnez $a1, 0x17de68
    *(uint32_t*)(a0) = v0;                                      // 0x0017de8c: sw $v0, 0($a0)
    goto label_0x17df60;                                        // 0x0017de90: b 0x17df60
    s0 = *(int64_t*)(sp);                                       // 0x0017de94: ld $s0, 0($sp)
label_0x17de98:
    at = 0x4eff << 16;                                          // 0x0017de98: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x0017de9c: ori $at, $at, 0xffff
    FPU_F3 = at;  // move to FPU (bit copy)                     // 0x0017dea0: mtc1 $at, $f3
    at = 0x4b7f << 16;                                          // 0x0017dea4: lui $at, 0x4b7f
    at = 0x4b7fffff;  // at | 0xffff                            // 0x0017dea8: ori $at, $at, 0xffff
    FPU_F2 = at;  // move to FPU (bit copy)                     // 0x0017deac: mtc1 $at, $f2
    t0 = 1;                                                     // 0x0017deb0: addiu $t0, $zero, 1
    t1 = 0x8000 << 16;                                          // 0x0017deb4: lui $t1, 0x8000
label_0x17deb8:
    v0 = a2 << 2;                                               // 0x0017deb8: sll $v0, $a2, 2
    a2 = a2 + 1;                                                // 0x0017debc: addiu $a2, $a2, 1
    v1 = v0 + s1;                                               // 0x0017dec0: addu $v1, $v0, $s1
    a3 = (a2 < 0x100) ? 1 : 0;                                  // 0x0017dec4: slti $a3, $a2, 0x100
    a0 = *(int32_t*)(v1);                                       // 0x0017dec8: lw $a0, 0($v1)
    if (a0 != 0) goto label_0x17dedc;                           // 0x0017decc: bnez $a0, 0x17dedc
    a1 = v0 + s0;                                               // 0x0017ded0: addu $a1, $v0, $s0
    *(uint32_t*)(v1) = t0;                                      // 0x0017ded4: sw $t0, 0($v1)
    a0 = t0;                                                    // 0x0017ded8: move $a0, $t0
label_0x17dedc:
    if (a0 < 0) goto label_0x17def8;                            // 0x0017dedc: bltz $a0, 0x17def8
    v1 = (unsigned)a0 >> 1;                                     // 0x0017dee0: srl $v1, $a0, 1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0017dee4: mtc1 $a0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0017dee8: cvt.s.w $f0, $f0
    goto label_0x17df10;                                        // 0x0017deec: b 0x17df10
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x0017def0: mul.s $f0, $f20, $f0
    /* nop */                                                   // 0x0017def4: nop 
label_0x17def8:
    v0 = a0 & 1;                                                // 0x0017def8: andi $v0, $a0, 1
    v0 = v0 | v1;                                               // 0x0017defc: or $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0017df00: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0017df04: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0017df08: add.s $f0, $f0, $f0
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x0017df0c: mul.s $f0, $f20, $f0
label_0x17df10:
    at = 0x4f00 << 16;                                          // 0x0017df10: lui $at, 0x4f00
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x0017df14: mtc1 $at, $f1
    /* nop */                                                   // 0x0017df18: nop 
    /* nop */                                                   // 0x0017df1c: nop 
    FPU_F0 = FPU_F0 / FPU_F3;                                   // 0x0017df20: div.s $f0, $f0, $f3
    /* nop */                                                   // 0x0017df24: nop 
    /* nop */                                                   // 0x0017df28: nop 
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x0017df2c: div.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0017df30: c.le.s $f1, $f0
    FPU_F4 = (int32_t)FPU_F0;  // float -> int                  // 0x0017df34: cvt.w.s $f4, $f0
    v0 = FPU_F4;  // move from FPU (bit copy)                   // 0x0017df38: mfc1 $v0, $f4
    if (!FPU_cond) goto label_0x17df54;                         // 0x0017df3c: bc1f 0x17df54
    /* nop */                                                   // 0x0017df40: nop 
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0017df44: sub.s $f0, $f0, $f1
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x0017df48: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x0017df4c: mfc1 $v0, $f1
    v0 = v0 | t1;                                               // 0x0017df50: or $v0, $v0, $t1
label_0x17df54:
    if (a3 != 0) goto label_0x17deb8;                           // 0x0017df54: bnez $a3, 0x17deb8
    *(uint32_t*)(a1) = v0;                                      // 0x0017df58: sw $v0, 0($a1)
    s0 = *(int64_t*)(sp);                                       // 0x0017df5c: ld $s0, 0($sp)
label_0x17df60:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017df60: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017df64: ld $ra, 0x10($sp)
    FPU_F20 = *(float*)((sp) + 0x18);  // Load float            // 0x0017df68: lwc1 $f20, 0x18($sp)
    return;                                                     // 0x0017df6c: jr $ra
    sp = sp + 0x20;                                             // 0x0017df70: addiu $sp, $sp, 0x20
}