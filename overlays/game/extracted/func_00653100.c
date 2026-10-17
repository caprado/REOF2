void func_00653100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00653100: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00653104: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00653108: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0065310c: sq $s7, 0x70($sp)
    fp = sp + 0xa8;                                             // 0x00653110: addiu $fp, $sp, 0xa8
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00653114: sq $s6, 0x60($sp)
    s7 = sp + 0xa4;                                             // 0x00653118: addiu $s7, $sp, 0xa4
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0065311c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00653120: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00653124: sq $s3, 0x30($sp)
    s4 = 0x75 << 16;                                            // 0x00653128: lui $s4, 0x75
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065312c: sq $s2, 0x20($sp)
    s4 = 0x00757270;  // s4 + 0x7270                            // 0x00653130: addiu $s4, $s4, 0x7270
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00653134: sq $s1, 0x10($sp)
    s3 = 0;                                                     // 0x00653138: move $s3, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0065313c: sq $s0, 0($sp)
    goto label_0x653364;                                        // 0x00653140: b 0x653364
    s1 = sp + 0xb4;                                             // 0x00653144: addiu $s1, $sp, 0xb4
label_0x653148:
    v1 = *(uint8_t*)(s4);                                       // 0x00653148: lbu $v1, 0($s4)
    if (v1 == 0) goto label_0x65335c;                           // 0x0065314c: beqz $v1, 0x65335c
    t0 = 0;                                                     // 0x00653150: move $t0, $zero
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00653154: mtc1 $zero, $f0
    v1 = t0 << 2;                                               // 0x00653158: sll $v1, $t0, 2
label_0x65315c:
    a1 = *(int32_t*)((s4) + 0x1c);                              // 0x0065315c: lw $a1, 0x1c($s4)
    a0 = s4 + v1;                                               // 0x00653160: addu $a0, $s4, $v1
    a0 = *(int32_t*)((a0) + 8);                                 // 0x00653164: lw $a0, 8($a0)
    v1 = v1 + sp;                                               // 0x00653168: addu $v1, $v1, $sp
    a2 = v1 + 0xa0;                                             // 0x0065316c: addiu $a2, $v1, 0xa0
    a3 = *(int32_t*)(a0);                                       // 0x00653170: lw $a3, 0($a0)
    FPU_F3 = *(float*)((a0) + 4);  // Load float                // 0x00653174: lwc1 $f3, 4($a0)
    FPU_F1 = *(float*)((a0) + 0xc);  // Load float              // 0x00653178: lwc1 $f1, 0xc($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x0065317c: lw $v1, 8($a0)
    a0 = a3 + -1;                                               // 0x00653180: addiu $a0, $a3, -1
    v1 = v1 - a3;                                               // 0x00653184: subu $v1, $v1, $a3
    a0 = a1 - a0;                                               // 0x00653188: subu $a0, $a1, $a0
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x0065318c: mtc1 $a0, $f2
    /* nop */                                                   // 0x00653190: nop 
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x00653194: sub.s $f1, $f1, $f3
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00653198: cvt.s.w $f2, $f2
    FPU_F2 = FPU_F1 * FPU_F2;                                   // 0x0065319c: mul.s $f2, $f1, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006531a0: mtc1 $v1, $f1
    /* nop */                                                   // 0x006531a4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006531a8: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006531ac: div.s $f1, $f2, $f1
    FPU_F1 = FPU_F3 + FPU_F1;                                   // 0x006531b0: add.s $f1, $f3, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006531b4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6531c4;                         // 0x006531b8: bc1f 0x6531c4
    *(float*)(a2) = FPU_F1;  // Store float                     // 0x006531bc: swc1 $f1, 0($a2)
    *(float*)(a2) = FPU_F0;  // Store float                     // 0x006531c0: swc1 $f0, 0($a2)
label_0x6531c4:
    t0 = t0 + 1;                                                // 0x006531c4: addiu $t0, $t0, 1
    v1 = (t0 < 5) ? 1 : 0;                                      // 0x006531c8: slti $v1, $t0, 5
    if (v1 != 0) goto label_0x65315c;                           // 0x006531cc: bnez $v1, 0x65315c
    v1 = t0 << 2;                                               // 0x006531d0: sll $v1, $t0, 2
    FPU_F5 = *(float*)((sp) + 0xa0);  // Load float             // 0x006531d4: lwc1 $f5, 0xa0($sp)
    v1 = 0x42c8 << 16;                                          // 0x006531d8: lui $v1, 0x42c8
    FPU_F6 = v1;  // move to FPU (bit copy)                     // 0x006531dc: mtc1 $v1, $f6
    FPU_F4 = *(float*)(s7);  // Load float                      // 0x006531e0: lwc1 $f4, 0($s7)
    v1 = sp + 0xac;                                             // 0x006531e4: addiu $v1, $sp, 0xac
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006531e8: lwc1 $f2, 0($v1)
    FPU_F3 = *(float*)(fp);  // Load float                      // 0x006531ec: lwc1 $f3, 0($fp)
    FPU_F5 = FPU_F6 - FPU_F5;                                   // 0x006531f0: sub.s $f5, $f6, $f5
    FPU_F4 = FPU_F5 - FPU_F4;                                   // 0x006531f4: sub.s $f4, $f5, $f4
    v1 = sp + 0xb0;                                             // 0x006531f8: addiu $v1, $sp, 0xb0
    FPU_F3 = FPU_F4 - FPU_F3;                                   // 0x006531fc: sub.s $f3, $f4, $f3
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x00653200: lwc1 $f1, 0($v1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00653204: sub.s $f2, $f3, $f2
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00653208: mtc1 $zero, $f0
    /* nop */                                                   // 0x0065320c: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00653210: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00653214: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x653224;                         // 0x00653218: bc1f 0x653224
    *(float*)(s1) = FPU_F1;  // Store float                     // 0x0065321c: swc1 $f1, 0($s1)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00653220: swc1 $f0, 0($s1)
label_0x653224:
    v1 = *(int32_t*)((s4) + 0x1c);                              // 0x00653224: lw $v1, 0x1c($s4)
    a1 = 0;                                                     // 0x00653228: move $a1, $zero
    v1 = v1 + 2;                                                // 0x0065322c: addiu $v1, $v1, 2
    goto label_0x65327c;                                        // 0x00653230: b 0x65327c
    *(uint32_t*)((s4) + 0x1c) = v1;                             // 0x00653234: sw $v1, 0x1c($s4)
label_0x653238:
    v1 = *(int32_t*)(a2);                                       // 0x00653238: lw $v1, 0($a2)
    v1 = v1 + 8;                                                // 0x0065323c: addiu $v1, $v1, 8
    *(uint32_t*)(a2) = v1;                                      // 0x00653240: sw $v1, 0($a2)
    v1 = *(int32_t*)(a2);                                       // 0x00653244: lw $v1, 0($a2)
    v1 = *(int32_t*)(v1);                                       // 0x00653248: lw $v1, 0($v1)
    if (v1 >= 0) goto label_0x653260;                           // 0x0065324c: bgez $v1, 0x653260
    /* nop */                                                   // 0x00653250: nop 
    *(uint8_t*)(s4) = 0;                                        // 0x00653254: sb $zero, 0($s4)
    goto label_0x653384;                                        // 0x00653258: b 0x653384
    *(uint32_t*)((s4) + 4) = 0;                                 // 0x0065325c: sw $zero, 4($s4)
label_0x653260:
    v1 = *(int32_t*)(a2);                                       // 0x00653260: lw $v1, 0($a2)
    a0 = *(int32_t*)((s4) + 0x1c);                              // 0x00653264: lw $a0, 0x1c($s4)
    v1 = *(int32_t*)(v1);                                       // 0x00653268: lw $v1, 0($v1)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0065326c: slt $at, $v1, $a0
    if (at != 0) goto label_0x653238;                           // 0x00653270: bnez $at, 0x653238
    /* nop */                                                   // 0x00653274: nop 
    a1 = a1 + 1;                                                // 0x00653278: addiu $a1, $a1, 1
label_0x65327c:
    v1 = (a1 < 5) ? 1 : 0;                                      // 0x0065327c: slti $v1, $a1, 5
    if (v1 != 0) goto label_0x653378;                           // 0x00653280: bnez $v1, 0x653378
    v1 = a1 << 2;                                               // 0x00653284: sll $v1, $a1, 2
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x00653288: lwc1 $f0, 0xa0($sp)
    v1 = 0x42c8 << 16;                                          // 0x0065328c: lui $v1, 0x42c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00653290: mtc1 $v1, $f1
    at = 0x31 << 16;                                            // 0x00653294: lui $at, 0x31
    s2 = 0;                                                     // 0x00653298: move $s2, $zero
    s0 = 0;                                                     // 0x0065329c: move $s0, $zero
    v1 = sp + 0xac;                                             // 0x006532a0: addiu $v1, $sp, 0xac
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006532a4: div.s $f0, $f0, $f1
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x006532a8: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x006532ac: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006532b0: div.s $f0, $f0, $f1
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x006532b4: swc1 $f0, 0($s7)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x006532b8: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006532bc: div.s $f0, $f0, $f1
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x006532c0: swc1 $f0, 0($fp)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006532c4: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006532c8: div.s $f0, $f0, $f1
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006532cc: swc1 $f0, 0($v1)
    v1 = sp + 0xb0;                                             // 0x006532d0: addiu $v1, $sp, 0xb0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006532d4: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006532d8: div.s $f0, $f0, $f1
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x006532dc: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x006532e0: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006532e4: div.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006532e8: swc1 $f0, 0($s1)
    a0 = *(int32_t*)((s4) + 4);                                 // 0x006532ec: lw $a0, 4($s4)
    a1 = *(uint8_t*)((s4) + 2);                                 // 0x006532f0: lbu $a1, 2($s4)
    v1 = g_00313824;  // Global at 0x00313824                   // 0x006532f4: lw $v1, 0x3824($at)
    a2 = *(int32_t*)((a0) + 0x34);                              // 0x006532f8: lw $a2, 0x34($a0)
    s5 = *(int32_t*)(a2);                                       // 0x006532fc: lw $s5, 0($a2)
    a0 = a1 << 1;                                               // 0x00653300: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00653304: addu $a0, $a0, $a1
    a0 = a0 << 0xa;                                             // 0x00653308: sll $a0, $a0, 0xa
    goto label_0x653344;                                        // 0x0065330c: b 0x653344
    s6 = v1 + a0;                                               // 0x00653310: addu $s6, $v1, $a0
label_0x653314:
    a1 = *(int32_t*)(s5);                                       // 0x00653314: lw $a1, 0($s5)
    v1 = 4;                                                     // 0x00653318: addiu $v1, $zero, 4
    a0 = *(uint16_t*)((a1) + 0xc6);                             // 0x0065331c: lhu $a0, 0xc6($a1)
    if (a0 != v1) goto label_0x65333c;                          // 0x00653320: bne $a0, $v1, 0x65333c
    a0 = a1 + 0x40;                                             // 0x00653324: addiu $a0, $a1, 0x40
    a2 = s6;                                                    // 0x00653328: move $a2, $s6
    a1 = sp + 0xa0;                                             // 0x0065332c: addiu $a1, $sp, 0xa0
    func_006533c0();  // 6533c0                                 // 0x00653330: jal 0x6533c0
    a3 = s2;                                                    // 0x00653334: move $a3, $s2
    s2 = s2 + 1;                                                // 0x00653338: addiu $s2, $s2, 1
label_0x65333c:
    s0 = s0 + 1;                                                // 0x0065333c: addiu $s0, $s0, 1
    s5 = s5 + 4;                                                // 0x00653340: addiu $s5, $s5, 4
label_0x653344:
    v1 = *(int32_t*)((s4) + 4);                                 // 0x00653344: lw $v1, 4($s4)
    v1 = *(int32_t*)((v1) + 0x34);                              // 0x00653348: lw $v1, 0x34($v1)
    v1 = *(uint16_t*)((v1) + 0x816);                            // 0x0065334c: lhu $v1, 0x816($v1)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00653350: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x653314;                           // 0x00653354: bnez $v1, 0x653314
    /* nop */                                                   // 0x00653358: nop 
label_0x65335c:
    s3 = s3 + 1;                                                // 0x0065335c: addiu $s3, $s3, 1
    s4 = s4 + 0x20;                                             // 0x00653360: addiu $s4, $s4, 0x20
label_0x653364:
    v1 = (s3 < 8) ? 1 : 0;                                      // 0x00653364: slti $v1, $s3, 8
    if (v1 != 0) goto label_0x653148;                           // 0x00653368: bnez $v1, 0x653148
    /* nop */                                                   // 0x0065336c: nop 
    goto label_0x653388;                                        // 0x00653370: b 0x653388
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00653374: ld $ra, 0x90($sp)
label_0x653378:
    v1 = s4 + v1;                                               // 0x00653378: addu $v1, $s4, $v1
    goto label_0x653260;                                        // 0x0065337c: b 0x653260
    a2 = v1 + 8;                                                // 0x00653380: addiu $a2, $v1, 8
label_0x653384:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00653384: ld $ra, 0x90($sp)
label_0x653388:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00653388: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0065338c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00653390: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00653394: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00653398: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0065339c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006533a0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006533a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006533a8: lq $s0, 0($sp)
    return;                                                     // 0x006533ac: jr $ra
    sp = sp + 0xc0;                                             // 0x006533b0: addiu $sp, $sp, 0xc0
}