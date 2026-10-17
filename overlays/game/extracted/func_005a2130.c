void func_005a2130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a2130: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x005a2134: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a2138: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a213c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a2140: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a2144: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a2148: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a214c: lhu $v1, 0x546($a0)
    v1 = v1 | 0x18;                                             // 0x005a2150: ori $v1, $v1, 0x18
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a2154: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a2158: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a215c: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a216c;                           // 0x005a2160: beqz $v0, 0x5a216c
    /* nop */                                                   // 0x005a2164: nop 
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x005a2168: sb $zero, 0xa($s2)
label_0x5a216c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x005a216c: lbu $a0, 0xa($s2)
    v1 = 2;                                                     // 0x005a2170: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a2338;                          // 0x005a2174: beq $a0, $v1, 0x5a2338
    a1 = 1;                                                     // 0x005a2178: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a2310;                          // 0x005a217c: beq $a0, $a1, 0x5a2310
    /* nop */                                                   // 0x005a2180: nop 
    if (a0 == 0) goto label_0x5a2194;                           // 0x005a2184: beqz $a0, 0x5a2194
    v1 = a0 + 1;                                                // 0x005a2188: addiu $v1, $a0, 1
    goto label_0x5a239c;                                        // 0x005a218c: b 0x5a239c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a2190: ld $ra, 0x30($sp)
label_0x5a2194:
    v0 = 0x90;                                                  // 0x005a2194: addiu $v0, $zero, 0x90
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005a2198: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x005a219c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x005a21a0: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x005a21a4: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x005a21a8: sb $a1, 0xd14($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x005a21ac: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x005a21b0: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x005a21b4: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x5a2218;                           // 0x005a21b8: bnez $v0, 0x5a2218
    /* nop */                                                   // 0x005a21bc: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x005a21c0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x005a21c4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x005a21c8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x005a21cc: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x005a21d0: move $a0, $s2
    v1 = a1 & v1;                                               // 0x005a21d4: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x005a21d8: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005a21dc: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005a21e0: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x005a21e4: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x005a21e8: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x005a21ec: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x005a21f0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x005a21f4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a21f8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a21fc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a2200: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a2204: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a2208: jal 0x55efb0
    a0 = s2;                                                    // 0x005a220c: move $a0, $s2
    goto label_0x5a2398;                                        // 0x005a2210: b 0x5a2398
    /* nop */                                                   // 0x005a2214: nop 
label_0x5a2218:
    v1 = *(uint8_t*)((s2) + 0x14c);                             // 0x005a2218: lbu $v1, 0x14c($s2)
    a1 = v0 + 0x38;                                             // 0x005a221c: addiu $a1, $v0, 0x38
    a0 = s2 + 0x38;                                             // 0x005a2220: addiu $a0, $s2, 0x38
    v0 = v1 & 0x80;                                             // 0x005a2224: andi $v0, $v1, 0x80
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a2228: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005a222c: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a2230: dsll32 $s0, $v0, 0x10
    func_00349ed0();  // 349ed0                                 // 0x005a2234: jal 0x349ed0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a2238: dsra32 $s0, $s0, 0x10
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a223c: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a2240: lh $v0, 0x92($s2)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a2244: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a2248: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a224c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a2250: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a2254: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a2258: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a225c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a2260: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a2264: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a2268: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a226c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a22a8;                         // 0x005a2270: bc1f 0x5a22a8
    /* nop */                                                   // 0x005a2274: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a2278: lbu $v1, 0xbb1($s2)
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005a227c: sltu $v0, $zero, $s0
    v0 = v0 ^ 1;                                                // 0x005a2280: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a2284: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a2288: dsra32 $s0, $s0, 0x10
    v0 = s0 & 1;                                                // 0x005a228c: andi $v0, $s0, 1
    v1 = v1 << 1;                                               // 0x005a2290: sll $v1, $v1, 1
    *(uint16_t*)((s2) + 0x92) = s1;                             // 0x005a2294: sh $s1, 0x92($s2)
    v0 = v0 + v1;                                               // 0x005a2298: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a229c: dsll32 $v0, $v0, 0x10
    goto label_0x5a22cc;                                        // 0x005a22a0: b 0x5a22cc
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a22a4: dsra32 $v0, $v0, 0x10
label_0x5a22a8:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a22a8: lbu $v1, 0xbb1($s2)
    v0 = s1 + 0x7fff;                                           // 0x005a22ac: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x005a22b0: addiu $v0, $v0, 1
    s0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005a22b4: sltu $s0, $zero, $s0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a22b8: sh $v0, 0x92($s2)
    v0 = v1 << 1;                                               // 0x005a22bc: sll $v0, $v1, 1
    v0 = s0 + v0;                                               // 0x005a22c0: addu $v0, $s0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a22c4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a22c8: dsra32 $v0, $v0, 0x10
label_0x5a22cc:
    v1 = 0x4120 << 16;                                          // 0x005a22cc: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a22d0: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a22d4: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a22d8: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a22dc: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005a22e0: move $a0, $s2
    v1 = v0 << 3;                                               // 0x005a22e4: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a22e8: lui $v0, 0x72
    v0 = 0x00719100;  // v0 + -0x6f00                           // 0x005a22ec: addiu $v0, $v0, -0x6f00
    func_005a4ff0();  // 5a4ff0                                 // 0x005a22f0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a22f4: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a22f8: jal 0x1b8430
    a0 = s2;                                                    // 0x005a22fc: move $a0, $s2
    func_00637370();  // 637370                                 // 0x005a2300: jal 0x637370
    a0 = s2;                                                    // 0x005a2304: move $a0, $s2
    goto label_0x5a2398;                                        // 0x005a2308: b 0x5a2398
    *(uint8_t*)((s2) + 0xb) = s0;                               // 0x005a230c: sb $s0, 0xb($s2)
label_0x5a2310:
    v0 = 0x3f80 << 16;                                          // 0x005a2310: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a2314: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a2318: jal 0x55eb00
    a0 = s2;                                                    // 0x005a231c: move $a0, $s2
    if (v0 == 0) goto label_0x5a2398;                           // 0x005a2320: beqz $v0, 0x5a2398
    /* nop */                                                   // 0x005a2324: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x005a2328: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x005a232c: addiu $v1, $v1, 1
    goto label_0x5a2398;                                        // 0x005a2330: b 0x5a2398
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005a2334: sb $v1, 0xa($s2)
label_0x5a2338:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x005a2338: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x5a236c;                           // 0x005a233c: bnez $v0, 0x5a236c
    /* nop */                                                   // 0x005a2340: nop 
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a2344: lh $v0, 0x92($s2)
    v0 = v0 + 0x4000;                                           // 0x005a2348: addiu $v0, $v0, 0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a234c: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x005a2350: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7e9c);  // Load float         // 0x005a2354: lwc1 $f12, -0x7e9c($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a2358: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a235c: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a2360: addiu $a0, $v0, 0x40
    goto label_0x5a2390;                                        // 0x005a2364: b 0x5a2390
    a0 = s2;                                                    // 0x005a2368: move $a0, $s2
label_0x5a236c:
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a236c: lh $v0, 0x92($s2)
    v0 = v0 + -0x4000;                                          // 0x005a2370: addiu $v0, $v0, -0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a2374: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x005a2378: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x005a237c: lwc1 $f12, -0x7fb8($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a2380: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a2384: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a2388: addiu $a0, $v0, 0x40
    a0 = s2;                                                    // 0x005a238c: move $a0, $s2
label_0x5a2390:
    func_0063c500();  // 63c500                                 // 0x005a2390: jal 0x63c500
    a1 = 1;                                                     // 0x005a2394: addiu $a1, $zero, 1
label_0x5a2398:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a2398: ld $ra, 0x30($sp)
label_0x5a239c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a239c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a23a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a23a4: lq $s0, 0($sp)
    return;                                                     // 0x005a23a8: jr $ra
    sp = sp + 0x40;                                             // 0x005a23ac: addiu $sp, $sp, 0x40
}