void func_005cc230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cc230: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cc234: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cc238: sq $s0, 0($sp)
    v0 = *(int8_t*)((a1) + 0xdd7);                              // 0x005cc23c: lb $v0, 0xdd7($a1)
    if (v0 >= 0) goto label_0x5cc274;                           // 0x005cc240: bgez $v0, 0x5cc274
    s0 = a0;                                                    // 0x005cc244: move $s0, $a0
    a0 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cc248: lh $a0, 0xdd2($a1)
    if (a0 >= 0) goto label_0x5cc25c;                           // 0x005cc24c: bgez $a0, 0x5cc25c
    v1 = a0 << 4;                                               // 0x005cc250: sll $v1, $a0, 4
    goto label_0x5cc394;                                        // 0x005cc254: b 0x5cc394
    v0 = 0;                                                     // 0x005cc258: move $v0, $zero
label_0x5cc25c:
    v0 = 0x48 << 16;                                            // 0x005cc25c: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x005cc260: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005cc264: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x005cc268: sll $v1, $v1, 8
    goto label_0x5cc28c;                                        // 0x005cc26c: b 0x5cc28c
    v0 = v0 + v1;                                               // 0x005cc270: addu $v0, $v0, $v1
label_0x5cc274:
    func_00662190();  // 662190                                 // 0x005cc274: jal 0x662190
    a0 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cc278: lh $a0, 0xdd2($a1)
    if (v0 != 0) goto label_0x5cc28c;                           // 0x005cc27c: bnez $v0, 0x5cc28c
    /* nop */                                                   // 0x005cc280: nop 
    goto label_0x5cc394;                                        // 0x005cc284: b 0x5cc394
    v0 = 0;                                                     // 0x005cc288: move $v0, $zero
label_0x5cc28c:
    a1 = *(int16_t*)((v0) + 0x540);                             // 0x005cc28c: lh $a1, 0x540($v0)
    v1 = 0x42c8 << 16;                                          // 0x005cc290: lui $v1, 0x42c8
    a0 = *(int16_t*)((v0) + 0x542);                             // 0x005cc294: lh $a0, 0x542($v0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005cc298: mtc1 $v1, $f1
    FPU_F3 = a1;  // move to FPU (bit copy)                     // 0x005cc29c: mtc1 $a1, $f3
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x005cc2a0: mtc1 $a0, $f2
    v0 = 0x4f00 << 16;                                          // 0x005cc2a4: lui $v0, 0x4f00
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005cc2a8: cvt.s.w $f3, $f3
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005cc2ac: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F3 / FPU_F2;                                   // 0x005cc2b0: div.s $f2, $f3, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005cc2b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005cc2b8: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005cc2bc: mul.s $f1, $f1, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005cc2c0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5cc2dc;                          // 0x005cc2c4: bc1t 0x5cc2dc
    /* nop */                                                   // 0x005cc2c8: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005cc2cc: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005cc2d0: mfc1 $v1, $f1
    goto label_0x5cc2f8;                                        // 0x005cc2d4: b 0x5cc2f8
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cc2d8: lbu $v0, 1($s0)
label_0x5cc2dc:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x005cc2dc: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x005cc2e0: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005cc2e4: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x005cc2e8: mfc1 $v1, $f1
    /* nop */                                                   // 0x005cc2ec: nop 
    v1 = v1 | v0;                                               // 0x005cc2f0: or $v1, $v1, $v0
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cc2f4: lbu $v0, 1($s0)
label_0x5cc2f8:
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cc2f8: sltiu $at, $v0, 6
    if (at == 0) goto label_0x5cc390;                           // 0x005cc2fc: beqz $at, 0x5cc390
    a0 = v1 & 0xffff;                                           // 0x005cc300: andi $a0, $v1, 0xffff
    v1 = 0x75 << 16;                                            // 0x005cc304: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc308: sll $v0, $v0, 2
    v1 = 0x00752160;  // v1 + 0x2160                            // 0x005cc30c: addiu $v1, $v1, 0x2160
    v0 = v0 + v1;                                               // 0x005cc310: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc314: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc318: jr $v0
    /* nop */                                                   // 0x005cc31c: nop 
label_0x5cc320:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cc320: lw $v0, 4($s0)
    v1 = a0 & 0xffff;                                           // 0x005cc324: andi $v1, $a0, 0xffff
    v0 = v1 ^ v0;                                               // 0x005cc328: xor $v0, $v1, $v0
    goto label_0x5cc394;                                        // 0x005cc32c: b 0x5cc394
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc330: sltiu $v0, $v0, 1
label_0x5cc334:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cc334: lw $v0, 4($s0)
    v1 = a0 & 0xffff;                                           // 0x005cc338: andi $v1, $a0, 0xffff
    v0 = v1 ^ v0;                                               // 0x005cc33c: xor $v0, $v1, $v0
    goto label_0x5cc394;                                        // 0x005cc340: b 0x5cc394
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc344: sltu $v0, $zero, $v0
label_0x5cc348:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cc348: lw $v0, 4($s0)
    v1 = a0 & 0xffff;                                           // 0x005cc34c: andi $v1, $a0, 0xffff
    goto label_0x5cc394;                                        // 0x005cc350: b 0x5cc394
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cc354: slt $v0, $v1, $v0
label_0x5cc358:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cc358: lw $v0, 4($s0)
    v1 = a0 & 0xffff;                                           // 0x005cc35c: andi $v1, $a0, 0xffff
    goto label_0x5cc394;                                        // 0x005cc360: b 0x5cc394
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cc364: slt $v0, $v0, $v1
label_0x5cc368:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cc368: lw $v0, 4($s0)
    v1 = a0 & 0xffff;                                           // 0x005cc36c: andi $v1, $a0, 0xffff
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x005cc370: slt $v0, $v0, $v1
    goto label_0x5cc394;                                        // 0x005cc374: b 0x5cc394
    v0 = v0 ^ 1;                                                // 0x005cc378: xori $v0, $v0, 1
label_0x5cc37c:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x005cc37c: lw $v0, 4($s0)
    v1 = a0 & 0xffff;                                           // 0x005cc380: andi $v1, $a0, 0xffff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005cc384: slt $v0, $v1, $v0
    goto label_0x5cc394;                                        // 0x005cc388: b 0x5cc394
    v0 = v0 ^ 1;                                                // 0x005cc38c: xori $v0, $v0, 1
label_0x5cc390:
    v0 = 0;                                                     // 0x005cc390: move $v0, $zero
label_0x5cc394:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cc394: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cc398: lq $s0, 0($sp)
    return;                                                     // 0x005cc39c: jr $ra
    sp = sp + 0x20;                                             // 0x005cc3a0: addiu $sp, $sp, 0x20
}