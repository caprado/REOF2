void func_005a4790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a4790: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005a4794: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a4798: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a479c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x10);                              // 0x005a47a0: lw $a1, 0x10($a0)
    s0 = a0;                                                    // 0x005a47a4: move $s0, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x005a47a8: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x5a47f0;                          // 0x005a47ac: beq $a0, $v1, 0x5a47f0
    /* nop */                                                   // 0x005a47b0: nop 
    if (a0 == 0) goto label_0x5a47c4;                           // 0x005a47b4: beqz $a0, 0x5a47c4
    /* nop */                                                   // 0x005a47b8: nop 
    goto label_0x5a48d8;                                        // 0x005a47bc: b 0x5a48d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a47c0: ld $ra, 0x10($sp)
label_0x5a47c4:
    v0 = a0 + 1;                                                // 0x005a47c4: addiu $v0, $a0, 1
    v1 = 0x14;                                                  // 0x005a47c8: addiu $v1, $zero, 0x14
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005a47cc: sb $v0, 4($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005a47d0: sb $v1, 8($s0)
    v0 = -1;                                                    // 0x005a47d4: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005a47d8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a47dc: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x3a) = 0;                              // 0x005a47e0: sh $zero, 0x3a($s0)
    v0 = *(uint16_t*)((s0) + 0x24);                             // 0x005a47e4: lhu $v0, 0x24($s0)
    v0 = v0 | 0x80;                                             // 0x005a47e8: ori $v0, $v0, 0x80
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x005a47ec: sh $v0, 0x24($s0)
label_0x5a47f0:
    v1 = *(int16_t*)((a1) + 0xc);                               // 0x005a47f0: lh $v1, 0xc($a1)
    v0 = 0x5f << 16;                                            // 0x005a47f4: lui $v0, 0x5f
    v0 = 0x005e8128;  // v0 + -0x7ed8                           // 0x005a47f8: addiu $v0, $v0, -0x7ed8
    v1 = v1 << 1;                                               // 0x005a47fc: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005a4800: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005a4804: lh $v0, 0($v0)
    *(uint16_t*)((s0) + 0x28) = v0;                             // 0x005a4808: sh $v0, 0x28($s0)
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x005a480c: lhu $v0, 0x3a($s0)
    v0 = v0 + 0x400;                                            // 0x005a4810: addiu $v0, $v0, 0x400
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005a4814: sh $v0, 0x3a($s0)
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x005a4818: lhu $v0, 0x3a($s0)
    v0 = v0 & 0x7fff;                                           // 0x005a481c: andi $v0, $v0, 0x7fff
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005a4820: sh $v0, 0x3a($s0)
    v0 = *(int8_t*)((s0) + 9);                                  // 0x005a4824: lb $v0, 9($s0)
    if (v0 == 0) goto label_0x5a4838;                           // 0x005a4828: beqz $v0, 0x5a4838
    v0 = 0x4000;                                                // 0x005a482c: addiu $v0, $zero, 0x4000
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005a4830: sh $v0, 0x3a($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005a4834: sb $zero, 9($s0)
label_0x5a4838:
    v1 = *(uint16_t*)((s0) + 0x3a);                             // 0x005a4838: lhu $v1, 0x3a($s0)
    v0 = 0x4780 << 16;                                          // 0x005a483c: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005a4840: lwc1 $f1, -0x7e10($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a4844: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005a4848: mtc1 $v1, $f2
    /* nop */                                                   // 0x005a484c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005a4850: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005a4854: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005a4858: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005a485c: nop 
    /* nop */                                                   // 0x005a4860: nop 
    func_00191f40();  // 191f40                                 // 0x005a4864: jal 0x191f40
    /* nop */                                                   // 0x005a4868: nop 
    v1 = 0x437f << 16;                                          // 0x005a486c: lui $v1, 0x437f
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x005a4870: lw $a0, 0x2c($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005a4874: mtc1 $v1, $f2
    /* nop */                                                   // 0x005a4878: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a487c: mul.s $f0, $f2, $f0
    v1 = 0x4f00 << 16;                                          // 0x005a4880: lui $v1, 0x4f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a4884: mtc1 $v1, $f1
    v1 = (int64_t)a0 << 0x28;                                   // 0x005a4888: dsll32 $v1, $a0, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x005a488c: dsrl32 $v1, $v1, 8
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005a4890: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5a48ac;                          // 0x005a4894: bc1t 0x5a48ac
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x005a4898: sw $v1, 0x2c($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a489c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a48a0: mfc1 $a0, $f0
    goto label_0x5a48c8;                                        // 0x005a48a4: b 0x5a48c8
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005a48a8: lw $v1, 0x2c($s0)
label_0x5a48ac:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005a48ac: sub.s $f0, $f0, $f1
    v1 = 0x8000 << 16;                                          // 0x005a48b0: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005a48b4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005a48b8: mfc1 $a0, $f0
    /* nop */                                                   // 0x005a48bc: nop 
    a0 = a0 | v1;                                               // 0x005a48c0: or $a0, $a0, $v1
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005a48c4: lw $v1, 0x2c($s0)
label_0x5a48c8:
    a0 = a0 << 0x18;                                            // 0x005a48c8: sll $a0, $a0, 0x18
    v1 = v1 | a0;                                               // 0x005a48cc: or $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x005a48d0: sw $v1, 0x2c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a48d4: ld $ra, 0x10($sp)
label_0x5a48d8:
    s0 = *(vec128_t*)(sp);                                      // 0x005a48d8: lq $s0, 0($sp)
    return;                                                     // 0x005a48dc: jr $ra
    sp = sp + 0x20;                                             // 0x005a48e0: addiu $sp, $sp, 0x20
}