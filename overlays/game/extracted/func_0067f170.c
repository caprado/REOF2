void func_0067f170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067f170: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067f174: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067f178: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x0067f17c: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067f180: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067f184: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067f188: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x0067f18c: sb $a2, 0xbbd($a0)
    v1 = 3;                                                     // 0x0067f190: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067f194: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067f198: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x209;                                            // 0x0067f19c: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067f1a0: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067f1a4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67f2cc;                          // 0x0067f1a8: beq $a1, $v1, 0x67f2cc
    s0 = a0;                                                    // 0x0067f1ac: move $s0, $a0
    v1 = 2;                                                     // 0x0067f1b0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x67f294;                          // 0x0067f1b4: beq $a1, $v1, 0x67f294
    /* nop */                                                   // 0x0067f1b8: nop 
    if (a1 == a2) goto label_0x67f1f4;                          // 0x0067f1bc: beq $a1, $a2, 0x67f1f4
    /* nop */                                                   // 0x0067f1c0: nop 
    if (a1 == 0) goto label_0x67f1d4;                           // 0x0067f1c4: beqz $a1, 0x67f1d4
    v1 = a1 + 1;                                                // 0x0067f1c8: addiu $v1, $a1, 1
    goto label_0x67f320;                                        // 0x0067f1cc: b 0x67f320
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f1d0: ld $ra, 0x10($sp)
label_0x67f1d4:
    v0 = 4;                                                     // 0x0067f1d4: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067f1d8: sb $v1, 0xa($s0)
    a1 = 0x18;                                                  // 0x0067f1dc: addiu $a1, $zero, 0x18
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x0067f1e0: sb $v0, 0xbbb($s0)
    func_00686670();  // 686670                                 // 0x0067f1e4: jal 0x686670
    a2 = 0;                                                     // 0x0067f1e8: move $a2, $zero
    goto label_0x67f31c;                                        // 0x0067f1ec: b 0x67f31c
    /* nop */                                                   // 0x0067f1f0: nop 
label_0x67f1f4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067f1f4: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067f1f8: jal 0x55eb00
    /* nop */                                                   // 0x0067f1fc: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f200: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067f204: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0067f208: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x0067f20c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067f210: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067f214: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067f218: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0067f21c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x67f31c;                           // 0x0067f220: beqz $v1, 0x67f31c
    /* nop */                                                   // 0x0067f224: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067f228: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0067f22c: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067f230: addiu $v1, $v1, 0x671
    a0 = s0;                                                    // 0x0067f234: move $a0, $s0
    a1 = 0;                                                     // 0x0067f238: move $a1, $zero
    v0 = v0 + 1;                                                // 0x0067f23c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f240: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f244: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067f248: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067f24c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067f250: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067f254: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067f258: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067f25c: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067f260: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067f264: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067f268: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067f26c: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067f270: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067f274: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067f278: nop 
    /* nop */                                                   // 0x0067f27c: nop 
    v0 = lo;                                                    // 0x0067f280: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067f284: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067f288: sh $v0, 0xe($s0)
    goto label_0x67f31c;                                        // 0x0067f28c: b 0x67f31c
    /* nop */                                                   // 0x0067f290: nop 
label_0x67f294:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067f294: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067f298: jal 0x55eb00
    /* nop */                                                   // 0x0067f29c: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067f2a0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067f2a4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067f2a8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067f2ac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067f2b0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67f31c;                            // 0x0067f2b4: bgtz $v1, 0x67f31c
    /* nop */                                                   // 0x0067f2b8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067f2bc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0067f2c0: addiu $v1, $v1, 1
    goto label_0x67f31c;                                        // 0x0067f2c4: b 0x67f31c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067f2c8: sb $v1, 0xa($s0)
label_0x67f2cc:
    v0 = 0x3f80 << 16;                                          // 0x0067f2cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067f2d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067f2d4: jal 0x55eb00
    /* nop */                                                   // 0x0067f2d8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067f2dc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067f2e0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67f31c;                           // 0x0067f2e4: blez $v1, 0x67f31c
    /* nop */                                                   // 0x0067f2e8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067f2ec: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0067f2f0: move $a0, $s0
    a1 = 0;                                                     // 0x0067f2f4: move $a1, $zero
    a2 = 0;                                                     // 0x0067f2f8: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067f2fc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f300: sb $v0, 0xa($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0067f304: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x0067f308: addiu $v0, $v0, -0x8000
    func_00686c00();  // 686c00                                 // 0x0067f30c: jal 0x686c00
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0067f310: sh $v0, 0x92($s0)
    func_00684c50();  // 684c50                                 // 0x0067f314: jal 0x684c50
    a0 = s0;                                                    // 0x0067f318: move $a0, $s0
label_0x67f31c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f31c: ld $ra, 0x10($sp)
label_0x67f320:
    s0 = *(vec128_t*)(sp);                                      // 0x0067f320: lq $s0, 0($sp)
    return;                                                     // 0x0067f324: jr $ra
    sp = sp + 0x20;                                             // 0x0067f328: addiu $sp, $sp, 0x20
}