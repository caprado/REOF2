void func_006a2270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a2270: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006a2274: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a2278: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a227c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a2280: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a237c;                          // 0x006a2284: beq $a1, $v1, 0x6a237c
    s0 = a0;                                                    // 0x006a2288: move $s0, $a0
    v1 = 1;                                                     // 0x006a228c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a22f4;                          // 0x006a2290: beq $a1, $v1, 0x6a22f4
    v1 = 0xff;                                                  // 0x006a2294: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6a22b8;                          // 0x006a2298: beq $a1, $v1, 0x6a22b8
    /* nop */                                                   // 0x006a229c: nop 
    if (a1 == 0) goto label_0x6a22b0;                           // 0x006a22a0: beqz $a1, 0x6a22b0
    /* nop */                                                   // 0x006a22a4: nop 
    goto label_0x6a23bc;                                        // 0x006a22a8: b 0x6a23bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a22ac: ld $ra, 0x10($sp)
label_0x6a22b0:
    func_00615060();  // 615060                                 // 0x006a22b0: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006a22b4: lbu $a1, 3($s0)
label_0x6a22b8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a22b8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a22bc: move $a0, $s0
    a1 = 0xd;                                                   // 0x006a22c0: addiu $a1, $zero, 0xd
    a2 = 0xa;                                                   // 0x006a22c4: addiu $a2, $zero, 0xa
    func_006a2850();  // 6a2850                                 // 0x006a22c8: jal 0x6a2850
    a3 = 0;                                                     // 0x006a22cc: move $a3, $zero
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a22d0: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006a22d4: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6a22ec;                          // 0x006a22d8: bne $a0, $v1, 0x6a22ec
    v1 = 1;                                                     // 0x006a22dc: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x006a22e0: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006a22e4: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006a22e8: addiu $v1, $zero, 1
label_0x6a22ec:
    goto label_0x6a23b8;                                        // 0x006a22ec: b 0x6a23b8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a22f0: sb $v1, 0xa($s0)
label_0x6a22f4:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a22f4: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a22f8: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a22fc: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a2300: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a2304: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a2308: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a230c: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a2310: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a2314: lwc1 $f12, 0($v0)
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006a2318: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006a231c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6a23b8;                           // 0x006a2320: beqz $v1, 0x6a23b8
    /* nop */                                                   // 0x006a2324: nop 
    v0 = *(int16_t*)((s0) + 0xc4c);                             // 0x006a2328: lh $v0, 0xc4c($s0)
    v0 = (v0 < 0x3e8) ? 1 : 0;                                  // 0x006a232c: slti $v0, $v0, 0x3e8
    if (v0 != 0) goto label_0x6a236c;                           // 0x006a2330: bnez $v0, 0x6a236c
    a0 = s0;                                                    // 0x006a2334: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a2338: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a233c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a2340: move $a0, $s0
    a1 = 2;                                                     // 0x006a2344: addiu $a1, $zero, 2
    a2 = 0xa;                                                   // 0x006a2348: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a234c: move $a3, $zero
    v0 = v0 + 1;                                                // 0x006a2350: addiu $v0, $v0, 1
    func_006a2850();  // 6a2850                                 // 0x006a2354: jal 0x6a2850
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a2358: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x006a235c: jal 0x55ef80
    a0 = s0;                                                    // 0x006a2360: move $a0, $s0
    goto label_0x6a23b8;                                        // 0x006a2364: b 0x6a23b8
    /* nop */                                                   // 0x006a2368: nop 
label_0x6a236c:
    func_006a28d0();  // 6a28d0                                 // 0x006a236c: jal 0x6a28d0
    a1 = 0;                                                     // 0x006a2370: move $a1, $zero
    goto label_0x6a23b8;                                        // 0x006a2374: b 0x6a23b8
    /* nop */                                                   // 0x006a2378: nop 
label_0x6a237c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a237c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a2380: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a2384: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a2388: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a238c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a2390: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a2394: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a2398: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a239c: lwc1 $f12, 0($v0)
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006a23a0: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006a23a4: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6a23b8;                           // 0x006a23a8: beqz $v1, 0x6a23b8
    a0 = s0;                                                    // 0x006a23ac: move $a0, $s0
    func_006a28d0();  // 6a28d0                                 // 0x006a23b0: jal 0x6a28d0
    a1 = 0;                                                     // 0x006a23b4: move $a1, $zero
label_0x6a23b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a23b8: ld $ra, 0x10($sp)
label_0x6a23bc:
    s0 = *(vec128_t*)(sp);                                      // 0x006a23bc: lq $s0, 0($sp)
    return;                                                     // 0x006a23c0: jr $ra
    sp = sp + 0x20;                                             // 0x006a23c4: addiu $sp, $sp, 0x20
}