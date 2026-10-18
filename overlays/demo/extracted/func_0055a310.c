/** @category game/ui @status complete @author caprado */
void func_0055a310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055a310: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0055a314: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055a318: sq $s1, 0x10($sp)
    if (a1 != v1) goto label_0x55a364;                          // 0x0055a31c: bne $a1, $v1, 0x55a364
    *(vec128_t*)(sp) = s0;                                      // 0x0055a320: sq $s0, 0($sp)
    t0 = 0;                                                     // 0x0055a324: move $t0, $zero
    a2 = 0x23;                                                  // 0x0055a328: addiu $a2, $zero, 0x23
label_0x55a32c:
    v1 = t0 << 2;                                               // 0x0055a32c: sll $v1, $t0, 2
    a3 = a0 + v1;                                               // 0x0055a330: addu $a3, $a0, $v1
    v1 = *(int32_t*)((a3) + 0x754);                             // 0x0055a334: lw $v1, 0x754($a3)
    v1 = v1 + 1;                                                // 0x0055a338: addiu $v1, $v1, 1
    if (v1 != a2) goto label_0x55a348;                          // 0x0055a33c: bne $v1, $a2, 0x55a348
    /* nop */                                                   // 0x0055a340: nop 
    v1 = 0;                                                     // 0x0055a344: move $v1, $zero
label_0x55a348:
    *(uint32_t*)((a3) + 0x7e0) = v1;                            // 0x0055a348: sw $v1, 0x7e0($a3)
    t0 = t0 + 1;                                                // 0x0055a34c: addiu $t0, $t0, 1
    v1 = (t0 < 0x23) ? 1 : 0;                                   // 0x0055a350: slti $v1, $t0, 0x23
    if (v1 != 0) goto label_0x55a32c;                           // 0x0055a354: bnez $v1, 0x55a32c
    /* nop */                                                   // 0x0055a358: nop 
    goto label_0x55a39c;                                        // 0x0055a35c: b 0x55a39c
    t4 = 0;                                                     // 0x0055a360: move $t4, $zero
label_0x55a364:
    a2 = 0;                                                     // 0x0055a364: move $a2, $zero
label_0x55a368:
    v1 = a2 << 2;                                               // 0x0055a368: sll $v1, $a2, 2
    a3 = a0 + v1;                                               // 0x0055a36c: addu $a3, $a0, $v1
    v1 = *(int32_t*)((a3) + 0x754);                             // 0x0055a370: lw $v1, 0x754($a3)
    v1 = v1 + -1;                                               // 0x0055a374: addiu $v1, $v1, -1
    if (v1 >= 0) goto label_0x55a384;                           // 0x0055a378: bgez $v1, 0x55a384
    /* nop */                                                   // 0x0055a37c: nop 
    v1 = v1 + 0x23;                                             // 0x0055a380: addiu $v1, $v1, 0x23
label_0x55a384:
    *(uint32_t*)((a3) + 0x7e0) = v1;                            // 0x0055a384: sw $v1, 0x7e0($a3)
    a2 = a2 + 1;                                                // 0x0055a388: addiu $a2, $a2, 1
    v1 = (a2 < 0x23) ? 1 : 0;                                   // 0x0055a38c: slti $v1, $a2, 0x23
    if (v1 != 0) goto label_0x55a368;                           // 0x0055a390: bnez $v1, 0x55a368
    /* nop */                                                   // 0x0055a394: nop 
    t4 = 0;                                                     // 0x0055a398: move $t4, $zero
label_0x55a39c:
    t2 = 0x4080 << 16;                                          // 0x0055a39c: lui $t2, 0x4080
    v1 = 0xbf80 << 16;                                          // 0x0055a3a0: lui $v1, 0xbf80
    FPU_F1 = t2;  // move to FPU (bit copy)                     // 0x0055a3a4: mtc1 $t2, $f1
    a3 = 0x57 << 16;                                            // 0x0055a3a8: lui $a3, 0x57
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0055a3ac: mtc1 $v1, $f2
    a2 = 0x57 << 16;                                            // 0x0055a3b0: lui $a2, 0x57
    t2 = 0x80 << 16;                                            // 0x0055a3b4: lui $t2, 0x80
    t3 = 0x57 << 16;                                            // 0x0055a3b8: lui $t3, 0x57
    v1 = 0x57 << 16;                                            // 0x0055a3bc: lui $v1, 0x57
    t7 = 0x00808080;  // t2 | 0x8080                            // 0x0055a3c0: ori $t7, $t2, 0x8080
    t1 = 0x4100 << 16;                                          // 0x0055a3c4: lui $t1, 0x4100
    t0 = 0x1000;                                                // 0x0055a3c8: addiu $t0, $zero, 0x1000
    a3 = 0x00569e80;  // a3 + -0x6180                           // 0x0055a3cc: addiu $a3, $a3, -0x6180
    a2 = 0x00569f20;  // a2 + -0x60e0                           // 0x0055a3d0: addiu $a2, $a2, -0x60e0
    v1 = 0x00569ed0;  // v1 + -0x6130                           // 0x0055a3d4: addiu $v1, $v1, -0x6130
    t8 = 0xff00 << 16;                                          // 0x0055a3d8: lui $t8, 0xff00
    t3 = 0x00569e30;  // t3 + -0x61d0                           // 0x0055a3dc: addiu $t3, $t3, -0x61d0
    t2 = 1;                                                     // 0x0055a3e0: addiu $t2, $zero, 1
label_0x55a3e4:
    t5 = t4 << 2;                                               // 0x0055a3e4: sll $t5, $t4, 2
    t5 = a0 + t5;                                               // 0x0055a3e8: addu $t5, $a0, $t5
    t6 = *(int32_t*)((t5) + 0x754);                             // 0x0055a3ec: lw $t6, 0x754($t5)
    s1 = t5 + 0x268;                                            // 0x0055a3f0: addiu $s1, $t5, 0x268
    s0 = t5 + 0x2f4;                                            // 0x0055a3f4: addiu $s0, $t5, 0x2f4
    t6 = t6 << 1;                                               // 0x0055a3f8: sll $t6, $t6, 1
    t6 = t3 + t6;                                               // 0x0055a3fc: addu $t6, $t3, $t6
    t6 = *(int16_t*)(t6);                                       // 0x0055a400: lh $t6, 0($t6)
    FPU_F0 = t6;  // move to FPU (bit copy)                     // 0x0055a404: mtc1 $t6, $f0
    /* nop */                                                   // 0x0055a408: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a40c: cvt.s.w $f0, $f0
    *(float*)((t5) + 0x268) = FPU_F0;  // Store float           // 0x0055a410: swc1 $f0, 0x268($t5)
    t6 = *(int32_t*)((t5) + 0x7e0);                             // 0x0055a414: lw $t6, 0x7e0($t5)
    t6 = t6 << 1;                                               // 0x0055a418: sll $t6, $t6, 1
    t6 = t3 + t6;                                               // 0x0055a41c: addu $t6, $t3, $t6
    t6 = *(int16_t*)(t6);                                       // 0x0055a420: lh $t6, 0($t6)
    FPU_F0 = t6;  // move to FPU (bit copy)                     // 0x0055a424: mtc1 $t6, $f0
    /* nop */                                                   // 0x0055a428: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a42c: cvt.s.w $f0, $f0
    *(float*)((t5) + 0x2f4) = FPU_F0;  // Store float           // 0x0055a430: swc1 $f0, 0x2f4($t5)
    if (a1 != t2) goto label_0x55a460;                          // 0x0055a434: bne $a1, $t2, 0x55a460
    *(uint32_t*)((t5) + 0x380) = 0;                             // 0x0055a438: sw $zero, 0x380($t5)
    FPU_F3 = *(float*)(s0);  // Load float                      // 0x0055a43c: lwc1 $f3, 0($s0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0055a440: lwc1 $f0, 0($s1)
    FPU_F4 = t1;  // move to FPU (bit copy)                     // 0x0055a444: mtc1 $t1, $f4
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x0055a448: sub.s $f0, $f3, $f0
    FPU_F0 = FPU_F0 / FPU_F4;                                   // 0x0055a44c: div.s $f0, $f0, $f4
    /* nop */                                                   // 0x0055a450: nop 
    /* nop */                                                   // 0x0055a454: nop 
    goto label_0x55a47c;                                        // 0x0055a458: b 0x55a47c
    *(float*)((t5) + 0x498) = FPU_F0;  // Store float           // 0x0055a45c: swc1 $f0, 0x498($t5)
label_0x55a460:
    FPU_F3 = *(float*)(s1);  // Load float                      // 0x0055a460: lwc1 $f3, 0($s1)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x0055a464: lwc1 $f0, 0($s0)
    FPU_F4 = t1;  // move to FPU (bit copy)                     // 0x0055a468: mtc1 $t1, $f4
    FPU_F0 = FPU_F3 - FPU_F0;                                   // 0x0055a46c: sub.s $f0, $f3, $f0
    FPU_F0 = FPU_F0 / FPU_F4;                                   // 0x0055a470: div.s $f0, $f0, $f4
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0055a474: mul.s $f0, $f2, $f0
    *(float*)((t5) + 0x498) = FPU_F0;  // Store float           // 0x0055a478: swc1 $f0, 0x498($t5)
label_0x55a47c:
    *(uint32_t*)((t5) + 0x40c) = t0;                            // 0x0055a47c: sw $t0, 0x40c($t5)
    t6 = t4 << 3;                                               // 0x0055a480: sll $t6, $t4, 3
    s1 = *(int32_t*)((t5) + 0x7e0);                             // 0x0055a484: lw $s1, 0x7e0($t5)
    t6 = t6 + t4;                                               // 0x0055a488: addu $t6, $t6, $t4
    s0 = *(int32_t*)((t5) + 0x754);                             // 0x0055a48c: lw $s0, 0x754($t5)
    t6 = t6 << 3;                                               // 0x0055a490: sll $t6, $t6, 3
    t9 = a0 + t6;                                               // 0x0055a494: addu $t9, $a0, $t6
    t4 = t4 + 1;                                                // 0x0055a498: addiu $t4, $t4, 1
    t6 = (t4 < 0x23) ? 1 : 0;                                   // 0x0055a49c: slti $t6, $t4, 0x23
    s1 = s1 << 1;                                               // 0x0055a4a0: sll $s1, $s1, 1
    s0 = s0 << 1;                                               // 0x0055a4a4: sll $s0, $s0, 1
    s1 = a3 + s1;                                               // 0x0055a4a8: addu $s1, $a3, $s1
    s0 = a3 + s0;                                               // 0x0055a4ac: addu $s0, $a3, $s0
    s1 = *(int16_t*)(s1);                                       // 0x0055a4b0: lh $s1, 0($s1)
    s0 = *(int16_t*)(s0);                                       // 0x0055a4b4: lh $s0, 0($s0)
    s0 = s1 - s0;                                               // 0x0055a4b8: subu $s0, $s1, $s0
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x0055a4bc: mtc1 $s0, $f0
    /* nop */                                                   // 0x0055a4c0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a4c4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 / FPU_F4;                                   // 0x0055a4c8: div.s $f0, $f0, $f4
    *(float*)((t5) + 0x63c) = FPU_F0;  // Store float           // 0x0055a4cc: swc1 $f0, 0x63c($t5)
    s1 = *(int32_t*)((t5) + 0x7e0);                             // 0x0055a4d0: lw $s1, 0x7e0($t5)
    s0 = *(int32_t*)((t5) + 0x754);                             // 0x0055a4d4: lw $s0, 0x754($t5)
    s1 = s1 << 1;                                               // 0x0055a4d8: sll $s1, $s1, 1
    s0 = s0 << 1;                                               // 0x0055a4dc: sll $s0, $s0, 1
    s1 = a2 + s1;                                               // 0x0055a4e0: addu $s1, $a2, $s1
    s0 = a2 + s0;                                               // 0x0055a4e4: addu $s0, $a2, $s0
    s1 = *(int16_t*)(s1);                                       // 0x0055a4e8: lh $s1, 0($s1)
    s0 = *(int16_t*)(s0);                                       // 0x0055a4ec: lh $s0, 0($s0)
    s0 = s1 - s0;                                               // 0x0055a4f0: subu $s0, $s1, $s0
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x0055a4f4: mtc1 $s0, $f0
    /* nop */                                                   // 0x0055a4f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a4fc: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0055a500: div.s $f0, $f0, $f1
    *(float*)((t5) + 0x524) = FPU_F0;  // Store float           // 0x0055a504: swc1 $f0, 0x524($t5)
    s1 = *(int32_t*)((t5) + 0x7e0);                             // 0x0055a508: lw $s1, 0x7e0($t5)
    s0 = *(int32_t*)((t5) + 0x754);                             // 0x0055a50c: lw $s0, 0x754($t5)
    s1 = s1 << 1;                                               // 0x0055a510: sll $s1, $s1, 1
    s0 = s0 << 1;                                               // 0x0055a514: sll $s0, $s0, 1
    s1 = v1 + s1;                                               // 0x0055a518: addu $s1, $v1, $s1
    s0 = v1 + s0;                                               // 0x0055a51c: addu $s0, $v1, $s0
    s1 = *(int16_t*)(s1);                                       // 0x0055a520: lh $s1, 0($s1)
    s0 = *(int16_t*)(s0);                                       // 0x0055a524: lh $s0, 0($s0)
    s0 = s1 - s0;                                               // 0x0055a528: subu $s0, $s1, $s0
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x0055a52c: mtc1 $s0, $f0
    /* nop */                                                   // 0x0055a530: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a534: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0055a538: div.s $f0, $f0, $f1
    *(float*)((t5) + 0x5b0) = FPU_F0;  // Store float           // 0x0055a53c: swc1 $f0, 0x5b0($t5)
    t5 = *(int32_t*)((t9) + 0x9dc);                             // 0x0055a540: lw $t5, 0x9dc($t9)
    t5 = t5 & t8;                                               // 0x0055a544: and $t5, $t5, $t8
    t5 = t5 | t7;                                               // 0x0055a548: or $t5, $t5, $t7
    if (t6 != 0) goto label_0x55a3e4;                           // 0x0055a54c: bnez $t6, 0x55a3e4
    *(uint32_t*)((t9) + 0x9dc) = t5;                            // 0x0055a550: sw $t5, 0x9dc($t9)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055a554: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055a558: lq $s0, 0($sp)
    return;                                                     // 0x0055a55c: jr $ra
    sp = sp + 0x20;                                             // 0x0055a560: addiu $sp, $sp, 0x20
}