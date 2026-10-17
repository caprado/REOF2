void func_007d7fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x007d7fb0: addiu $sp, $sp, -0x120
    v0 = -1;                                                    // 0x007d7fb4: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007d7fb8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007d7fbc: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007d7fc0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d7fc4: sq $s6, 0x60($sp)
    s7 = t1;                                                    // 0x007d7fc8: move $s7, $t1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d7fcc: sq $s5, 0x50($sp)
    s6 = a3;                                                    // 0x007d7fd0: move $s6, $a3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d7fd4: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x007d7fd8: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d7fdc: sq $s3, 0x30($sp)
    s4 = t2;                                                    // 0x007d7fe0: move $s4, $t2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d7fe4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d7fe8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d7fec: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x007d7ff0: sw $v0, 0x100($sp)
    v0 = a1 << 2;                                               // 0x007d7ff4: sll $v0, $a1, 2
    *(uint32_t*)((sp) + 0x118) = a0;                            // 0x007d7ff8: sw $a0, 0x118($sp)
    v0 = v0 + a1;                                               // 0x007d7ffc: addu $v0, $v0, $a1
    *(uint32_t*)((sp) + 0x110) = t0;                            // 0x007d8000: sw $t0, 0x110($sp)
    v1 = v0 << 3;                                               // 0x007d8004: sll $v1, $v0, 3
    *(uint32_t*)((sp) + 0x114) = a1;                            // 0x007d8008: sw $a1, 0x114($sp)
    v0 = 0x80 << 16;                                            // 0x007d800c: lui $v0, 0x80
    v1 = v1 + a1;                                               // 0x007d8010: addu $v1, $v1, $a1
    v0 = 0x0080585c;  // v0 + 0x585c                            // 0x007d8014: addiu $v0, $v0, 0x585c
    a0 = v1 << 2;                                               // 0x007d8018: sll $a0, $v1, 2
    v0 = v0 + a0;                                               // 0x007d801c: addu $v0, $v0, $a0
    s1 = *(int32_t*)((sp) + 0x100);                             // 0x007d8020: lw $s1, 0x100($sp)
    s0 = *(int32_t*)(v0);                                       // 0x007d8024: lw $s0, 0($v0)
    if (s5 != s6) goto label_0x7d8038;                          // 0x007d8028: bne $s5, $s6, 0x7d8038
    s3 = t3;                                                    // 0x007d802c: move $s3, $t3
    goto label_0x7d821c;                                        // 0x007d8030: b 0x7d821c
    s1 = s5;                                                    // 0x007d8034: move $s1, $s5
label_0x7d8038:
    v0 = s5 << 2;                                               // 0x007d8038: sll $v0, $s5, 2
    v1 = s5 << 6;                                               // 0x007d803c: sll $v1, $s5, 6
    *(uint32_t*)((sp) + 0xf0) = v0;                             // 0x007d8040: sw $v0, 0xf0($sp)
    fp = 0;                                                     // 0x007d8044: move $fp, $zero
    v0 = 0x80 << 16;                                            // 0x007d8048: lui $v0, 0x80
    v0 = 0x00805850;  // v0 + 0x5850                            // 0x007d804c: addiu $v0, $v0, 0x5850
    v0 = v0 + a0;                                               // 0x007d8050: addu $v0, $v0, $a0
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x007d8054: sw $v0, 0xb0($sp)
    v0 = s0 + v1;                                               // 0x007d8058: addu $v0, $s0, $v1
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007d805c: sw $v0, 0xc0($sp)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8060: lw $v0, 0xb0($sp)
    v0 = v0 + 0x10;                                             // 0x007d8064: addiu $v0, $v0, 0x10
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x007d8068: sw $v0, 0xe0($sp)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d806c: lw $v0, 0xb0($sp)
    v0 = v0 + 8;                                                // 0x007d8070: addiu $v0, $v0, 8
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x007d8074: sw $v0, 0xd0($sp)
    v0 = 0x80 << 16;                                            // 0x007d8078: lui $v0, 0x80
    v0 = 0x00805520;  // v0 + 0x5520                            // 0x007d807c: addiu $v0, $v0, 0x5520
    v0 = v0 + s5;                                               // 0x007d8080: addu $v0, $v0, $s5
    goto label_0x7d8210;                                        // 0x007d8084: b 0x7d8210
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x007d8088: sw $v0, 0xa0($sp)
label_0x7d808c:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d808c: lw $v0, 0xe0($sp)
    v1 = 0xff;                                                  // 0x007d8090: addiu $v1, $zero, 0xff
    a1 = *(int32_t*)(v0);                                       // 0x007d8094: lw $a1, 0($v0)
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x007d8098: lw $v0, 0xd0($sp)
    a0 = *(int32_t*)(v0);                                       // 0x007d809c: lw $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0xf0);                              // 0x007d80a0: lw $v0, 0xf0($sp)
    v0 = v0 + a1;                                               // 0x007d80a4: addu $v0, $v0, $a1
    a1 = v0 + fp;                                               // 0x007d80a8: addu $a1, $v0, $fp
    v0 = lo = (uint64_t)s6 * a0; hi = high32;                   // 0x007d80ac: mult $v0, $s6, $a0
    v0 = v0 << 2;                                               // 0x007d80b0: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x007d80b4: addu $v0, $a1, $v0
    a0 = *(uint8_t*)(v0);                                       // 0x007d80b8: lbu $a0, 0($v0)
    if (a0 == v1) goto label_0x7d820c;                          // 0x007d80bc: beq $a0, $v1, 0x7d820c
    /* nop */                                                   // 0x007d80c0: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d80c4: lw $v0, 0xc0($sp)
    v0 = v0 + a0;                                               // 0x007d80c8: addu $v0, $v0, $a0
    s2 = *(int8_t*)((v0) + 0x14);                               // 0x007d80cc: lb $s2, 0x14($v0)
    if (s2 < 0) goto label_0x7d820c;                            // 0x007d80d0: bltz $s2, 0x7d820c
    /* nop */                                                   // 0x007d80d4: nop 
    v0 = *(int32_t*)((sp) + 0x118);                             // 0x007d80d8: lw $v0, 0x118($sp)
    v1 = 1;                                                     // 0x007d80dc: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((v0) + 3);                                 // 0x007d80e0: lbu $a0, 3($v0)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d80e4: lw $v0, 0xb0($sp)
    v1 = v1 << a0;                                              // 0x007d80e8: sllv $v1, $v1, $a0
    v0 = v0 + s2;                                               // 0x007d80ec: addu $v0, $v0, $s2
    v0 = *(uint8_t*)((v0) + 0x14);                              // 0x007d80f0: lbu $v0, 0x14($v0)
    v0 = v1 & v0;                                               // 0x007d80f4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x7d820c;                           // 0x007d80f8: bnez $v0, 0x7d820c
    /* nop */                                                   // 0x007d80fc: nop 
    a0 = *(int32_t*)((sp) + 0x118);                             // 0x007d8100: lw $a0, 0x118($sp)
    a1 = s5;                                                    // 0x007d8104: move $a1, $s5
    a3 = *(int32_t*)((sp) + 0x114);                             // 0x007d8108: lw $a3, 0x114($sp)
    func_007d8fb0();  // 7d8fb0                                 // 0x007d810c: jal 0x7d8fb0
    a2 = s2;                                                    // 0x007d8110: move $a2, $s2
    if (v0 == 0) goto label_0x7d820c;                           // 0x007d8114: beqz $v0, 0x7d820c
    /* nop */                                                   // 0x007d8118: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d811c: lw $v0, 0xc0($sp)
    v1 = fp << 1;                                               // 0x007d8120: sll $v1, $fp, 1
    v0 = v0 + v1;                                               // 0x007d8124: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x24);                             // 0x007d8128: lhu $v0, 0x24($v0)
    if (v0 < 0) goto label_0x7d8140;                            // 0x007d812c: bltz $v0, 0x7d8140
    v1 = (unsigned)v0 >> 1;                                     // 0x007d8130: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d8134: mtc1 $v0, $f0
    goto label_0x7d8158;                                        // 0x007d8138: b 0x7d8158
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d813c: cvt.s.w $f0, $f0
label_0x7d8140:
    v0 = v0 & 1;                                                // 0x007d8140: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007d8144: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007d8148: mtc1 $v1, $f0
    /* nop */                                                   // 0x007d814c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d8150: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x007d8154: add.s $f0, $f0, $f0
label_0x7d8158:
    v0 = *(int32_t*)((sp) + 0x120);                             // 0x007d8158: lw $v0, 0x120($sp)
    if (s2 != s6) goto label_0x7d816c;                          // 0x007d815c: bne $s2, $s6, 0x7d816c
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x007d8160: swc1 $f0, 0($v0)
    goto label_0x7d821c;                                        // 0x007d8164: b 0x7d821c
    s1 = s2;                                                    // 0x007d8168: move $s1, $s2
label_0x7d816c:
    a3 = 0;                                                     // 0x007d816c: move $a3, $zero
    a0 = 0x80 << 16;                                            // 0x007d8170: lui $a0, 0x80
    v1 = -1;                                                    // 0x007d8174: addiu $v1, $zero, -1
    a0 = 0x00805520;  // a0 + 0x5520                            // 0x007d8178: addiu $a0, $a0, 0x5520
    a2 = 1;                                                     // 0x007d817c: addiu $a2, $zero, 1
label_0x7d8180:
    v0 = *(int32_t*)((sp) + 0x118);                             // 0x007d8180: lw $v0, 0x118($sp)
    a1 = *(uint8_t*)((v0) + 3);                                 // 0x007d8184: lbu $a1, 3($v0)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8188: lw $v0, 0xb0($sp)
    a1 = a2 << a1;                                              // 0x007d818c: sllv $a1, $a2, $a1
    v0 = v0 + a3;                                               // 0x007d8190: addu $v0, $v0, $a3
    v0 = *(uint8_t*)((v0) + 0x14);                              // 0x007d8194: lbu $v0, 0x14($v0)
    v0 = a1 & v0;                                               // 0x007d8198: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x7d81b0;                           // 0x007d819c: beqz $v0, 0x7d81b0
    v0 = a0 + a3;                                               // 0x007d81a0: addu $v0, $a0, $a3
    v0 = a0 + a3;                                               // 0x007d81a4: addu $v0, $a0, $a3
    goto label_0x7d81b4;                                        // 0x007d81a8: b 0x7d81b4
    *(uint8_t*)(v0) = a2;                                       // 0x007d81ac: sb $a2, 0($v0)
label_0x7d81b0:
    *(uint8_t*)(v0) = v1;                                       // 0x007d81b0: sb $v1, 0($v0)
label_0x7d81b4:
    a3 = a3 + 1;                                                // 0x007d81b4: addiu $a3, $a3, 1
    v0 = (a3 < 0x80) ? 1 : 0;                                   // 0x007d81b8: slti $v0, $a3, 0x80
    if (v0 != 0) goto label_0x7d8180;                           // 0x007d81bc: bnez $v0, 0x7d8180
    /* nop */                                                   // 0x007d81c0: nop 
    a0 = *(int32_t*)((sp) + 0x118);                             // 0x007d81c4: lw $a0, 0x118($sp)
    t1 = 1;                                                     // 0x007d81c8: addiu $t1, $zero, 1
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007d81cc: lw $v0, 0xa0($sp)
    a2 = s0;                                                    // 0x007d81d0: move $a2, $s0
    a3 = s2;                                                    // 0x007d81d4: move $a3, $s2
    t0 = s6;                                                    // 0x007d81d8: move $t0, $s6
    *(uint8_t*)(v0) = t1;                                       // 0x007d81dc: sb $t1, 0($v0)
    a1 = *(int32_t*)((sp) + 0x114);                             // 0x007d81e0: lw $a1, 0x114($sp)
    t3 = *(int32_t*)((sp) + 0x120);                             // 0x007d81e4: lw $t3, 0x120($sp)
    func_007d8330();  // 7d8330                                 // 0x007d81e8: jal 0x7d8330
    t2 = sp + 0x11c;                                            // 0x007d81ec: addiu $t2, $sp, 0x11c
    v1 = -1;                                                    // 0x007d81f0: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x7d820c;                          // 0x007d81f4: beq $v0, $v1, 0x7d820c
    /* nop */                                                   // 0x007d81f8: nop 
    v0 = *(int32_t*)((sp) + 0x11c);                             // 0x007d81fc: lw $v0, 0x11c($sp)
    s1 = s2;                                                    // 0x007d8200: move $s1, $s2
    goto label_0x7d821c;                                        // 0x007d8204: b 0x7d821c
    *(uint32_t*)((sp) + 0x100) = v0;                            // 0x007d8208: sw $v0, 0x100($sp)
label_0x7d820c:
    fp = fp + 1;                                                // 0x007d820c: addiu $fp, $fp, 1
label_0x7d8210:
    v0 = (fp < 4) ? 1 : 0;                                      // 0x007d8210: slti $v0, $fp, 4
    if (v0 != 0) goto label_0x7d808c;                           // 0x007d8214: bnez $v0, 0x7d808c
    /* nop */                                                   // 0x007d8218: nop 
label_0x7d821c:
    v1 = -1;                                                    // 0x007d821c: addiu $v1, $zero, -1
    if (s1 == v1) goto label_0x7d8298;                          // 0x007d8220: beq $s1, $v1, 0x7d8298
    /* nop */                                                   // 0x007d8224: nop 
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x007d8228: lw $v0, 0x110($sp)
    *(uint8_t*)(v0) = s1;                                       // 0x007d822c: sb $s1, 0($v0)
    v0 = *(int32_t*)((sp) + 0x100);                             // 0x007d8230: lw $v0, 0x100($sp)
    if (v0 == v1) goto label_0x7d8244;                          // 0x007d8234: beq $v0, $v1, 0x7d8244
    /* nop */                                                   // 0x007d8238: nop 
    goto label_0x7d8248;                                        // 0x007d823c: b 0x7d8248
    *(uint8_t*)(s7) = v0;                                       // 0x007d8240: sb $v0, 0($s7)
label_0x7d8244:
    *(uint8_t*)(s7) = s6;                                       // 0x007d8244: sb $s6, 0($s7)
label_0x7d8248:
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x007d8248: lw $v0, 0x110($sp)
    v0 = *(int8_t*)(v0);                                        // 0x007d824c: lb $v0, 0($v0)
    v0 = v0 << 6;                                               // 0x007d8250: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8254: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d8258: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d825c: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d8260: lwc1 $f0, 0xc($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x007d8264: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x007d8268: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x007d826c: swc1 $f0, 8($s4)
    v0 = *(int8_t*)(s7);                                        // 0x007d8270: lb $v0, 0($s7)
    v0 = v0 << 6;                                               // 0x007d8274: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d8278: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d827c: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d8280: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d8284: lwc1 $f0, 0xc($v0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x007d8288: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x007d828c: swc1 $f1, 4($s3)
    goto label_0x7d82f0;                                        // 0x007d8290: b 0x7d82f0
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x007d8294: swc1 $f0, 8($s3)
label_0x7d8298:
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x007d8298: lw $v0, 0x110($sp)
    *(uint8_t*)(v0) = s5;                                       // 0x007d829c: sb $s5, 0($v0)
    *(uint8_t*)(s7) = s5;                                       // 0x007d82a0: sb $s5, 0($s7)
    v0 = *(int32_t*)((sp) + 0x110);                             // 0x007d82a4: lw $v0, 0x110($sp)
    v0 = *(int8_t*)(v0);                                        // 0x007d82a8: lb $v0, 0($v0)
    v0 = v0 << 6;                                               // 0x007d82ac: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d82b0: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d82b4: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d82b8: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d82bc: lwc1 $f0, 0xc($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x007d82c0: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x007d82c4: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x007d82c8: swc1 $f0, 8($s4)
    v0 = *(int8_t*)(s7);                                        // 0x007d82cc: lb $v0, 0($s7)
    v0 = v0 << 6;                                               // 0x007d82d0: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x007d82d4: addu $v0, $v0, $s0
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x007d82d8: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x007d82dc: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x007d82e0: lwc1 $f0, 0xc($v0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x007d82e4: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x007d82e8: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x007d82ec: swc1 $f0, 8($s3)
label_0x7d82f0:
    v0 = (int64_t)s1 << 0x38;                                   // 0x007d82f0: dsll32 $v0, $s1, 0x18
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007d82f4: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007d82f8: lq $fp, 0x80($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d82fc: dsra32 $v0, $v0, 0x18
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007d8300: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d8304: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d8308: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d830c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d8310: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d8314: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d8318: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d831c: lq $s0, 0($sp)
    return;                                                     // 0x007d8320: jr $ra
    sp = sp + 0x120;                                            // 0x007d8324: addiu $sp, $sp, 0x120
}