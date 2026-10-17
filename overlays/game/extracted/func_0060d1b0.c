void func_0060d1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060d1b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060d1b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060d1b8: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060d1bc: jal 0x63b190
    s0 = a0;                                                    // 0x0060d1c0: move $s0, $a0
    if (v0 == 0) goto label_0x60d1d0;                           // 0x0060d1c4: beqz $v0, 0x60d1d0
    /* nop */                                                   // 0x0060d1c8: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060d1cc: sb $zero, 0xa($s0)
label_0x60d1d0:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d1d0: lbu $a1, 0xa($s0)
    v1 = 6;                                                     // 0x0060d1d4: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x60d39c;                          // 0x0060d1d8: beq $a1, $v1, 0x60d39c
    a0 = 5;                                                     // 0x0060d1dc: addiu $a0, $zero, 5
    if (a1 == a0) goto label_0x60d368;                          // 0x0060d1e0: beq $a1, $a0, 0x60d368
    v1 = 0xff;                                                  // 0x0060d1e4: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x60d338;                          // 0x0060d1e8: beq $a1, $v1, 0x60d338
    /* nop */                                                   // 0x0060d1ec: nop 
    v1 = 0xb;                                                   // 0x0060d1f0: addiu $v1, $zero, 0xb
    if (a1 == v1) goto label_0x60d320;                          // 0x0060d1f4: beq $a1, $v1, 0x60d320
    v1 = 0xa;                                                   // 0x0060d1f8: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x60d2b8;                          // 0x0060d1fc: beq $a1, $v1, 0x60d2b8
    /* nop */                                                   // 0x0060d200: nop 
    v1 = 2;                                                     // 0x0060d204: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x60d28c;                          // 0x0060d208: beq $a1, $v1, 0x60d28c
    v1 = 1;                                                     // 0x0060d20c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x60d254;                          // 0x0060d210: beq $a1, $v1, 0x60d254
    /* nop */                                                   // 0x0060d214: nop 
    if (a1 == 0) goto label_0x60d228;                           // 0x0060d218: beqz $a1, 0x60d228
    /* nop */                                                   // 0x0060d21c: nop 
    goto label_0x60d3f0;                                        // 0x0060d220: b 0x60d3f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060d224: ld $ra, 0x10($sp)
label_0x60d228:
    v0 = 0x41;                                                  // 0x0060d228: addiu $v0, $zero, 0x41
    a0 = s0;                                                    // 0x0060d22c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060d230: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060d234: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060d238: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d23c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0060d240: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d244: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060d248: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060d24c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060d250: sw $zero, 0x4ec($s0)
label_0x60d254:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d254: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060d258: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060d25c: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0060d260: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d264: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d268: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d26c: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d270: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060d274: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d278: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d27c: jal 0x5a4ff0
    a1 = 0x0071df80;  // a1 + -0x2080                           // 0x0060d280: addiu $a1, $a1, -0x2080
    goto label_0x60d3ec;                                        // 0x0060d284: b 0x60d3ec
    /* nop */                                                   // 0x0060d288: nop 
label_0x60d28c:
    v0 = 0x3f80 << 16;                                          // 0x0060d28c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d290: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060d294: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d298: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060d29c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060d2a0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060d2a4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60d3ec;                          // 0x0060d2a8: bne $a0, $v1, 0x60d3ec
    v1 = 0xa;                                                   // 0x0060d2ac: addiu $v1, $zero, 0xa
    goto label_0x60d3ec;                                        // 0x0060d2b0: b 0x60d3ec
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d2b4: sb $v1, 0xa($s0)
label_0x60d2b8:
    v1 = 0x41;                                                  // 0x0060d2b8: addiu $v1, $zero, 0x41
    v0 = 1;                                                     // 0x0060d2bc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060d2c0: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0060d2c4: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0060d2c8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0060d2cc: sb $v0, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d2d0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060d2d4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060d2d8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d2dc: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060d2e0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060d2e4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060d2e8: sw $zero, 0x4ec($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060d2ec: jal 0x55eff0
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060d2f0: sh $zero, 0xbe0($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d2f4: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d2f8: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d2fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060d300: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d304: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d308: jal 0x5a4ff0
    a1 = 0x0071df88;  // a1 + -0x2078                           // 0x0060d30c: addiu $a1, $a1, -0x2078
    func_0055efb0();  // 55efb0                                 // 0x0060d310: jal 0x55efb0
    a0 = s0;                                                    // 0x0060d314: move $a0, $s0
    goto label_0x60d3ec;                                        // 0x0060d318: b 0x60d3ec
    /* nop */                                                   // 0x0060d31c: nop 
label_0x60d320:
    v0 = 0x3f80 << 16;                                          // 0x0060d320: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d324: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060d328: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d32c: move $a0, $s0
    goto label_0x60d3ec;                                        // 0x0060d330: b 0x60d3ec
    /* nop */                                                   // 0x0060d334: nop 
label_0x60d338:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0060d338: sb $a0, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060d33c: jal 0x55eff0
    a0 = s0;                                                    // 0x0060d340: move $a0, $s0
    v0 = 0x4120 << 16;                                          // 0x0060d344: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060d348: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d34c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060d350: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d354: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060d358: jal 0x5a4ff0
    a1 = 0x0071df90;  // a1 + -0x2070                           // 0x0060d35c: addiu $a1, $a1, -0x2070
    goto label_0x60d3ec;                                        // 0x0060d360: b 0x60d3ec
    /* nop */                                                   // 0x0060d364: nop 
label_0x60d368:
    v0 = 0x3f80 << 16;                                          // 0x0060d368: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060d36c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060d370: jal 0x55eb00
    a0 = s0;                                                    // 0x0060d374: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060d378: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060d37c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060d380: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60d3ec;                          // 0x0060d384: bne $a0, $v1, 0x60d3ec
    /* nop */                                                   // 0x0060d388: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060d38c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060d390: addiu $v1, $v1, 1
    goto label_0x60d3ec;                                        // 0x0060d394: b 0x60d3ec
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060d398: sb $v1, 0xa($s0)
label_0x60d39c:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060d39c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060d3a0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060d3a4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060d3a8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060d3ac: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060d3b0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060d3b4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060d3b8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060d3bc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060d3c0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060d3c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060d3c8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060d3cc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060d3d0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060d3d4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060d3d8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060d3dc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060d3e0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060d3e4: jal 0x55efb0
    a0 = s0;                                                    // 0x0060d3e8: move $a0, $s0
label_0x60d3ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060d3ec: ld $ra, 0x10($sp)
label_0x60d3f0:
    s0 = *(vec128_t*)(sp);                                      // 0x0060d3f0: lq $s0, 0($sp)
    return;                                                     // 0x0060d3f4: jr $ra
    sp = sp + 0x20;                                             // 0x0060d3f8: addiu $sp, $sp, 0x20
}