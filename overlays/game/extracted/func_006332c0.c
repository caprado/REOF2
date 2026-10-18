/** @category game/entity @status complete @author caprado */
void func_006332c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006332c0: lbu $v0, 2($a0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006332c4: slti $at, $v0, 2
    if (at != 0) goto label_0x6332d8;                           // 0x006332c8: bnez $at, 0x6332d8
    v0 = 0;                                                     // 0x006332cc: move $v0, $zero
    goto label_0x63339c;                                        // 0x006332d0: b 0x63339c
    /* nop */                                                   // 0x006332d4: nop 
label_0x6332d8:
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006332d8: lw $v1, 0xbb8($a0)
    v0 = v1 & 8;                                                // 0x006332dc: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6332f8;                           // 0x006332e0: beqz $v0, 0x6332f8
    v0 = v1 & 2;                                                // 0x006332e4: andi $v0, $v1, 2
    v1 = 3;                                                     // 0x006332e8: addiu $v1, $zero, 3
    v0 = 0;                                                     // 0x006332ec: move $v0, $zero
    goto label_0x63339c;                                        // 0x006332f0: b 0x63339c
    *(uint8_t*)((a0) + 0xbb2) = v1;                             // 0x006332f4: sb $v1, 0xbb2($a0)
label_0x6332f8:
    if (v0 == 0) goto label_0x63330c;                           // 0x006332f8: beqz $v0, 0x63330c
    v1 = 2;                                                     // 0x006332fc: addiu $v1, $zero, 2
    v0 = 0;                                                     // 0x00633300: move $v0, $zero
    goto label_0x63339c;                                        // 0x00633304: b 0x63339c
    *(uint8_t*)((a0) + 0xbb2) = v1;                             // 0x00633308: sb $v1, 0xbb2($a0)
label_0x63330c:
    a1 = *(int16_t*)((a0) + 0x540);                             // 0x0063330c: lh $a1, 0x540($a0)
    v0 = 0x42c8 << 16;                                          // 0x00633310: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00633314: mtc1 $v0, $f1
    v1 = 0x73 << 16;                                            // 0x00633318: lui $v1, 0x73
    a2 = 0;                                                     // 0x0063331c: move $a2, $zero
    v1 = 0x00728770;  // v1 + -0x7890                           // 0x00633320: addiu $v1, $v1, -0x7890
    v0 = *(int16_t*)((a0) + 0x542);                             // 0x00633324: lh $v0, 0x542($a0)
    FPU_F2 = a1;  // move to FPU (bit copy)                     // 0x00633328: mtc1 $a1, $f2
    /* nop */                                                   // 0x0063332c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00633330: cvt.s.w $f2, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00633334: mtc1 $v0, $f0
    /* nop */                                                   // 0x00633338: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063333c: mul.s $f1, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00633340: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x00633344: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x00633348: nop 
    /* nop */                                                   // 0x0063334c: nop 
    goto label_0x633380;                                        // 0x00633350: b 0x633380
    /* nop */                                                   // 0x00633354: nop 
label_0x633358:
    v0 = v0 << 2;                                               // 0x00633358: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0063335c: addu $v0, $v1, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00633360: lwc1 $f0, 0($v0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00633364: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x63337c;                          // 0x00633368: bc1t 0x63337c
    v0 = a2 + 1;                                                // 0x0063336c: addiu $v0, $a2, 1
    *(uint8_t*)((a0) + 0xbb2) = a2;                             // 0x00633370: sb $a2, 0xbb2($a0)
    goto label_0x63339c;                                        // 0x00633374: b 0x63339c
    v0 = 0;                                                     // 0x00633378: move $v0, $zero
label_0x63337c:
    a2 = v0 & 0xff;                                             // 0x0063337c: andi $a2, $v0, 0xff
label_0x633380:
    v0 = a2 & 0xff;                                             // 0x00633380: andi $v0, $a2, 0xff
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x00633384: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x633358;                           // 0x00633388: bnez $v0, 0x633358
    v0 = a2 & 0xff;                                             // 0x0063338c: andi $v0, $a2, 0xff
    v1 = 2;                                                     // 0x00633390: addiu $v1, $zero, 2
    v0 = 0;                                                     // 0x00633394: move $v0, $zero
    *(uint8_t*)((a0) + 0xbb2) = v1;                             // 0x00633398: sb $v1, 0xbb2($a0)
label_0x63339c:
    return;                                                     // 0x0063339c: jr $ra
}