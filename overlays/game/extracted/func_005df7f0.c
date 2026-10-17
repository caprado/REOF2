void func_005df7f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x005df7f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005df7f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005df7f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005df7fc: sq $s0, 0($sp)
    v0 = *(int16_t*)((a1) + 2);                                 // 0x005df800: lh $v0, 2($a1)
    v0 = (v0 < 0x1800) ? 1 : 0;                                 // 0x005df804: slti $v0, $v0, 0x1800
    if (v0 != 0) goto label_0x5df818;                           // 0x005df808: bnez $v0, 0x5df818
    s1 = a1;                                                    // 0x005df80c: move $s1, $a1
    v0 = 0x17ff;                                                // 0x005df810: addiu $v0, $zero, 0x17ff
    *(uint16_t*)((s1) + 2) = v0;                                // 0x005df814: sh $v0, 2($s1)
label_0x5df818:
    v0 = *(int16_t*)((s1) + 2);                                 // 0x005df818: lh $v0, 2($s1)
    at = (v0 < -0x17ff) ? 1 : 0;                                // 0x005df81c: slti $at, $v0, -0x17ff
    if (at == 0) goto label_0x5df82c;                           // 0x005df820: beqz $at, 0x5df82c
    v0 = -0x17ff;                                               // 0x005df824: addiu $v0, $zero, -0x17ff
    *(uint16_t*)((s1) + 2) = v0;                                // 0x005df828: sh $v0, 2($s1)
label_0x5df82c:
    v0 = *(int16_t*)(s1);                                       // 0x005df82c: lh $v0, 0($s1)
    v0 = (v0 < 0x1800) ? 1 : 0;                                 // 0x005df830: slti $v0, $v0, 0x1800
    if (v0 != 0) goto label_0x5df840;                           // 0x005df834: bnez $v0, 0x5df840
    v0 = 0x17ff;                                                // 0x005df838: addiu $v0, $zero, 0x17ff
    *(uint16_t*)(s1) = v0;                                      // 0x005df83c: sh $v0, 0($s1)
label_0x5df840:
    v0 = *(int16_t*)(s1);                                       // 0x005df840: lh $v0, 0($s1)
    at = (v0 < -0x17ff) ? 1 : 0;                                // 0x005df844: slti $at, $v0, -0x17ff
    if (at == 0) goto label_0x5df854;                           // 0x005df848: beqz $at, 0x5df854
    v0 = -0x17ff;                                               // 0x005df84c: addiu $v0, $zero, -0x17ff
    *(uint16_t*)(s1) = v0;                                      // 0x005df850: sh $v0, 0($s1)
label_0x5df854:
    v0 = *(int16_t*)((a0) + 0xd1a);                             // 0x005df854: lh $v0, 0xd1a($a0)
    if (v0 != 0) goto label_0x5df86c;                           // 0x005df858: bnez $v0, 0x5df86c
    v0 = 0x4780 << 16;                                          // 0x005df85c: lui $v0, 0x4780
    v0 = 1;                                                     // 0x005df860: addiu $v0, $zero, 1
    *(uint16_t*)((a0) + 0xd1a) = v0;                            // 0x005df864: sh $v0, 0xd1a($a0)
    v0 = 0x4780 << 16;                                          // 0x005df868: lui $v0, 0x4780
label_0x5df86c:
    a2 = *(int16_t*)(s1);                                       // 0x005df86c: lh $a2, 0($s1)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005df870: mtc1 $v0, $f3
    a1 = *(int16_t*)((a0) + 0xd20);                             // 0x005df874: lh $a1, 0xd20($a0)
    v1 = *(int16_t*)((a0) + 0xd1a);                             // 0x005df878: lh $v1, 0xd1a($a0)
    v0 = 0x3f00 << 16;                                          // 0x005df87c: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df880: mtc1 $v0, $f0
    v0 = a2 - a1;                                               // 0x005df884: subu $v0, $a2, $a1
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005df888: div $zero, $v0, $v1
    /* nop */                                                   // 0x005df88c: nop 
    /* nop */                                                   // 0x005df890: nop 
    v0 = lo;                                                    // 0x005df894: mflo $v0
    *(uint16_t*)((a0) + 0xd1c) = v0;                            // 0x005df898: sh $v0, 0xd1c($a0)
    a1 = *(int16_t*)((s1) + 2);                                 // 0x005df89c: lh $a1, 2($s1)
    v1 = *(int16_t*)((a0) + 0xd22);                             // 0x005df8a0: lh $v1, 0xd22($a0)
    v0 = *(int16_t*)((a0) + 0xd1a);                             // 0x005df8a4: lh $v0, 0xd1a($a0)
    v1 = a1 - v1;                                               // 0x005df8a8: subu $v1, $a1, $v1
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x005df8ac: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x005df8b0: nop 
    /* nop */                                                   // 0x005df8b4: nop 
    v0 = lo1;                                                   // 0x005df8b8: mflo1 $v0
    *(uint16_t*)((a0) + 0xd1e) = v0;                            // 0x005df8bc: sh $v0, 0xd1e($a0)
    v0 = *(int16_t*)((a0) + 0xd1a);                             // 0x005df8c0: lh $v0, 0xd1a($a0)
    v0 = v0 + -1;                                               // 0x005df8c4: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xd1a) = v0;                            // 0x005df8c8: sh $v0, 0xd1a($a0)
    v1 = *(int16_t*)((a0) + 0xd20);                             // 0x005df8cc: lh $v1, 0xd20($a0)
    v0 = *(int16_t*)((a0) + 0xd1c);                             // 0x005df8d0: lh $v0, 0xd1c($a0)
    v0 = v1 + v0;                                               // 0x005df8d4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xd20) = v0;                            // 0x005df8d8: sh $v0, 0xd20($a0)
    v1 = *(int16_t*)((a0) + 0xd22);                             // 0x005df8dc: lh $v1, 0xd22($a0)
    v0 = *(int16_t*)((a0) + 0xd1e);                             // 0x005df8e0: lh $v0, 0xd1e($a0)
    v0 = v1 + v0;                                               // 0x005df8e4: addu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0xd22) = v0;                            // 0x005df8e8: sh $v0, 0xd22($a0)
    v0 = *(int16_t*)((a0) + 0xd20);                             // 0x005df8ec: lh $v0, 0xd20($a0)
    *(uint16_t*)(s1) = v0;                                      // 0x005df8f0: sh $v0, 0($s1)
    v0 = *(int16_t*)((a0) + 0xd22);                             // 0x005df8f4: lh $v0, 0xd22($a0)
    *(uint16_t*)((s1) + 2) = v0;                                // 0x005df8f8: sh $v0, 2($s1)
    *(uint16_t*)(s1) = 0;                                       // 0x005df8fc: sh $zero, 0($s1)
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x005df900: lw $v0, 0x34($a0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005df904: lwc1 $f1, -0x7e64($gp)
    v1 = *(int16_t*)(s1);                                       // 0x005df908: lh $v1, 0($s1)
    a2 = *(int32_t*)((v0) + 0x860);                             // 0x005df90c: lw $a2, 0x860($v0)
    s0 = v0 + 0x820;                                            // 0x005df910: addiu $s0, $v0, 0x820
    FPU_F2 = *(float*)((a2) + 0x110);  // Load float            // 0x005df914: lwc1 $f2, 0x110($a2)
    v0 = v1 >> 1;                                               // 0x005df918: sra $v0, $v1, 1
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x005df91c: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005df920: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005df924: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df928: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df92c: mfc1 $a0, $f0
    /* nop */                                                   // 0x005df930: nop 
    a0 = (int64_t)a0 << 0x30;                                   // 0x005df934: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005df938: dsra32 $a0, $a0, 0x10
    if (v1 >= 0) goto label_0x5df94c;                           // 0x005df93c: bgez $v1, 0x5df94c
    a0 = a0 & 0xffff;                                           // 0x005df940: andi $a0, $a0, 0xffff
    v0 = v1 + 1;                                                // 0x005df944: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005df948: sra $v0, $v0, 1
label_0x5df94c:
    FPU_F2 = *(float*)((a2) + 0x114);  // Load float            // 0x005df94c: lwc1 $f2, 0x114($a2)
    a0 = v0 + a0;                                               // 0x005df950: addu $a0, $v0, $a0
    v0 = 0x4780 << 16;                                          // 0x005df954: lui $v0, 0x4780
    v1 = *(int16_t*)((s1) + 2);                                 // 0x005df958: lh $v1, 2($s1)
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005df95c: mtc1 $v0, $f3
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005df960: lwc1 $f1, -0x7e64($gp)
    v0 = 0x3f00 << 16;                                          // 0x005df964: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df968: mtc1 $v0, $f0
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x005df96c: mul.s $f2, $f3, $f2
    v0 = v1 >> 1;                                               // 0x005df970: sra $v0, $v1, 1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005df974: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005df978: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df97c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df980: mfc1 $a1, $f0
    /* nop */                                                   // 0x005df984: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x005df988: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005df98c: dsra32 $a1, $a1, 0x10
    if (v1 >= 0) goto label_0x5df9a0;                           // 0x005df990: bgez $v1, 0x5df9a0
    a1 = a1 & 0xffff;                                           // 0x005df994: andi $a1, $a1, 0xffff
    v0 = v1 + 1;                                                // 0x005df998: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005df99c: sra $v0, $v0, 1
label_0x5df9a0:
    FPU_F2 = *(float*)((a2) + 0x118);  // Load float            // 0x005df9a0: lwc1 $f2, 0x118($a2)
    a1 = v0 + a1;                                               // 0x005df9a4: addu $a1, $v0, $a1
    v0 = 0x4780 << 16;                                          // 0x005df9a8: lui $v0, 0x4780
    a3 = a2 + 0x40;                                             // 0x005df9ac: addiu $a3, $a2, 0x40
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005df9b0: mtc1 $v0, $f3
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005df9b4: lwc1 $f1, -0x7e64($gp)
    v0 = 0x3f00 << 16;                                          // 0x005df9b8: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005df9bc: mtc1 $v0, $f0
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x005df9c0: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005df9c4: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005df9c8: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005df9cc: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005df9d0: mfc1 $v0, $f0
    /* nop */                                                   // 0x005df9d4: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005df9d8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005df9dc: dsra32 $v0, $v0, 0x10
    func_00343310();  // 343310                                 // 0x005df9e0: jal 0x343310
    a2 = v0 & 0xffff;                                           // 0x005df9e4: andi $a2, $v0, 0xffff
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x005df9e8: lw $a1, 0x14($s0)
    FPU_F12 = *(float*)((a1) + 0x104);  // Load float           // 0x005df9ec: lwc1 $f12, 0x104($a1)
    FPU_F13 = *(float*)((a1) + 0x108);  // Load float           // 0x005df9f0: lwc1 $f13, 0x108($a1)
    FPU_F14 = *(float*)((a1) + 0x10c);  // Load float           // 0x005df9f4: lwc1 $f14, 0x10c($a1)
    func_001930f0();  // 1930f0                                 // 0x005df9f8: jal 0x1930f0
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x005df9fc: lw $a0, 0x40($s0)
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x005dfa00: lw $a0, 0x44($s0)
    v0 = 0x4780 << 16;                                          // 0x005dfa04: lui $v0, 0x4780
    FPU_F5 = v0;  // move to FPU (bit copy)                     // 0x005dfa08: mtc1 $v0, $f5
    v1 = *(int16_t*)(s1);                                       // 0x005dfa0c: lh $v1, 0($s1)
    FPU_F4 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005dfa10: lwc1 $f4, -0x7e64($gp)
    v0 = 0x3f00 << 16;                                          // 0x005dfa14: lui $v0, 0x3f00
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005dfa18: mtc1 $v0, $f3
    FPU_F2 = *(float*)((a0) + 0x110);  // Load float            // 0x005dfa1c: lwc1 $f2, 0x110($a0)
    a3 = a0 + 0x40;                                             // 0x005dfa20: addiu $a3, $a0, 0x40
    FPU_F1 = *(float*)((a0) + 0x114);  // Load float            // 0x005dfa24: lwc1 $f1, 0x114($a0)
    v0 = *(int16_t*)((s1) + 2);                                 // 0x005dfa28: lh $v0, 2($s1)
    FPU_F0 = *(float*)((a0) + 0x118);  // Load float            // 0x005dfa2c: lwc1 $f0, 0x118($a0)
    FPU_F2 = FPU_F5 * FPU_F2;                                   // 0x005dfa30: mul.s $f2, $f5, $f2
    FPU_F2 = FPU_F2 / FPU_F4;                                   // 0x005dfa34: div.s $f2, $f2, $f4
    FPU_F1 = FPU_F5 * FPU_F1;                                   // 0x005dfa38: mul.s $f1, $f5, $f1
    FPU_F1 = FPU_F1 / FPU_F4;                                   // 0x005dfa3c: div.s $f1, $f1, $f4
    FPU_F0 = FPU_F5 * FPU_F0;                                   // 0x005dfa40: mul.s $f0, $f5, $f0
    FPU_F0 = FPU_F0 / FPU_F4;                                   // 0x005dfa44: div.s $f0, $f0, $f4
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x005dfa48: add.s $f2, $f3, $f2
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x005dfa4c: cvt.w.s $f2, $f2
    FPU_F1 = FPU_F3 + FPU_F1;                                   // 0x005dfa50: add.s $f1, $f3, $f1
    a0 = FPU_F2;  // move from FPU (bit copy)                   // 0x005dfa54: mfc1 $a0, $f2
    FPU_F0 = FPU_F3 + FPU_F0;                                   // 0x005dfa58: add.s $f0, $f3, $f0
    a0 = (int64_t)a0 << 0x30;                                   // 0x005dfa5c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005dfa60: dsra32 $a0, $a0, 0x10
    a0 = a0 & 0xffff;                                           // 0x005dfa64: andi $a0, $a0, 0xffff
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005dfa68: cvt.w.s $f1, $f1
    a0 = v1 + a0;                                               // 0x005dfa6c: addu $a0, $v1, $a0
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005dfa70: mfc1 $v1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005dfa74: cvt.w.s $f0, $f0
    v1 = (int64_t)v1 << 0x30;                                   // 0x005dfa78: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005dfa7c: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005dfa80: andi $v1, $v1, 0xffff
    a1 = v0 + v1;                                               // 0x005dfa84: addu $a1, $v0, $v1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005dfa88: mfc1 $v0, $f0
    /* nop */                                                   // 0x005dfa8c: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005dfa90: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005dfa94: dsra32 $v0, $v0, 0x10
    func_00343310();  // 343310                                 // 0x005dfa98: jal 0x343310
    a2 = v0 & 0xffff;                                           // 0x005dfa9c: andi $a2, $v0, 0xffff
    a1 = *(int32_t*)((s0) + 0x40);                              // 0x005dfaa0: lw $a1, 0x40($s0)
    FPU_F12 = *(float*)((a1) + 0x104);  // Load float           // 0x005dfaa4: lwc1 $f12, 0x104($a1)
    FPU_F13 = *(float*)((a1) + 0x108);  // Load float           // 0x005dfaa8: lwc1 $f13, 0x108($a1)
    FPU_F14 = *(float*)((a1) + 0x10c);  // Load float           // 0x005dfaac: lwc1 $f14, 0x10c($a1)
    func_001930f0();  // 1930f0                                 // 0x005dfab0: jal 0x1930f0
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x005dfab4: lw $a0, 0x44($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005dfab8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005dfabc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005dfac0: lq $s0, 0($sp)
    return;                                                     // 0x005dfac4: jr $ra
    sp = sp + 0x30;                                             // 0x005dfac8: addiu $sp, $sp, 0x30
}