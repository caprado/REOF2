void func_0065b0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0065b0a0: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x0065b0a4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0065b0a8: sd $ra, 0x10($sp)
    v1 = sp + 0x30;                                             // 0x0065b0ac: addiu $v1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0065b0b0: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0065b0b4: lwc1 $f2, 0x38($a0)
    s0 = a0;                                                    // 0x0065b0b8: move $s0, $a0
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0065b0bc: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0065b0c0: lwc1 $f0, 0x40($a0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0065b0c4: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0065b0c8: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0065b0cc: swc1 $f0, 8($v1)
    a0 = *(uint8_t*)((a0) + 5);                                 // 0x0065b0d0: lbu $a0, 5($a0)
    if (a0 != v0) goto label_0x65b0e4;                          // 0x0065b0d4: bne $a0, $v0, 0x65b0e4
    v0 = 0x3f80 << 16;                                          // 0x0065b0d8: lui $v0, 0x3f80
    goto label_0x65b0e8;                                        // 0x0065b0dc: b 0x65b0e8
    FPU_F3 = *(float*)((gp) + -0x7e54);  // Load float          // 0x0065b0e0: lwc1 $f3, -0x7e54($gp)
label_0x65b0e4:
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0065b0e4: mtc1 $v0, $f3
label_0x65b0e8:
    a3 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0065b0e8: lbu $a3, -0x5f20($gp)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0065b0ec: lwc1 $f1, 0x1e4($s0)
    if (a3 < 0) goto label_0x65b104;                            // 0x0065b0f0: bltz $a3, 0x65b104
    FPU_F2 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0065b0f4: lwc1 $f2, 0x1ec($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0065b0f8: mtc1 $a3, $f0
    goto label_0x65b120;                                        // 0x0065b0fc: b 0x65b120
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b100: cvt.s.w $f0, $f0
label_0x65b104:
    v1 = (unsigned)a3 >> 1;                                     // 0x0065b104: srl $v1, $a3, 1
    v0 = a3 & 1;                                                // 0x0065b108: andi $v0, $a3, 1
    v1 = v1 | v0;                                               // 0x0065b10c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065b110: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065b114: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b118: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0065b11c: add.s $f0, $f0, $f0
label_0x65b120:
    FPU_F0 = FPU_F0 * FPU_F3;                                   // 0x0065b120: mul.s $f0, $f0, $f3
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x0065b124: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0065b128: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x65b1b4;                          // 0x0065b12c: bc1t 0x65b1b4
    /* nop */                                                   // 0x0065b130: nop 
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0065b134: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x65b1b4;                         // 0x0065b138: bc1f 0x65b1b4
    a2 = 0x72 << 16;                                            // 0x0065b13c: lui $a2, 0x72
    v0 = a0 & 0xff;                                             // 0x0065b140: andi $v0, $a0, 0xff
    a2 = 0x007202c8;  // a2 + 0x2c8                             // 0x0065b144: addiu $a2, $a2, 0x2c8
    v0 = v0 << 2;                                               // 0x0065b148: sll $v0, $v0, 2
    a0 = g_007202c8;  // Global at 0x007202c8                   // 0x0065b14c: ld $a0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0065b150: lwc1 $f0, 8($a2)
    a1 = sp + 0x20;                                             // 0x0065b154: addiu $a1, $sp, 0x20
    v1 = v0 + sp;                                               // 0x0065b158: addu $v1, $v0, $sp
    v0 = 0x4000 << 16;                                          // 0x0065b15c: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065b160: mtc1 $v0, $f1
    *(uint64_t*)(a1) = a0;                                      // 0x0065b164: sd $a0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0065b168: swc1 $f0, 8($a1)
    FPU_F0 = *(float*)((v1) + 0x20);  // Load float             // 0x0065b16c: lwc1 $f0, 0x20($v1)
    FPU_F2 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0065b170: lwc1 $f2, 0x4e8($s0)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x0065b174: mul.s $f0, $f2, $f0
    if (a3 < 0) goto label_0x65b18c;                            // 0x0065b178: bltz $a3, 0x65b18c
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x0065b17c: swc1 $f0, 0xd1c($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0065b180: mtc1 $a3, $f0
    goto label_0x65b1a8;                                        // 0x0065b184: b 0x65b1a8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b188: cvt.s.w $f0, $f0
label_0x65b18c:
    v1 = (unsigned)a3 >> 1;                                     // 0x0065b18c: srl $v1, $a3, 1
    v0 = a3 & 1;                                                // 0x0065b190: andi $v0, $a3, 1
    v1 = v1 | v0;                                               // 0x0065b194: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0065b198: mtc1 $v1, $f0
    /* nop */                                                   // 0x0065b19c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065b1a0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0065b1a4: add.s $f0, $f0, $f0
label_0x65b1a8:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0065b1a8: mul.s $f0, $f1, $f0
    goto label_0x65b1d0;                                        // 0x0065b1ac: b 0x65b1d0
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0065b1b0: swc1 $f0, 0xd0($s0)
label_0x65b1b4:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x0065b1b4: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x65b1d0;                          // 0x0065b1b8: bc1t 0x65b1d0
    /* nop */                                                   // 0x0065b1bc: nop 
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x0065b1c0: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0065b1c4: lwc1 $f0, 0xd1c($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0065b1c8: sub.s $f0, $f0, $f1
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x0065b1cc: swc1 $f0, 0xd1c($s0)
label_0x65b1d0:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0065b1d0: lbu $v1, 8($s0)
    v0 = 5;                                                     // 0x0065b1d4: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x65b1f8;                          // 0x0065b1d8: bne $v1, $v0, 0x65b1f8
    /* nop */                                                   // 0x0065b1dc: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0065b1e0: lbu $v1, 9($s0)
    v0 = 4;                                                     // 0x0065b1e4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x65b1f8;                          // 0x0065b1e8: bne $v1, $v0, 0x65b1f8
    v0 = 0;                                                     // 0x0065b1ec: move $v0, $zero
    goto label_0x65b2b4;                                        // 0x0065b1f0: b 0x65b2b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065b1f4: ld $ra, 0x10($sp)
label_0x65b1f8:
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0065b1f8: lwc1 $f1, 0x34($sp)
    v0 = 0x4348 << 16;                                          // 0x0065b1fc: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065b200: mtc1 $v0, $f0
    a0 = sp + 0x30;                                             // 0x0065b204: addiu $a0, $sp, 0x30
    a1 = sp + 0x3f;                                             // 0x0065b208: addiu $a1, $sp, 0x3f
    a2 = 0xff;                                                  // 0x0065b20c: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0065b210: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x0065b214: jal 0x5f2b60
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x0065b218: swc1 $f0, 0x34($sp)
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0065b21c: lbu $v1, 0x3f($sp)
    v0 = 0xff;                                                  // 0x0065b220: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x65b230;                          // 0x0065b224: beq $v1, $v0, 0x65b230
    /* nop */                                                   // 0x0065b228: nop 
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0065b22c: swc1 $f0, 0x170($s0)
label_0x65b230:
    FPU_F5 = *(float*)((s0) + 0x4e8);  // Load float            // 0x0065b230: lwc1 $f5, 0x4e8($s0)
    v0 = 0x4040 << 16;                                          // 0x0065b234: lui $v0, 0x4040
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065b238: mtc1 $v0, $f0
    /* nop */                                                   // 0x0065b23c: nop 
    FPU_cond = (FPU_F5 <= FPU_F0);                              // 0x0065b240: c.le.s $f5, $f0
    if (FPU_cond) goto label_0x65b270;                          // 0x0065b244: bc1t 0x65b270
    /* nop */                                                   // 0x0065b248: nop 
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x0065b24c: lwc1 $f1, 0x170($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0065b250: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0065b254: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x65b268;                         // 0x0065b258: bc1f 0x65b268
    v0 = 0;                                                     // 0x0065b25c: move $v0, $zero
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0065b260: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x0065b264: swc1 $f1, 0x48($s0)
label_0x65b268:
    goto label_0x65b2b0;                                        // 0x0065b268: b 0x65b2b0
    /* nop */                                                   // 0x0065b26c: nop 
label_0x65b270:
    FPU_F0 = *(float*)((s0) + 0xb8);  // Load float             // 0x0065b270: lwc1 $f0, 0xb8($s0)
    v0 = 0x428c << 16;                                          // 0x0065b274: lui $v0, 0x428c
    FPU_F4 = *(float*)((s0) + 0x3c);  // Load float             // 0x0065b278: lwc1 $f4, 0x3c($s0)
    FPU_F3 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0065b27c: lwc1 $f3, 0xd1c($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065b280: mtc1 $v0, $f1
    FPU_F2 = *(float*)((s0) + 0x170);  // Load float            // 0x0065b284: lwc1 $f2, 0x170($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0065b288: mul.s $f0, $f1, $f0
    FPU_F3 = FPU_F4 + FPU_F3;                                   // 0x0065b28c: add.s $f3, $f4, $f3
    FPU_F3 = FPU_F5 + FPU_F3;                                   // 0x0065b290: add.s $f3, $f5, $f3
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x0065b294: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F3 <= FPU_F0);                              // 0x0065b298: c.le.s $f3, $f0
    if (!FPU_cond) goto label_0x65b2b0;                         // 0x0065b29c: bc1f 0x65b2b0
    v0 = 0;                                                     // 0x0065b2a0: move $v0, $zero
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0065b2a4: sw $zero, 0x4e8($s0)
    v0 = 1;                                                     // 0x0065b2a8: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xd1c) = 0;                             // 0x0065b2ac: sw $zero, 0xd1c($s0)
label_0x65b2b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065b2b0: ld $ra, 0x10($sp)
label_0x65b2b4:
    s0 = *(vec128_t*)(sp);                                      // 0x0065b2b4: lq $s0, 0($sp)
    return;                                                     // 0x0065b2b8: jr $ra
    sp = sp + 0x40;                                             // 0x0065b2bc: addiu $sp, $sp, 0x40
}