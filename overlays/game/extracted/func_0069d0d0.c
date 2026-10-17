void func_0069d0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069d0d0: addiu $sp, $sp, -0x20
    v1 = 6;                                                     // 0x0069d0d4: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069d0d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069d0dc: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0069d0e0: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0069d0e4: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0069d0e8: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069d0ec: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69d4a8;                          // 0x0069d0f0: beq $a1, $v1, 0x69d4a8
    s0 = a0;                                                    // 0x0069d0f4: move $s0, $a0
    v1 = 5;                                                     // 0x0069d0f8: addiu $v1, $zero, 5
    if (a1 == v1) goto label_0x69d42c;                          // 0x0069d0fc: beq $a1, $v1, 0x69d42c
    /* nop */                                                   // 0x0069d100: nop 
    v1 = 4;                                                     // 0x0069d104: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x69d3d0;                          // 0x0069d108: beq $a1, $v1, 0x69d3d0
    /* nop */                                                   // 0x0069d10c: nop 
    v1 = 3;                                                     // 0x0069d110: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x69d328;                          // 0x0069d114: beq $a1, $v1, 0x69d328
    /* nop */                                                   // 0x0069d118: nop 
    v1 = 2;                                                     // 0x0069d11c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x69d210;                          // 0x0069d120: beq $a1, $v1, 0x69d210
    /* nop */                                                   // 0x0069d124: nop 
    v1 = 1;                                                     // 0x0069d128: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69d1a8;                          // 0x0069d12c: beq $a1, $v1, 0x69d1a8
    /* nop */                                                   // 0x0069d130: nop 
    if (a1 == 0) goto label_0x69d150;                           // 0x0069d134: beqz $a1, 0x69d150
    /* nop */                                                   // 0x0069d138: nop 
    v1 = 0xff;                                                  // 0x0069d13c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69d150;                          // 0x0069d140: beq $a1, $v1, 0x69d150
    /* nop */                                                   // 0x0069d144: nop 
    goto label_0x69d4e8;                                        // 0x0069d148: b 0x69d4e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069d14c: ld $ra, 0x10($sp)
label_0x69d150:
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x0069d150: sb $zero, 0xd82($s0)
    v0 = 1;                                                     // 0x0069d154: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0069d158: sh $v0, 0xc($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d15c: mtc1 $zero, $f12
    v0 = 0x4120 << 16;                                          // 0x0069d160: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069d164: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069d168: mtc1 $v0, $f13
    a1 = 0xe;                                                   // 0x0069d16c: addiu $a1, $zero, 0xe
    func_0069f480();  // 69f480                                 // 0x0069d170: jal 0x69f480
    a2 = 0;                                                     // 0x0069d174: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d178: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0069d17c: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x69d194;                          // 0x0069d180: bne $a0, $v1, 0x69d194
    v1 = 1;                                                     // 0x0069d184: addiu $v1, $zero, 1
    v1 = 0x3c;                                                  // 0x0069d188: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069d18c: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x0069d190: addiu $v1, $zero, 1
label_0x69d194:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069d194: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0069d198: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0069d19c: ori $v1, $v1, 1
    goto label_0x69d4e4;                                        // 0x0069d1a0: b 0x69d4e4
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0069d1a4: sb $v1, 0x115($s0)
label_0x69d1a8:
    v0 = 0x3f80 << 16;                                          // 0x0069d1a8: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069d1ac: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d1b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d1b4: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d1b8: sb $v1, 0x32($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069d1bc: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069d1c0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d1c4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069d1c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069d1cc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69d4e4;                            // 0x0069d1d0: bgtz $v1, 0x69d4e4
    /* nop */                                                   // 0x0069d1d4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d1d8: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069d1dc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069d1e0: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069d1e4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d1e8: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x0069d1ec: addiu $a1, $zero, 0xf
    a2 = 0;                                                     // 0x0069d1f0: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069d1f4: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069d1f8: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d1fc: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069d200: jal 0x55ef80
    a0 = s0;                                                    // 0x0069d204: move $a0, $s0
    goto label_0x69d4e4;                                        // 0x0069d208: b 0x69d4e4
    /* nop */                                                   // 0x0069d20c: nop 
label_0x69d210:
    v0 = 0x3f80 << 16;                                          // 0x0069d210: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069d214: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d218: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d21c: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d220: sb $v1, 0x32($s0)
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069d224: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069d228: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69d4e4;                           // 0x0069d22c: beqz $v1, 0x69d4e4
    /* nop */                                                   // 0x0069d230: nop 
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x0069d234: sb $zero, 0xd82($s0)
    v1 = 2;                                                     // 0x0069d238: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((s0) + 0xd82);                             // 0x0069d23c: lbu $a0, 0xd82($s0)
    if (a0 == v1) goto label_0x69d2c4;                          // 0x0069d240: beq $a0, $v1, 0x69d2c4
    v0 = 3;                                                     // 0x0069d244: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x0069d248: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x69d290;                          // 0x0069d24c: beq $a0, $v0, 0x69d290
    /* nop */                                                   // 0x0069d250: nop 
    v0 = 3;                                                     // 0x0069d254: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x69d268;                          // 0x0069d258: beq $a0, $v0, 0x69d268
    /* nop */                                                   // 0x0069d25c: nop 
    goto label_0x69d2f8;                                        // 0x0069d260: b 0x69d2f8
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d264: lbu $v0, 0xa($s0)
label_0x69d268:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069d268: sb $v0, 8($s0)
    v0 = 0xff;                                                  // 0x0069d26c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069d270: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d274: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069d278: sb $zero, 0xb($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0069d27c: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x0069d280: jal 0x6140b0
    a0 = s0;                                                    // 0x0069d284: move $a0, $s0
    goto label_0x69d4e4;                                        // 0x0069d288: b 0x69d4e4
    /* nop */                                                   // 0x0069d28c: nop 
label_0x69d290:
    v1 = 0xff;                                                  // 0x0069d290: addiu $v1, $zero, 0xff
    v0 = 4;                                                     // 0x0069d294: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d298: sb $v1, 0x32($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069d29c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0069d2a0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069d2a4: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069d2a8: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0069d2ac: sh $zero, 0xc4c($s0)
    func_0063aa50();  // 63aa50                                 // 0x0069d2b0: jal 0x63aa50
    a0 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069d2b4: lw $a0, -0x5f00($gp)
    goto label_0x69d4e4;                                        // 0x0069d2b8: b 0x69d4e4
    /* nop */                                                   // 0x0069d2bc: nop 
    v0 = 3;                                                     // 0x0069d2c0: addiu $v0, $zero, 3
label_0x69d2c4:
    v1 = 4;                                                     // 0x0069d2c4: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069d2c8: sb $v0, 8($s0)
    v0 = 0xff;                                                  // 0x0069d2cc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069d2d0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d2d4: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069d2d8: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0069d2dc: sb $v0, 0x32($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0069d2e0: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x0069d2e4: jal 0x6140b0
    a0 = s0;                                                    // 0x0069d2e8: move $a0, $s0
    goto label_0x69d4e4;                                        // 0x0069d2ec: b 0x69d4e4
    /* nop */                                                   // 0x0069d2f0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d2f4: lbu $v0, 0xa($s0)
label_0x69d2f8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d2f8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0069d2fc: move $a0, $s0
    a1 = 0x10;                                                  // 0x0069d300: addiu $a1, $zero, 0x10
    FPU_F13 = FPU_F12;                                          // 0x0069d304: mov.s $f13, $f12
    a2 = 0;                                                     // 0x0069d308: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0069d30c: addiu $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069d310: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d314: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069d318: jal 0x55ef80
    a0 = s0;                                                    // 0x0069d31c: move $a0, $s0
    goto label_0x69d4e4;                                        // 0x0069d320: b 0x69d4e4
    /* nop */                                                   // 0x0069d324: nop 
label_0x69d328:
    v0 = 0x3f80 << 16;                                          // 0x0069d328: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069d32c: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d330: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d334: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d338: sb $v1, 0x32($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069d33c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x41b0 << 16;                                          // 0x0069d340: lui $v1, 0x41b0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069d344: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069d348: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0069d34c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x69d4e4;                          // 0x0069d350: bc1t 0x69d4e4
    /* nop */                                                   // 0x0069d354: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d358: lbu $v0, 0xa($s0)
    v1 = 0x1e;                                                  // 0x0069d35c: addiu $v1, $zero, 0x1e
    a0 = s0;                                                    // 0x0069d360: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0069d364: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d368: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069d36c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0069d370: div $zero, $v1, $v0
    /* nop */                                                   // 0x0069d374: nop 
    /* nop */                                                   // 0x0069d378: nop 
    v0 = lo;                                                    // 0x0069d37c: mflo $v0
    func_0055eff0();  // 55eff0                                 // 0x0069d380: jal 0x55eff0
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0069d384: sh $v0, 0xc($s0)
    v1 = 0x4140 << 16;                                          // 0x0069d388: lui $v1, 0x4140
    v0 = 0x41a0 << 16;                                          // 0x0069d38c: lui $v0, 0x41a0
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0069d390: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x0069d394: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069d398: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x0069d39c: addiu $a1, $zero, 3
    func_0069f480();  // 69f480                                 // 0x0069d3a0: jal 0x69f480
    a2 = 0;                                                     // 0x0069d3a4: move $a2, $zero
    v1 = *(uint16_t*)((s0) + 0xbd2);                            // 0x0069d3a8: lhu $v1, 0xbd2($s0)
    if (v1 != 0) goto label_0x69d4e4;                           // 0x0069d3ac: bnez $v1, 0x69d4e4
    /* nop */                                                   // 0x0069d3b0: nop 
    a0 = s0;                                                    // 0x0069d3b4: move $a0, $s0
    a1 = 0x92;                                                  // 0x0069d3b8: addiu $a1, $zero, 0x92
    a2 = 1;                                                     // 0x0069d3bc: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x0069d3c0: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x0069d3c4: sb $zero, 0x115($s0)
    goto label_0x69d4e4;                                        // 0x0069d3c8: b 0x69d4e4
    /* nop */                                                   // 0x0069d3cc: nop 
label_0x69d3d0:
    v0 = 0x3f80 << 16;                                          // 0x0069d3d0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d3d4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d3d8: jal 0x55eb00
    /* nop */                                                   // 0x0069d3dc: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069d3e0: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069d3e4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d3e8: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069d3ec: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069d3f0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69d4e4;                            // 0x0069d3f4: bgtz $v1, 0x69d4e4
    /* nop */                                                   // 0x0069d3f8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d3fc: lbu $v1, 0xa($s0)
    a0 = 0x5a;                                                  // 0x0069d400: addiu $a0, $zero, 0x5a
    v1 = v1 + 1;                                                // 0x0069d404: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069d408: sb $v1, 0xa($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0069d40c: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0069d410: div $zero, $a0, $v1
    /* nop */                                                   // 0x0069d414: nop 
    /* nop */                                                   // 0x0069d418: nop 
    v1 = lo;                                                    // 0x0069d41c: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d420: sh $v1, 0xc($s0)
    goto label_0x69d4e4;                                        // 0x0069d424: b 0x69d4e4
    /* nop */                                                   // 0x0069d428: nop 
label_0x69d42c:
    v0 = 0x3f80 << 16;                                          // 0x0069d42c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d430: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d434: jal 0x55eb00
    /* nop */                                                   // 0x0069d438: nop 
    v1 = *(uint8_t*)((s0) + 0x16c);                             // 0x0069d43c: lbu $v1, 0x16c($s0)
    if (v1 != 0) goto label_0x69d464;                           // 0x0069d440: bnez $v1, 0x69d464
    /* nop */                                                   // 0x0069d444: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069d448: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069d44c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d450: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069d454: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069d458: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69d4e4;                            // 0x0069d45c: bgtz $v1, 0x69d4e4
    /* nop */                                                   // 0x0069d460: nop 
label_0x69d464:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d464: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069d468: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069d46c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069d470: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d474: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x0069d478: addiu $a1, $zero, 4
    a2 = 0;                                                     // 0x0069d47c: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069d480: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d484: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069d488: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0069d48c: ori $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069d490: jal 0x69f480
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0069d494: sb $v0, 0x115($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069d498: jal 0x55ef80
    a0 = s0;                                                    // 0x0069d49c: move $a0, $s0
    goto label_0x69d4e4;                                        // 0x0069d4a0: b 0x69d4e4
    /* nop */                                                   // 0x0069d4a4: nop 
label_0x69d4a8:
    v0 = 0x3f80 << 16;                                          // 0x0069d4a8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d4ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d4b0: jal 0x55eb00
    /* nop */                                                   // 0x0069d4b4: nop 
    if (v0 != 0) goto label_0x69d4dc;                           // 0x0069d4b8: bnez $v0, 0x69d4dc
    a0 = s0;                                                    // 0x0069d4bc: move $a0, $s0
    v0 = 0x4208 << 16;                                          // 0x0069d4c0: lui $v0, 0x4208
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d4c4: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069d4c8: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069d4cc: move $a0, $s0
    if (v0 == 0) goto label_0x69d4e4;                           // 0x0069d4d0: beqz $v0, 0x69d4e4
    /* nop */                                                   // 0x0069d4d4: nop 
    a0 = s0;                                                    // 0x0069d4d8: move $a0, $s0
label_0x69d4dc:
    func_0069e9e0();  // 69e9e0                                 // 0x0069d4dc: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069d4e0: move $a1, $zero
label_0x69d4e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069d4e4: ld $ra, 0x10($sp)
label_0x69d4e8:
    s0 = *(vec128_t*)(sp);                                      // 0x0069d4e8: lq $s0, 0($sp)
    return;                                                     // 0x0069d4ec: jr $ra
    sp = sp + 0x20;                                             // 0x0069d4f0: addiu $sp, $sp, 0x20
}