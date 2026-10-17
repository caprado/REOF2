void func_0060e180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060e180: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060e184: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060e188: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060e18c: jal 0x63b190
    s0 = a0;                                                    // 0x0060e190: move $s0, $a0
    if (v0 == 0) goto label_0x60e1f4;                           // 0x0060e194: beqz $v0, 0x60e1f4
    /* nop */                                                   // 0x0060e198: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060e19c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060e1a0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060e1a4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060e1a8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060e1ac: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060e1b0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060e1b4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060e1b8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060e1bc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e1c0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060e1c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060e1c8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e1cc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060e1d0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e1d4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e1d8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060e1dc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060e1e0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060e1e4: jal 0x55efb0
    a0 = s0;                                                    // 0x0060e1e8: move $a0, $s0
    goto label_0x60e32c;                                        // 0x0060e1ec: b 0x60e32c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060e1f0: ld $ra, 0x10($sp)
label_0x60e1f4:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e1f4: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0060e1f8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x60e2d8;                          // 0x0060e1fc: beq $a0, $v1, 0x60e2d8
    v1 = 2;                                                     // 0x0060e200: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60e2a4;                          // 0x0060e204: beq $a0, $v1, 0x60e2a4
    /* nop */                                                   // 0x0060e208: nop 
    v1 = 1;                                                     // 0x0060e20c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60e270;                          // 0x0060e210: beq $a0, $v1, 0x60e270
    /* nop */                                                   // 0x0060e214: nop 
    if (a0 == 0) goto label_0x60e228;                           // 0x0060e218: beqz $a0, 0x60e228
    /* nop */                                                   // 0x0060e21c: nop 
    goto label_0x60e328;                                        // 0x0060e220: b 0x60e328
    /* nop */                                                   // 0x0060e224: nop 
label_0x60e228:
    v0 = 0x41;                                                  // 0x0060e228: addiu $v0, $zero, 0x41
    a0 = s0;                                                    // 0x0060e22c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060e230: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060e234: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060e238: sb $v1, 0xd14($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e23c: lbu $a0, 0xa($s0)
    at = 0x31 << 16;                                            // 0x0060e240: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x0060e244: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x0060e248: addiu $v0, $zero, 0x3c
    a0 = a0 + 1;                                                // 0x0060e24c: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0060e250: sb $a0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060e254: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060e258: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060e25c: sw $zero, 0x4ec($s0)
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060e260: sh $zero, 0xbe0($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0060e264: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x0060e268: movz $v1, $v0, $a0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060e26c: sb $v1, 0x32($s0)
label_0x60e270:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e270: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060e274: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060e278: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060e27c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e280: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e284: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060e288: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e28c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e290: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060e294: jal 0x5a4ff0
    a1 = 0x00249c48;  // gp-0x74a8                              // 0x0060e298: addiu $a1, $gp, -0x74a8
    goto label_0x60e328;                                        // 0x0060e29c: b 0x60e328
    /* nop */                                                   // 0x0060e2a0: nop 
label_0x60e2a4:
    v0 = 0x3f80 << 16;                                          // 0x0060e2a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060e2a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060e2ac: jal 0x55eb00
    a0 = s0;                                                    // 0x0060e2b0: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060e2b4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060e2b8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060e2bc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60e328;                          // 0x0060e2c0: bne $a0, $v1, 0x60e328
    /* nop */                                                   // 0x0060e2c4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e2c8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060e2cc: addiu $v1, $v1, 1
    goto label_0x60e328;                                        // 0x0060e2d0: b 0x60e328
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e2d4: sb $v1, 0xa($s0)
label_0x60e2d8:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060e2d8: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060e2dc: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060e2e0: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060e2e4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060e2e8: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060e2ec: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060e2f0: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060e2f4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060e2f8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e2fc: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060e300: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060e304: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e308: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060e30c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e310: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e314: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060e318: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060e31c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060e320: jal 0x55efb0
    a0 = s0;                                                    // 0x0060e324: move $a0, $s0
label_0x60e328:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060e328: ld $ra, 0x10($sp)
label_0x60e32c:
    s0 = *(vec128_t*)(sp);                                      // 0x0060e32c: lq $s0, 0($sp)
    return;                                                     // 0x0060e330: jr $ra
    sp = sp + 0x20;                                             // 0x0060e334: addiu $sp, $sp, 0x20
}