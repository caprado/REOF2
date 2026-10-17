void func_00545700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00545700: addiu $sp, $sp, -0xb0
    v0 = 2;                                                     // 0x00545704: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00545708: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0054570c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00545710: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00545714: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x00545718: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054571c: sq $s5, 0x50($sp)
    s6 = a2;                                                    // 0x00545720: move $s6, $a2
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00545724: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00545728: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054572c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545730: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00545734: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00545738: move $s1, $a0
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054573c: lw $v1, -0x607c($gp)
    v1 = *(int32_t*)(v1);                                       // 0x00545740: lw $v1, 0($v1)
    if (v1 != v0) goto label_0x545764;                          // 0x00545744: bne $v1, $v0, 0x545764
    s0 = a1;                                                    // 0x00545748: move $s0, $a1
    s3 = 0x57 << 16;                                            // 0x0054574c: lui $s3, 0x57
    s2 = 0x56 << 16;                                            // 0x00545750: lui $s2, 0x56
    s3 = 0x005684d0;  // s3 + -0x7b30                           // 0x00545754: addiu $s3, $s3, -0x7b30
    s2 = 0x005673a0;  // s2 + 0x73a0                            // 0x00545758: addiu $s2, $s2, 0x73a0
    goto label_0x545778;                                        // 0x0054575c: b 0x545778
    s4 = 7;                                                     // 0x00545760: addiu $s4, $zero, 7
label_0x545764:
    s3 = 0x57 << 16;                                            // 0x00545764: lui $s3, 0x57
    s2 = 0x56 << 16;                                            // 0x00545768: lui $s2, 0x56
    s3 = 0x005684f0;  // s3 + -0x7b10                           // 0x0054576c: addiu $s3, $s3, -0x7b10
    s2 = 0x00567410;  // s2 + 0x7410                            // 0x00545770: addiu $s2, $s2, 0x7410
    s4 = 8;                                                     // 0x00545774: addiu $s4, $zero, 8
label_0x545778:
    s5 = 0;                                                     // 0x00545778: move $s5, $zero
    goto label_0x545818;                                        // 0x0054577c: b 0x545818
    fp = sp + 0xa6;                                             // 0x00545780: addiu $fp, $sp, 0xa6
label_0x545784:
    v0 = -1;                                                    // 0x00545784: addiu $v0, $zero, -1
    a3 = v1 | 0xffff;                                           // 0x00545788: ori $a3, $v1, 0xffff
    a0 = sp + 0xa0;                                             // 0x0054578c: addiu $a0, $sp, 0xa0
    if (s5 != 0) a3 = v0;                                       // 0x00545790: movn $a3, $v0, $s5
    v1 = 7;                                                     // 0x00545794: addiu $v1, $zero, 7
    a1 = s2;                                                    // 0x00545798: move $a1, $s2
label_0x54579c:
    v0 = *(int16_t*)(a1);                                       // 0x0054579c: lh $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x005457a0: addiu $v1, $v1, -1
    *(uint16_t*)(a0) = v0;                                      // 0x005457a4: sh $v0, 0($a0)
    a1 = a1 + 2;                                                // 0x005457a8: addiu $a1, $a1, 2
    a0 = a0 + 2;                                                // 0x005457ac: addiu $a0, $a0, 2
    if (v1 > 0) goto label_0x54579c;                            // 0x005457b0: bgtz $v1, 0x54579c
    /* nop */                                                   // 0x005457b4: nop 
    v0 = *(int16_t*)(fp);                                       // 0x005457b8: lh $v0, 0($fp)
    a0 = (int64_t)s1 << 0x30;                                   // 0x005457bc: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005457c0: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)s0 << 0x30;                                   // 0x005457c4: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005457c8: dsra32 $v1, $v1, 0x10
    s2 = s2 + 0xe;                                              // 0x005457cc: addiu $s2, $s2, 0xe
    v0 = v0 + a0;                                               // 0x005457d0: addu $v0, $v0, $a0
    *(uint16_t*)(fp) = v0;                                      // 0x005457d4: sh $v0, 0($fp)
    v0 = sp + 0xa8;                                             // 0x005457d8: addiu $v0, $sp, 0xa8
    v0 = *(int16_t*)(v0);                                       // 0x005457dc: lh $v0, 0($v0)
    v1 = v0 + v1;                                               // 0x005457e0: addu $v1, $v0, $v1
    v0 = sp + 0xa8;                                             // 0x005457e4: addiu $v0, $sp, 0xa8
    if (s5 != 0) goto label_0x545800;                           // 0x005457e8: bnez $s5, 0x545800
    *(uint16_t*)(v0) = v1;                                      // 0x005457ec: sh $v1, 0($v0)
    v0 = sp + 0xaa;                                             // 0x005457f0: addiu $v0, $sp, 0xaa
    *(uint16_t*)(v0) = s6;                                      // 0x005457f4: sh $s6, 0($v0)
    v0 = sp + 0xac;                                             // 0x005457f8: addiu $v0, $sp, 0xac
    *(uint16_t*)(v0) = s7;                                      // 0x005457fc: sh $s7, 0($v0)
label_0x545800:
    a1 = 0x56 << 16;                                            // 0x00545800: lui $a1, 0x56
    a0 = sp + 0xa0;                                             // 0x00545804: addiu $a0, $sp, 0xa0
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x00545808: addiu $a1, $a1, 0x7250
    func_0054bdb0();  // 54bdb0                                 // 0x0054580c: jal 0x54bdb0
    a2 = 1;                                                     // 0x00545810: addiu $a2, $zero, 1
    s5 = s5 + 1;                                                // 0x00545814: addiu $s5, $s5, 1
label_0x545818:
    v0 = (s5 < s4) ? 1 : 0;                                     // 0x00545818: slt $v0, $s5, $s4
    if (v0 != 0) goto label_0x545784;                           // 0x0054581c: bnez $v0, 0x545784
    v1 = 0xb0ff << 16;                                          // 0x00545820: lui $v1, 0xb0ff
    func_001b5010();  // 1b5010                                 // 0x00545824: jal 0x1b5010
    a0 = -2;                                                    // 0x00545828: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x0054582c: jal 0x1b4fd0
    a0 = 0x10;                                                  // 0x00545830: addiu $a0, $zero, 0x10
    func_001b5040();  // 1b5040                                 // 0x00545834: jal 0x1b5040
    a0 = 0;                                                     // 0x00545838: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x0054583c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00545840: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00545844: ori $a0, $v0, 0x8080
    s1 = s1 + 0x1d6;                                            // 0x00545848: addiu $s1, $s1, 0x1d6
    goto label_0x54586c;                                        // 0x0054584c: b 0x54586c
    s0 = s0 + 0x120;                                            // 0x00545850: addiu $s0, $s0, 0x120
label_0x545854:
    func_001b4ff0();  // 1b4ff0                                 // 0x00545854: jal 0x1b4ff0
    a1 = s0;                                                    // 0x00545858: move $a1, $s0
    func_001b5090();  // 1b5090                                 // 0x0054585c: jal 0x1b5090
    a0 = *(int32_t*)(s3);                                       // 0x00545860: lw $a0, 0($s3)
    s3 = s3 + 4;                                                // 0x00545864: addiu $s3, $s3, 4
    s0 = s0 + 0x16;                                             // 0x00545868: addiu $s0, $s0, 0x16
label_0x54586c:
    v1 = *(int32_t*)(s3);                                       // 0x0054586c: lw $v1, 0($s3)
    if (v1 != 0) goto label_0x545854;                           // 0x00545870: bnez $v1, 0x545854
    a0 = s1;                                                    // 0x00545874: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00545878: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0054587c: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00545880: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00545884: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00545888: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054588c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00545890: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00545894: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00545898: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054589c: lq $s0, 0($sp)
    return;                                                     // 0x005458a0: jr $ra
    sp = sp + 0xb0;                                             // 0x005458a4: addiu $sp, $sp, 0xb0
}