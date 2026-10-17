void func_006bc140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x2170;                                          // 0x006bc140: addiu $sp, $sp, -0x2170
    *(uint64_t*)((sp) + 0x2120) = s0;                           // 0x006bc144: sd $s0, 0x2120($sp)
    s0 = 0;                                                     // 0x006bc148: move $s0, $zero
    *(uint64_t*)((sp) + 0x2128) = s1;                           // 0x006bc14c: sd $s1, 0x2128($sp)
    *(uint64_t*)((sp) + 0x2130) = s2;                           // 0x006bc150: sd $s2, 0x2130($sp)
    *(uint64_t*)((sp) + 0x2138) = s3;                           // 0x006bc154: sd $s3, 0x2138($sp)
    *(uint64_t*)((sp) + 0x2140) = s4;                           // 0x006bc158: sd $s4, 0x2140($sp)
    *(uint64_t*)((sp) + 0x2148) = ra;                           // 0x006bc15c: sd $ra, 0x2148($sp)
    *(float*)((sp) + 0x2160) = FPU_F22;  // Store float         // 0x006bc160: swc1 $f22, 0x2160($sp)
    *(float*)((sp) + 0x2158) = FPU_F21;  // Store float         // 0x006bc164: swc1 $f21, 0x2158($sp)
    func_006fbc88();  // 6fbc88                                 // 0x006bc168: jal 0x6fbc88
    *(float*)((sp) + 0x2150) = FPU_F20;  // Store float         // 0x006bc16c: swc1 $f20, 0x2150($sp)
    s2 = v0;                                                    // 0x006bc170: move $s2, $v0
    a1 = sp;                                                    // 0x006bc174: move $a1, $sp
    a0 = s2;                                                    // 0x006bc178: move $a0, $s2
    func_006fd1b0();  // 6fd1b0                                 // 0x006bc17c: jal 0x6fd1b0
    a2 = 0x2000;                                                // 0x006bc180: addiu $a2, $zero, 0x2000
    func_006cc1e8();  // 6cc1e8                                 // 0x006bc184: jal 0x6cc1e8
    a0 = s2;                                                    // 0x006bc188: move $a0, $s2
    s1 = v0;                                                    // 0x006bc18c: move $s1, $v0
    if (s1 <= 0) goto label_0x6bc204;                           // 0x006bc190: blez $s1, 0x6bc204
    s4 = 0x75 << 16;                                            // 0x006bc194: lui $s4, 0x75
    s3 = 0x75 << 16;                                            // 0x006bc198: lui $s3, 0x75
    a1 = s0;                                                    // 0x006bc19c: move $a1, $s0
label_0x6bc1a0:
    func_006cc230();  // 6cc230                                 // 0x006bc1a0: jal 0x6cc230
    a0 = s2;                                                    // 0x006bc1a4: move $a0, $s2
    a1 = 0;                                                     // 0x006bc1a8: move $a1, $zero
    a2 = sp + 0x2100;                                           // 0x006bc1ac: addiu $a2, $sp, 0x2100
    a0 = v0;                                                    // 0x006bc1b0: move $a0, $v0
    a3 = sp + 0x2108;                                           // 0x006bc1b4: addiu $a3, $sp, 0x2108
    t0 = sp + 0x2110;                                           // 0x006bc1b8: addiu $t0, $sp, 0x2110
    t1 = sp + 0x2114;                                           // 0x006bc1bc: addiu $t1, $sp, 0x2114
    func_006cc278();  // 6cc278                                 // 0x006bc1c0: jal 0x6cc278
    t2 = sp + 0x2118;                                           // 0x006bc1c4: addiu $t2, $sp, 0x2118
    if (v0 == 0) goto label_0x6bc1f4;                           // 0x006bc1c8: beqz $v0, 0x6bc1f4
    a2 = 0;                                                     // 0x006bc1cc: move $a2, $zero
    a0 = *(int32_t*)((sp) + 0x2100);                            // 0x006bc1d0: lw $a0, 0x2100($sp)
    func_006ccbd0();  // 6ccbd0                                 // 0x006bc1d4: jal 0x6ccbd0
    a1 = *(int64_t*)((sp) + 0x2108);                            // 0x006bc1d8: ld $a1, 0x2108($sp)
    a0 = s4 + -0x4968;                                          // 0x006bc1dc: addiu $a0, $s4, -0x4968
    if (v0 != 0) a0 = v0;                                       // 0x006bc1e0: movn $a0, $v0, $v0
    func_0010ab20();  // 10ab20                                 // 0x006bc1e4: jal 0x10ab20
    a1 = s3 + -0x4958;                                          // 0x006bc1e8: addiu $a1, $s3, -0x4958
    if (v0 == 0) goto label_0x6bc204;                           // 0x006bc1ec: beqz $v0, 0x6bc204
    /* nop */                                                   // 0x006bc1f0: nop 
label_0x6bc1f4:
    s0 = s0 + 1;                                                // 0x006bc1f4: addiu $s0, $s0, 1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006bc1f8: slt $v0, $s0, $s1
    if (v0 != 0) { a1 = s0; goto label_0x6bc1a0; }              // 0x006bc1fc: bnezl $v0, 0x6bc1a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc200: move $a1, $s0
label_0x6bc204:
    if (s0 != s1) goto label_0x6bc218;                          // 0x006bc204: bne $s0, $s1, 0x6bc218
    s4 = -1;                                                    // 0x006bc208: addiu $s4, $zero, -1
    goto label_0x6bc32c;                                        // 0x006bc20c: b 0x6bc32c
    s3 = sp + 0x2000;                                           // 0x006bc210: addiu $s3, $sp, 0x2000
    /* nop */                                                   // 0x006bc214: nop 
label_0x6bc218:
    v1 = 0x6c << 16;                                            // 0x006bc218: lui $v1, 0x6c
    v1 = 0x006bc264;  // v1 + -0x3d9c                           // 0x006bc21c: addiu $v1, $v1, -0x3d9c
    v0 = g_006bc264;  // Global at 0x006bc264                   // 0x006bc220: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6bc244;                           // 0x006bc224: bnez $v0, 0x6bc244
    /* nop */                                                   // 0x006bc228: nop 
    a0 = 0x6c << 16;                                            // 0x006bc22c: lui $a0, 0x6c
    a0 = 0x006bc278;  // a0 + -0x3d88                           // 0x006bc230: addiu $a0, $a0, -0x3d88
    a3 = g_006bc26c;  // Global at 0x006bc26c                   // 0x006bc234: lw $a3, 8($v1)
    a1 = g_006bc270;  // Global at 0x006bc270                   // 0x006bc238: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006bc23c: jal 0x6db1a0
    a2 = g_006bc268;  // Global at 0x006bc268                   // 0x006bc240: lw $a2, 4($v1)
label_0x6bc244:
    goto label_0x6bc278;                                        // 0x006bc244: b 0x6bc278
    /* nop */                                                   // 0x006bc248: nop 
    t7 = g_00256be7;  // Global at 0x00256be7 (gp+0x5af7)       // 0x006bc24c: ld $t7, 0x5af7($gp)
    func_01f8cd6c();  // 1f8cd6c                                // 0x006bc250: jal 0x1f8cd6c
    t6 = *(int64_t*)((s2) + -0x1111);                           // 0x006bc254: ld $t6, -0x1111($s2)
    t6 = k0 + t2;                                               // 0x006bc258: add $t6, $k0, $t2
    s3 = v1 + t2;                                               // 0x006bc25c: add $s3, $v1, $t2
    s7 = t0 + a3;                                               // 0x006bc260: add $s7, $t0, $a3
    /* nop */                                                   // 0x006bc264: nop 
    /* .word 0xf00c2c57 (not an instruction) */                 // 0x006bc268: .word 0xf00c2c57
    t9 = *(int16_t*)0xafa;                                      // 0x006bc26c: lh $t9, 0xafa($zero)
    /* .word 0xf00c2c1b (not an instruction) */                 // 0x006bc270: .word 0xf00c2c1b
    /* nop */                                                   // 0x006bc274: nop 
label_0x6bc278:
    /* sdr $t7, -0x100d($v0) */                                 // 0x006bc278: sdr $t7, -0x100d($v0)
    a3 = v0 | 0xeff6;                                           // 0x006bc27c: ori $a3, $v0, 0xeff6
    a3 = v0 | 0xeff6;                                           // 0x006bc280: ori $a3, $v0, 0xeff6
    a3 = v0 | 0xeff6;                                           // 0x006bc284: ori $a3, $v0, 0xeff6
    s7 = *(int32_t*)((s7) + 0x5dc5);                            // 0x006bc288: lw $s7, 0x5dc5($s7)
    gp = *(int8_t*)((v0) + -0x2512);                            // 0x006bc28c: lb $gp, -0x2512($v0)
    k1 = a3 + s5;                                               // 0x006bc290: addu $k1, $a3, $s5
    s0 = *(int32_t*)((s2) + -0x2431);                           // 0x006bc294: lw $s0, -0x2431($s2)
    ra = *(int32_t*)((s3) + 0x5246);                            // 0x006bc298: lw $ra, 0x5246($s3)
    s1 = *(int8_t*)((ra) + -0x28ba);                            // 0x006bc29c: lb $s1, -0x28ba($ra)
    /* .word 0x015cd841 (not an instruction) */                 // 0x006bc2a0: .word 0x015cd841
    /* sdr $a3, -0x103b($v0) */                                 // 0x006bc2a4: sdr $a3, -0x103b($v0)
    a3 = v0 | 0xeff6;                                           // 0x006bc2a8: ori $a3, $v0, 0xeff6
    a1 = 0x6c << 16;                                            // 0x006bc2ac: lui $a1, 0x6c
    a1 = 0x006bc288;  // a1 + -0x3d78                           // 0x006bc2b0: addiu $a1, $a1, -0x3d78
    s7 = ((unsigned)fp < (unsigned)-0x418a) ? 1 : 0;            // 0x006bc2b4: sltiu $s7, $fp, -0x418a
    s7 = s2 | 0x6cf6;                                           // 0x006bc2b8: ori $s7, $s2, 0x6cf6
    func_0010b2a0();  // 10b2a0                                 // 0x006bc2bc: jal 0x10b2a0
    *(uint16_t*)((t2) + -0x2020) = a3;                          // 0x006bc2c0: sh $a3, -0x2020($t2)
    goto label_0x6bc2f4;                                        // 0x006bc2c4: b 0x6bc2f4
    /* nop */                                                   // 0x006bc2c8: nop 
    *(uint8_t*)((t1) + -0x3f17) = s2;                           // 0x006bc2cc: sb $s2, -0x3f17($t1)
    k0 = t1 + s2;                                               // 0x006bc2d0: add $k0, $t1, $s2
    s2 = *(int32_t*)((s6) + -0x71b3);                           // 0x006bc2d4: lw $s2, -0x71b3($s6)
    func_01a8319c();  // 1a8319c                                // 0x006bc2d8: jal 0x1a8319c
    t3 = g_002534f5;  // Global at 0x002534f5 (gp+0x2405)       // 0x006bc2dc: lw $t3, 0x2405($gp)
    s3 = *(int64_t*)((s1) + 0x13bf);                            // 0x006bc2e0: ld $s3, 0x13bf($s1)
    /* .word 0xf75c2c00 (not an instruction) */                 // 0x006bc2e4: .word 0xf75c2c00
    t9 = *(int16_t*)0xafb;                                      // 0x006bc2e8: lh $t9, 0xafb($zero)
    /* .word 0xf75c2c4c (not an instruction) */                 // 0x006bc2ec: .word 0xf75c2c4c
    /* nop */                                                   // 0x006bc2f0: nop 
label_0x6bc2f4:
    v0 = 0x6c << 16;                                            // 0x006bc2f4: lui $v0, 0x6c
    v0 = 0x006bc2e4;  // v0 + -0x3d1c                           // 0x006bc2f8: addiu $v0, $v0, -0x3d1c
    a0 = 0x6c << 16;                                            // 0x006bc2fc: lui $a0, 0x6c
    a0 = 0x006bc2c4;  // a0 + -0x3d3c                           // 0x006bc300: addiu $a0, $a0, -0x3d3c
    a1 = g_006bc2ec;  // Global at 0x006bc2ec                   // 0x006bc304: lw $a1, 8($v0)
    s4 = 0;                                                     // 0x006bc308: move $s4, $zero
    a3 = g_006bc2e8;  // Global at 0x006bc2e8                   // 0x006bc30c: lw $a3, 4($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006bc310: jal 0x6db1a0
    a2 = g_006bc2e4;  // Global at 0x006bc2e4                   // 0x006bc314: lw $a2, 0($v0)
    a1 = s3;                                                    // 0x006bc318: move $a1, $s3
    func_0010ab20();  // 10ab20                                 // 0x006bc31c: jal 0x10ab20
    a0 = *(int32_t*)((sp) + 0x2114);                            // 0x006bc320: lw $a0, 0x2114($sp)
    v1 = -1;                                                    // 0x006bc324: addiu $v1, $zero, -1
    if (v0 != 0) s4 = v1;                                       // 0x006bc328: movn $s4, $v1, $v0
label_0x6bc32c:
    at = 0x4eff << 16;                                          // 0x006bc32c: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006bc330: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006bc334: mtc1 $at, $f22
    s2 = sp;                                                    // 0x006bc338: move $s2, $sp
    at = 0x4380 << 16;                                          // 0x006bc33c: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006bc340: mtc1 $at, $f21
    s0 = 0;                                                     // 0x006bc344: move $s0, $zero
    at = 0x4f00 << 16;                                          // 0x006bc348: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006bc34c: mtc1 $at, $f20
    s1 = 0x8000 << 16;                                          // 0x006bc350: lui $s1, 0x8000
    /* nop */                                                   // 0x006bc354: nop 
label_0x6bc358:
    func_0071a158();  // 71a158                                 // 0x006bc358: jal 0x71a158
    /* nop */                                                   // 0x006bc35c: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006bc360: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006bc364: cvt.s.w $f0, $f0
    a0 = s2 + s0;                                               // 0x006bc368: addu $a0, $s2, $s0
    s0 = s0 + 1;                                                // 0x006bc36c: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006bc370: nop 
    /* nop */                                                   // 0x006bc374: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006bc378: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006bc37c: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006bc380: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bc384: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bc388: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6bc3a4;                         // 0x006bc38c: bc1f 0x6bc3a4
    v1 = ((unsigned)s0 < (unsigned)0x2000) ? 1 : 0;             // 0x006bc390: sltiu $v1, $s0, 0x2000
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006bc394: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bc398: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bc39c: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006bc3a0: or $v0, $v0, $s1
label_0x6bc3a4:
    if (v1 != 0) goto label_0x6bc358;                           // 0x006bc3a4: bnez $v1, 0x6bc358
    *(uint8_t*)(a0) = v0;                                       // 0x006bc3a8: sb $v0, 0($a0)
    at = 0x4eff << 16;                                          // 0x006bc3ac: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006bc3b0: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006bc3b4: mtc1 $at, $f22
    s0 = 0;                                                     // 0x006bc3b8: move $s0, $zero
    at = 0x4380 << 16;                                          // 0x006bc3bc: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006bc3c0: mtc1 $at, $f21
    s1 = 0x8000 << 16;                                          // 0x006bc3c4: lui $s1, 0x8000
    at = 0x4f00 << 16;                                          // 0x006bc3c8: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006bc3cc: mtc1 $at, $f20
label_0x6bc3d0:
    func_0071a158();  // 71a158                                 // 0x006bc3d0: jal 0x71a158
    /* nop */                                                   // 0x006bc3d4: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006bc3d8: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006bc3dc: cvt.s.w $f0, $f0
    a0 = s3 + s0;                                               // 0x006bc3e0: addu $a0, $s3, $s0
    s0 = s0 + 1;                                                // 0x006bc3e4: addiu $s0, $s0, 1
    /* nop */                                                   // 0x006bc3e8: nop 
    /* nop */                                                   // 0x006bc3ec: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006bc3f0: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006bc3f4: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006bc3f8: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bc3fc: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bc400: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6bc41c;                         // 0x006bc404: bc1f 0x6bc41c
    v1 = ((unsigned)s0 < (unsigned)0x100) ? 1 : 0;              // 0x006bc408: sltiu $v1, $s0, 0x100
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006bc40c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006bc410: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006bc414: mfc1 $v0, $f1
    v0 = v0 | s1;                                               // 0x006bc418: or $v0, $v0, $s1
label_0x6bc41c:
    if (v1 != 0) goto label_0x6bc3d0;                           // 0x006bc41c: bnez $v1, 0x6bc3d0
    *(uint8_t*)(a0) = v0;                                       // 0x006bc420: sb $v0, 0($a0)
    v0 = s4;                                                    // 0x006bc424: move $v0, $s4
    s0 = *(int64_t*)((sp) + 0x2120);                            // 0x006bc428: ld $s0, 0x2120($sp)
    s1 = *(int64_t*)((sp) + 0x2128);                            // 0x006bc42c: ld $s1, 0x2128($sp)
    s2 = *(int64_t*)((sp) + 0x2130);                            // 0x006bc430: ld $s2, 0x2130($sp)
    s3 = *(int64_t*)((sp) + 0x2138);                            // 0x006bc434: ld $s3, 0x2138($sp)
    s4 = *(int64_t*)((sp) + 0x2140);                            // 0x006bc438: ld $s4, 0x2140($sp)
    ra = *(int64_t*)((sp) + 0x2148);                            // 0x006bc43c: ld $ra, 0x2148($sp)
    FPU_F22 = *(float*)((sp) + 0x2160);  // Load float          // 0x006bc440: lwc1 $f22, 0x2160($sp)
    FPU_F21 = *(float*)((sp) + 0x2158);  // Load float          // 0x006bc444: lwc1 $f21, 0x2158($sp)
    FPU_F20 = *(float*)((sp) + 0x2150);  // Load float          // 0x006bc448: lwc1 $f20, 0x2150($sp)
    return;                                                     // 0x006bc44c: jr $ra
    sp = sp + 0x2170;                                           // 0x006bc450: addiu $sp, $sp, 0x2170
}