void func_005b01c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005b01c0: addiu $sp, $sp, -0xc0
    v1 = 2;                                                     // 0x005b01c4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005b01c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b01cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b01d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b01d4: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005b01d8: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x5b04bc;                          // 0x005b01dc: beq $a1, $v1, 0x5b04bc
    v1 = 1;                                                     // 0x005b01e0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b0208;                          // 0x005b01e4: beq $a1, $v1, 0x5b0208
    /* nop */                                                   // 0x005b01e8: nop 
    if (a1 == 0) goto label_0x5b01fc;                           // 0x005b01ec: beqz $a1, 0x5b01fc
    /* nop */                                                   // 0x005b01f0: nop 
    goto label_0x5b04c8;                                        // 0x005b01f4: b 0x5b04c8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b01f8: ld $ra, 0x30($sp)
label_0x5b01fc:
    v0 = a1 + 1;                                                // 0x005b01fc: addiu $v0, $a1, 1
    *(uint8_t*)((a0) + 4) = v0;                                 // 0x005b0200: sb $v0, 4($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005b0204: sb $zero, 1($a0)
label_0x5b0208:
    at = 0x5e << 16;                                            // 0x005b0208: lui $at, 0x5e
    s1 = g_005dc72c;  // Global at 0x005dc72c                   // 0x005b020c: lw $s1, -0x38d4($at)
    func_005460a0();  // 5460a0                                 // 0x005b0210: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 1);                                  // 0x005b0214: lb $a0, 1($s1)
    func_00546080();  // 546080                                 // 0x005b0218: jal 0x546080
    a0 = *(int8_t*)((s1) + 2);                                  // 0x005b021c: lb $a0, 2($s1)
    at = 0x63 << 16;                                            // 0x005b0220: lui $at, 0x63
    a1 = 0x60 << 16;                                            // 0x005b0224: lui $a1, 0x60
    a2 = g_00628c42;  // Global at 0x00628c42                   // 0x005b0228: lhu $a2, -0x73be($at)
    a0 = sp + 0x40;                                             // 0x005b022c: addiu $a0, $sp, 0x40
    a3 = *(int32_t*)((s1) + 8);                                 // 0x005b0230: lw $a3, 8($s1)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0234: jal 0x10a4d8
    a1 = 0x005f9088;  // a1 + -0x6f78                           // 0x005b0238: addiu $a1, $a1, -0x6f78
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005b023c: lh $a0, 4($s1)
    a1 = *(int16_t*)((s1) + 6);                                 // 0x005b0240: lh $a1, 6($s1)
    a2 = *(int8_t*)((s1) + 3);                                  // 0x005b0244: lb $a2, 3($s1)
    func_00545fa0();  // 545fa0                                 // 0x005b0248: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x005b024c: addiu $a3, $sp, 0x40
    func_005460a0();  // 5460a0                                 // 0x005b0250: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 0xd);                                // 0x005b0254: lb $a0, 0xd($s1)
    func_00546080();  // 546080                                 // 0x005b0258: jal 0x546080
    a0 = *(int8_t*)((s1) + 0xe);                                // 0x005b025c: lb $a0, 0xe($s1)
    at = 0x5e << 16;                                            // 0x005b0260: lui $at, 0x5e
    v1 = *(int16_t*)((s1) + 0x12);                              // 0x005b0264: lh $v1, 0x12($s1)
    v0 = g_005dce7c;  // Global at 0x005dce7c                   // 0x005b0268: lw $v0, -0x3184($at)
    a0 = *(int16_t*)((s1) + 0x10);                              // 0x005b026c: lh $a0, 0x10($s1)
    a2 = *(int8_t*)((s1) + 0xf);                                // 0x005b0270: lb $a2, 0xf($s1)
    a3 = *(int32_t*)(v0);                                       // 0x005b0274: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005b0278: jal 0x545fa0
    a1 = v1 + 1;                                                // 0x005b027c: addiu $a1, $v1, 1
    func_005460a0();  // 5460a0                                 // 0x005b0280: jal 0x5460a0
    a0 = 0x14;                                                  // 0x005b0284: addiu $a0, $zero, 0x14
    func_00546080();  // 546080                                 // 0x005b0288: jal 0x546080
    a0 = 0;                                                     // 0x005b028c: move $a0, $zero
    a0 = *(int16_t*)((s1) + 0x1c);                              // 0x005b0290: lh $a0, 0x1c($s1)
    a1 = *(int16_t*)((s1) + 0x1e);                              // 0x005b0294: lh $a1, 0x1e($s1)
    a3 = *(int32_t*)((s1) + 0x20);                              // 0x005b0298: lw $a3, 0x20($s1)
    func_00545fa0();  // 545fa0                                 // 0x005b029c: jal 0x545fa0
    a2 = 0;                                                     // 0x005b02a0: move $a2, $zero
    func_00546080();  // 546080                                 // 0x005b02a4: jal 0x546080
    a0 = 0x10;                                                  // 0x005b02a8: addiu $a0, $zero, 0x10
    v0 = *(int16_t*)((s1) + 0x1c);                              // 0x005b02ac: lh $v0, 0x1c($s1)
    a3 = 0x63 << 16;                                            // 0x005b02b0: lui $a3, 0x63
    a1 = *(int16_t*)((s1) + 0x1e);                              // 0x005b02b4: lh $a1, 0x1e($s1)
    a2 = 0;                                                     // 0x005b02b8: move $a2, $zero
    a3 = 0x00631afc;  // a3 + 0x1afc                            // 0x005b02bc: addiu $a3, $a3, 0x1afc
    func_00545fa0();  // 545fa0                                 // 0x005b02c0: jal 0x545fa0
    a0 = v0 + 0x24;                                             // 0x005b02c4: addiu $a0, $v0, 0x24
    func_00546080();  // 546080                                 // 0x005b02c8: jal 0x546080
    a0 = 0;                                                     // 0x005b02cc: move $a0, $zero
    a0 = *(int16_t*)((s1) + 0x28);                              // 0x005b02d0: lh $a0, 0x28($s1)
    a1 = *(int16_t*)((s1) + 0x2a);                              // 0x005b02d4: lh $a1, 0x2a($s1)
    a3 = *(int32_t*)((s1) + 0x2c);                              // 0x005b02d8: lw $a3, 0x2c($s1)
    func_00545fa0();  // 545fa0                                 // 0x005b02dc: jal 0x545fa0
    a2 = 0;                                                     // 0x005b02e0: move $a2, $zero
    func_00546080();  // 546080                                 // 0x005b02e4: jal 0x546080
    a0 = 0x11;                                                  // 0x005b02e8: addiu $a0, $zero, 0x11
    v0 = *(int16_t*)((s1) + 0x28);                              // 0x005b02ec: lh $v0, 0x28($s1)
    a3 = 0x63 << 16;                                            // 0x005b02f0: lui $a3, 0x63
    a1 = *(int16_t*)((s1) + 0x2a);                              // 0x005b02f4: lh $a1, 0x2a($s1)
    a2 = 0;                                                     // 0x005b02f8: move $a2, $zero
    a3 = 0x00631b04;  // a3 + 0x1b04                            // 0x005b02fc: addiu $a3, $a3, 0x1b04
    func_00545fa0();  // 545fa0                                 // 0x005b0300: jal 0x545fa0
    a0 = v0 + 0x1e;                                             // 0x005b0304: addiu $a0, $v0, 0x1e
    at = 0x31 << 16;                                            // 0x005b0308: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005b030c: lui $v0, 0xc
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005b0310: lw $v1, 0x3814($at)
    v0 = 0x000c9180;  // v0 | 0x9180                            // 0x005b0314: ori $v0, $v0, 0x9180
    a0 = 0;                                                     // 0x005b0318: move $a0, $zero
    func_00546080();  // 546080                                 // 0x005b031c: jal 0x546080
    s2 = v1 + v0;                                               // 0x005b0320: addu $s2, $v1, $v0
    a2 = *(int32_t*)((s1) + 0x38);                              // 0x005b0324: lw $a2, 0x38($s1)
    a1 = 0x60 << 16;                                            // 0x005b0328: lui $a1, 0x60
    a0 = sp + 0x40;                                             // 0x005b032c: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x005b0330: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005b0334: addiu $a1, $a1, -0x6f80
    a0 = *(int16_t*)((s1) + 0x34);                              // 0x005b0338: lh $a0, 0x34($s1)
    a2 = 0;                                                     // 0x005b033c: move $a2, $zero
    a1 = *(int16_t*)((s1) + 0x36);                              // 0x005b0340: lh $a1, 0x36($s1)
    func_00545fa0();  // 545fa0                                 // 0x005b0344: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x005b0348: addiu $a3, $sp, 0x40
    func_00546080();  // 546080                                 // 0x005b034c: jal 0x546080
    a0 = 0x15;                                                  // 0x005b0350: addiu $a0, $zero, 0x15
    func_0010ae00();  // 10ae00                                 // 0x005b0354: jal 0x10ae00
    a0 = sp + 0x40;                                             // 0x005b0358: addiu $a0, $sp, 0x40
    s0 = v0;                                                    // 0x005b035c: move $s0, $v0
    v0 = *(int16_t*)((s2) + 0xca);                              // 0x005b0360: lh $v0, 0xca($s2)
    if (v0 != 0) goto label_0x5b03d8;                           // 0x005b0364: bnez $v0, 0x5b03d8
    /* nop */                                                   // 0x005b0368: nop 
    func_001c18a0();  // 1c18a0                                 // 0x005b036c: jal 0x1c18a0
    a0 = *(int16_t*)((s2) + 0xc8);                              // 0x005b0370: lh $a0, 0xc8($s2)
    v1 = *(int16_t*)((s2) + 0xcc);                              // 0x005b0374: lh $v1, 0xcc($s2)
    a2 = v0;                                                    // 0x005b0378: move $a2, $v0
    v0 = 0x5e << 16;                                            // 0x005b037c: lui $v0, 0x5e
    a1 = 0x60 << 16;                                            // 0x005b0380: lui $a1, 0x60
    v0 = 0x005dcf20;  // v0 + -0x30e0                           // 0x005b0384: addiu $v0, $v0, -0x30e0
    a0 = sp + 0x40;                                             // 0x005b0388: addiu $a0, $sp, 0x40
    v1 = v1 << 2;                                               // 0x005b038c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b0390: addu $v0, $v0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x005b0394: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005b0398: jal 0x10a4d8
    a1 = 0x005f9098;  // a1 + -0x6f68                           // 0x005b039c: addiu $a1, $a1, -0x6f68
    v1 = *(int8_t*)((s1) + 0x31);                               // 0x005b03a0: lb $v1, 0x31($s1)
    if (v1 >= 0) goto label_0x5b03b4;                           // 0x005b03a4: bgez $v1, 0x5b03b4
    v0 = v1 >> 1;                                               // 0x005b03a8: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005b03ac: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005b03b0: sra $v0, $v0, 1
label_0x5b03b4:
    v1 = lo = (uint64_t)v0 * s0; hi = high32;                   // 0x005b03b4: mult $v1, $v0, $s0
    a1 = *(int16_t*)((s1) + 0x36);                              // 0x005b03b8: lh $a1, 0x36($s1)
    a2 = 0;                                                     // 0x005b03bc: move $a2, $zero
    a3 = sp + 0x40;                                             // 0x005b03c0: addiu $a3, $sp, 0x40
    v0 = *(int16_t*)((s1) + 0x34);                              // 0x005b03c4: lh $v0, 0x34($s1)
    func_00545fa0();  // 545fa0                                 // 0x005b03c8: jal 0x545fa0
    a0 = v0 + v1;                                               // 0x005b03cc: addu $a0, $v0, $v1
    goto label_0x5b042c;                                        // 0x005b03d0: b 0x5b042c
    a0 = 0x10;                                                  // 0x005b03d4: addiu $a0, $zero, 0x10
label_0x5b03d8:
    func_005ac720();  // 5ac720                                 // 0x005b03d8: jal 0x5ac720
    a0 = *(int16_t*)((s2) + 0xc8);                              // 0x005b03dc: lh $a0, 0xc8($s2)
    if (v0 < 0) goto label_0x5b0428;                            // 0x005b03e0: bltz $v0, 0x5b0428
    a0 = v0;                                                    // 0x005b03e4: move $a0, $v0
    func_001c1800();  // 1c1800                                 // 0x005b03e8: jal 0x1c1800
    /* nop */                                                   // 0x005b03ec: nop 
    if (v0 == 0) goto label_0x5b0428;                           // 0x005b03f0: beqz $v0, 0x5b0428
    /* nop */                                                   // 0x005b03f4: nop 
    a0 = *(int8_t*)((s1) + 0x31);                               // 0x005b03f8: lb $a0, 0x31($s1)
    if (a0 >= 0) goto label_0x5b040c;                           // 0x005b03fc: bgez $a0, 0x5b040c
    v1 = a0 >> 1;                                               // 0x005b0400: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005b0404: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005b0408: sra $v1, $v1, 1
label_0x5b040c:
    a3 = v0;                                                    // 0x005b040c: move $a3, $v0
    a1 = *(int16_t*)((s1) + 0x36);                              // 0x005b0410: lh $a1, 0x36($s1)
    v0 = *(int16_t*)((s1) + 0x34);                              // 0x005b0414: lh $v0, 0x34($s1)
    v1 = lo = (uint64_t)v1 * s0; hi = high32;                   // 0x005b0418: mult $v1, $v1, $s0
    a2 = 0;                                                     // 0x005b041c: move $a2, $zero
    func_00545fa0();  // 545fa0                                 // 0x005b0420: jal 0x545fa0
    a0 = v0 + v1;                                               // 0x005b0424: addu $a0, $v0, $v1
label_0x5b0428:
    a0 = 0x10;                                                  // 0x005b0428: addiu $a0, $zero, 0x10
label_0x5b042c:
    func_005460a0();  // 5460a0                                 // 0x005b042c: jal 0x5460a0
    /* nop */                                                   // 0x005b0430: nop 
    at = 0x31 << 16;                                            // 0x005b0434: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005b0438: lui $v0, 0xc
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005b043c: lw $v1, 0x3814($at)
    v0 = 0x000c50c8;  // v0 | 0x50c8                            // 0x005b0440: ori $v0, $v0, 0x50c8
    s0 = v1 + v0;                                               // 0x005b0444: addu $s0, $v1, $v0
    v0 = *(int8_t*)((s0) + 3);                                  // 0x005b0448: lb $v0, 3($s0)
    if (v0 == 0) goto label_0x5b04ac;                           // 0x005b044c: beqz $v0, 0x5b04ac
    a0 = 1;                                                     // 0x005b0450: addiu $a0, $zero, 1
    s1 = 0;                                                     // 0x005b0454: move $s1, $zero
label_0x5b0458:
    v0 = g_0024b48c;  // Global at 0x0024b48c (gp-0x5c64)       // 0x005b0458: lh $v0, -0x5c64($gp)
    a0 = s0 + 0x20;                                             // 0x005b045c: addiu $a0, $s0, 0x20
    a2 = sp + 0x40;                                             // 0x005b0460: addiu $a2, $sp, 0x40
    v0 = v0 + s1;                                               // 0x005b0464: addu $v0, $v0, $s1
    func_007d4ff0();  // 7d4ff0                                 // 0x005b0468: jal 0x7d4ff0
    a1 = v0 & 0xffff;                                           // 0x005b046c: andi $a1, $v0, 0xffff
    v0 = *(int8_t*)((sp) + 0x40);                               // 0x005b0470: lb $v0, 0x40($sp)
    if (v0 == 0) goto label_0x5b0498;                           // 0x005b0474: beqz $v0, 0x5b0498
    v0 = s1 << 2;                                               // 0x005b0478: sll $v0, $s1, 2
    a0 = 0xe8;                                                  // 0x005b047c: addiu $a0, $zero, 0xe8
    v0 = v0 + s1;                                               // 0x005b0480: addu $v0, $v0, $s1
    a2 = 0;                                                     // 0x005b0484: move $a2, $zero
    v0 = v0 << 2;                                               // 0x005b0488: sll $v0, $v0, 2
    a3 = sp + 0x40;                                             // 0x005b048c: addiu $a3, $sp, 0x40
    func_00545fa0();  // 545fa0                                 // 0x005b0490: jal 0x545fa0
    a1 = v0 + 0xe8;                                             // 0x005b0494: addiu $a1, $v0, 0xe8
label_0x5b0498:
    s1 = s1 + 1;                                                // 0x005b0498: addiu $s1, $s1, 1
    v0 = (s1 < 5) ? 1 : 0;                                      // 0x005b049c: slti $v0, $s1, 5
    if (v0 != 0) goto label_0x5b0458;                           // 0x005b04a0: bnez $v0, 0x5b0458
    /* nop */                                                   // 0x005b04a4: nop 
    a0 = 1;                                                     // 0x005b04a8: addiu $a0, $zero, 1
label_0x5b04ac:
    func_005a3680();  // 5a3680                                 // 0x005b04ac: jal 0x5a3680
    /* nop */                                                   // 0x005b04b0: nop 
    goto label_0x5b04c4;                                        // 0x005b04b4: b 0x5b04c4
    /* nop */                                                   // 0x005b04b8: nop 
label_0x5b04bc:
    func_00549300();  // 549300                                 // 0x005b04bc: jal 0x549300
    /* nop */                                                   // 0x005b04c0: nop 
label_0x5b04c4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005b04c4: ld $ra, 0x30($sp)
label_0x5b04c8:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b04c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b04cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b04d0: lq $s0, 0($sp)
    return;                                                     // 0x005b04d4: jr $ra
    sp = sp + 0xc0;                                             // 0x005b04d8: addiu $sp, $sp, 0xc0
}