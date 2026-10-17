/** @category game/ui @status complete @author caprado */
void func_0054f2a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054f2a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054f2a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054f2a8: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x60);                              // 0x0054f2ac: lw $v0, 0x60($a0)
    v0 = v0 + 0x300;                                            // 0x0054f2b0: addiu $v0, $v0, 0x300
    v0 = v0 & 0x7fff;                                           // 0x0054f2b4: andi $v0, $v0, 0x7fff
    *(uint32_t*)((a0) + 0x60) = v0;                             // 0x0054f2b8: sw $v0, 0x60($a0)
    v0 = *(uint16_t*)((a0) + 0x60);                             // 0x0054f2bc: lhu $v0, 0x60($a0)
    if (v0 < 0) goto label_0x54f2d4;                            // 0x0054f2c0: bltz $v0, 0x54f2d4
    s0 = a0;                                                    // 0x0054f2c4: move $s0, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054f2c8: mtc1 $v0, $f0
    goto label_0x54f2f0;                                        // 0x0054f2cc: b 0x54f2f0
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054f2d0: cvt.s.w $f2, $f0
label_0x54f2d4:
    v1 = (unsigned)v0 >> 1;                                     // 0x0054f2d4: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0054f2d8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0054f2dc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054f2e0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0054f2e4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054f2e8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0054f2ec: add.s $f2, $f2, $f2
label_0x54f2f0:
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0054f2f0: lwc1 $f1, -0x7f3c($gp)
    v0 = 0x4780 << 16;                                          // 0x0054f2f4: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054f2f8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054f2fc: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054f300: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0054f304: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0054f308: nop 
    /* nop */                                                   // 0x0054f30c: nop 
    func_00191f40();  // 191f40                                 // 0x0054f310: jal 0x191f40
    /* nop */                                                   // 0x0054f314: nop 
    v1 = 0x437f << 16;                                          // 0x0054f318: lui $v1, 0x437f
    v0 = 0x4f00 << 16;                                          // 0x0054f31c: lui $v0, 0x4f00
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054f320: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0054f324: mtc1 $v0, $f1
    /* nop */                                                   // 0x0054f328: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0054f32c: mul.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0054f330: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x54f34c;                          // 0x0054f334: bc1t 0x54f34c
    /* nop */                                                   // 0x0054f338: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054f33c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054f340: mfc1 $v1, $f0
    goto label_0x54f368;                                        // 0x0054f344: b 0x54f368
    a0 = v1 << 0x18;                                            // 0x0054f348: sll $a0, $v1, 0x18
label_0x54f34c:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0054f34c: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x0054f350: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054f354: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054f358: mfc1 $v1, $f0
    /* nop */                                                   // 0x0054f35c: nop 
    v1 = v1 | v0;                                               // 0x0054f360: or $v1, $v1, $v0
    a0 = v1 << 0x18;                                            // 0x0054f364: sll $a0, $v1, 0x18
label_0x54f368:
    v0 = 0xff << 16;                                            // 0x0054f368: lui $v0, 0xff
    v1 = 0x00ffffff;  // v0 | 0xffff                            // 0x0054f36c: ori $v1, $v0, 0xffff
    at = 0x57 << 16;                                            // 0x0054f370: lui $at, 0x57
    v0 = g_0056896d;  // Global at 0x0056896d                   // 0x0054f374: lbu $v0, -0x7693($at)
    a3 = a0 | v1;                                               // 0x0054f378: or $a3, $a0, $v1
    a2 = 0x57 << 16;                                            // 0x0054f37c: lui $a2, 0x57
    a1 = sp + 0x20;                                             // 0x0054f380: addiu $a1, $sp, 0x20
    a2 = 0x00568a74;  // a2 + -0x758c                           // 0x0054f384: addiu $a2, $a2, -0x758c
    v1 = 5;                                                     // 0x0054f388: addiu $v1, $zero, 5
    v0 = v0 << 2;                                               // 0x0054f38c: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x0054f390: addu $v0, $v0, $s0
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x0054f394: lw $a0, 0x10($v0)
label_0x54f398:
    v0 = *(int32_t*)(a2);                                       // 0x0054f398: lw $v0, 0($a2)
    v1 = v1 + -1;                                               // 0x0054f39c: addiu $v1, $v1, -1
    *(uint32_t*)(a1) = v0;                                      // 0x0054f3a0: sw $v0, 0($a1)
    a2 = a2 + 4;                                                // 0x0054f3a4: addiu $a2, $a2, 4
    a1 = a1 + 4;                                                // 0x0054f3a8: addiu $a1, $a1, 4
    if (v1 > 0) goto label_0x54f398;                            // 0x0054f3ac: bgtz $v1, 0x54f398
    /* nop */                                                   // 0x0054f3b0: nop 
    *(uint32_t*)((sp) + 0x28) = a3;                             // 0x0054f3b4: sw $a3, 0x28($sp)
    func_005500e0();  // 5500e0                                 // 0x0054f3b8: jal 0x5500e0
    a1 = sp + 0x20;                                             // 0x0054f3bc: addiu $a1, $sp, 0x20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054f3c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054f3c4: lq $s0, 0($sp)
    return;                                                     // 0x0054f3c8: jr $ra
    sp = sp + 0x40;                                             // 0x0054f3cc: addiu $sp, $sp, 0x40
}