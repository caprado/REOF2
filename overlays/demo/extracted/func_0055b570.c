/** @category game/ui @status complete @author caprado */
void func_0055b570() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0055b570: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0055b574: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0055b578: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0055b57c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055b580: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055b584: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0055b588: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055b58c: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x0055b590: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055b594: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b598: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055b59c: sq $s0, 0($sp)
    s6 = *(int32_t*)((a1) + 0x790c);                            // 0x0055b5a0: lw $s6, 0x790c($a1)
    goto label_0x55b77c;                                        // 0x0055b5a4: b 0x55b77c
    s7 = s6 + -1;                                               // 0x0055b5a8: addiu $s7, $s6, -1
label_0x55b5ac:
    v0 = s4 << 2;                                               // 0x0055b5ac: sll $v0, $s4, 2
    s0 = s5 + v0;                                               // 0x0055b5b0: addu $s0, $s5, $v0
    v1 = *(int32_t*)((s0) + 0x7844);                            // 0x0055b5b4: lw $v1, 0x7844($s0)
    s1 = s0 + 0x7894;                                           // 0x0055b5b8: addiu $s1, $s0, 0x7894
    v0 = *(int32_t*)((s0) + 0x7894);                            // 0x0055b5bc: lw $v0, 0x7894($s0)
    s2 = s0 + 0x78bc;                                           // 0x0055b5c0: addiu $s2, $s0, 0x78bc
    v0 = v1 + v0;                                               // 0x0055b5c4: addu $v0, $v1, $v0
    v0 = v0 & 0x7fff;                                           // 0x0055b5c8: andi $v0, $v0, 0x7fff
    *(uint32_t*)((s0) + 0x7844) = v0;                           // 0x0055b5cc: sw $v0, 0x7844($s0)
    v0 = *(uint16_t*)((s0) + 0x7844);                           // 0x0055b5d0: lhu $v0, 0x7844($s0)
    if (v0 < 0) goto label_0x55b5e8;                            // 0x0055b5d4: bltz $v0, 0x55b5e8
    s3 = s0 + 0x77f4;                                           // 0x0055b5d8: addiu $s3, $s0, 0x77f4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055b5dc: mtc1 $v0, $f0
    goto label_0x55b604;                                        // 0x0055b5e0: b 0x55b604
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055b5e4: cvt.s.w $f2, $f0
label_0x55b5e8:
    v1 = (unsigned)v0 >> 1;                                     // 0x0055b5e8: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0055b5ec: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0055b5f0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055b5f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055b5f8: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055b5fc: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0055b600: add.s $f2, $f2, $f2
label_0x55b604:
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055b604: lwc1 $f1, -0x7f3c($gp)
    v0 = 0x4780 << 16;                                          // 0x0055b608: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055b60c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055b610: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055b614: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055b618: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055b61c: nop 
    /* nop */                                                   // 0x0055b620: nop 
    func_00191f40();  // 191f40                                 // 0x0055b624: jal 0x191f40
    /* nop */                                                   // 0x0055b628: nop 
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x0055b62c: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x0055b630: lwc1 $f1, 0($s3)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0055b634: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055b638: add.s $f0, $f1, $f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0055b63c: swc1 $f0, 0($s3)
    v1 = *(int8_t*)((s5) + 0xa);                                // 0x0055b640: lb $v1, 0xa($s5)
    if (v1 != 0) goto label_0x55b6dc;                           // 0x0055b644: bnez $v1, 0x55b6dc
    /* nop */                                                   // 0x0055b648: nop 
    v1 = *(int32_t*)((s0) + 0x77cc);                            // 0x0055b64c: lw $v1, 0x77cc($s0)
    if (v1 != s7) goto label_0x55b6ac;                          // 0x0055b650: bne $v1, $s7, 0x55b6ac
    /* nop */                                                   // 0x0055b654: nop 
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0055b658: lwc1 $f0, 0($s3)
    v1 = 0x442a << 16;                                          // 0x0055b65c: lui $v1, 0x442a
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055b660: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055b664: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0055b668: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x55b67c;                         // 0x0055b66c: bc1f 0x55b67c
    v1 = 0xc220 << 16;                                          // 0x0055b670: lui $v1, 0xc220
    *(uint32_t*)(s3) = v1;                                      // 0x0055b674: sw $v1, 0($s3)
    *(uint8_t*)((s5) + 0xb) = 0;                                // 0x0055b678: sb $zero, 0xb($s5)
label_0x55b67c:
    v1 = *(int8_t*)((s5) + 0xb);                                // 0x0055b67c: lb $v1, 0xb($s5)
    if (v1 != 0) goto label_0x55b768;                           // 0x0055b680: bnez $v1, 0x55b768
    /* nop */                                                   // 0x0055b684: nop 
    FPU_F1 = *(float*)((s0) + 0x781c);  // Load float           // 0x0055b688: lwc1 $f1, 0x781c($s0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0055b68c: lwc1 $f0, 0($s3)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0055b690: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x55b768;                          // 0x0055b694: bc1t 0x55b768
    /* nop */                                                   // 0x0055b698: nop 
    *(float*)(s3) = FPU_F1;  // Store float                     // 0x0055b69c: swc1 $f1, 0($s3)
    *(uint32_t*)(s2) = 0;                                       // 0x0055b6a0: sw $zero, 0($s2)
    goto label_0x55b768;                                        // 0x0055b6a4: b 0x55b768
    *(uint32_t*)(s1) = 0;                                       // 0x0055b6a8: sw $zero, 0($s1)
label_0x55b6ac:
    FPU_F1 = *(float*)((s0) + 0x781c);  // Load float           // 0x0055b6ac: lwc1 $f1, 0x781c($s0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0055b6b0: lwc1 $f0, 0($s3)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0055b6b4: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x55b768;                          // 0x0055b6b8: bc1t 0x55b768
    /* nop */                                                   // 0x0055b6bc: nop 
    v1 = *(int32_t*)((s0) + 0x78e4);                            // 0x0055b6c0: lw $v1, 0x78e4($s0)
    if (v1 == 0) goto label_0x55b768;                           // 0x0055b6c4: beqz $v1, 0x55b768
    /* nop */                                                   // 0x0055b6c8: nop 
    *(float*)(s3) = FPU_F1;  // Store float                     // 0x0055b6cc: swc1 $f1, 0($s3)
    *(uint32_t*)(s2) = 0;                                       // 0x0055b6d0: sw $zero, 0($s2)
    goto label_0x55b768;                                        // 0x0055b6d4: b 0x55b768
    *(uint32_t*)(s1) = 0;                                       // 0x0055b6d8: sw $zero, 0($s1)
label_0x55b6dc:
    v1 = *(int32_t*)((s0) + 0x77cc);                            // 0x0055b6dc: lw $v1, 0x77cc($s0)
    if (v1 != 0) goto label_0x55b73c;                           // 0x0055b6e0: bnez $v1, 0x55b73c
    /* nop */                                                   // 0x0055b6e4: nop 
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0055b6e8: lwc1 $f0, 0($s3)
    v1 = 0xc220 << 16;                                          // 0x0055b6ec: lui $v1, 0xc220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055b6f0: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055b6f4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055b6f8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55b70c;                          // 0x0055b6fc: bc1t 0x55b70c
    v1 = 0x442a << 16;                                          // 0x0055b700: lui $v1, 0x442a
    *(uint32_t*)(s3) = v1;                                      // 0x0055b704: sw $v1, 0($s3)
    *(uint8_t*)((s5) + 0xb) = 0;                                // 0x0055b708: sb $zero, 0xb($s5)
label_0x55b70c:
    v1 = *(int8_t*)((s5) + 0xb);                                // 0x0055b70c: lb $v1, 0xb($s5)
    if (v1 != 0) goto label_0x55b768;                           // 0x0055b710: bnez $v1, 0x55b768
    /* nop */                                                   // 0x0055b714: nop 
    FPU_F1 = *(float*)((s0) + 0x781c);  // Load float           // 0x0055b718: lwc1 $f1, 0x781c($s0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0055b71c: lwc1 $f0, 0($s3)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0055b720: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x55b768;                         // 0x0055b724: bc1f 0x55b768
    /* nop */                                                   // 0x0055b728: nop 
    *(float*)(s3) = FPU_F1;  // Store float                     // 0x0055b72c: swc1 $f1, 0($s3)
    *(uint32_t*)(s2) = 0;                                       // 0x0055b730: sw $zero, 0($s2)
    goto label_0x55b768;                                        // 0x0055b734: b 0x55b768
    *(uint32_t*)(s1) = 0;                                       // 0x0055b738: sw $zero, 0($s1)
label_0x55b73c:
    FPU_F1 = *(float*)((s0) + 0x781c);  // Load float           // 0x0055b73c: lwc1 $f1, 0x781c($s0)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0055b740: lwc1 $f0, 0($s3)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0055b744: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x55b768;                         // 0x0055b748: bc1f 0x55b768
    /* nop */                                                   // 0x0055b74c: nop 
    v1 = *(int32_t*)((s0) + 0x78e4);                            // 0x0055b750: lw $v1, 0x78e4($s0)
    if (v1 == 0) goto label_0x55b768;                           // 0x0055b754: beqz $v1, 0x55b768
    /* nop */                                                   // 0x0055b758: nop 
    *(float*)(s3) = FPU_F1;  // Store float                     // 0x0055b75c: swc1 $f1, 0($s3)
    *(uint32_t*)(s2) = 0;                                       // 0x0055b760: sw $zero, 0($s2)
    *(uint32_t*)(s1) = 0;                                       // 0x0055b764: sw $zero, 0($s1)
label_0x55b768:
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0055b768: lwc1 $f0, 0($s3)
    s4 = s4 + 1;                                                // 0x0055b76c: addiu $s4, $s4, 1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055b770: cvt.w.s $f0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055b774: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x786c) = FPU_F0;  // Store float          // 0x0055b778: swc1 $f0, 0x786c($s0)
label_0x55b77c:
    v1 = (s4 < s6) ? 1 : 0;                                     // 0x0055b77c: slt $v1, $s4, $s6
    if (v1 != 0) goto label_0x55b5ac;                           // 0x0055b780: bnez $v1, 0x55b5ac
    /* nop */                                                   // 0x0055b784: nop 
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0055b788: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0055b78c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0055b790: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055b794: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055b798: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055b79c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055b7a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b7a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b7a8: lq $s0, 0($sp)
    return;                                                     // 0x0055b7ac: jr $ra
    sp = sp + 0x90;                                             // 0x0055b7b0: addiu $sp, $sp, 0x90
}