void func_005f98a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f98a0: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x005f98a4: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f98a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f98ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005f98b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5f9a74;                          // 0x005f98b4: beq $a1, $v1, 0x5f9a74
    s0 = a0;                                                    // 0x005f98b8: move $s0, $a0
    v1 = 0xa;                                                   // 0x005f98bc: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x5f9a74;                          // 0x005f98c0: beq $a1, $v1, 0x5f9a74
    v1 = 3;                                                     // 0x005f98c4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5f9a44;                          // 0x005f98c8: beq $a1, $v1, 0x5f9a44
    /* nop */                                                   // 0x005f98cc: nop 
    v1 = 2;                                                     // 0x005f98d0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5f99a8;                          // 0x005f98d4: beq $a1, $v1, 0x5f99a8
    v1 = 1;                                                     // 0x005f98d8: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x005f98dc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5f9914;                          // 0x005f98e0: beq $a1, $v1, 0x5f9914
    /* nop */                                                   // 0x005f98e4: nop 
    if (a1 == 0) goto label_0x5f98f8;                           // 0x005f98e8: beqz $a1, 0x5f98f8
    /* nop */                                                   // 0x005f98ec: nop 
    goto label_0x5f9a80;                                        // 0x005f98f0: b 0x5f9a80
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f98f4: ld $ra, 0x10($sp)
label_0x5f98f8:
    v0 = a1 + 1;                                                // 0x005f98f8: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f98fc: mtc1 $zero, $f12
    a1 = 0x12;                                                  // 0x005f9900: addiu $a1, $zero, 0x12
    func_005fea40();  // 5fea40                                 // 0x005f9904: jal 0x5fea40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f9908: sb $v0, 0xa($s0)
    goto label_0x5f9a7c;                                        // 0x005f990c: b 0x5f9a7c
    /* nop */                                                   // 0x005f9910: nop 
label_0x5f9914:
    v0 = 0x3f80 << 16;                                          // 0x005f9914: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9918: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f991c: jal 0x55eb00
    /* nop */                                                   // 0x005f9920: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005f9924: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f9928: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5f9a7c;                           // 0x005f992c: blez $v1, 0x5f9a7c
    /* nop */                                                   // 0x005f9930: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005f9934: lbu $v1, 0xa($s0)
    v0 = 1;                                                     // 0x005f9938: addiu $v0, $zero, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f993c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005f9940: move $a0, $s0
    a1 = 0x13;                                                  // 0x005f9944: addiu $a1, $zero, 0x13
    v1 = v1 + 1;                                                // 0x005f9948: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005f994c: sb $v1, 0xa($s0)
    func_005fea40();  // 5fea40                                 // 0x005f9950: jal 0x5fea40
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x005f9954: sb $v0, 0xbbd($s0)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005f9958: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd44);  // Load float            // 0x005f995c: lwc1 $f1, 0xd44($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f9960: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f9964: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005f9968: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005f996c: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5f9980;                         // 0x005f9970: bc1f 0x5f9980
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x005f9974: swc1 $f1, 0xc5c($s0)
    FPU_F0 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x005f9978: lwc1 $f0, -0x7dd0($gp)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x005f997c: swc1 $f0, 0xc5c($s0)
label_0x5f9980:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x005f9980: lwc1 $f12, 0xc5c($s0)
    v0 = 0xc120 << 16;                                          // 0x005f9984: lui $v0, 0xc120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005f9988: mtc1 $v0, $f13
    func_005fe980();  // 5fe980                                 // 0x005f998c: jal 0x5fe980
    a0 = s0;                                                    // 0x005f9990: move $a0, $s0
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005f9994: lbu $a0, -0x5f20($gp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005f9998: lh $v1, 0xe($s0)
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x005f999c: mult $v1, $v1, $a0
    goto label_0x5f9a7c;                                        // 0x005f99a0: b 0x5f9a7c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005f99a4: sh $v1, 0xe($s0)
label_0x5f99a8:
    v0 = 0x41a0 << 16;                                          // 0x005f99a8: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005f99ac: sb $v1, 0xbbd($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f99b0: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x005f99b4: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0xac);  // Load float             // 0x005f99b8: lwc1 $f1, 0xac($s0)
    FPU_F2 = FPU_F1 - FPU_F2;                                   // 0x005f99bc: sub.s $f2, $f1, $f2
    *(float*)((s0) + 0xac) = FPU_F2;  // Store float            // 0x005f99c0: swc1 $f2, 0xac($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005f99c4: lwc1 $f1, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005f99c8: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005f99cc: swc1 $f1, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005f99d0: lh $v0, 0xe($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005f99d4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005f99d8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005f99dc: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x005f99e0: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x005f99e4: nop 
    /* nop */                                                   // 0x005f99e8: nop 
    func_0055eb00();  // 55eb00                                 // 0x005f99ec: jal 0x55eb00
    /* nop */                                                   // 0x005f99f0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005f99f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f99f8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5f9a7c;                           // 0x005f99fc: blez $v1, 0x5f9a7c
    /* nop */                                                   // 0x005f9a00: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005f9a04: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005f9a08: move $a0, $s0
    a1 = s0 + 0xd18;                                            // 0x005f9a0c: addiu $a1, $s0, 0xd18
    v0 = v0 + 1;                                                // 0x005f9a10: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005f9a14: sb $v0, 0xa($s0)
    func_0057c980();  // 57c980                                 // 0x005f9a18: jal 0x57c980
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005f9a1c: sb $zero, 0xbbb($s0)
    FPU_F0 = *(float*)((s0) + 0xd44);  // Load float            // 0x005f9a20: lwc1 $f0, 0xd44($s0)
    a0 = s0;                                                    // 0x005f9a24: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005f9a28: mtc1 $zero, $f12
    a1 = 0x14;                                                  // 0x005f9a2c: addiu $a1, $zero, 0x14
    func_005fea40();  // 5fea40                                 // 0x005f9a30: jal 0x5fea40
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005f9a34: swc1 $f0, 0x3c($s0)
    v1 = 7;                                                     // 0x005f9a38: addiu $v1, $zero, 7
    goto label_0x5f9a7c;                                        // 0x005f9a3c: b 0x5f9a7c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f9a40: sb $v1, 0xc54($s0)
label_0x5f9a44:
    v0 = 0x3f80 << 16;                                          // 0x005f9a44: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005f9a48: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005f9a4c: jal 0x55eb00
    /* nop */                                                   // 0x005f9a50: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005f9a54: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005f9a58: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5f9a7c;                           // 0x005f9a5c: blez $v1, 0x5f9a7c
    a0 = s0;                                                    // 0x005f9a60: move $a0, $s0
    func_005fc750();  // 5fc750                                 // 0x005f9a64: jal 0x5fc750
    /* nop */                                                   // 0x005f9a68: nop 
    goto label_0x5f9a7c;                                        // 0x005f9a6c: b 0x5f9a7c
    /* nop */                                                   // 0x005f9a70: nop 
label_0x5f9a74:
    func_005ff150();  // 5ff150                                 // 0x005f9a74: jal 0x5ff150
    a0 = s0;                                                    // 0x005f9a78: move $a0, $s0
label_0x5f9a7c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f9a7c: ld $ra, 0x10($sp)
label_0x5f9a80:
    s0 = *(vec128_t*)(sp);                                      // 0x005f9a80: lq $s0, 0($sp)
    return;                                                     // 0x005f9a84: jr $ra
    sp = sp + 0x20;                                             // 0x005f9a88: addiu $sp, $sp, 0x20
}