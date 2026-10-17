void func_005847e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005847e0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x005847e4: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005847e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005847ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005847f0: sq $s0, 0($sp)
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005847f4: lw $a3, -0x5d74($gp)
    at = a3 + at;                                               // 0x005847f8: addu $at, $a3, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x005847fc: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x584818;                           // 0x00584800: beqz $v0, 0x584818
    at = 1 << 16;                                               // 0x00584804: lui $at, 1
    func_00589550();  // 589550                                 // 0x00584808: jal 0x589550
    /* nop */                                                   // 0x0058480c: nop 
    goto label_0x5849e8;                                        // 0x00584810: b 0x5849e8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00584814: ld $ra, 0x20($sp)
label_0x584818:
    a2 = *(uint16_t*)((a3) + 0x188);                            // 0x00584818: lhu $a2, 0x188($a3)
    at = a3 + at;                                               // 0x0058481c: addu $at, $a3, $at
    a1 = *(uint16_t*)((a3) + 0x12);                             // 0x00584820: lhu $a1, 0x12($a3)
    v1 = *(uint16_t*)((at) + -0x2744);                          // 0x00584824: lhu $v1, -0x2744($at)
    t0 = a3 + 0x8f4;                                            // 0x00584828: addiu $t0, $a3, 0x8f4
    v0 = *(uint16_t*)((a3) + 0x8f4);                            // 0x0058482c: lhu $v0, 0x8f4($a3)
    a2 = a2 << 2;                                               // 0x00584830: sll $a2, $a2, 2
    a2 = a3 + a2;                                               // 0x00584834: addu $a2, $a3, $a2
    v1 = a1 + v1;                                               // 0x00584838: addu $v1, $a1, $v1
    s1 = a2 + 0x1540;                                           // 0x0058483c: addiu $s1, $a2, 0x1540
    if (v0 != 0) goto label_0x584868;                           // 0x00584840: bnez $v0, 0x584868
    s0 = v1 & 0xffff;                                           // 0x00584844: andi $s0, $v1, 0xffff
    v0 = *(int8_t*)((a3) + 0x186);                              // 0x00584848: lb $v0, 0x186($a3)
    if (v0 == 0) goto label_0x58485c;                           // 0x0058484c: beqz $v0, 0x58485c
    v0 = 0x248;                                                 // 0x00584850: addiu $v0, $zero, 0x248
    goto label_0x58487c;                                        // 0x00584854: b 0x58487c
    *(uint16_t*)(t0) = v0;                                      // 0x00584858: sh $v0, 0($t0)
label_0x58485c:
    v0 = *(uint16_t*)((a3) + 0x10);                             // 0x0058485c: lhu $v0, 0x10($a3)
    goto label_0x58487c;                                        // 0x00584860: b 0x58487c
    *(uint16_t*)(t0) = v0;                                      // 0x00584864: sh $v0, 0($t0)
label_0x584868:
    at = (v0 < 2) ? 1 : 0;                                      // 0x00584868: slti $at, $v0, 2
    if (at == 0) goto label_0x58487c;                           // 0x0058486c: beqz $at, 0x58487c
    /* nop */                                                   // 0x00584870: nop 
    v0 = 2;                                                     // 0x00584874: addiu $v0, $zero, 2
    *(uint16_t*)(t0) = v0;                                      // 0x00584878: sh $v0, 0($t0)
label_0x58487c:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058487c: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584880: lui $at, 1
    at = v1 + at;                                               // 0x00584884: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x2742);                          // 0x00584888: lhu $v0, -0x2742($at)
    at = 1 << 16;                                               // 0x0058488c: lui $at, 1
    v0 = v0 + 0xa;                                              // 0x00584890: addiu $v0, $v0, 0xa
    at = v1 + at;                                               // 0x00584894: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x2742) = v0;                          // 0x00584898: sh $v0, -0x2742($at)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058489c: lw $a1, -0x5d74($gp)
    v0 = *(int8_t*)((a1) + 0x186);                              // 0x005848a0: lb $v0, 0x186($a1)
    if (v0 != 0) goto label_0x58494c;                           // 0x005848a4: bnez $v0, 0x58494c
    /* nop */                                                   // 0x005848a8: nop 
    if (a0 == 0) goto label_0x5848f4;                           // 0x005848ac: beqz $a0, 0x5848f4
    at = 1 << 16;                                               // 0x005848b0: lui $at, 1
    a0 = *(uint16_t*)((a1) + 0x10);                             // 0x005848b4: lhu $a0, 0x10($a1)
    v1 = *(uint16_t*)((a1) + 0x12);                             // 0x005848b8: lhu $v1, 0x12($a1)
    v0 = *(uint16_t*)(s1);                                      // 0x005848bc: lhu $v0, 0($s1)
    v1 = a0 - v1;                                               // 0x005848c0: subu $v1, $a0, $v1
    at = (v0 < v1) ? 1 : 0;                                     // 0x005848c4: slt $at, $v0, $v1
    if (at == 0) goto label_0x5848f0;                           // 0x005848c8: beqz $at, 0x5848f0
    /* nop */                                                   // 0x005848cc: nop 
    v1 = v1 - v0;                                               // 0x005848d0: subu $v1, $v1, $v0
    if (v1 >= 0) goto label_0x5848e4;                           // 0x005848d4: bgez $v1, 0x5848e4
    v0 = v1 >> 1;                                               // 0x005848d8: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005848dc: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005848e0: sra $v0, $v0, 1
label_0x5848e4:
    v0 = v0 & 0xffff;                                           // 0x005848e4: andi $v0, $v0, 0xffff
    v0 = s0 + v0;                                               // 0x005848e8: addu $v0, $s0, $v0
    s0 = v0 & 0xffff;                                           // 0x005848ec: andi $s0, $v0, 0xffff
label_0x5848f0:
    at = 1 << 16;                                               // 0x005848f0: lui $at, 1
label_0x5848f4:
    at = a1 + at;                                               // 0x005848f4: addu $at, $a1, $at
    v0 = *(uint8_t*)((at) + -0x1695);                           // 0x005848f8: lbu $v0, -0x1695($at)
    if (v0 != 0) goto label_0x58494c;                           // 0x005848fc: bnez $v0, 0x58494c
    /* nop */                                                   // 0x00584900: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584904: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584908: lui $at, 1
    v1 = s0 & 0xffff;                                           // 0x0058490c: andi $v1, $s0, 0xffff
    a0 = s0;                                                    // 0x00584910: move $a0, $s0
    at = v0 + at;                                               // 0x00584914: addu $at, $v0, $at
    a1 = *(uint16_t*)((v0) + 0x8f4);                            // 0x00584918: lhu $a1, 0x8f4($v0)
    a3 = *(uint16_t*)((at) + -0x273a);                          // 0x0058491c: lhu $a3, -0x273a($at)
    v1 = v1 + a1;                                               // 0x00584920: addu $v1, $v1, $a1
    at = 1 << 16;                                               // 0x00584924: lui $at, 1
    at = v0 + at;                                               // 0x00584928: addu $at, $v0, $at
    a2 = *(uint16_t*)((at) + -0x2742);                          // 0x0058492c: lhu $a2, -0x2742($at)
    v0 = *(uint16_t*)((v0) + 0x8f2);                            // 0x00584930: lhu $v0, 0x8f2($v0)
    a2 = a3 + a2;                                               // 0x00584934: addu $a2, $a3, $a2
    v0 = v0 + a2;                                               // 0x00584938: addu $v0, $v0, $a2
    a1 = a2 & 0xffff;                                           // 0x0058493c: andi $a1, $a2, 0xffff
    a2 = v1 & 0xffff;                                           // 0x00584940: andi $a2, $v1, 0xffff
    func_00570f50();  // 570f50                                 // 0x00584944: jal 0x570f50
    a3 = v0 & 0xffff;                                           // 0x00584948: andi $a3, $v0, 0xffff
label_0x58494c:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058494c: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584950: lui $at, 1
    v1 = *(uint16_t*)((a0) + 0x8f2);                            // 0x00584954: lhu $v1, 0x8f2($a0)
    at = a0 + at;                                               // 0x00584958: addu $at, $a0, $at
    v0 = *(uint16_t*)((at) + -0x2742);                          // 0x0058495c: lhu $v0, -0x2742($at)
    v1 = v1 + 0xa;                                              // 0x00584960: addiu $v1, $v1, 0xa
    v1 = v1 & 0xffff;                                           // 0x00584964: andi $v1, $v1, 0xffff
    at = 1 << 16;                                               // 0x00584968: lui $at, 1
    v0 = v0 + v1;                                               // 0x0058496c: addu $v0, $v0, $v1
    at = a0 + at;                                               // 0x00584970: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2742) = v0;                          // 0x00584974: sh $v0, -0x2742($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584978: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058497c: lui $at, 1
    at = v1 + at;                                               // 0x00584980: addu $at, $v1, $at
    v0 = *(uint16_t*)((at) + -0x2742);                          // 0x00584984: lhu $v0, -0x2742($at)
    at = 1 << 16;                                               // 0x00584988: lui $at, 1
    at = v1 + at;                                               // 0x0058498c: addu $at, $v1, $at
    *(uint16_t*)((at) + -0x273e) = v0;                          // 0x00584990: sh $v0, -0x273e($at)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584994: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00584998: ori $at, $zero, 0xd8bc
    func_005837c0();  // 5837c0                                 // 0x0058499c: jal 0x5837c0
    a0 = v0 + at;                                               // 0x005849a0: addu $a0, $v0, $at
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005849a4: lw $a0, -0x5d74($gp)
    v0 = 1;                                                     // 0x005849a8: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x005849ac: lb $v1, 0x186($a0)
    if (v1 != v0) goto label_0x5849d8;                          // 0x005849b0: bne $v1, $v0, 0x5849d8
    /* nop */                                                   // 0x005849b4: nop 
    v1 = *(uint16_t*)((a0) + 0x8f4);                            // 0x005849b8: lhu $v1, 0x8f4($a0)
    v0 = s0 & 0xffff;                                           // 0x005849bc: andi $v0, $s0, 0xffff
    v0 = v0 + v1;                                               // 0x005849c0: addu $v0, $v0, $v1
    *(uint16_t*)(s1) = v0;                                      // 0x005849c4: sh $v0, 0($s1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005849c8: lw $v0, -0x5d74($gp)
    v0 = *(uint16_t*)((v0) + 0x8f2);                            // 0x005849cc: lhu $v0, 0x8f2($v0)
    v0 = v0 + 0x14;                                             // 0x005849d0: addiu $v0, $v0, 0x14
    *(uint16_t*)((s1) + 2) = v0;                                // 0x005849d4: sh $v0, 2($s1)
label_0x5849d8:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005849d8: lw $v0, -0x5d74($gp)
    func_00584770();  // 584770                                 // 0x005849dc: jal 0x584770
    *(uint16_t*)((v0) + 0x8f2) = 0;                             // 0x005849e0: sh $zero, 0x8f2($v0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005849e4: ld $ra, 0x20($sp)
label_0x5849e8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005849e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005849ec: lq $s0, 0($sp)
    return;                                                     // 0x005849f0: jr $ra
    sp = sp + 0x30;                                             // 0x005849f4: addiu $sp, $sp, 0x30
}