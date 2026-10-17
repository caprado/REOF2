void func_0060fb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0060fb40: addiu $sp, $sp, -0x40
    a2 = 0x17;                                                  // 0x0060fb44: addiu $a2, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060fb48: sd $ra, 0x10($sp)
    t2 = sp + 0x30;                                             // 0x0060fb4c: addiu $t2, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0060fb50: sq $s0, 0($sp)
    t1 = sp + 0x28;                                             // 0x0060fb54: addiu $t1, $sp, 0x28
    FPU_F0 = *(float*)((gp) + -0x7478);  // Load float          // 0x0060fb58: lwc1 $f0, -0x7478($gp)
    t0 = g_00249c7c;  // Global at 0x00249c7c (gp-0x7474)       // 0x0060fb5c: lbu $t0, -0x7474($gp)
    a3 = sp + 0x3c;                                             // 0x0060fb60: addiu $a3, $sp, 0x3c
    a1 = 0xff;                                                  // 0x0060fb64: addiu $a1, $zero, 0xff
    v1 = 1;                                                     // 0x0060fb68: addiu $v1, $zero, 1
    *(float*)(t2) = FPU_F0;  // Store float                     // 0x0060fb6c: swc1 $f0, 0($t2)
    *(uint8_t*)((t2) + 4) = t0;                                 // 0x0060fb70: sb $t0, 4($t2)
    t0 = g_00249c80;  // Global at 0x00249c80 (gp-0x7470)       // 0x0060fb74: ld $t0, -0x7470($gp)
    *(uint64_t*)(t1) = t0;                                      // 0x0060fb78: sd $t0, 0($t1)
    FPU_F0 = *(float*)((gp) + -0x7468);  // Load float          // 0x0060fb7c: lwc1 $f0, -0x7468($gp)
    *(float*)(a3) = FPU_F0;  // Store float                     // 0x0060fb80: swc1 $f0, 0($a3)
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x0060fb84: sh $a2, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0060fb88: sb $a1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x0060fb8c: sb $v1, 0xbbd($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0060fb90: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x309;                                            // 0x0060fb94: ori $v1, $v1, 0x309
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0060fb98: sw $v1, 0xcb0($a0)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x0060fb9c: lh $v1, 0xc($a0)
    if (v1 <= 0) goto label_0x60fbbc;                           // 0x0060fba0: blez $v1, 0x60fbbc
    s0 = a0;                                                    // 0x0060fba4: move $s0, $a0
    a0 = v1 + -1;                                               // 0x0060fba8: addiu $a0, $v1, -1
    v1 = 0x4040 << 16;                                          // 0x0060fbac: lui $v1, 0x4040
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0060fbb0: sh $a0, 0xc($s0)
    goto label_0x60fbc4;                                        // 0x0060fbb4: b 0x60fbc4
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x0060fbb8: sw $v1, 0xf0($s0)
label_0x60fbbc:
    v1 = 0x3f80 << 16;                                          // 0x0060fbbc: lui $v1, 0x3f80
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x0060fbc0: sw $v1, 0xf0($s0)
label_0x60fbc4:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0060fbc4: lbu $v1, 8($s0)
    a0 = 1;                                                     // 0x0060fbc8: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x60fcc0;                          // 0x0060fbcc: beq $v1, $a0, 0x60fcc0
    /* nop */                                                   // 0x0060fbd0: nop 
    if (v1 == 0) goto label_0x60fbe4;                           // 0x0060fbd4: beqz $v1, 0x60fbe4
    /* nop */                                                   // 0x0060fbd8: nop 
    goto label_0x60fdcc;                                        // 0x0060fbdc: b 0x60fdcc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060fbe0: ld $ra, 0x10($sp)
label_0x60fbe4:
    v1 = v1 + 1;                                                // 0x0060fbe4: addiu $v1, $v1, 1
    v0 = 3;                                                     // 0x0060fbe8: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060fbec: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x0060fbf0: sb $a0, 1($s0)
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x0060fbf4: sb $zero, 0x54f($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0060fbf8: lbu $v1, 4($s0)
    if (v1 != v0) goto label_0x60fc08;                          // 0x0060fbfc: bne $v1, $v0, 0x60fc08
    v0 = 0xe38;                                                 // 0x0060fc00: addiu $v0, $zero, 0xe38
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x0060fc04: sh $v0, 0x94($s0)
label_0x60fc08:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x0060fc08: lbu $a0, 4($s0)
    v0 = a0 + sp;                                               // 0x0060fc0c: addu $v0, $a0, $sp
    v0 = *(uint8_t*)((v0) + 0x30);                              // 0x0060fc10: lbu $v0, 0x30($v0)
    if (v0 < 0) goto label_0x60fc28;                            // 0x0060fc14: bltz $v0, 0x60fc28
    v1 = (unsigned)v0 >> 1;                                     // 0x0060fc18: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060fc1c: mtc1 $v0, $f0
    goto label_0x60fc40;                                        // 0x0060fc20: b 0x60fc40
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0060fc24: cvt.s.w $f12, $f0
label_0x60fc28:
    v0 = v0 & 1;                                                // 0x0060fc28: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0060fc2c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060fc30: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060fc34: nop 
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0060fc38: cvt.s.w $f12, $f0
    FPU_F12 = FPU_F12 + FPU_F12;                                // 0x0060fc3c: add.s $f12, $f12, $f12
label_0x60fc40:
    v0 = a0 + sp;                                               // 0x0060fc40: addu $v0, $a0, $sp
    a2 = 0;                                                     // 0x0060fc44: move $a2, $zero
    a1 = *(uint8_t*)((v0) + 0x3c);                              // 0x0060fc48: lbu $a1, 0x3c($v0)
    a0 = s0;                                                    // 0x0060fc4c: move $a0, $s0
    func_0055f640();  // 55f640                                 // 0x0060fc50: jal 0x55f640
    a3 = 0;                                                     // 0x0060fc54: move $a3, $zero
    func_001ae5c0();  // 1ae5c0                                 // 0x0060fc58: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0060fc5c: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0060fc60: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x0060fc64: move $a0, $s0
    v0 = v0 & 7;                                                // 0x0060fc68: andi $v0, $v0, 7
    a2 = 0;                                                     // 0x0060fc6c: move $a2, $zero
    v0 = v0 + sp;                                               // 0x0060fc70: addu $v0, $v0, $sp
    a1 = *(uint8_t*)((v0) + 0x28);                              // 0x0060fc74: lbu $a1, 0x28($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060fc78: mtc1 $zero, $f12
    func_0055f640();  // 55f640                                 // 0x0060fc7c: jal 0x55f640
    a3 = 1;                                                     // 0x0060fc80: addiu $a3, $zero, 1
    FPU_F1 = *(float*)((gp) + -0x7e5c);  // Load float          // 0x0060fc84: lwc1 $f1, -0x7e5c($gp)
    v0 = 0x3f80 << 16;                                          // 0x0060fc88: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060fc8c: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x0060fc90: move $a0, $s0
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x0060fc94: mtc1 $zero, $f13
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0060fc98: sub.s $f0, $f0, $f1
    *(float*)((s0) + 0xc5c) = FPU_F1;  // Store float           // 0x0060fc9c: swc1 $f1, 0xc5c($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0060fca0: swc1 $f0, 0xc58($s0)
    FPU_F12 = *(float*)((s0) + 0xf0);  // Load float            // 0x0060fca4: lwc1 $f12, 0xf0($s0)
    func_0055f600();  // 55f600                                 // 0x0060fca8: jal 0x55f600
    a1 = 0;                                                     // 0x0060fcac: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x0060fcb0: jal 0x55efb0
    a0 = s0;                                                    // 0x0060fcb4: move $a0, $s0
    goto label_0x60fdc8;                                        // 0x0060fcb8: b 0x60fdc8
    /* nop */                                                   // 0x0060fcbc: nop 
label_0x60fcc0:
    FPU_F12 = *(float*)((s0) + 0xf0);  // Load float            // 0x0060fcc0: lwc1 $f12, 0xf0($s0)
    a0 = s0;                                                    // 0x0060fcc4: move $a0, $s0
    a1 = 0;                                                     // 0x0060fcc8: move $a1, $zero
    func_0055f8f0();  // 55f8f0                                 // 0x0060fccc: jal 0x55f8f0
    a2 = 0;                                                     // 0x0060fcd0: move $a2, $zero
    FPU_F12 = *(float*)((s0) + 0xf0);  // Load float            // 0x0060fcd4: lwc1 $f12, 0xf0($s0)
    a0 = s0;                                                    // 0x0060fcd8: move $a0, $s0
    a1 = 0;                                                     // 0x0060fcdc: move $a1, $zero
    func_0055f8f0();  // 55f8f0                                 // 0x0060fce0: jal 0x55f8f0
    a2 = 1;                                                     // 0x0060fce4: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x60fd40;                           // 0x0060fce8: beqz $v0, 0x60fd40
    a0 = 1;                                                     // 0x0060fcec: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0060fcf0: jal 0x1ae5c0
    /* nop */                                                   // 0x0060fcf4: nop 
    v0 = v0 & 0xffff;                                           // 0x0060fcf8: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x0060fcfc: move $a0, $s0
    v0 = v0 & 7;                                                // 0x0060fd00: andi $v0, $v0, 7
    a2 = 0;                                                     // 0x0060fd04: move $a2, $zero
    v0 = v0 + sp;                                               // 0x0060fd08: addu $v0, $v0, $sp
    a1 = *(uint8_t*)((v0) + 0x28);                              // 0x0060fd0c: lbu $a1, 0x28($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060fd10: mtc1 $zero, $f12
    func_0055f640();  // 55f640                                 // 0x0060fd14: jal 0x55f640
    a3 = 1;                                                     // 0x0060fd18: addiu $a3, $zero, 1
    FPU_F12 = *(float*)((s0) + 0xc58);  // Load float           // 0x0060fd1c: lwc1 $f12, 0xc58($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060fd20: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060fd24: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x0060fd28: move $a0, $s0
    a1 = 0;                                                     // 0x0060fd2c: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x0060fd30: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x0060fd34: sub.s $f13, $f0, $f12
    goto label_0x60fdc8;                                        // 0x0060fd38: b 0x60fdc8
    /* nop */                                                   // 0x0060fd3c: nop 
label_0x60fd40:
    FPU_F2 = *(float*)((s0) + 0xc5c);  // Load float            // 0x0060fd40: lwc1 $f2, 0xc5c($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060fd44: lui $v0, 0x3f80
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0060fd48: lwc1 $f1, 0xc58($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060fd4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0060fd50: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0060fd54: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0060fd58: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x60fd7c;                          // 0x0060fd5c: bc1t 0x60fd7c
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x0060fd60: swc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((s0) + 0xc5c);  // Load float            // 0x0060fd64: lwc1 $f0, 0xc5c($s0)
    v0 = 0xbf80 << 16;                                          // 0x0060fd68: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0060fd6c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0060fd70: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0060fd74: mul.s $f0, $f0, $f1
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0060fd78: swc1 $f0, 0xc5c($s0)
label_0x60fd7c:
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0060fd7c: lwc1 $f1, 0xc58($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0060fd80: mtc1 $zero, $f0
    /* nop */                                                   // 0x0060fd84: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0060fd88: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x60fdac;                         // 0x0060fd8c: bc1f 0x60fdac
    /* nop */                                                   // 0x0060fd90: nop 
    FPU_F0 = *(float*)((s0) + 0xc5c);  // Load float            // 0x0060fd94: lwc1 $f0, 0xc5c($s0)
    v0 = 0xbf80 << 16;                                          // 0x0060fd98: lui $v0, 0xbf80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0060fd9c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0060fda0: nop 
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0060fda4: mul.s $f0, $f0, $f1
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0060fda8: swc1 $f0, 0xc5c($s0)
label_0x60fdac:
    FPU_F12 = *(float*)((s0) + 0xc58);  // Load float           // 0x0060fdac: lwc1 $f12, 0xc58($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060fdb0: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060fdb4: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x0060fdb8: move $a0, $s0
    a1 = 0;                                                     // 0x0060fdbc: move $a1, $zero
    func_0055f600();  // 55f600                                 // 0x0060fdc0: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x0060fdc4: sub.s $f13, $f0, $f12
label_0x60fdc8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060fdc8: ld $ra, 0x10($sp)
label_0x60fdcc:
    s0 = *(vec128_t*)(sp);                                      // 0x0060fdcc: lq $s0, 0($sp)
    return;                                                     // 0x0060fdd0: jr $ra
    sp = sp + 0x40;                                             // 0x0060fdd4: addiu $sp, $sp, 0x40
}