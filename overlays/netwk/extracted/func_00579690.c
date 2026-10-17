void func_00579690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00579690: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00579694: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00579698: sq $s0, 0x10($sp)
    s0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057969c: lw $s0, -0x5d94($gp)
    v0 = *(int8_t*)((s0) + 0x5c3);                              // 0x005796a0: lb $v0, 0x5c3($s0)
    if (v0 != 0) goto label_0x5798bc;                           // 0x005796a4: bnez $v0, 0x5798bc
    a0 = 2;                                                     // 0x005796a8: addiu $a0, $zero, 2
    v0 = *(uint8_t*)((s0) + 0x34);                              // 0x005796ac: lbu $v0, 0x34($s0)
    if (v0 == 0) goto label_0x5797ac;                           // 0x005796b0: beqz $v0, 0x5797ac
    /* nop */                                                   // 0x005796b4: nop 
    v1 = *(int16_t*)((s0) + 0x1a);                              // 0x005796b8: lh $v1, 0x1a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005796bc: mtc1 $zero, $f12
    v0 = 0x4420 << 16;                                          // 0x005796c0: lui $v0, 0x4420
    a0 = 0xff00 << 16;                                          // 0x005796c4: lui $a0, 0xff00
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x005796c8: mtc1 $v0, $f14
    FPU_F13 = FPU_F12;                                          // 0x005796cc: mov.s $f13, $f12
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005796d0: mtc1 $v1, $f0
    func_00577a80();  // 577a80                                 // 0x005796d4: jal 0x577a80
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005796d8: cvt.s.w $f15, $f0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005796dc: lw $v1, -0x5d94($gp)
    v0 = 0x1c0;                                                 // 0x005796e0: addiu $v0, $zero, 0x1c0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005796e4: mtc1 $zero, $f12
    a0 = 0xff00 << 16;                                          // 0x005796e8: lui $a0, 0xff00
    a1 = *(int16_t*)((v1) + 0x1e);                              // 0x005796ec: lh $a1, 0x1e($v1)
    a2 = *(int16_t*)((v1) + 0x1a);                              // 0x005796f0: lh $a2, 0x1a($v1)
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005796f4: mtc1 $a1, $f0
    v1 = *(int16_t*)((v1) + 0x1c);                              // 0x005796f8: lh $v1, 0x1c($v1)
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x005796fc: mtc1 $a2, $f1
    /* nop */                                                   // 0x00579700: nop 
    FPU_F14 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00579704: cvt.s.w $f14, $f0
    v0 = v0 - v1;                                               // 0x00579708: subu $v0, $v0, $v1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057970c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579710: nop 
    FPU_F13 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00579714: cvt.s.w $f13, $f1
    func_00577a80();  // 577a80                                 // 0x00579718: jal 0x577a80
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057971c: cvt.s.w $f15, $f0
    v0 = 0x4420 << 16;                                          // 0x00579720: lui $v0, 0x4420
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579724: lw $a1, -0x5d94($gp)
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00579728: mtc1 $v0, $f14
    v1 = 0x1c0;                                                 // 0x0057972c: addiu $v1, $zero, 0x1c0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00579730: mtc1 $zero, $f12
    a0 = 0xff00 << 16;                                          // 0x00579734: lui $a0, 0xff00
    v0 = 0x43e0 << 16;                                          // 0x00579738: lui $v0, 0x43e0
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x0057973c: mtc1 $v0, $f15
    v0 = *(int16_t*)((a1) + 0x1c);                              // 0x00579740: lh $v0, 0x1c($a1)
    v0 = v1 - v0;                                               // 0x00579744: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579748: mtc1 $v0, $f0
    func_00577a80();  // 577a80                                 // 0x0057974c: jal 0x577a80
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00579750: cvt.s.w $f13, $f0
    t0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579754: lw $t0, -0x5d94($gp)
    v0 = 0x4420 << 16;                                          // 0x00579758: lui $v0, 0x4420
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x0057975c: mtc1 $v0, $f14
    a2 = 0x280;                                                 // 0x00579760: addiu $a2, $zero, 0x280
    v1 = 0x1c0;                                                 // 0x00579764: addiu $v1, $zero, 0x1c0
    a0 = 0xff00 << 16;                                          // 0x00579768: lui $a0, 0xff00
    a3 = *(int16_t*)((t0) + 0x20);                              // 0x0057976c: lh $a3, 0x20($t0)
    v0 = *(int16_t*)((t0) + 0x1c);                              // 0x00579770: lh $v0, 0x1c($t0)
    a1 = *(int16_t*)((t0) + 0x1a);                              // 0x00579774: lh $a1, 0x1a($t0)
    a2 = a2 - a3;                                               // 0x00579778: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0057977c: mtc1 $a2, $f0
    v0 = v1 - v0;                                               // 0x00579780: subu $v0, $v1, $v0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00579784: mtc1 $a1, $f1
    /* nop */                                                   // 0x00579788: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057978c: cvt.s.w $f12, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579790: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579794: nop 
    FPU_F13 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00579798: cvt.s.w $f13, $f1
    func_00577a80();  // 577a80                                 // 0x0057979c: jal 0x577a80
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005797a0: cvt.s.w $f15, $f0
    goto label_0x579bd8;                                        // 0x005797a4: b 0x579bd8
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005797a8: lw $v1, -0x5d94($gp)
label_0x5797ac:
    a1 = *(int16_t*)((s0) + 0x1a);                              // 0x005797ac: lh $a1, 0x1a($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005797b0: mtc1 $zero, $f12
    v1 = 0x4420 << 16;                                          // 0x005797b4: lui $v1, 0x4420
    v0 = 0xff00 << 16;                                          // 0x005797b8: lui $v0, 0xff00
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x005797bc: mtc1 $v1, $f14
    a0 = 0xff000001;  // v0 | 1                                 // 0x005797c0: ori $a0, $v0, 1
    FPU_F13 = FPU_F12;                                          // 0x005797c4: mov.s $f13, $f12
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005797c8: mtc1 $a1, $f0
    func_00577a80();  // 577a80                                 // 0x005797cc: jal 0x577a80
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005797d0: cvt.s.w $f15, $f0
    v0 = 0x4420 << 16;                                          // 0x005797d4: lui $v0, 0x4420
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005797d8: lw $a1, -0x5d94($gp)
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x005797dc: mtc1 $v0, $f14
    v1 = 0x1c0;                                                 // 0x005797e0: addiu $v1, $zero, 0x1c0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005797e4: mtc1 $zero, $f12
    v0 = 0x43e0 << 16;                                          // 0x005797e8: lui $v0, 0x43e0
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x005797ec: mtc1 $v0, $f15
    v0 = 0xff00 << 16;                                          // 0x005797f0: lui $v0, 0xff00
    a0 = 0xff000001;  // v0 | 1                                 // 0x005797f4: ori $a0, $v0, 1
    v0 = *(int16_t*)((a1) + 0x1c);                              // 0x005797f8: lh $v0, 0x1c($a1)
    v0 = v1 - v0;                                               // 0x005797fc: subu $v0, $v1, $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579800: mtc1 $v0, $f0
    func_00577a80();  // 577a80                                 // 0x00579804: jal 0x577a80
    FPU_F13 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00579808: cvt.s.w $f13, $f0
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057980c: lw $a0, -0x5d94($gp)
    v1 = *(int8_t*)((a0) + 0x36);                               // 0x00579810: lb $v1, 0x36($a0)
    if (v1 != 0) goto label_0x579bd4;                           // 0x00579814: bnez $v1, 0x579bd4
    /* nop */                                                   // 0x00579818: nop 
    a2 = *(int16_t*)((a0) + 0x1e);                              // 0x0057981c: lh $a2, 0x1e($a0)
    v0 = 0xff00 << 16;                                          // 0x00579820: lui $v0, 0xff00
    a3 = *(int16_t*)((a0) + 0x1a);                              // 0x00579824: lh $a3, 0x1a($a0)
    v1 = 0x1c0;                                                 // 0x00579828: addiu $v1, $zero, 0x1c0
    a1 = *(int16_t*)((a0) + 0x1c);                              // 0x0057982c: lh $a1, 0x1c($a0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00579830: mtc1 $zero, $f12
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00579834: mtc1 $a2, $f0
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x00579838: mtc1 $a3, $f1
    /* nop */                                                   // 0x0057983c: nop 
    FPU_F14 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00579840: cvt.s.w $f14, $f0
    a0 = 0xff000001;  // v0 | 1                                 // 0x00579844: ori $a0, $v0, 1
    v0 = v1 - a1;                                               // 0x00579848: subu $v0, $v1, $a1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057984c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579850: nop 
    FPU_F13 = (float)(int32_t)FPU_F1;  // int -> float          // 0x00579854: cvt.s.w $f13, $f1
    func_00577a80();  // 577a80                                 // 0x00579858: jal 0x577a80
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057985c: cvt.s.w $f15, $f0
    t0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579860: lw $t0, -0x5d94($gp)
    v0 = 0x4420 << 16;                                          // 0x00579864: lui $v0, 0x4420
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00579868: mtc1 $v0, $f14
    a2 = 0x280;                                                 // 0x0057986c: addiu $a2, $zero, 0x280
    v1 = 0x1c0;                                                 // 0x00579870: addiu $v1, $zero, 0x1c0
    v0 = 0xff00 << 16;                                          // 0x00579874: lui $v0, 0xff00
    a0 = 0xff000001;  // v0 | 1                                 // 0x00579878: ori $a0, $v0, 1
    a3 = *(int16_t*)((t0) + 0x20);                              // 0x0057987c: lh $a3, 0x20($t0)
    v0 = *(int16_t*)((t0) + 0x1c);                              // 0x00579880: lh $v0, 0x1c($t0)
    a1 = *(int16_t*)((t0) + 0x1a);                              // 0x00579884: lh $a1, 0x1a($t0)
    a2 = a2 - a3;                                               // 0x00579888: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0057988c: mtc1 $a2, $f0
    v0 = v1 - v0;                                               // 0x00579890: subu $v0, $v1, $v0
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x00579894: mtc1 $a1, $f1
    /* nop */                                                   // 0x00579898: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057989c: cvt.s.w $f12, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005798a0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005798a4: nop 
    FPU_F13 = (float)(int32_t)FPU_F1;  // int -> float          // 0x005798a8: cvt.s.w $f13, $f1
    func_00577a80();  // 577a80                                 // 0x005798ac: jal 0x577a80
    FPU_F15 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005798b0: cvt.s.w $f15, $f0
    goto label_0x579bd4;                                        // 0x005798b4: b 0x579bd4
    /* nop */                                                   // 0x005798b8: nop 
label_0x5798bc:
    func_005776e0();  // 5776e0                                 // 0x005798bc: jal 0x5776e0
    /* nop */                                                   // 0x005798c0: nop 
    a1 = v0;                                                    // 0x005798c4: move $a1, $v0
    a0 = -1;                                                    // 0x005798c8: addiu $a0, $zero, -1
    v0 = 0xf0;                                                  // 0x005798cc: addiu $v0, $zero, 0xf0
    a2 = 0;                                                     // 0x005798d0: move $a2, $zero
    *(uint64_t*)(sp) = v0;                                      // 0x005798d4: sd $v0, 0($sp)
    a3 = 0;                                                     // 0x005798d8: move $a3, $zero
    v0 = 0x10;                                                  // 0x005798dc: addiu $v0, $zero, 0x10
    t0 = 0x280;                                                 // 0x005798e0: addiu $t0, $zero, 0x280
    *(uint64_t*)((sp) + 8) = v0;                                // 0x005798e4: sd $v0, 8($sp)
    t2 = 0xe0;                                                  // 0x005798e8: addiu $t2, $zero, 0xe0
    t1 = *(int16_t*)((s0) + 0x1a);                              // 0x005798ec: lh $t1, 0x1a($s0)
    func_00575370();  // 575370                                 // 0x005798f0: jal 0x575370
    t3 = 0;                                                     // 0x005798f4: move $t3, $zero
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005798f8: lw $v0, -0x5d94($gp)
    s0 = *(int16_t*)((v0) + 0x1c);                              // 0x005798fc: lh $s0, 0x1c($v0)
    func_005776e0();  // 5776e0                                 // 0x00579900: jal 0x5776e0
    a0 = 2;                                                     // 0x00579904: addiu $a0, $zero, 2
    a0 = 0xf0;                                                  // 0x00579908: addiu $a0, $zero, 0xf0
    v1 = 0x10;                                                  // 0x0057990c: addiu $v1, $zero, 0x10
    *(uint64_t*)(sp) = a0;                                      // 0x00579910: sd $a0, 0($sp)
    t1 = s0;                                                    // 0x00579914: move $t1, $s0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00579918: sd $v1, 8($sp)
    a0 = 0x1c0;                                                 // 0x0057991c: addiu $a0, $zero, 0x1c0
    v1 = (int64_t)s0 << 0x30;                                   // 0x00579920: dsll32 $v1, $s0, 0x10
    a1 = v0;                                                    // 0x00579924: move $a1, $v0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00579928: dsra32 $v1, $v1, 0x10
    a2 = 0;                                                     // 0x0057992c: move $a2, $zero
    v1 = a0 - v1;                                               // 0x00579930: subu $v1, $a0, $v1
    t0 = 0x280;                                                 // 0x00579934: addiu $t0, $zero, 0x280
    a3 = (int64_t)v1 << 0x30;                                   // 0x00579938: dsll32 $a3, $v1, 0x10
    a0 = -1;                                                    // 0x0057993c: addiu $a0, $zero, -1
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00579940: dsra32 $a3, $a3, 0x10
    t2 = 0xe0;                                                  // 0x00579944: addiu $t2, $zero, 0xe0
    func_00575370();  // 575370                                 // 0x00579948: jal 0x575370
    t3 = 0;                                                     // 0x0057994c: move $t3, $zero
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579950: lw $v1, -0x5d94($gp)
    v1 = *(int8_t*)((v1) + 0x5c3);                              // 0x00579954: lb $v1, 0x5c3($v1)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00579958: sltiu $at, $v1, 8
    if (at == 0) goto label_0x579ab8;                           // 0x0057995c: beqz $at, 0x579ab8
    a0 = 0x5f << 16;                                            // 0x00579960: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x00579964: sll $v1, $v1, 2
    a0 = 0x005f2690;  // a0 + 0x2690                            // 0x00579968: addiu $a0, $a0, 0x2690
    v1 = v1 + a0;                                               // 0x0057996c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00579970: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00579974: jr $v1
    /* nop */                                                   // 0x00579978: nop 
    func_005776e0();  // 5776e0                                 // 0x0057997c: jal 0x5776e0
    a0 = 2;                                                     // 0x00579980: addiu $a0, $zero, 2
    t0 = 0x70;                                                  // 0x00579984: addiu $t0, $zero, 0x70
    v1 = 0x48;                                                  // 0x00579988: addiu $v1, $zero, 0x48
    *(uint64_t*)(sp) = t0;                                      // 0x0057998c: sd $t0, 0($sp)
    a0 = -1;                                                    // 0x00579990: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00579994: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00579998: move $a1, $v0
    a2 = 0x20;                                                  // 0x0057999c: addiu $a2, $zero, 0x20
    a3 = 0x17;                                                  // 0x005799a0: addiu $a3, $zero, 0x17
    t1 = 0x18;                                                  // 0x005799a4: addiu $t1, $zero, 0x18
    t2 = 0;                                                     // 0x005799a8: move $t2, $zero
    func_00575370();  // 575370                                 // 0x005799ac: jal 0x575370
    t3 = 0x30;                                                  // 0x005799b0: addiu $t3, $zero, 0x30
    goto label_0x579abc;                                        // 0x005799b4: b 0x579abc
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005799b8: lw $a0, -0x5d94($gp)
    func_005776e0();  // 5776e0                                 // 0x005799bc: jal 0x5776e0
    a0 = 2;                                                     // 0x005799c0: addiu $a0, $zero, 2
    t0 = 0x100;                                                 // 0x005799c4: addiu $t0, $zero, 0x100
    v1 = 0x88;                                                  // 0x005799c8: addiu $v1, $zero, 0x88
    *(uint64_t*)(sp) = t0;                                      // 0x005799cc: sd $t0, 0($sp)
    a0 = -1;                                                    // 0x005799d0: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x005799d4: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x005799d8: move $a1, $v0
    a2 = 0x20;                                                  // 0x005799dc: addiu $a2, $zero, 0x20
    a3 = 0x17;                                                  // 0x005799e0: addiu $a3, $zero, 0x17
    t1 = 0x18;                                                  // 0x005799e4: addiu $t1, $zero, 0x18
    t2 = 0;                                                     // 0x005799e8: move $t2, $zero
    func_00575370();  // 575370                                 // 0x005799ec: jal 0x575370
    t3 = 0x70;                                                  // 0x005799f0: addiu $t3, $zero, 0x70
    goto label_0x579ab8;                                        // 0x005799f4: b 0x579ab8
    /* nop */                                                   // 0x005799f8: nop 
    func_005776e0();  // 5776e0                                 // 0x005799fc: jal 0x5776e0
    a0 = 2;                                                     // 0x00579a00: addiu $a0, $zero, 2
    t0 = 0x100;                                                 // 0x00579a04: addiu $t0, $zero, 0x100
    v1 = 0xa0;                                                  // 0x00579a08: addiu $v1, $zero, 0xa0
    *(uint64_t*)(sp) = t0;                                      // 0x00579a0c: sd $t0, 0($sp)
    a0 = -1;                                                    // 0x00579a10: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00579a14: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00579a18: move $a1, $v0
    a2 = 0x20;                                                  // 0x00579a1c: addiu $a2, $zero, 0x20
    a3 = 0x17;                                                  // 0x00579a20: addiu $a3, $zero, 0x17
    t1 = 0x18;                                                  // 0x00579a24: addiu $t1, $zero, 0x18
    t2 = 0;                                                     // 0x00579a28: move $t2, $zero
    func_00575370();  // 575370                                 // 0x00579a2c: jal 0x575370
    t3 = 0x88;                                                  // 0x00579a30: addiu $t3, $zero, 0x88
    goto label_0x579ab8;                                        // 0x00579a34: b 0x579ab8
    /* nop */                                                   // 0x00579a38: nop 
    func_005776e0();  // 5776e0                                 // 0x00579a3c: jal 0x5776e0
    a0 = 2;                                                     // 0x00579a40: addiu $a0, $zero, 2
    t0 = 0x100;                                                 // 0x00579a44: addiu $t0, $zero, 0x100
    v1 = 0xb8;                                                  // 0x00579a48: addiu $v1, $zero, 0xb8
    *(uint64_t*)(sp) = t0;                                      // 0x00579a4c: sd $t0, 0($sp)
    a0 = -1;                                                    // 0x00579a50: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00579a54: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00579a58: move $a1, $v0
    a2 = 0x20;                                                  // 0x00579a5c: addiu $a2, $zero, 0x20
    a3 = 0x17;                                                  // 0x00579a60: addiu $a3, $zero, 0x17
    t1 = 0x18;                                                  // 0x00579a64: addiu $t1, $zero, 0x18
    t2 = 0;                                                     // 0x00579a68: move $t2, $zero
    func_00575370();  // 575370                                 // 0x00579a6c: jal 0x575370
    t3 = 0xa0;                                                  // 0x00579a70: addiu $t3, $zero, 0xa0
    goto label_0x579ab8;                                        // 0x00579a74: b 0x579ab8
    /* nop */                                                   // 0x00579a78: nop 
    func_005776e0();  // 5776e0                                 // 0x00579a7c: jal 0x5776e0
    a0 = 2;                                                     // 0x00579a80: addiu $a0, $zero, 2
    a0 = 0xf8;                                                  // 0x00579a84: addiu $a0, $zero, 0xf8
    v1 = 0x48;                                                  // 0x00579a88: addiu $v1, $zero, 0x48
    *(uint64_t*)(sp) = a0;                                      // 0x00579a8c: sd $a0, 0($sp)
    a1 = v0;                                                    // 0x00579a90: move $a1, $v0
    a0 = -1;                                                    // 0x00579a94: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00579a98: sd $v1, 8($sp)
    a2 = 0x20;                                                  // 0x00579a9c: addiu $a2, $zero, 0x20
    a3 = 0x17;                                                  // 0x00579aa0: addiu $a3, $zero, 0x17
    t0 = 0x70;                                                  // 0x00579aa4: addiu $t0, $zero, 0x70
    t1 = 0x18;                                                  // 0x00579aa8: addiu $t1, $zero, 0x18
    t2 = 0x78;                                                  // 0x00579aac: addiu $t2, $zero, 0x78
    func_00575370();  // 575370                                 // 0x00579ab0: jal 0x575370
    t3 = 0x30;                                                  // 0x00579ab4: addiu $t3, $zero, 0x30
label_0x579ab8:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579ab8: lw $a0, -0x5d94($gp)
label_0x579abc:
    v1 = *(uint16_t*)((a0) + 0x18);                             // 0x00579abc: lhu $v1, 0x18($a0)
    v1 = v1 & 0x100;                                            // 0x00579ac0: andi $v1, $v1, 0x100
    v1 = v1 >> 8;                                               // 0x00579ac4: sra $v1, $v1, 8
    if (v1 == 0) goto label_0x579bd4;                           // 0x00579ac8: beqz $v1, 0x579bd4
    /* nop */                                                   // 0x00579acc: nop 
    func_0010ae00();  // 10ae00                                 // 0x00579ad0: jal 0x10ae00
    a0 = a0 + 0x33b;                                            // 0x00579ad4: addiu $a0, $a0, 0x33b
    if (v0 == 0) goto label_0x579b60;                           // 0x00579ad8: beqz $v0, 0x579b60
    a0 = 0;                                                     // 0x00579adc: move $a0, $zero
    func_005776e0();  // 5776e0                                 // 0x00579ae0: jal 0x5776e0
    a0 = 0;                                                     // 0x00579ae4: move $a0, $zero
    a1 = v0;                                                    // 0x00579ae8: move $a1, $v0
    t2 = 0x80;                                                  // 0x00579aec: addiu $t2, $zero, 0x80
    v0 = 0xe0;                                                  // 0x00579af0: addiu $v0, $zero, 0xe0
    a0 = -1;                                                    // 0x00579af4: addiu $a0, $zero, -1
    *(uint64_t*)(sp) = v0;                                      // 0x00579af8: sd $v0, 0($sp)
    a2 = 0x1e0;                                                 // 0x00579afc: addiu $a2, $zero, 0x1e0
    v0 = 0xa0;                                                  // 0x00579b00: addiu $v0, $zero, 0xa0
    a3 = 0x1e;                                                  // 0x00579b04: addiu $a3, $zero, 0x1e
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00579b08: sd $v0, 8($sp)
    t0 = 0x48;                                                  // 0x00579b0c: addiu $t0, $zero, 0x48
    t1 = 0x18;                                                  // 0x00579b10: addiu $t1, $zero, 0x18
    func_00575370();  // 575370                                 // 0x00579b14: jal 0x575370
    t3 = t2;                                                    // 0x00579b18: move $t3, $t2
    func_005776e0();  // 5776e0                                 // 0x00579b1c: jal 0x5776e0
    a0 = 0;                                                     // 0x00579b20: move $a0, $zero
    a0 = 0xc0;                                                  // 0x00579b24: addiu $a0, $zero, 0xc0
    t0 = 0x18;                                                  // 0x00579b28: addiu $t0, $zero, 0x18
    *(uint64_t*)(sp) = a0;                                      // 0x00579b2c: sd $a0, 0($sp)
    v1 = 0x20;                                                  // 0x00579b30: addiu $v1, $zero, 0x20
    a0 = -1;                                                    // 0x00579b34: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00579b38: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00579b3c: move $a1, $v0
    a2 = 0x228;                                                 // 0x00579b40: addiu $a2, $zero, 0x228
    a3 = 0x1e;                                                  // 0x00579b44: addiu $a3, $zero, 0x1e
    t2 = 0xa0;                                                  // 0x00579b48: addiu $t2, $zero, 0xa0
    t1 = t0;                                                    // 0x00579b4c: move $t1, $t0
    func_00575370();  // 575370                                 // 0x00579b50: jal 0x575370
    t3 = 0;                                                     // 0x00579b54: move $t3, $zero
    goto label_0x579bd4;                                        // 0x00579b58: b 0x579bd4
    /* nop */                                                   // 0x00579b5c: nop 
label_0x579b60:
    func_005776e0();  // 5776e0                                 // 0x00579b60: jal 0x5776e0
    /* nop */                                                   // 0x00579b64: nop 
    a1 = v0;                                                    // 0x00579b68: move $a1, $v0
    t2 = 0x80;                                                  // 0x00579b6c: addiu $t2, $zero, 0x80
    v0 = 0xe0;                                                  // 0x00579b70: addiu $v0, $zero, 0xe0
    a0 = -1;                                                    // 0x00579b74: addiu $a0, $zero, -1
    *(uint64_t*)(sp) = v0;                                      // 0x00579b78: sd $v0, 0($sp)
    a2 = 0x1e0;                                                 // 0x00579b7c: addiu $a2, $zero, 0x1e0
    *(uint64_t*)((sp) + 8) = t2;                                // 0x00579b80: sd $t2, 8($sp)
    a3 = 0x1e;                                                  // 0x00579b84: addiu $a3, $zero, 0x1e
    t0 = 0x48;                                                  // 0x00579b88: addiu $t0, $zero, 0x48
    t1 = 0x18;                                                  // 0x00579b8c: addiu $t1, $zero, 0x18
    func_00575370();  // 575370                                 // 0x00579b90: jal 0x575370
    t3 = 0x60;                                                  // 0x00579b94: addiu $t3, $zero, 0x60
    func_005776e0();  // 5776e0                                 // 0x00579b98: jal 0x5776e0
    a0 = 0;                                                     // 0x00579b9c: move $a0, $zero
    a0 = 0xc0;                                                  // 0x00579ba0: addiu $a0, $zero, 0xc0
    t0 = 0x18;                                                  // 0x00579ba4: addiu $t0, $zero, 0x18
    *(uint64_t*)(sp) = a0;                                      // 0x00579ba8: sd $a0, 0($sp)
    v1 = 0x20;                                                  // 0x00579bac: addiu $v1, $zero, 0x20
    a0 = -1;                                                    // 0x00579bb0: addiu $a0, $zero, -1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00579bb4: sd $v1, 8($sp)
    a1 = v0;                                                    // 0x00579bb8: move $a1, $v0
    a2 = 0x228;                                                 // 0x00579bbc: addiu $a2, $zero, 0x228
    a3 = 0x1e;                                                  // 0x00579bc0: addiu $a3, $zero, 0x1e
    t2 = 0xa0;                                                  // 0x00579bc4: addiu $t2, $zero, 0xa0
    t1 = t0;                                                    // 0x00579bc8: move $t1, $t0
    func_00575370();  // 575370                                 // 0x00579bcc: jal 0x575370
    t3 = 0;                                                     // 0x00579bd0: move $t3, $zero
label_0x579bd4:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579bd4: lw $v1, -0x5d94($gp)
label_0x579bd8:
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x00579bd8: lhu $v1, 0x18($v1)
    v1 = v1 & 1;                                                // 0x00579bdc: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x579c34;                           // 0x00579be0: bnez $v1, 0x579c34
    /* nop */                                                   // 0x00579be4: nop 
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00579be8: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00579bec: lui $at, 7
    at = a1 + at;                                               // 0x00579bf0: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + -0x717d);                           // 0x00579bf4: lbu $v1, -0x717d($at)
    if (v1 != 0) goto label_0x579c2c;                           // 0x00579bf8: bnez $v1, 0x579c2c
    at = 7 << 16;                                               // 0x00579bfc: lui $at, 7
    v1 = 2;                                                     // 0x00579c00: addiu $v1, $zero, 2
    at = a1 + at;                                               // 0x00579c04: addu $at, $a1, $at
    a0 = *(uint8_t*)((at) + -0x717c);                           // 0x00579c08: lbu $a0, -0x717c($at)
    if (a0 != v1) goto label_0x579c2c;                          // 0x00579c0c: bne $a0, $v1, 0x579c2c
    /* nop */                                                   // 0x00579c10: nop 
    at = 7 << 16;                                               // 0x00579c14: lui $at, 7
    v1 = 1;                                                     // 0x00579c18: addiu $v1, $zero, 1
    at = a1 + at;                                               // 0x00579c1c: addu $at, $a1, $at
    a0 = *(uint8_t*)((at) + -0x717b);                           // 0x00579c20: lbu $a0, -0x717b($at)
    if (a0 == v1) goto label_0x579c34;                          // 0x00579c24: beq $a0, $v1, 0x579c34
    /* nop */                                                   // 0x00579c28: nop 
label_0x579c2c:
    func_00579660();  // 579660                                 // 0x00579c2c: jal 0x579660
    /* nop */                                                   // 0x00579c30: nop 
label_0x579c34:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579c34: lw $a0, -0x5d94($gp)
    v1 = *(int8_t*)((a0) + 0x36);                               // 0x00579c38: lb $v1, 0x36($a0)
    if (v1 == 0) goto label_0x579cf4;                           // 0x00579c3c: beqz $v1, 0x579cf4
    /* nop */                                                   // 0x00579c40: nop 
    v1 = *(int8_t*)((a0) + 0x3a);                               // 0x00579c44: lb $v1, 0x3a($a0)
    if (v1 <= 0) goto label_0x579ca0;                           // 0x00579c48: blez $v1, 0x579ca0
    a1 = a0 + 0x3a;                                             // 0x00579c4c: addiu $a1, $a0, 0x3a
    v0 = v1 + -1;                                               // 0x00579c50: addiu $v0, $v1, -1
    *(uint8_t*)(a1) = v0;                                       // 0x00579c54: sb $v0, 0($a1)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579c58: lw $v0, -0x5d94($gp)
    v1 = *(int8_t*)((v0) + 0x3a);                               // 0x00579c5c: lb $v1, 0x3a($v0)
    v0 = v1 << 8;                                               // 0x00579c60: sll $v0, $v1, 8
    v1 = v0 - v1;                                               // 0x00579c64: subu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x579c78;                           // 0x00579c68: bgez $v1, 0x579c78
    v0 = v1 >> 4;                                               // 0x00579c6c: sra $v0, $v1, 4
    v0 = v1 + 0xf;                                              // 0x00579c70: addiu $v0, $v1, 0xf
    v0 = v0 >> 4;                                               // 0x00579c74: sra $v0, $v0, 4
label_0x579c78:
    a0 = v0 << 0x18;                                            // 0x00579c78: sll $a0, $v0, 0x18
    v0 = 0x4420 << 16;                                          // 0x00579c7c: lui $v0, 0x4420
    FPU_F14 = v0;  // move to FPU (bit copy)                    // 0x00579c80: mtc1 $v0, $f14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00579c84: mtc1 $zero, $f12
    v0 = 0x43e0 << 16;                                          // 0x00579c88: lui $v0, 0x43e0
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x00579c8c: mtc1 $v0, $f15
    func_00577a80();  // 577a80                                 // 0x00579c90: jal 0x577a80
    FPU_F13 = FPU_F12;                                          // 0x00579c94: mov.s $f13, $f12
    goto label_0x579cf8;                                        // 0x00579c98: b 0x579cf8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00579c9c: ld $ra, 0x20($sp)
label_0x579ca0:
    if (v1 >= 0) goto label_0x579cf4;                           // 0x00579ca0: bgez $v1, 0x579cf4
    /* nop */                                                   // 0x00579ca4: nop 
    v0 = v1 + 1;                                                // 0x00579ca8: addiu $v0, $v1, 1
    *(uint8_t*)(a1) = v0;                                       // 0x00579cac: sb $v0, 0($a1)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579cb0: lw $v0, -0x5d94($gp)
    v1 = *(int8_t*)((v0) + 0x3a);                               // 0x00579cb4: lb $v1, 0x3a($v0)
    v0 = v1 << 8;                                               // 0x00579cb8: sll $v0, $v1, 8
    v1 = v0 - v1;                                               // 0x00579cbc: subu $v1, $v0, $v1
    if (v1 >= 0) goto label_0x579cd0;                           // 0x00579cc0: bgez $v1, 0x579cd0
    v0 = v1 >> 4;                                               // 0x00579cc4: sra $v0, $v1, 4
    v0 = v1 + 0xf;                                              // 0x00579cc8: addiu $v0, $v1, 0xf
    v0 = v0 >> 4;                                               // 0x00579ccc: sra $v0, $v0, 4
label_0x579cd0:
    v0 = v0 + 0xff;                                             // 0x00579cd0: addiu $v0, $v0, 0xff
    v1 = 0x4420 << 16;                                          // 0x00579cd4: lui $v1, 0x4420
    a0 = v0 << 0x18;                                            // 0x00579cd8: sll $a0, $v0, 0x18
    v0 = 0x43e0 << 16;                                          // 0x00579cdc: lui $v0, 0x43e0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00579ce0: mtc1 $zero, $f12
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x00579ce4: mtc1 $v1, $f14
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x00579ce8: mtc1 $v0, $f15
    func_00577a80();  // 577a80                                 // 0x00579cec: jal 0x577a80
    FPU_F13 = FPU_F12;                                          // 0x00579cf0: mov.s $f13, $f12
label_0x579cf4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00579cf4: ld $ra, 0x20($sp)
label_0x579cf8:
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00579cf8: lq $s0, 0x10($sp)
    return;                                                     // 0x00579cfc: jr $ra
    sp = sp + 0x30;                                             // 0x00579d00: addiu $sp, $sp, 0x30
}