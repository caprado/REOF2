void func_006f2270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006f2270: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f2274: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006f2278: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006f227c: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006f2280: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f2284: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f2288: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f228c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x45);                              // 0x006f2290: lbu $v0, 0x45($a0)
    v0 = v0 & 1;                                                // 0x006f2294: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6f22a8;                           // 0x006f2298: beqz $v0, 0x6f22a8
    s1 = a0;                                                    // 0x006f229c: move $s1, $a0
    goto label_0x6f23c4;                                        // 0x006f22a0: b 0x6f23c4
    v0 = 0;                                                     // 0x006f22a4: move $v0, $zero
label_0x6f22a8:
    at = 0x31 << 16;                                            // 0x006f22a8: lui $at, 0x31
    s2 = 0x75 << 16;                                            // 0x006f22ac: lui $s2, 0x75
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x006f22b0: lbu $a0, 0x37ac($at)
    s2 = 0x00753180;  // s2 + 0x3180                            // 0x006f22b4: addiu $s2, $s2, 0x3180
    v1 = 0x96;                                                  // 0x006f22b8: addiu $v1, $zero, 0x96
    v0 = 0x12c;                                                 // 0x006f22bc: addiu $v0, $zero, 0x12c
    if (a0 == 0) v1 = v0;                                       // 0x006f22c0: movz $v1, $v0, $a0
    *(uint16_t*)((s4) + 0x14) = v1;                             // 0x006f22c4: sh $v1, 0x14($s4)
    a0 = *(int8_t*)((s1) + 0x22);                               // 0x006f22c8: lb $a0, 0x22($s1)
    func_006b2010();  // 6b2010                                 // 0x006f22cc: jal 0x6b2010
    a1 = s2;                                                    // 0x006f22d0: move $a1, $s2
    s3 = (int64_t)v0 << 0x38;                                   // 0x006f22d4: dsll32 $s3, $v0, 0x18
    s3 = (int64_t)s3 >> 0x38;                                   // 0x006f22d8: dsra32 $s3, $s3, 0x18
    if (s3 >= 0) goto label_0x6f2300;                           // 0x006f22dc: bgez $s3, 0x6f2300
    /* nop */                                                   // 0x006f22e0: nop 
    v0 = 0xff;                                                  // 0x006f22e4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0x40) = v0;                              // 0x006f22e8: sb $v0, 0x40($s1)
    a1 = *(uint8_t*)((s1) + 0x40);                              // 0x006f22ec: lbu $a1, 0x40($s1)
    func_0057bad0();  // 57bad0                                 // 0x006f22f0: jal 0x57bad0
    a0 = s1;                                                    // 0x006f22f4: move $a0, $s1
    goto label_0x6f23c4;                                        // 0x006f22f8: b 0x6f23c4
    v0 = 0;                                                     // 0x006f22fc: move $v0, $zero
label_0x6f2300:
    a2 = *(int8_t*)((s1) + 0x40);                               // 0x006f2300: lb $a2, 0x40($s1)
    a0 = s1;                                                    // 0x006f2304: move $a0, $s1
    a1 = s2;                                                    // 0x006f2308: move $a1, $s2
    func_006b2dc0();  // 6b2dc0                                 // 0x006f230c: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006f2310: addiu $a3, $sp, 0x6c
    s0 = sp + 0x6d;                                             // 0x006f2314: addiu $s0, $sp, 0x6d
    v1 = *(uint8_t*)((s1) + 0x22);                              // 0x006f2318: lbu $v1, 0x22($s1)
    v0 = *(int8_t*)(s0);                                        // 0x006f231c: lb $v0, 0($s0)
    if (v1 != v0) goto label_0x6f232c;                          // 0x006f2320: bne $v1, $v0, 0x6f232c
    a1 = s2;                                                    // 0x006f2324: move $a1, $s2
    s3 = *(int8_t*)((s1) + 0x40);                               // 0x006f2328: lb $s3, 0x40($s1)
label_0x6f232c:
    a0 = s1;                                                    // 0x006f232c: move $a0, $s1
    a2 = s3;                                                    // 0x006f2330: move $a2, $s3
    func_006b2dc0();  // 6b2dc0                                 // 0x006f2334: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006f2338: addiu $a3, $sp, 0x6c
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x006f233c: lwc1 $f0, 0x10($s1)
    s2 = sp + 0x6e;                                             // 0x006f2340: addiu $s2, $sp, 0x6e
    a3 = *(int8_t*)((sp) + 0x6c);                               // 0x006f2344: lb $a3, 0x6c($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f2348: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x006f234c: swc1 $f0, 0x60($sp)
    FPU_F0 = *(float*)((s1) + 0x14);  // Load float             // 0x006f2350: lwc1 $f0, 0x14($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f2354: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x006f2358: swc1 $f0, 0x64($sp)
    FPU_F0 = *(float*)((s1) + 0x18);  // Load float             // 0x006f235c: lwc1 $f0, 0x18($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f2360: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x006f2364: swc1 $f0, 0x68($sp)
    a1 = *(int8_t*)(s0);                                        // 0x006f2368: lb $a1, 0($s0)
    a2 = *(int8_t*)(s2);                                        // 0x006f236c: lb $a2, 0($s2)
    func_005ce490();  // 5ce490                                 // 0x006f2370: jal 0x5ce490
    a0 = sp + 0x60;                                             // 0x006f2374: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 << 0x38;                                   // 0x006f2378: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006f237c: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s4) + 0x10) = v0;                             // 0x006f2380: sh $v0, 0x10($s4)
    a1 = *(int8_t*)(s0);                                        // 0x006f2384: lb $a1, 0($s0)
    a2 = *(int8_t*)(s2);                                        // 0x006f2388: lb $a2, 0($s2)
    t0 = *(int8_t*)((s4) + 0x10);                               // 0x006f238c: lb $t0, 0x10($s4)
    a3 = *(int8_t*)((sp) + 0x6c);                               // 0x006f2390: lb $a3, 0x6c($sp)
    func_005ce240();  // 5ce240                                 // 0x006f2394: jal 0x5ce240
    a0 = sp + 0x60;                                             // 0x006f2398: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 << 0x38;                                   // 0x006f239c: dsll32 $v0, $v0, 0x18
    a3 = s3 & 0xff;                                             // 0x006f23a0: andi $a3, $s3, 0xff
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006f23a4: dsra32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x006f23a8: move $a0, $s1
    *(uint16_t*)((s4) + 0x16) = v0;                             // 0x006f23ac: sh $v0, 0x16($s4)
    a1 = sp + 0x60;                                             // 0x006f23b0: addiu $a1, $sp, 0x60
    func_0057bfe0();  // 57bfe0                                 // 0x006f23b4: jal 0x57bfe0
    a2 = 0;                                                     // 0x006f23b8: move $a2, $zero
    *(uint8_t*)((s4) + 0x18) = 0;                               // 0x006f23bc: sb $zero, 0x18($s4)
    v0 = 0;                                                     // 0x006f23c0: move $v0, $zero
label_0x6f23c4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f23c4: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006f23c8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006f23cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f23d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f23d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f23d8: lq $s0, 0($sp)
    return;                                                     // 0x006f23dc: jr $ra
    sp = sp + 0x70;                                             // 0x006f23e0: addiu $sp, $sp, 0x70
}