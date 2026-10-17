void func_005ff570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x20;                                            // 0x005ff570: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ff574: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ff578: sq $s0, 0($sp)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005ff57c: lh $v0, 4($a1)
    v0 = (v0 < 0x1800) ? 1 : 0;                                 // 0x005ff580: slti $v0, $v0, 0x1800
    if (v0 != 0) goto label_0x5ff590;                           // 0x005ff584: bnez $v0, 0x5ff590
    v0 = 0x17ff;                                                // 0x005ff588: addiu $v0, $zero, 0x17ff
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005ff58c: sh $v0, 4($a1)
label_0x5ff590:
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005ff590: lh $v0, 4($a1)
    at = (v0 < -0x17ff) ? 1 : 0;                                // 0x005ff594: slti $at, $v0, -0x17ff
    if (at == 0) goto label_0x5ff5a4;                           // 0x005ff598: beqz $at, 0x5ff5a4
    v0 = -0x17ff;                                               // 0x005ff59c: addiu $v0, $zero, -0x17ff
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005ff5a0: sh $v0, 4($a1)
label_0x5ff5a4:
    v0 = *(int16_t*)(a1);                                       // 0x005ff5a4: lh $v0, 0($a1)
    v0 = (v0 < 0x1800) ? 1 : 0;                                 // 0x005ff5a8: slti $v0, $v0, 0x1800
    if (v0 != 0) goto label_0x5ff5b8;                           // 0x005ff5ac: bnez $v0, 0x5ff5b8
    v0 = 0x17ff;                                                // 0x005ff5b0: addiu $v0, $zero, 0x17ff
    *(uint16_t*)(a1) = v0;                                      // 0x005ff5b4: sh $v0, 0($a1)
label_0x5ff5b8:
    v0 = *(int16_t*)(a1);                                       // 0x005ff5b8: lh $v0, 0($a1)
    at = (v0 < -0x17ff) ? 1 : 0;                                // 0x005ff5bc: slti $at, $v0, -0x17ff
    if (at == 0) goto label_0x5ff5cc;                           // 0x005ff5c0: beqz $at, 0x5ff5cc
    v0 = -0x17ff;                                               // 0x005ff5c4: addiu $v0, $zero, -0x17ff
    *(uint16_t*)(a1) = v0;                                      // 0x005ff5c8: sh $v0, 0($a1)
label_0x5ff5cc:
    v0 = *(int16_t*)((a0) + 0xd4c);                             // 0x005ff5cc: lh $v0, 0xd4c($a0)
    if (v0 != 0) goto label_0x5ff5e4;                           // 0x005ff5d0: bnez $v0, 0x5ff5e4
    v0 = 0x4780 << 16;                                          // 0x005ff5d4: lui $v0, 0x4780
    v0 = 1;                                                     // 0x005ff5d8: addiu $v0, $zero, 1
    *(uint16_t*)((a0) + 0xd4c) = v0;                            // 0x005ff5dc: sh $v0, 0xd4c($a0)
    v0 = 0x4780 << 16;                                          // 0x005ff5e0: lui $v0, 0x4780
label_0x5ff5e4:
    a3 = *(int16_t*)(a1);                                       // 0x005ff5e4: lh $a3, 0($a1)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005ff5e8: mtc1 $v0, $f3
    a2 = *(int16_t*)((a0) + 0xd52);                             // 0x005ff5ec: lh $a2, 0xd52($a0)
    v1 = *(int16_t*)((a0) + 0xd4c);                             // 0x005ff5f0: lh $v1, 0xd4c($a0)
    v0 = 0x3f00 << 16;                                          // 0x005ff5f4: lui $v0, 0x3f00
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005ff5f8: mtc1 $v0, $f2
    v0 = a3 - a2;                                               // 0x005ff5fc: subu $v0, $a3, $a2
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005ff600: div $zero, $v0, $v1
    /* nop */                                                   // 0x005ff604: nop 
    /* nop */                                                   // 0x005ff608: nop 
    v0 = lo;                                                    // 0x005ff60c: mflo $v0
    *(uint16_t*)((a0) + 0xd4e) = v0;                            // 0x005ff610: sh $v0, 0xd4e($a0)
    a2 = *(int16_t*)((a1) + 4);                                 // 0x005ff614: lh $a2, 4($a1)
    v1 = *(int16_t*)((a0) + 0xd54);                             // 0x005ff618: lh $v1, 0xd54($a0)
    v0 = *(int16_t*)((a0) + 0xd4c);                             // 0x005ff61c: lh $v0, 0xd4c($a0)
    v1 = a2 - v1;                                               // 0x005ff620: subu $v1, $a2, $v1
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x005ff624: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x005ff628: nop 
    /* nop */                                                   // 0x005ff62c: nop 
    v0 = lo1;                                                   // 0x005ff630: mflo1 $v0
    *(uint16_t*)((a0) + 0xd50) = v0;                            // 0x005ff634: sh $v0, 0xd50($a0)
    v0 = *(int16_t*)((a0) + 0xd4c);                             // 0x005ff638: lh $v0, 0xd4c($a0)
    v0 = v0 + -1;                                               // 0x005ff63c: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xd4c) = v0;                            // 0x005ff640: sh $v0, 0xd4c($a0)
    v1 = *(int16_t*)((a0) + 0xd52);                             // 0x005ff644: lh $v1, 0xd52($a0)
    v0 = *(int16_t*)((a0) + 0xd4e);                             // 0x005ff648: lh $v0, 0xd4e($a0)
    v0 = v1 + v0;                                               // 0x005ff64c: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xd52) = v0;                            // 0x005ff650: sh $v0, 0xd52($a0)
    v1 = *(int16_t*)((a0) + 0xd54);                             // 0x005ff654: lh $v1, 0xd54($a0)
    v0 = *(int16_t*)((a0) + 0xd50);                             // 0x005ff658: lh $v0, 0xd50($a0)
    v0 = v1 + v0;                                               // 0x005ff65c: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xd54) = v0;                            // 0x005ff660: sh $v0, 0xd54($a0)
    v0 = *(int16_t*)((a0) + 0xd52);                             // 0x005ff664: lh $v0, 0xd52($a0)
    *(uint16_t*)(a1) = v0;                                      // 0x005ff668: sh $v0, 0($a1)
    v0 = *(int16_t*)((a0) + 0xd54);                             // 0x005ff66c: lh $v0, 0xd54($a0)
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005ff670: sh $v0, 4($a1)
    a0 = *(int32_t*)((a0) + 0x34);                              // 0x005ff674: lw $a0, 0x34($a0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ff678: lwc1 $f0, -0x7e10($gp)
    v0 = *(int16_t*)(a1);                                       // 0x005ff67c: lh $v0, 0($a1)
    v1 = *(int32_t*)((a0) + 0x85c);                             // 0x005ff680: lw $v1, 0x85c($a0)
    s0 = a0 + 0x820;                                            // 0x005ff684: addiu $s0, $a0, 0x820
    FPU_F1 = *(float*)((v1) + 0x110);  // Load float            // 0x005ff688: lwc1 $f1, 0x110($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005ff68c: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005ff690: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005ff694: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ff698: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ff69c: mfc1 $v1, $f0
    /* nop */                                                   // 0x005ff6a0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ff6a4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ff6a8: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005ff6ac: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ff6b0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ff6b4: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x005ff6b8: addu $v0, $v0, $v1
    *(uint16_t*)(a1) = v0;                                      // 0x005ff6bc: sh $v0, 0($a1)
    v1 = *(int32_t*)((a0) + 0x85c);                             // 0x005ff6c0: lw $v1, 0x85c($a0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ff6c4: lwc1 $f0, -0x7e10($gp)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x005ff6c8: lh $v0, 2($a1)
    FPU_F1 = *(float*)((v1) + 0x114);  // Load float            // 0x005ff6cc: lwc1 $f1, 0x114($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005ff6d0: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005ff6d4: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005ff6d8: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ff6dc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ff6e0: mfc1 $v1, $f0
    /* nop */                                                   // 0x005ff6e4: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ff6e8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ff6ec: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005ff6f0: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ff6f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ff6f8: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x005ff6fc: addu $v0, $v0, $v1
    *(uint16_t*)((a1) + 2) = v0;                                // 0x005ff700: sh $v0, 2($a1)
    v1 = *(int32_t*)((a0) + 0x85c);                             // 0x005ff704: lw $v1, 0x85c($a0)
    FPU_F0 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005ff708: lwc1 $f0, -0x7e10($gp)
    v0 = *(int16_t*)((a1) + 4);                                 // 0x005ff70c: lh $v0, 4($a1)
    FPU_F1 = *(float*)((v1) + 0x118);  // Load float            // 0x005ff710: lwc1 $f1, 0x118($v1)
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x005ff714: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005ff718: div.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x005ff71c: add.s $f0, $f2, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005ff720: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005ff724: mfc1 $v1, $f0
    /* nop */                                                   // 0x005ff728: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ff72c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ff730: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005ff734: andi $v1, $v1, 0xffff
    v1 = (int64_t)v1 << 0x30;                                   // 0x005ff738: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005ff73c: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x005ff740: addu $v0, $v0, $v1
    *(uint16_t*)((a1) + 4) = v0;                                // 0x005ff744: sh $v0, 4($a1)
    v0 = *(int32_t*)((a0) + 0x85c);                             // 0x005ff748: lw $v0, 0x85c($a0)
    v1 = *(int16_t*)((a1) + 2);                                 // 0x005ff74c: lh $v1, 2($a1)
    a2 = *(int16_t*)((a1) + 4);                                 // 0x005ff750: lh $a2, 4($a1)
    a0 = *(int16_t*)(a1);                                       // 0x005ff754: lh $a0, 0($a1)
    a3 = v0 + 0x40;                                             // 0x005ff758: addiu $a3, $v0, 0x40
    func_00343310();  // 343310                                 // 0x005ff75c: jal 0x343310
    a1 = v1;                                                    // 0x005ff760: move $a1, $v1
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x005ff764: lw $v0, 0x50($s0)
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x005ff768: lw $a1, 0x10($s0)
    FPU_F12 = *(float*)((v0) + 0x104);  // Load float           // 0x005ff76c: lwc1 $f12, 0x104($v0)
    FPU_F13 = *(float*)((v0) + 0x108);  // Load float           // 0x005ff770: lwc1 $f13, 0x108($v0)
    FPU_F14 = *(float*)((v0) + 0x10c);  // Load float           // 0x005ff774: lwc1 $f14, 0x10c($v0)
    func_001930f0();  // 1930f0                                 // 0x005ff778: jal 0x1930f0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x005ff77c: lw $a0, 0x54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ff780: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ff784: lq $s0, 0($sp)
    return;                                                     // 0x005ff788: jr $ra
    sp = sp + 0x20;                                             // 0x005ff78c: addiu $sp, $sp, 0x20
}