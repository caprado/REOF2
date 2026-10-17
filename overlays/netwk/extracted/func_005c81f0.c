void func_005c81f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c81f0: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x005c81f4: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c81f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c81fc: sq $s0, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x005c8200: lb $v1, 0($a0)
    if (v1 == v0) goto label_0x5c83b4;                          // 0x005c8204: beq $v1, $v0, 0x5c83b4
    s0 = a0;                                                    // 0x005c8208: move $s0, $a0
    a0 = 1;                                                     // 0x005c820c: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5c8264;                          // 0x005c8210: beq $v1, $a0, 0x5c8264
    /* nop */                                                   // 0x005c8214: nop 
    if (v1 == 0) goto label_0x5c8228;                           // 0x005c8218: beqz $v1, 0x5c8228
    v0 = v1 + 1;                                                // 0x005c821c: addiu $v0, $v1, 1
    goto label_0x5c840c;                                        // 0x005c8220: b 0x5c840c
    v0 = -1;                                                    // 0x005c8224: addiu $v0, $zero, -1
label_0x5c8228:
    *(uint8_t*)(s0) = v0;                                       // 0x005c8228: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 4) = 0;                                  // 0x005c822c: sb $zero, 4($s0)
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005c8230: sb $zero, 2($s0)
    func_001bfb20();  // 1bfb20                                 // 0x005c8234: jal 0x1bfb20
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x005c8238: sb $zero, 3($s0)
    at = 0x31 << 16;                                            // 0x005c823c: lui $at, 0x31
    v0 = 0x2f << 16;                                            // 0x005c8240: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005c8244: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005c8248: ori $v0, $v0, 0xf000
    a0 = 0;                                                     // 0x005c824c: move $a0, $zero
    a2 = 1;                                                     // 0x005c8250: addiu $a2, $zero, 1
    func_001bffd0();  // 1bffd0                                 // 0x005c8254: jal 0x1bffd0
    a1 = v1 + v0;                                               // 0x005c8258: addu $a1, $v1, $v0
    goto label_0x5c8408;                                        // 0x005c825c: b 0x5c8408
    /* nop */                                                   // 0x005c8260: nop 
label_0x5c8264:
    func_001bfb70();  // 1bfb70                                 // 0x005c8264: jal 0x1bfb70
    /* nop */                                                   // 0x005c8268: nop 
    func_001c0bc0();  // 1c0bc0                                 // 0x005c826c: jal 0x1c0bc0
    /* nop */                                                   // 0x005c8270: nop 
    v1 = -1;                                                    // 0x005c8274: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c8408;                          // 0x005c8278: beq $v0, $v1, 0x5c8408
    v1 = -0x100;                                                // 0x005c827c: addiu $v1, $zero, -0x100
    if (v0 == v1) goto label_0x5c831c;                          // 0x005c8280: beq $v0, $v1, 0x5c831c
    /* nop */                                                   // 0x005c8284: nop 
    v1 = -0xfe;                                                 // 0x005c8288: addiu $v1, $zero, -0xfe
    if (v0 == v1) goto label_0x5c82e4;                          // 0x005c828c: beq $v0, $v1, 0x5c82e4
    /* nop */                                                   // 0x005c8290: nop 
    if (v0 == 0) goto label_0x5c82b8;                           // 0x005c8294: beqz $v0, 0x5c82b8
    v1 = -0xfd;                                                 // 0x005c8298: addiu $v1, $zero, -0xfd
    if (v0 == v1) goto label_0x5c82b8;                          // 0x005c829c: beq $v0, $v1, 0x5c82b8
    /* nop */                                                   // 0x005c82a0: nop 
    v1 = -0xfb;                                                 // 0x005c82a4: addiu $v1, $zero, -0xfb
    if (v0 == v1) goto label_0x5c82b8;                          // 0x005c82a8: beq $v0, $v1, 0x5c82b8
    /* nop */                                                   // 0x005c82ac: nop 
    goto label_0x5c833c;                                        // 0x005c82b0: b 0x5c833c
    v1 = v0 & 0xff;                                             // 0x005c82b4: andi $v1, $v0, 0xff
label_0x5c82b8:
    func_001bfc20();  // 1bfc20                                 // 0x005c82b8: jal 0x1bfc20
    /* nop */                                                   // 0x005c82bc: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005c82c0: lbu $v1, 2($s0)
    v0 = 2;                                                     // 0x005c82c4: addiu $v0, $zero, 2
    v1 = v1 | 2;                                                // 0x005c82c8: ori $v1, $v1, 2
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005c82cc: sb $v1, 2($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x005c82d0: sb $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005c82d4: lbu $v1, 3($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005c82d8: lbu $v0, 2($s0)
    goto label_0x5c840c;                                        // 0x005c82dc: b 0x5c840c
    v0 = v1 | v0;                                               // 0x005c82e0: or $v0, $v1, $v0
label_0x5c82e4:
    func_001bfc20();  // 1bfc20                                 // 0x005c82e4: jal 0x1bfc20
    /* nop */                                                   // 0x005c82e8: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005c82ec: lbu $v1, 2($s0)
    v0 = 2;                                                     // 0x005c82f0: addiu $v0, $zero, 2
    v1 = v1 | 2;                                                // 0x005c82f4: ori $v1, $v1, 2
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x005c82f8: sb $v1, 2($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005c82fc: lbu $v1, 3($s0)
    v1 = v1 | 2;                                                // 0x005c8300: ori $v1, $v1, 2
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x005c8304: sb $v1, 3($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x005c8308: sb $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005c830c: lbu $v1, 3($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005c8310: lbu $v0, 2($s0)
    goto label_0x5c840c;                                        // 0x005c8314: b 0x5c840c
    v0 = v1 | v0;                                               // 0x005c8318: or $v0, $v1, $v0
label_0x5c831c:
    func_001bfc20();  // 1bfc20                                 // 0x005c831c: jal 0x1bfc20
    /* nop */                                                   // 0x005c8320: nop 
    v0 = 2;                                                     // 0x005c8324: addiu $v0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x005c8328: sb $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005c832c: lbu $v1, 3($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005c8330: lbu $v0, 2($s0)
    goto label_0x5c840c;                                        // 0x005c8334: b 0x5c840c
    v0 = v1 | v0;                                               // 0x005c8338: or $v0, $v1, $v0
label_0x5c833c:
    v0 = 4;                                                     // 0x005c833c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5c8388;                          // 0x005c8340: beq $v1, $v0, 0x5c8388
    v0 = 3;                                                     // 0x005c8344: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5c8388;                          // 0x005c8348: beq $v1, $v0, 0x5c8388
    /* nop */                                                   // 0x005c834c: nop 
    v0 = 2;                                                     // 0x005c8350: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5c836c;                          // 0x005c8354: beq $v1, $v0, 0x5c836c
    v0 = 1;                                                     // 0x005c8358: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c8394;                          // 0x005c835c: beq $v1, $v0, 0x5c8394
    /* nop */                                                   // 0x005c8360: nop 
    goto label_0x5c8394;                                        // 0x005c8364: b 0x5c8394
    /* nop */                                                   // 0x005c8368: nop 
label_0x5c836c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005c836c: lbu $v0, 2($s0)
    v0 = v0 | 2;                                                // 0x005c8370: ori $v0, $v0, 2
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005c8374: sb $v0, 2($s0)
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x005c8378: lbu $v0, 3($s0)
    v0 = v0 | 2;                                                // 0x005c837c: ori $v0, $v0, 2
    goto label_0x5c8394;                                        // 0x005c8380: b 0x5c8394
    *(uint8_t*)((s0) + 3) = v0;                                 // 0x005c8384: sb $v0, 3($s0)
label_0x5c8388:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005c8388: lbu $v0, 2($s0)
    v0 = v0 | 2;                                                // 0x005c838c: ori $v0, $v0, 2
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005c8390: sb $v0, 2($s0)
label_0x5c8394:
    func_001bfc20();  // 1bfc20                                 // 0x005c8394: jal 0x1bfc20
    /* nop */                                                   // 0x005c8398: nop 
    v0 = 2;                                                     // 0x005c839c: addiu $v0, $zero, 2
    *(uint8_t*)(s0) = v0;                                       // 0x005c83a0: sb $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005c83a4: lbu $v1, 3($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005c83a8: lbu $v0, 2($s0)
    goto label_0x5c840c;                                        // 0x005c83ac: b 0x5c840c
    v0 = v1 | v0;                                               // 0x005c83b0: or $v0, $v1, $v0
label_0x5c83b4:
    func_001bfb70();  // 1bfb70                                 // 0x005c83b4: jal 0x1bfb70
    /* nop */                                                   // 0x005c83b8: nop 
    func_001c0bd0();  // 1c0bd0                                 // 0x005c83bc: jal 0x1c0bd0
    a0 = 0;                                                     // 0x005c83c0: move $a0, $zero
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005c83c4: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x5c83ec;                           // 0x005c83c8: bnez $v1, 0x5c83ec
    /* nop */                                                   // 0x005c83cc: nop 
    if (v0 == 0) goto label_0x5c83e0;                           // 0x005c83d0: beqz $v0, 0x5c83e0
    /* nop */                                                   // 0x005c83d4: nop 
    goto label_0x5c8408;                                        // 0x005c83d8: b 0x5c8408
    *(uint8_t*)(s0) = 0;                                        // 0x005c83dc: sb $zero, 0($s0)
label_0x5c83e0:
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x005c83e0: lbu $v0, 3($s0)
    goto label_0x5c840c;                                        // 0x005c83e4: b 0x5c840c
    v0 = v0 | v1;                                               // 0x005c83e8: or $v0, $v0, $v1
label_0x5c83ec:
    if (v0 != 0) goto label_0x5c83fc;                           // 0x005c83ec: bnez $v0, 0x5c83fc
    /* nop */                                                   // 0x005c83f0: nop 
    goto label_0x5c8408;                                        // 0x005c83f4: b 0x5c8408
    *(uint8_t*)(s0) = 0;                                        // 0x005c83f8: sb $zero, 0($s0)
label_0x5c83fc:
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x005c83fc: lbu $v0, 3($s0)
    goto label_0x5c840c;                                        // 0x005c8400: b 0x5c840c
    v0 = v0 | v1;                                               // 0x005c8404: or $v0, $v0, $v1
label_0x5c8408:
    v0 = -1;                                                    // 0x005c8408: addiu $v0, $zero, -1
label_0x5c840c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c840c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8410: lq $s0, 0($sp)
    return;                                                     // 0x005c8414: jr $ra
    sp = sp + 0x20;                                             // 0x005c8418: addiu $sp, $sp, 0x20
}