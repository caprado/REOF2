void func_005630f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005630f0: addiu $sp, $sp, -0x80
    v1 = 2;                                                     // 0x005630f4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005630f8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005630fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00563100: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00563104: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00563108: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056310c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00563110: sb $zero, 1($a0)
    a0 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00563114: lw $a0, -0x603c($gp)
    a0 = *(uint8_t*)((a0) + 0xd0b);                             // 0x00563118: lbu $a0, 0xd0b($a0)
    if (a0 != v1) goto label_0x5632dc;                          // 0x0056311c: bne $a0, $v1, 0x5632dc
    /* nop */                                                   // 0x00563120: nop 
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x00563124: sb $v1, 8($s3)
    v0 = 0xff;                                                  // 0x00563128: addiu $v0, $zero, 0xff
    *(uint8_t*)((s3) + 9) = 0;                                  // 0x0056312c: sb $zero, 9($s3)
    v1 = 0x71 << 16;                                            // 0x00563130: lui $v1, 0x71
    *(uint8_t*)((s3) + 0xa) = v0;                               // 0x00563134: sb $v0, 0xa($s3)
    v1 = 0x00717c90;  // v1 + 0x7c90                            // 0x00563138: addiu $v1, $v1, 0x7c90
    *(uint8_t*)((s3) + 0xb) = 0;                                // 0x0056313c: sb $zero, 0xb($s3)
    v0 = 0x4396 << 16;                                          // 0x00563140: lui $v0, 0x4396
    *(uint32_t*)((sp) + 0x70) = 0;                              // 0x00563144: sw $zero, 0x70($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00563148: mtc1 $v0, $f0
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x0056314c: sw $zero, 0x74($sp)
    s2 = sp + 0x78;                                             // 0x00563150: addiu $s2, $sp, 0x78
    a0 = *(uint8_t*)((s3) + 0xcfe);                             // 0x00563154: lbu $a0, 0xcfe($s3)
    v0 = *(uint8_t*)((s3) + 0xcff);                             // 0x00563158: lbu $v0, 0xcff($s3)
    a0 = a0 << 3;                                               // 0x0056315c: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x00563160: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00563164: addu $v0, $v0, $v1
    v1 = *(uint8_t*)(v0);                                       // 0x00563168: lbu $v1, 0($v0)
    v0 = v1 << 2;                                               // 0x0056316c: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00563170: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x00563174: sll $v0, $v0, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00563178: mtc1 $v0, $f1
    /* nop */                                                   // 0x0056317c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00563180: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00563184: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F1;  // Store float                     // 0x00563188: swc1 $f1, 0($s2)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0056318c: swc1 $f0, 0($s2)
    v0 = *(uint8_t*)((s3) + 0xcff);                             // 0x00563190: lbu $v0, 0xcff($s3)
    v0 = v0 + 1;                                                // 0x00563194: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xcff) = v0;                             // 0x00563198: sb $v0, 0xcff($s3)
    v0 = *(uint8_t*)((s3) + 0xcff);                             // 0x0056319c: lbu $v0, 0xcff($s3)
    at = (v0 < 8) ? 1 : 0;                                      // 0x005631a0: slti $at, $v0, 8
    if (at != 0) goto label_0x5631c8;                           // 0x005631a4: bnez $at, 0x5631c8
    /* nop */                                                   // 0x005631a8: nop 
    v0 = *(uint8_t*)((s3) + 0xcfe);                             // 0x005631ac: lbu $v0, 0xcfe($s3)
    v0 = v0 + 1;                                                // 0x005631b0: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0xcfe) = v0;                             // 0x005631b4: sb $v0, 0xcfe($s3)
    v0 = *(uint8_t*)((s3) + 0xcfe);                             // 0x005631b8: lbu $v0, 0xcfe($s3)
    v0 = v0 & 3;                                                // 0x005631bc: andi $v0, $v0, 3
    *(uint8_t*)((s3) + 0xcfe) = v0;                             // 0x005631c0: sb $v0, 0xcfe($s3)
    *(uint8_t*)((s3) + 0xcff) = 0;                              // 0x005631c4: sb $zero, 0xcff($s3)
label_0x5631c8:
    a0 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x005631c8: lw $a0, -0x603c($gp)
    a1 = sp + 0x70;                                             // 0x005631cc: addiu $a1, $sp, 0x70
    func_00611cf0();  // 611cf0                                 // 0x005631d0: jal 0x611cf0
    a2 = sp + 0x60;                                             // 0x005631d4: addiu $a2, $sp, 0x60
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x005631d8: lw $v1, -0x603c($gp)
    v0 = 0x4561 << 16;                                          // 0x005631dc: lui $v0, 0x4561
    FPU_F1 = *(float*)((sp) + 0x60);  // Load float             // 0x005631e0: lwc1 $f1, 0x60($sp)
    s0 = sp + 0x68;                                             // 0x005631e4: addiu $s0, $sp, 0x68
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005631e8: mtc1 $v0, $f0
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x005631ec: lwc1 $f2, 0x38($v1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005631f0: add.s $f1, $f2, $f1
    *(float*)((s3) + 0x38) = FPU_F1;  // Store float            // 0x005631f4: swc1 $f1, 0x38($s3)
    v0 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x005631f8: lw $v0, -0x603c($gp)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x005631fc: lwc1 $f1, 0x3c($v0)
    *(float*)((s3) + 0x3c) = FPU_F1;  // Store float            // 0x00563200: swc1 $f1, 0x3c($s3)
    v0 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00563204: lw $v0, -0x603c($gp)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x00563208: lwc1 $f1, 0($s0)
    FPU_F2 = *(float*)((v0) + 0x40);  // Load float             // 0x0056320c: lwc1 $f2, 0x40($v0)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00563210: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00563214: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x563224;                         // 0x00563218: bc1f 0x563224
    *(float*)((s3) + 0x40) = FPU_F1;  // Store float            // 0x0056321c: swc1 $f1, 0x40($s3)
    *(float*)((s3) + 0x40) = FPU_F0;  // Store float            // 0x00563220: swc1 $f0, 0x40($s3)
label_0x563224:
    FPU_F4 = *(float*)((s3) + 0x38);  // Load float             // 0x00563224: lwc1 $f4, 0x38($s3)
    v0 = 0x4220 << 16;                                          // 0x00563228: lui $v0, 0x4220
    FPU_F3 = *(float*)((s3) + 0x3c);  // Load float             // 0x0056322c: lwc1 $f3, 0x3c($s3)
    v1 = sp + 0x50;                                             // 0x00563230: addiu $v1, $sp, 0x50
    FPU_F2 = *(float*)((s3) + 0x40);  // Load float             // 0x00563234: lwc1 $f2, 0x40($s3)
    s1 = sp + 0x54;                                             // 0x00563238: addiu $s1, $sp, 0x54
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0056323c: mtc1 $v0, $f1
    a1 = sp + 0x70;                                             // 0x00563240: addiu $a1, $sp, 0x70
    v0 = 0x4248 << 16;                                          // 0x00563244: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00563248: mtc1 $v0, $f0
    *(float*)(v1) = FPU_F4;  // Store float                     // 0x0056324c: swc1 $f4, 0($v1)
    *(float*)((v1) + 4) = FPU_F3;  // Store float               // 0x00563250: swc1 $f3, 4($v1)
    *(float*)((v1) + 8) = FPU_F2;  // Store float               // 0x00563254: swc1 $f2, 8($v1)
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00563258: lwc1 $f2, 0($s1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0056325c: add.s $f1, $f2, $f1
    *(float*)(s1) = FPU_F1;  // Store float                     // 0x00563260: swc1 $f1, 0($s1)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x00563264: lwc1 $f1, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00563268: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0056326c: swc1 $f0, 0($s2)
    a0 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00563270: lw $a0, -0x603c($gp)
    func_00611cf0();  // 611cf0                                 // 0x00563274: jal 0x611cf0
    a2 = sp + 0x60;                                             // 0x00563278: addiu $a2, $sp, 0x60
    v1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x0056327c: lw $v1, -0x603c($gp)
    v0 = 0xdde;                                                 // 0x00563280: addiu $v0, $zero, 0xdde
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00563284: mtc1 $v0, $f0
    a0 = sp + 0x58;                                             // 0x00563288: addiu $a0, $sp, 0x58
    FPU_F1 = *(float*)((sp) + 0x60);  // Load float             // 0x0056328c: lwc1 $f1, 0x60($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00563290: cvt.s.w $f0, $f0
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x00563294: lwc1 $f2, 0x38($v1)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x00563298: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x50) = FPU_F1;  // Store float            // 0x0056329c: swc1 $f1, 0x50($sp)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x005632a0: lwc1 $f1, 0x3c($v1)
    *(float*)(s1) = FPU_F1;  // Store float                     // 0x005632a4: swc1 $f1, 0($s1)
    FPU_F2 = *(float*)((v1) + 0x40);  // Load float             // 0x005632a8: lwc1 $f2, 0x40($v1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005632ac: lwc1 $f1, 0($s0)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005632b0: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005632b4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5632c4;                         // 0x005632b8: bc1f 0x5632c4
    *(float*)(a0) = FPU_F1;  // Store float                     // 0x005632bc: swc1 $f1, 0($a0)
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005632c0: swc1 $f0, 0($a0)
label_0x5632c4:
    func_005b1db0();  // 5b1db0                                 // 0x005632c4: jal 0x5b1db0
    a0 = sp + 0x50;                                             // 0x005632c8: addiu $a0, $sp, 0x50
    a0 = s3;                                                    // 0x005632cc: move $a0, $s3
    a1 = 0xf;                                                   // 0x005632d0: addiu $a1, $zero, 0xf
    func_001b8a80();  // 1b8a80                                 // 0x005632d4: jal 0x1b8a80
    a2 = 0;                                                     // 0x005632d8: move $a2, $zero
label_0x5632dc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005632dc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005632e0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005632e4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005632e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005632ec: lq $s0, 0($sp)
    return;                                                     // 0x005632f0: jr $ra
    sp = sp + 0x80;                                             // 0x005632f4: addiu $sp, $sp, 0x80
}