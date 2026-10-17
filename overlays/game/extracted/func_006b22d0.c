void func_006b22d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006b22d0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b22d4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006b22d8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b22dc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006b22e0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b22e4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006b22e8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b22ec: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006b22f0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b22f4: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006b22f8: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x006b22fc: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x006b2300: move $s1, $t0
    FPU_F0 = *(float*)((a0) + 0x10);  // Load float             // 0x006b2304: lwc1 $f0, 0x10($a0)
    s0 = t1;                                                    // 0x006b2308: move $s0, $t1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b230c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x006b2310: swc1 $f0, 0x70($sp)
    FPU_F0 = *(float*)((a0) + 0x14);  // Load float             // 0x006b2314: lwc1 $f0, 0x14($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b2318: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x74) = FPU_F0;  // Store float            // 0x006b231c: swc1 $f0, 0x74($sp)
    FPU_F0 = *(float*)((a0) + 0x18);  // Load float             // 0x006b2320: lwc1 $f0, 0x18($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b2324: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x78) = FPU_F0;  // Store float            // 0x006b2328: swc1 $f0, 0x78($sp)
    a1 = *(int8_t*)((t0) + 1);                                  // 0x006b232c: lb $a1, 1($t0)
    a2 = *(int8_t*)((t0) + 2);                                  // 0x006b2330: lb $a2, 2($t0)
    a3 = *(int8_t*)(t0);                                        // 0x006b2334: lb $a3, 0($t0)
    func_005ce490();  // 5ce490                                 // 0x006b2338: jal 0x5ce490
    a0 = sp + 0x70;                                             // 0x006b233c: addiu $a0, $sp, 0x70
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2340: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2344: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s4) + 0x10) = v0;                             // 0x006b2348: sh $v0, 0x10($s4)
    t0 = *(int8_t*)((s4) + 0x10);                               // 0x006b234c: lb $t0, 0x10($s4)
    a1 = *(int8_t*)((s1) + 1);                                  // 0x006b2350: lb $a1, 1($s1)
    a2 = *(int8_t*)((s1) + 2);                                  // 0x006b2354: lb $a2, 2($s1)
    a3 = *(int8_t*)(s1);                                        // 0x006b2358: lb $a3, 0($s1)
    func_005ce240();  // 5ce240                                 // 0x006b235c: jal 0x5ce240
    a0 = sp + 0x70;                                             // 0x006b2360: addiu $a0, $sp, 0x70
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2364: dsll32 $v0, $v0, 0x18
    a0 = s5;                                                    // 0x006b2368: move $a0, $s5
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b236c: dsra32 $v0, $v0, 0x18
    a1 = s4;                                                    // 0x006b2370: move $a1, $s4
    func_006b20a0();  // 6b20a0                                 // 0x006b2374: jal 0x6b20a0
    *(uint16_t*)((s4) + 0x16) = v0;                             // 0x006b2378: sh $v0, 0x16($s4)
    t0 = (int64_t)s0 << 0x38;                                   // 0x006b237c: dsll32 $t0, $s0, 0x18
    a0 = s5;                                                    // 0x006b2380: move $a0, $s5
    t0 = (int64_t)t0 >> 0x38;                                   // 0x006b2384: dsra32 $t0, $t0, 0x18
    a2 = s3;                                                    // 0x006b2388: move $a2, $s3
    a3 = s2;                                                    // 0x006b238c: move $a3, $s2
    func_0057bec0();  // 57bec0                                 // 0x006b2390: jal 0x57bec0
    a1 = sp + 0x70;                                             // 0x006b2394: addiu $a1, $sp, 0x70
    *(uint8_t*)((s4) + 0x18) = 0;                               // 0x006b2398: sb $zero, 0x18($s4)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b239c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006b23a0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b23a4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b23a8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b23ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b23b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b23b4: lq $s0, 0($sp)
    return;                                                     // 0x006b23b8: jr $ra
    sp = sp + 0x80;                                             // 0x006b23bc: addiu $sp, $sp, 0x80
}