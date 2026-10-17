void func_0060a230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060a230: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060a234: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060a238: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060a23c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060a240: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060a244: move $s0, $a0
    v1 = v1 | 0xc;                                              // 0x0060a248: ori $v1, $v1, 0xc
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060a24c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060a250: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060a254: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60a2b8;                           // 0x0060a258: beqz $v0, 0x60a2b8
    /* nop */                                                   // 0x0060a25c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060a260: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060a264: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060a268: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060a26c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060a270: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060a274: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060a278: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060a27c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060a280: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a284: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060a288: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060a28c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060a290: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060a294: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a298: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a29c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a2a0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060a2a4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060a2a8: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a2ac: move $a0, $s0
    goto label_0x60a414;                                        // 0x0060a2b0: b 0x60a414
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060a2b4: ld $ra, 0x10($sp)
label_0x60a2b8:
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060a2b8: lbu $a0, 0xcc0($s0)
    v1 = 0x39 << 16;                                            // 0x0060a2bc: lui $v1, 0x39
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0060a2c0: addiu $v1, $v1, 0x6e10
    a0 = a0 << 6;                                               // 0x0060a2c4: sll $a0, $a0, 6
    v1 = v1 + a0;                                               // 0x0060a2c8: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0060a2cc: lb $v1, 0($v1)
    if (v1 == 0) goto label_0x60a308;                           // 0x0060a2d0: beqz $v1, 0x60a308
    v1 = 0x39 << 16;                                            // 0x0060a2d4: lui $v1, 0x39
    v1 = 0x00396e30;  // v1 + 0x6e30                            // 0x0060a2d8: addiu $v1, $v1, 0x6e30
    v1 = v1 + a0;                                               // 0x0060a2dc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060a2e0: lw $v1, 0($v1)
    v1 = v1 & 1;                                                // 0x0060a2e4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x60a308;                           // 0x0060a2e8: beqz $v1, 0x60a308
    /* nop */                                                   // 0x0060a2ec: nop 
    v1 = 0x39 << 16;                                            // 0x0060a2f0: lui $v1, 0x39
    v1 = 0x00396e3c;  // v1 + 0x6e3c                            // 0x0060a2f4: addiu $v1, $v1, 0x6e3c
    v1 = v1 + a0;                                               // 0x0060a2f8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060a2fc: lw $v1, 0($v1)
    if (v1 != 0) goto label_0x60a35c;                           // 0x0060a300: bnez $v1, 0x60a35c
    /* nop */                                                   // 0x0060a304: nop 
label_0x60a308:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060a308: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060a30c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060a310: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060a314: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060a318: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060a31c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060a320: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060a324: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060a328: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a32c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060a330: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060a334: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a338: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060a33c: move $a0, $s0
    a1 = 0x2050;                                                // 0x0060a340: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a344: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0060a348: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060a34c: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a350: move $a0, $s0
    goto label_0x60a410;                                        // 0x0060a354: b 0x60a410
    /* nop */                                                   // 0x0060a358: nop 
label_0x60a35c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a35c: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0060a360: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60a400;                          // 0x0060a364: beq $a0, $v1, 0x60a400
    v1 = 1;                                                     // 0x0060a368: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60a3b0;                          // 0x0060a36c: beq $a0, $v1, 0x60a3b0
    /* nop */                                                   // 0x0060a370: nop 
    if (a0 == 0) goto label_0x60a384;                           // 0x0060a374: beqz $a0, 0x60a384
    /* nop */                                                   // 0x0060a378: nop 
    goto label_0x60a410;                                        // 0x0060a37c: b 0x60a410
    /* nop */                                                   // 0x0060a380: nop 
label_0x60a384:
    v0 = 8;                                                     // 0x0060a384: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x0060a388: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060a38c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060a390: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060a394: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a398: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060a39c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a3a0: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060a3a4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060a3a8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060a3ac: sw $zero, 0x4ec($s0)
label_0x60a3b0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a3b0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060a3b4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060a3b8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a3bc: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0060a3c0: lh $v0, 0x92($s0)
    v0 = v0 + 0x2000;                                           // 0x0060a3c4: addiu $v0, $v0, 0x2000
    v0 = v0 & 0xc000;                                           // 0x0060a3c8: andi $v0, $v0, 0xc000
    func_0055eff0();  // 55eff0                                 // 0x0060a3cc: jal 0x55eff0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060a3d0: sh $v0, 0x92($s0)
    v0 = 0x41a0 << 16;                                          // 0x0060a3d4: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x0060a3d8: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a3dc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060a3e0: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a3e4: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060a3e8: jal 0x5a4ff0
    a1 = 0x0071de90;  // a1 + -0x2170                           // 0x0060a3ec: addiu $a1, $a1, -0x2170
    func_0055efb0();  // 55efb0                                 // 0x0060a3f0: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a3f4: move $a0, $s0
    goto label_0x60a410;                                        // 0x0060a3f8: b 0x60a410
    /* nop */                                                   // 0x0060a3fc: nop 
label_0x60a400:
    v0 = 0x3f80 << 16;                                          // 0x0060a400: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060a404: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060a408: jal 0x55eb00
    a0 = s0;                                                    // 0x0060a40c: move $a0, $s0
label_0x60a410:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060a410: ld $ra, 0x10($sp)
label_0x60a414:
    s0 = *(vec128_t*)(sp);                                      // 0x0060a414: lq $s0, 0($sp)
    return;                                                     // 0x0060a418: jr $ra
    sp = sp + 0x20;                                             // 0x0060a41c: addiu $sp, $sp, 0x20
}