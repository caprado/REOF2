void func_005790e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005790e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005790e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005790e8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005790ec: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005790f0: move $s1, $a0
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x005790f4: swc1 $f23, 0xc($sp)
    s0 = a1;                                                    // 0x005790f8: move $s0, $a1
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x005790fc: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00579100: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00579104: swc1 $f20, 0($sp)
    a1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00579108: lw $a1, -0x5d94($gp)
    FPU_F23 = FPU_F12;                                          // 0x0057910c: mov.s $f23, $f12
    FPU_F22 = FPU_F13;                                          // 0x00579110: mov.s $f22, $f13
    FPU_F21 = FPU_F14;                                          // 0x00579114: mov.s $f21, $f14
    a3 = *(int16_t*)((a1) + 0x1e);                              // 0x00579118: lh $a3, 0x1e($a1)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0057911c: mtc1 $a3, $f0
    /* nop */                                                   // 0x00579120: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579124: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F23 < FPU_F0);                              // 0x00579128: c.lt.s $f23, $f0
    if (!FPU_cond) goto label_0x579138;                         // 0x0057912c: bc1f 0x579138
    FPU_F20 = FPU_F15;                                          // 0x00579130: mov.s $f20, $f15
    FPU_F23 = FPU_F0;                                           // 0x00579134: mov.s $f23, $f0
label_0x579138:
    a2 = *(int16_t*)((a1) + 0x1a);                              // 0x00579138: lh $a2, 0x1a($a1)
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0057913c: mtc1 $a2, $f0
    /* nop */                                                   // 0x00579140: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579144: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F22 < FPU_F0);                              // 0x00579148: c.lt.s $f22, $f0
    if (!FPU_cond) goto label_0x579158;                         // 0x0057914c: bc1f 0x579158
    /* nop */                                                   // 0x00579150: nop 
    FPU_F22 = FPU_F0;                                           // 0x00579154: mov.s $f22, $f0
label_0x579158:
    a0 = *(int16_t*)((a1) + 0x20);                              // 0x00579158: lh $a0, 0x20($a1)
    v1 = 0x280;                                                 // 0x0057915c: addiu $v1, $zero, 0x280
    v1 = v1 - a0;                                               // 0x00579160: subu $v1, $v1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579164: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579168: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057916c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x00579170: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x579190;                          // 0x00579174: bc1t 0x579190
    /* nop */                                                   // 0x00579178: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x0057917c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00579180: dsra32 $v1, $v1, 0x10
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579184: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579188: nop 
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057918c: cvt.s.w $f21, $f0
label_0x579190:
    a0 = *(int16_t*)((a1) + 0x1c);                              // 0x00579190: lh $a0, 0x1c($a1)
    v1 = 0x1c0;                                                 // 0x00579194: addiu $v1, $zero, 0x1c0
    v1 = v1 - a0;                                               // 0x00579198: subu $v1, $v1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057919c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005791a0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005791a4: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005791a8: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5791c8;                          // 0x005791ac: bc1t 0x5791c8
    /* nop */                                                   // 0x005791b0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005791b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005791b8: dsra32 $v1, $v1, 0x10
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005791bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x005791c0: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005791c4: cvt.s.w $f20, $f0
label_0x5791c8:
    a0 = *(uint16_t*)((a1) + 0x18);                             // 0x005791c8: lhu $a0, 0x18($a1)
    v1 = a0 & 4;                                                // 0x005791cc: andi $v1, $a0, 4
    v1 = v1 >> 2;                                               // 0x005791d0: sra $v1, $v1, 2
    if (v1 == 0) goto label_0x57928c;                           // 0x005791d4: beqz $v1, 0x57928c
    v1 = a0 & 2;                                                // 0x005791d8: andi $v1, $a0, 2
    v1 = v1 >> 1;                                               // 0x005791dc: sra $v1, $v1, 1
    if (v1 == 0) goto label_0x579290;                           // 0x005791e0: beqz $v1, 0x579290
    a1 = (int64_t)a3 << 0x30;                                   // 0x005791e4: dsll32 $a1, $a3, 0x10
    a1 = (int64_t)a3 << 0x30;                                   // 0x005791e8: dsll32 $a1, $a3, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005791ec: dsra32 $a1, $a1, 0x10
    v1 = a1 + 0x247;                                            // 0x005791f0: addiu $v1, $a1, 0x247
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005791f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005791f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005791fc: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F23 <= FPU_F0);                             // 0x00579200: c.le.s $f23, $f0
    if (!FPU_cond) goto label_0x5793b0;                         // 0x00579204: bc1f 0x5793b0
    a0 = (int64_t)a2 << 0x30;                                   // 0x00579208: dsll32 $a0, $a2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0057920c: dsra32 $a0, $a0, 0x10
    v1 = a0 + 0x17b;                                            // 0x00579210: addiu $v1, $a0, 0x17b
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579214: mtc1 $v1, $f0
    /* nop */                                                   // 0x00579218: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057921c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x00579220: c.le.s $f22, $f0
    if (!FPU_cond) goto label_0x5793b0;                         // 0x00579224: bc1f 0x5793b0
    /* nop */                                                   // 0x00579228: nop 
    v0 = a1 + 0x248;                                            // 0x0057922c: addiu $v0, $a1, 0x248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579230: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579234: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579238: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x0057923c: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x57925c;                          // 0x00579240: bc1t 0x57925c
    /* nop */                                                   // 0x00579244: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00579248: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057924c: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579250: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579254: nop 
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00579258: cvt.s.w $f21, $f0
label_0x57925c:
    v0 = a0 + 0x17c;                                            // 0x0057925c: addiu $v0, $a0, 0x17c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579260: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579264: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00579268: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0057926c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x579330;                          // 0x00579270: bc1t 0x579330
    /* nop */                                                   // 0x00579274: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x00579278: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057927c: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579280: mtc1 $v0, $f0
    goto label_0x579330;                                        // 0x00579284: b 0x579330
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00579288: cvt.s.w $f20, $f0
label_0x57928c:
    a1 = (int64_t)a3 << 0x30;                                   // 0x0057928c: dsll32 $a1, $a3, 0x10
label_0x579290:
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00579290: dsra32 $a1, $a1, 0x10
    v1 = a1 + 0x247;                                            // 0x00579294: addiu $v1, $a1, 0x247
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00579298: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057929c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005792a0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F23 <= FPU_F0);                             // 0x005792a4: c.le.s $f23, $f0
    if (!FPU_cond) goto label_0x5793b0;                         // 0x005792a8: bc1f 0x5793b0
    a0 = (int64_t)a2 << 0x30;                                   // 0x005792ac: dsll32 $a0, $a2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005792b0: dsra32 $a0, $a0, 0x10
    v1 = a0 + 0x17b;                                            // 0x005792b4: addiu $v1, $a0, 0x17b
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005792b8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005792bc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005792c0: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x005792c4: c.le.s $f22, $f0
    if (!FPU_cond) goto label_0x5793b0;                         // 0x005792c8: bc1f 0x5793b0
    /* nop */                                                   // 0x005792cc: nop 
    v0 = a1 + 0x248;                                            // 0x005792d0: addiu $v0, $a1, 0x248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005792d4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005792d8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005792dc: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x005792e0: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x579300;                          // 0x005792e4: bc1t 0x579300
    /* nop */                                                   // 0x005792e8: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x005792ec: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005792f0: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005792f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005792f8: nop 
    FPU_F21 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005792fc: cvt.s.w $f21, $f0
label_0x579300:
    v0 = a0 + 0x17c;                                            // 0x00579300: addiu $v0, $a0, 0x17c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579304: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579308: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057930c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00579310: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x579330;                          // 0x00579314: bc1t 0x579330
    /* nop */                                                   // 0x00579318: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057931c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00579320: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579324: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579328: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057932c: cvt.s.w $f20, $f0
label_0x579330:
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00579330: mtc1 $s0, $f0
    a0 = s1;                                                    // 0x00579334: move $a0, $s1
    FPU_F12 = FPU_F23;                                          // 0x00579338: mov.s $f12, $f23
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057933c: cvt.s.w $f0, $f0
    FPU_F15 = FPU_F22 + FPU_F0;                                 // 0x00579340: add.s $f15, $f22, $f0
    FPU_F13 = FPU_F22;                                          // 0x00579344: mov.s $f13, $f22
    func_005752d0();  // 5752d0                                 // 0x00579348: jal 0x5752d0
    FPU_F14 = FPU_F21;                                          // 0x0057934c: mov.s $f14, $f21
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00579350: mtc1 $s0, $f0
    a0 = s1;                                                    // 0x00579354: move $a0, $s1
    FPU_F13 = FPU_F22;                                          // 0x00579358: mov.s $f13, $f22
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057935c: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F21 - FPU_F0;                                 // 0x00579360: sub.s $f12, $f21, $f0
    FPU_F14 = FPU_F21;                                          // 0x00579364: mov.s $f14, $f21
    func_005752d0();  // 5752d0                                 // 0x00579368: jal 0x5752d0
    FPU_F15 = FPU_F20;                                          // 0x0057936c: mov.s $f15, $f20
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00579370: mtc1 $s0, $f0
    a0 = s1;                                                    // 0x00579374: move $a0, $s1
    FPU_F14 = FPU_F21;                                          // 0x00579378: mov.s $f14, $f21
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057937c: cvt.s.w $f0, $f0
    FPU_F13 = FPU_F20 - FPU_F0;                                 // 0x00579380: sub.s $f13, $f20, $f0
    FPU_F12 = FPU_F23;                                          // 0x00579384: mov.s $f12, $f23
    func_005752d0();  // 5752d0                                 // 0x00579388: jal 0x5752d0
    FPU_F15 = FPU_F20;                                          // 0x0057938c: mov.s $f15, $f20
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00579390: mtc1 $s0, $f0
    a0 = s1;                                                    // 0x00579394: move $a0, $s1
    FPU_F13 = FPU_F22;                                          // 0x00579398: mov.s $f13, $f22
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057939c: cvt.s.w $f0, $f0
    FPU_F14 = FPU_F23 + FPU_F0;                                 // 0x005793a0: add.s $f14, $f23, $f0
    FPU_F15 = FPU_F20;                                          // 0x005793a4: mov.s $f15, $f20
    func_005752d0();  // 5752d0                                 // 0x005793a8: jal 0x5752d0
    FPU_F12 = FPU_F23;                                          // 0x005793ac: mov.s $f12, $f23
label_0x5793b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005793b0: ld $ra, 0x30($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x005793b4: lwc1 $f23, 0xc($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005793b8: lq $s1, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x005793bc: lwc1 $f22, 8($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005793c0: lq $s0, 0x10($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005793c4: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005793c8: lwc1 $f20, 0($sp)
    return;                                                     // 0x005793cc: jr $ra
    sp = sp + 0x40;                                             // 0x005793d0: addiu $sp, $sp, 0x40
}