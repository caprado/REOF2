void func_005b8180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b8180: addiu $sp, $sp, -0x50
    v1 = 0xb0;                                                  // 0x005b8184: addiu $v1, $zero, 0xb0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b8188: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b818c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b8190: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b8194: lw $a1, 0xcb0($a0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005b8198: lw $s0, 0x24($a0)
    a1 = a1 | 0x2000;                                           // 0x005b819c: ori $a1, $a1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005b81a0: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005b81a4: lbu $a1, 0x54b($s0)
    if (a1 == v1) goto label_0x5b81e0;                          // 0x005b81a8: beq $a1, $v1, 0x5b81e0
    s1 = a0;                                                    // 0x005b81ac: move $s1, $a0
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005b81b0: lbu $v1, 0xa($s1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005b81b4: slti $at, $v1, 2
    if (at != 0) goto label_0x5b81e0;                           // 0x005b81b8: bnez $at, 0x5b81e0
    at = (v1 < 4) ? 1 : 0;                                      // 0x005b81bc: slti $at, $v1, 4
    if (at == 0) goto label_0x5b81e0;                           // 0x005b81c0: beqz $at, 0x5b81e0
    a1 = 1;                                                     // 0x005b81c4: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b81c8: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b81cc: addiu $a2, $zero, 8
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x005b81d0: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x005b81d4: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x005b81d8: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x005b81dc: sw $v1, 0xcb0($s1)
label_0x5b81e0:
    a3 = *(uint8_t*)((s1) + 0xa);                               // 0x005b81e0: lbu $a3, 0xa($s1)
    v1 = 4;                                                     // 0x005b81e4: addiu $v1, $zero, 4
    if (a3 == v1) goto label_0x5b8450;                          // 0x005b81e8: beq $a3, $v1, 0x5b8450
    a2 = 3;                                                     // 0x005b81ec: addiu $a2, $zero, 3
    if (a3 == a2) goto label_0x5b8400;                          // 0x005b81f0: beq $a3, $a2, 0x5b8400
    v1 = 2;                                                     // 0x005b81f4: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x5b8324;                          // 0x005b81f8: beq $a3, $v1, 0x5b8324
    a1 = 1;                                                     // 0x005b81fc: addiu $a1, $zero, 1
    if (a3 == a1) goto label_0x5b823c;                          // 0x005b8200: beq $a3, $a1, 0x5b823c
    /* nop */                                                   // 0x005b8204: nop 
    if (a3 == 0) goto label_0x5b8218;                           // 0x005b8208: beqz $a3, 0x5b8218
    v1 = a3 + 1;                                                // 0x005b820c: addiu $v1, $a3, 1
    goto label_0x5b84b4;                                        // 0x005b8210: b 0x5b84b4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b8214: ld $ra, 0x20($sp)
label_0x5b8218:
    a0 = 0x3c;                                                  // 0x005b8218: addiu $a0, $zero, 0x3c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005b821c: sb $v1, 0xa($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b8220: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005b8224: div $zero, $a0, $v1
    /* nop */                                                   // 0x005b8228: nop 
    /* nop */                                                   // 0x005b822c: nop 
    v1 = lo;                                                    // 0x005b8230: mflo $v1
    goto label_0x5b84b0;                                        // 0x005b8234: b 0x5b84b0
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x005b8238: sh $v1, 0x10($s1)
label_0x5b823c:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x005b823c: lbu $a0, 0x54b($s0)
    v1 = 0xb0;                                                  // 0x005b8240: addiu $v1, $zero, 0xb0
    if (a0 != v1) goto label_0x5b82ec;                          // 0x005b8244: bne $a0, $v1, 0x5b82ec
    /* nop */                                                   // 0x005b8248: nop 
    v0 = a3 + 1;                                                // 0x005b824c: addiu $v0, $a3, 1
    a0 = s0;                                                    // 0x005b8250: move $a0, $s0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005b8254: sb $v0, 0xa($s1)
    a1 = 0x15;                                                  // 0x005b8258: addiu $a1, $zero, 0x15
    *(uint16_t*)((s1) + 0xc) = a2;                              // 0x005b825c: sh $a2, 0xc($s1)
    func_00634ee0();  // 634ee0                                 // 0x005b8260: jal 0x634ee0
    a2 = sp + 0x40;                                             // 0x005b8264: addiu $a2, $sp, 0x40
    func_003430c0();  // 3430c0                                 // 0x005b8268: jal 0x3430c0
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x005b826c: lh $a0, 0x92($s1)
    v0 = 0x4200 << 16;                                          // 0x005b8270: lui $v0, 0x4200
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b8274: mtc1 $v0, $f1
    /* nop */                                                   // 0x005b8278: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005b827c: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x005b8280: swc1 $f0, 0x30($sp)
    func_00343100();  // 343100                                 // 0x005b8284: jal 0x343100
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x005b8288: lh $a0, 0x92($s1)
    v1 = 0x4200 << 16;                                          // 0x005b828c: lui $v1, 0x4200
    v0 = 0xc140 << 16;                                          // 0x005b8290: lui $v0, 0xc140
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b8294: mtc1 $v1, $f1
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x005b8298: sw $v0, 0x34($sp)
    a0 = s1 + 0x38;                                             // 0x005b829c: addiu $a0, $s1, 0x38
    a1 = sp + 0x40;                                             // 0x005b82a0: addiu $a1, $sp, 0x40
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005b82a4: mul.s $f0, $f1, $f0
    a2 = sp + 0x30;                                             // 0x005b82a8: addiu $a2, $sp, 0x30
    func_00343560();  // 343560                                 // 0x005b82ac: jal 0x343560
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x005b82b0: swc1 $f0, 0x38($sp)
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x005b82b4: sh $zero, 0x90($s1)
    v0 = 2;                                                     // 0x005b82b8: addiu $v0, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b82bc: mtc1 $zero, $f12
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005b82c0: sh $v0, 0xe($s1)
    a0 = s1;                                                    // 0x005b82c4: move $a0, $s1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b82c8: jal 0x5b9fc0
    a1 = 0xe;                                                   // 0x005b82cc: addiu $a1, $zero, 0xe
    func_0055efb0();  // 55efb0                                 // 0x005b82d0: jal 0x55efb0
    a0 = s1;                                                    // 0x005b82d4: move $a0, $s1
    a0 = s1;                                                    // 0x005b82d8: move $a0, $s1
    func_005aff90();  // 5aff90                                 // 0x005b82dc: jal 0x5aff90
    a1 = 1;                                                     // 0x005b82e0: addiu $a1, $zero, 1
    goto label_0x5b84b0;                                        // 0x005b82e4: b 0x5b84b0
    /* nop */                                                   // 0x005b82e8: nop 
label_0x5b82ec:
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x005b82ec: lh $v1, 0x10($s1)
    v1 = v1 + -1;                                               // 0x005b82f0: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x005b82f4: sh $v1, 0x10($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b82f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b82fc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b84b0;                            // 0x005b8300: bgtz $v1, 0x5b84b0
    a0 = s1;                                                    // 0x005b8304: move $a0, $s1
    func_005b9af0();  // 5b9af0                                 // 0x005b8308: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b830c: addiu $a2, $zero, 8
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x005b8310: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x005b8314: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x005b8318: and $v1, $a0, $v1
    goto label_0x5b84b0;                                        // 0x005b831c: b 0x5b84b0
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x005b8320: sw $v1, 0xcb0($s1)
label_0x5b8324:
    v0 = 0x3f80 << 16;                                          // 0x005b8324: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8328: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b832c: jal 0x55eb00
    a0 = s1;                                                    // 0x005b8330: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x005b8334: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005b8338: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b833c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b84b0;                          // 0x005b8340: bne $a0, $v1, 0x5b84b0
    /* nop */                                                   // 0x005b8344: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x005b8348: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x005b834c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x005b8350: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005b8354: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005b8358: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5b84b0;                            // 0x005b835c: bgtz $v1, 0x5b84b0
    /* nop */                                                   // 0x005b8360: nop 
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005b8364: lh $v0, 0xc($s1)
    v0 = v0 + -1;                                               // 0x005b8368: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x005b836c: sh $v0, 0xc($s1)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005b8370: lh $v0, 0xc($s1)
    if (v0 <= 0) goto label_0x5b8394;                           // 0x005b8374: blez $v0, 0x5b8394
    at = (v0 < 2) ? 1 : 0;                                      // 0x005b8378: slti $at, $v0, 2
    if (at == 0) goto label_0x5b83c8;                           // 0x005b837c: beqz $at, 0x5b83c8
    /* nop */                                                   // 0x005b8380: nop 
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x005b8384: lbu $v1, 0xb36($s1)
    v0 = 4;                                                     // 0x005b8388: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5b83c8;                          // 0x005b838c: bne $v1, $v0, 0x5b83c8
    /* nop */                                                   // 0x005b8390: nop 
label_0x5b8394:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005b8394: lbu $v1, 0xa($s1)
    v0 = 0x63;                                                  // 0x005b8398: addiu $v0, $zero, 0x63
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b839c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005b83a0: move $a0, $s1
    a1 = 0xf;                                                   // 0x005b83a4: addiu $a1, $zero, 0xf
    v1 = v1 + 2;                                                // 0x005b83a8: addiu $v1, $v1, 2
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005b83ac: sb $v1, 0xa($s1)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b83b0: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005b83b4: sb $v0, 0xb36($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b83b8: jal 0x55efb0
    a0 = s1;                                                    // 0x005b83bc: move $a0, $s1
    goto label_0x5b84b0;                                        // 0x005b83c0: b 0x5b84b0
    /* nop */                                                   // 0x005b83c4: nop 
label_0x5b83c8:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005b83c8: lbu $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b83cc: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005b83d0: move $a0, $s1
    a1 = 9;                                                     // 0x005b83d4: addiu $a1, $zero, 9
    v0 = v0 + 1;                                                // 0x005b83d8: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b83dc: jal 0x5b9fc0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005b83e0: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x005b83e4: jal 0x55efb0
    a0 = s1;                                                    // 0x005b83e8: move $a0, $s1
    a0 = s1;                                                    // 0x005b83ec: move $a0, $s1
    func_005aff90();  // 5aff90                                 // 0x005b83f0: jal 0x5aff90
    a1 = 1;                                                     // 0x005b83f4: addiu $a1, $zero, 1
    goto label_0x5b84b0;                                        // 0x005b83f8: b 0x5b84b0
    /* nop */                                                   // 0x005b83fc: nop 
label_0x5b8400:
    v0 = 0x3f80 << 16;                                          // 0x005b8400: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8404: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8408: jal 0x55eb00
    a0 = s1;                                                    // 0x005b840c: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x005b8410: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005b8414: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b8418: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b84b0;                          // 0x005b841c: bne $a0, $v1, 0x5b84b0
    /* nop */                                                   // 0x005b8420: nop 
    v0 = 2;                                                     // 0x005b8424: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x005b8428: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005b842c: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8430: mtc1 $zero, $f12
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x005b8434: sh $v0, 0xe($s1)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8438: jal 0x5b9fc0
    a1 = 0xe;                                                   // 0x005b843c: addiu $a1, $zero, 0xe
    func_0055efb0();  // 55efb0                                 // 0x005b8440: jal 0x55efb0
    a0 = s1;                                                    // 0x005b8444: move $a0, $s1
    goto label_0x5b84b0;                                        // 0x005b8448: b 0x5b84b0
    /* nop */                                                   // 0x005b844c: nop 
label_0x5b8450:
    v0 = 0x3f80 << 16;                                          // 0x005b8450: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8454: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8458: jal 0x55eb00
    a0 = s1;                                                    // 0x005b845c: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x005b8460: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x005b8464: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005b8468: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5b84b0;                          // 0x005b846c: bne $a0, $v1, 0x5b84b0
    /* nop */                                                   // 0x005b8470: nop 
    v0 = 0x41a0 << 16;                                          // 0x005b8474: lui $v0, 0x41a0
    a0 = s1;                                                    // 0x005b8478: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b847c: mtc1 $v0, $f12
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8480: jal 0x5b9fc0
    a1 = 7;                                                     // 0x005b8484: addiu $a1, $zero, 7
    func_0055efb0();  // 55efb0                                 // 0x005b8488: jal 0x55efb0
    a0 = s1;                                                    // 0x005b848c: move $a0, $s1
    a0 = s1;                                                    // 0x005b8490: move $a0, $s1
    a1 = 1;                                                     // 0x005b8494: addiu $a1, $zero, 1
    func_005b9af0();  // 5b9af0                                 // 0x005b8498: jal 0x5b9af0
    a2 = 8;                                                     // 0x005b849c: addiu $a2, $zero, 8
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x005b84a0: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x005b84a4: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x005b84a8: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x005b84ac: sw $v1, 0xcb0($s1)
label_0x5b84b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b84b0: ld $ra, 0x20($sp)
label_0x5b84b4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b84b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b84b8: lq $s0, 0($sp)
    return;                                                     // 0x005b84bc: jr $ra
    sp = sp + 0x50;                                             // 0x005b84c0: addiu $sp, $sp, 0x50
}