void func_0060e340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060e340: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060e344: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060e348: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0060e34c: jal 0x63b190
    s0 = a0;                                                    // 0x0060e350: move $s0, $a0
    if (v0 == 0) goto label_0x60e360;                           // 0x0060e354: beqz $v0, 0x60e360
    /* nop */                                                   // 0x0060e358: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060e35c: sb $zero, 0xa($s0)
label_0x60e360:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e360: lbu $v1, 0xa($s0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x0060e364: sltiu $at, $v1, 6
    if (at == 0) goto label_0x60e518;                           // 0x0060e368: beqz $at, 0x60e518
    a0 = 0x75 << 16;                                            // 0x0060e36c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0060e370: sll $v1, $v1, 2
    a0 = 0x00752ff0;  // a0 + 0x2ff0                            // 0x0060e374: addiu $a0, $a0, 0x2ff0
    v1 = v1 + a0;                                               // 0x0060e378: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0060e37c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0060e380: jr $v1
    /* nop */                                                   // 0x0060e384: nop 
label_0x60e388:
    v1 = 0x41;                                                  // 0x0060e388: addiu $v1, $zero, 0x41
    v0 = 1;                                                     // 0x0060e38c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060e390: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0060e394: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0060e398: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0060e39c: sb $v0, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e3a0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060e3a4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060e3a8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060e3ac: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060e3b0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060e3b4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060e3b8: sw $zero, 0x4ec($s0)
    func_001afb80();  // 1afb80                                 // 0x0060e3bc: jal 0x1afb80
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x0060e3c0: sh $zero, 0xbe0($s0)
    v1 = 1;                                                     // 0x0060e3c4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60e3e0;                          // 0x0060e3c8: bne $v0, $v1, 0x60e3e0
    at = 0x39 << 16;                                            // 0x0060e3cc: lui $at, 0x39
    v0 = g_0038ade0;  // Global at 0x0038ade0                   // 0x0060e3d0: lw $v0, -0x5220($at)
    v0 = v0 + 1;                                                // 0x0060e3d4: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0060e3d8: lui $at, 0x39
    g_0038ade0 = v0;  // Global at 0x0038ade0                   // 0x0060e3dc: sw $v0, -0x5220($at)
label_0x60e3e0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e3e0: lbu $v1, 0xa($s0)
    v0 = 0xff;                                                  // 0x0060e3e4: addiu $v0, $zero, 0xff
    a0 = s0;                                                    // 0x0060e3e8: move $a0, $s0
    v1 = v1 + 1;                                                // 0x0060e3ec: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e3f0: sb $v1, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060e3f4: jal 0x55eff0
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0060e3f8: sb $v0, 0x32($s0)
    v0 = 0x4120 << 16;                                          // 0x0060e3fc: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060e400: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060e404: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060e408: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060e40c: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0060e410: jal 0x5a4ff0
    a1 = 0x0071e088;  // a1 + -0x1f78                           // 0x0060e414: addiu $a1, $a1, -0x1f78
    func_0055efb0();  // 55efb0                                 // 0x0060e418: jal 0x55efb0
    a0 = s0;                                                    // 0x0060e41c: move $a0, $s0
    goto label_0x60e51c;                                        // 0x0060e420: b 0x60e51c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060e424: ld $ra, 0x10($sp)
label_0x60e428:
    v0 = 0x3f80 << 16;                                          // 0x0060e428: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0060e42c: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060e430: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060e434: sb $v1, 0x32($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060e438: jal 0x55eb00
    a0 = s0;                                                    // 0x0060e43c: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0060e440: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4220 << 16;                                          // 0x0060e444: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060e448: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060e44c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0060e450: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x60e518;                          // 0x0060e454: bc1t 0x60e518
    /* nop */                                                   // 0x0060e458: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e45c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060e460: addiu $v1, $v1, 1
    goto label_0x60e518;                                        // 0x0060e464: b 0x60e518
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e468: sb $v1, 0xa($s0)
label_0x60e46c:
    v0 = 0x3f80 << 16;                                          // 0x0060e46c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060e470: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060e474: jal 0x55eb00
    a0 = s0;                                                    // 0x0060e478: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060e47c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060e480: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060e484: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60e518;                          // 0x0060e488: bne $a0, $v1, 0x60e518
    /* nop */                                                   // 0x0060e48c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060e490: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0060e494: addiu $v1, $v1, 1
    goto label_0x60e518;                                        // 0x0060e498: b 0x60e518
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060e49c: sb $v1, 0xa($s0)
label_0x60e4a0:
    v1 = 2;                                                     // 0x0060e4a0: addiu $v1, $zero, 2
    v0 = 0x14;                                                  // 0x0060e4a4: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060e4a8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060e4ac: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0060e4b0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060e4b4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060e4b8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060e4bc: sb $zero, 0xb($s0)
    goto label_0x60e518;                                        // 0x0060e4c0: b 0x60e518
    /* nop */                                                   // 0x0060e4c4: nop 
label_0x60e4c8:
    v0 = 0x3f80 << 16;                                          // 0x0060e4c8: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0060e4cc: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060e4d0: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0060e4d4: sb $v1, 0x32($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060e4d8: jal 0x55eb00
    a0 = s0;                                                    // 0x0060e4dc: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0060e4e0: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4220 << 16;                                          // 0x0060e4e4: lui $v1, 0x4220
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0060e4e8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0060e4ec: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0060e4f0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x60e518;                          // 0x0060e4f4: bc1t 0x60e518
    v1 = 2;                                                     // 0x0060e4f8: addiu $v1, $zero, 2
    v0 = 0x13;                                                  // 0x0060e4fc: addiu $v0, $zero, 0x13
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0060e500: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0060e504: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0060e508: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060e50c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060e510: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060e514: sb $zero, 0xb($s0)
label_0x60e518:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060e518: ld $ra, 0x10($sp)
label_0x60e51c:
    s0 = *(vec128_t*)(sp);                                      // 0x0060e51c: lq $s0, 0($sp)
    return;                                                     // 0x0060e520: jr $ra
    sp = sp + 0x20;                                             // 0x0060e524: addiu $sp, $sp, 0x20
}