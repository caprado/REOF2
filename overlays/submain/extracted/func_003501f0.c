void func_003501f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x003501f0: addiu $sp, $sp, -0x40
    v0 = 0x39 << 16;                                            // 0x003501f4: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x003501f8: sd $ra, 0x30($sp)
    at = 0x39 << 16;                                            // 0x003501fc: lui $at, 0x39
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00350200: sq $s1, 0x20($sp)
    v0 = 0x0038add0;  // v0 + -0x5230                           // 0x00350204: addiu $v0, $v0, -0x5230
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00350208: sq $s0, 0x10($sp)
    *(float*)((sp) + 0xc) = FPU_F23;  // Store float            // 0x0035020c: swc1 $f23, 0xc($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x00350210: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00350214: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00350218: swc1 $f20, 0($sp)
    v1 = g_0038ae20;  // Global at 0x0038ae20                   // 0x0035021c: lw $v1, -0x51e0($at)
    if (v1 < 0) goto label_0x350234;                            // 0x00350220: bltz $v1, 0x350234
    s1 = a0;                                                    // 0x00350224: move $s1, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00350228: mtc1 $v1, $f0
    goto label_0x350250;                                        // 0x0035022c: b 0x350250
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00350230: cvt.s.w $f20, $f0
label_0x350234:
    a0 = (unsigned)v1 >> 1;                                     // 0x00350234: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x00350238: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0035023c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00350240: mtc1 $a0, $f0
    /* nop */                                                   // 0x00350244: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00350248: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x0035024c: add.s $f20, $f20, $f20
label_0x350250:
    at = 0x49 << 16;                                            // 0x00350250: lui $at, 0x49
    a0 = 0x4120 << 16;                                          // 0x00350254: lui $a0, 0x4120
    v1 = g_00490109;  // Global at 0x00490109                   // 0x00350258: lbu $v1, 0x109($at)
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0035025c: mtc1 $a0, $f1
    if (v1 < 0) goto label_0x350274;                            // 0x00350260: bltz $v1, 0x350274
    a0 = (unsigned)v1 >> 1;                                     // 0x00350264: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00350268: mtc1 $v1, $f0
    goto label_0x35028c;                                        // 0x0035026c: b 0x35028c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00350270: cvt.s.w $f0, $f0
label_0x350274:
    v1 = v1 & 1;                                                // 0x00350274: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x00350278: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0035027c: mtc1 $a0, $f0
    /* nop */                                                   // 0x00350280: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00350284: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00350288: add.s $f0, $f0, $f0
label_0x35028c:
    at = 0x49 << 16;                                            // 0x0035028c: lui $at, 0x49
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x00350290: lbu $a0, 0x135a($at)
    FPU_F23 = FPU_F1 * FPU_F0;                                  // 0x00350294: mul.s $f23, $f1, $f0
    if (a0 >= 0) goto label_0x3502ac;                           // 0x00350298: bgez $a0, 0x3502ac
    v1 = a0 & 3;                                                // 0x0035029c: andi $v1, $a0, 3
    if (v1 == 0) goto label_0x3502b0;                           // 0x003502a0: beqz $v1, 0x3502b0
    a0 = v1 << 2;                                               // 0x003502a4: sll $a0, $v1, 2
    v1 = v1 + -4;                                               // 0x003502a8: addiu $v1, $v1, -4
label_0x3502ac:
    a0 = v1 << 2;                                               // 0x003502ac: sll $a0, $v1, 2
label_0x3502b0:
    at = 0x39 << 16;                                            // 0x003502b0: lui $at, 0x39
    v1 = 0x36 << 16;                                            // 0x003502b4: lui $v1, 0x36
    v1 = 0x0035b6d0;  // v1 + -0x4930                           // 0x003502b8: addiu $v1, $v1, -0x4930
    v1 = v1 + a0;                                               // 0x003502bc: addu $v1, $v1, $a0
    FPU_F21 = *(float*)(v1);  // Load float                     // 0x003502c0: lwc1 $f21, 0($v1)
    FPU_F22 = 0;  // move to FPU (bit copy)                     // 0x003502c4: mtc1 $zero, $f22
    v1 = g_0038ae16;  // Global at 0x0038ae16                   // 0x003502c8: lbu $v1, -0x51ea($at)
    if (v1 == 0) goto label_0x350328;                           // 0x003502cc: beqz $v1, 0x350328
    s0 = 0;                                                     // 0x003502d0: move $s0, $zero
    v1 = 0x43fa << 16;                                          // 0x003502d4: lui $v1, 0x43fa
    a0 = s1 & 0xff;                                             // 0x003502d8: andi $a0, $s1, 0xff
    FPU_F22 = v1;  // move to FPU (bit copy)                    // 0x003502dc: mtc1 $v1, $f22
    v1 = 3;                                                     // 0x003502e0: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x350304;                          // 0x003502e4: bne $a0, $v1, 0x350304
    at = 0x39 << 16;                                            // 0x003502e8: lui $at, 0x39
    v1 = 8 << 16;                                               // 0x003502ec: lui $v1, 8
    a0 = g_0038ae18;  // Global at 0x0038ae18                   // 0x003502f0: lw $a0, -0x51e8($at)
    v1 = a0 & v1;                                               // 0x003502f4: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x350304;                           // 0x003502f8: beqz $v1, 0x350304
    v1 = 0x42c8 << 16;                                          // 0x003502fc: lui $v1, 0x42c8
    FPU_F22 = v1;  // move to FPU (bit copy)                    // 0x00350300: mtc1 $v1, $f22
label_0x350304:
    v1 = g_0038ae14;  // Global at 0x0038ae14                   // 0x00350304: lbu $v1, 0x44($v0)
    if (v1 != 0) goto label_0x350314;                           // 0x00350308: bnez $v1, 0x350314
    v1 = s0 | 1;                                                // 0x0035030c: ori $v1, $s0, 1
    s0 = v1 & 0xff;                                             // 0x00350310: andi $s0, $v1, 0xff
label_0x350314:
    v0 = *(uint8_t*)((v0) + 0x45);                              // 0x00350314: lbu $v0, 0x45($v0)
    if (v0 != 0) goto label_0x35032c;                           // 0x00350318: bnez $v0, 0x35032c
    a0 = 0;                                                     // 0x0035031c: move $a0, $zero
    v0 = s0 | 2;                                                // 0x00350320: ori $v0, $s0, 2
    s0 = v0 & 0xff;                                             // 0x00350324: andi $s0, $v0, 0xff
label_0x350328:
    a0 = 0;                                                     // 0x00350328: move $a0, $zero
label_0x35032c:
    func_00350dc0();  // 350dc0                                 // 0x0035032c: jal 0x350dc0
    a1 = s1;                                                    // 0x00350330: move $a1, $s1
    at = 0x49 << 16;                                            // 0x00350334: lui $at, 0x49
    a0 = g_00491366;  // Global at 0x00491366                   // 0x00350338: lbu $a0, 0x1366($at)
    v0 = a0 & 1;                                                // 0x0035033c: andi $v0, $a0, 1
    if (v0 == 0) goto label_0x350350;                           // 0x00350340: beqz $v0, 0x350350
    v0 = 0x3f80 << 16;                                          // 0x00350344: lui $v0, 0x3f80
    goto label_0x350354;                                        // 0x00350348: b 0x350354
    FPU_F3 = *(float*)((gp) + -0x7e30);  // Load float          // 0x0035034c: lwc1 $f3, -0x7e30($gp)
label_0x350350:
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00350350: mtc1 $v0, $f3
label_0x350354:
    v1 = s0 & 0xff;                                             // 0x00350354: andi $v1, $s0, 0xff
    v0 = a0 & 8;                                                // 0x00350358: andi $v0, $a0, 8
    a0 = v1 << 2;                                               // 0x0035035c: sll $a0, $v1, 2
    v1 = 0x36 << 16;                                            // 0x00350360: lui $v1, 0x36
    v1 = 0x0035b6b0;  // v1 + -0x4950                           // 0x00350364: addiu $v1, $v1, -0x4950
    v1 = v1 + a0;                                               // 0x00350368: addu $v1, $v1, $a0
    if (v0 == 0) goto label_0x350384;                           // 0x0035036c: beqz $v0, 0x350384
    FPU_F4 = *(float*)(v1);  // Load float                      // 0x00350370: lwc1 $f4, 0($v1)
    v0 = 0x4000 << 16;                                          // 0x00350374: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00350378: mtc1 $v0, $f1
    /* nop */                                                   // 0x0035037c: nop 
    FPU_F3 = FPU_F3 * FPU_F1;                                   // 0x00350380: mul.s $f3, $f3, $f1
label_0x350384:
    v1 = s1 & 0xff;                                             // 0x00350384: andi $v1, $s1, 0xff
    v0 = v1 + -6;                                               // 0x00350388: addiu $v0, $v1, -6
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x0035038c: sltiu $at, $v0, 2
    if (at != 0) goto label_0x3503a4;                           // 0x00350390: bnez $at, 0x3503a4
    at = 0x49 << 16;                                            // 0x00350394: lui $at, 0x49
    v0 = 8;                                                     // 0x00350398: addiu $v0, $zero, 8
    if (v1 != v0) goto label_0x3503f4;                          // 0x0035039c: bne $v1, $v0, 0x3503f4
    /* nop */                                                   // 0x003503a0: nop 
label_0x3503a4:
    v0 = 0x49 << 16;                                            // 0x003503a4: lui $v0, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x003503a8: lbu $v1, 0x12bd($at)
    v0 = 0x0049010c;  // v0 + 0x10c                             // 0x003503ac: addiu $v0, $v0, 0x10c
    v0 = v0 + v1;                                               // 0x003503b0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x003503b4: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x3503cc;                            // 0x003503b8: bltz $v0, 0x3503cc
    v1 = (unsigned)v0 >> 1;                                     // 0x003503bc: srl $v1, $v0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x003503c0: mtc1 $v0, $f1
    goto label_0x3503e4;                                        // 0x003503c4: b 0x3503e4
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x003503c8: cvt.s.w $f2, $f1
label_0x3503cc:
    v0 = v0 & 1;                                                // 0x003503cc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x003503d0: or $v1, $v1, $v0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x003503d4: mtc1 $v1, $f1
    /* nop */                                                   // 0x003503d8: nop 
    FPU_F2 = (float)(int32_t)FPU_F1;  // int -> float           // 0x003503dc: cvt.s.w $f2, $f1
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x003503e0: add.s $f2, $f2, $f2
label_0x3503e4:
    v0 = 0x4120 << 16;                                          // 0x003503e4: lui $v0, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x003503e8: mtc1 $v0, $f1
    goto label_0x3503f8;                                        // 0x003503ec: b 0x3503f8
    FPU_F2 = FPU_F1 * FPU_F2;                                   // 0x003503f0: mul.s $f2, $f1, $f2
label_0x3503f4:
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x003503f4: mtc1 $zero, $f2
label_0x3503f8:
    FPU_F1 = FPU_F20 + FPU_F23;                                 // 0x003503f8: add.s $f1, $f20, $f23
    at = 0x31 << 16;                                            // 0x003503fc: lui $at, 0x31
    v0 = g_00308095;  // Global at 0x00308095                   // 0x00350400: lbu $v0, -0x7f6b($at)
    FPU_F1 = FPU_F22 + FPU_F1;                                  // 0x00350404: add.s $f1, $f22, $f1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00350408: add.s $f1, $f2, $f1
    FPU_F1 = FPU_F21 * FPU_F1;                                  // 0x0035040c: mul.s $f1, $f21, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00350410: mul.s $f0, $f0, $f1
    FPU_F0 = FPU_F4 * FPU_F0;                                   // 0x00350414: mul.s $f0, $f4, $f0
    if (v0 == 0) goto label_0x35046c;                           // 0x00350418: beqz $v0, 0x35046c
    FPU_F2 = FPU_F3 * FPU_F0;                                   // 0x0035041c: mul.s $f2, $f3, $f0
    if (v0 < 0) goto label_0x350434;                            // 0x00350420: bltz $v0, 0x350434
    v1 = (unsigned)v0 >> 1;                                     // 0x00350424: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00350428: mtc1 $v0, $f0
    goto label_0x35044c;                                        // 0x0035042c: b 0x35044c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00350430: cvt.s.w $f1, $f0
label_0x350434:
    v0 = v0 & 1;                                                // 0x00350434: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00350438: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0035043c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00350440: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00350444: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x00350448: add.s $f1, $f1, $f1
label_0x35044c:
    v0 = 0x4120 << 16;                                          // 0x0035044c: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00350450: mtc1 $v0, $f0
    /* nop */                                                   // 0x00350454: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00350458: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0035045c: nop 
    /* nop */                                                   // 0x00350460: nop 
    goto label_0x350474;                                        // 0x00350464: b 0x350474
    /* nop */                                                   // 0x00350468: nop 
label_0x35046c:
    v0 = 0x3f80 << 16;                                          // 0x0035046c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00350470: mtc1 $v0, $f0
label_0x350474:
    FPU_F12 = FPU_F0 * FPU_F2;                                  // 0x00350474: mul.s $f12, $f0, $f2
    FPU_F0 = (int32_t)FPU_F12;  // float -> int                 // 0x00350478: cvt.w.s $f0, $f12
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0035047c: mfc1 $s0, $f0
    func_00191fb0();  // 191fb0                                 // 0x00350480: jal 0x191fb0
    /* nop */                                                   // 0x00350484: nop 
    v0 = 0x3f00 << 16;                                          // 0x00350488: lui $v0, 0x3f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0035048c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00350490: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00350494: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x3504a8;                          // 0x00350498: bc1t 0x3504a8
    v0 = s0;                                                    // 0x0035049c: move $v0, $s0
    s0 = s0 + 1;                                                // 0x003504a0: addiu $s0, $s0, 1
    v0 = s0;                                                    // 0x003504a4: move $v0, $s0
label_0x3504a8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x003504a8: ld $ra, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x003504ac: lq $s1, 0x20($sp)
    FPU_F23 = *(float*)((sp) + 0xc);  // Load float             // 0x003504b0: lwc1 $f23, 0xc($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x003504b4: lq $s0, 0x10($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x003504b8: lwc1 $f22, 8($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x003504bc: lwc1 $f21, 4($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x003504c0: lwc1 $f20, 0($sp)
    return;                                                     // 0x003504c4: jr $ra
    sp = sp + 0x40;                                             // 0x003504c8: addiu $sp, $sp, 0x40
}