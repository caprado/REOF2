void func_006d6090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006d6090: addiu $sp, $sp, -0xf0
    v0 = 0x6e << 16;                                            // 0x006d6094: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0xa8) = s1;                             // 0x006d6098: sd $s1, 0xa8($sp)
    s1 = 0x006e00d0;  // v0 + 0xd0                              // 0x006d609c: addiu $s1, $v0, 0xd0
    *(uint64_t*)((sp) + 0xc0) = s4;                             // 0x006d60a0: sd $s4, 0xc0($sp)
    s4 = a1;                                                    // 0x006d60a4: move $s4, $a1
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006d60a8: sd $s6, 0xd0($sp)
    s6 = sp + 0x10;                                             // 0x006d60ac: addiu $s6, $sp, 0x10
    *(uint64_t*)((sp) + 0xd8) = s7;                             // 0x006d60b0: sd $s7, 0xd8($sp)
    s7 = sp + 0x20;                                             // 0x006d60b4: addiu $s7, $sp, 0x20
    *(uint32_t*)((sp) + 0x94) = a0;                             // 0x006d60b8: sw $a0, 0x94($sp)
    a0 = 0x6e << 16;                                            // 0x006d60bc: lui $a0, 0x6e
    a1 = 0x6e << 16;                                            // 0x006d60c0: lui $a1, 0x6e
    v1 = 0x6e << 16;                                            // 0x006d60c4: lui $v1, 0x6e
    v0 = 0x6e << 16;                                            // 0x006d60c8: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0xb0) = s2;                             // 0x006d60cc: sd $s2, 0xb0($sp)
    *(uint64_t*)((sp) + 0xb8) = s3;                             // 0x006d60d0: sd $s3, 0xb8($sp)
    s3 = 0x6c << 16;                                            // 0x006d60d4: lui $s3, 0x6c
    *(uint64_t*)((sp) + 0xc8) = s5;                             // 0x006d60d8: sd $s5, 0xc8($sp)
    s5 = a3;                                                    // 0x006d60dc: move $s5, $a3
    *(uint64_t*)((sp) + 0xe0) = fp;                             // 0x006d60e0: sd $fp, 0xe0($sp)
    fp = a2;                                                    // 0x006d60e4: move $fp, $a2
    *(uint64_t*)((sp) + 0xa0) = s0;                             // 0x006d60e8: sd $s0, 0xa0($sp)
    s2 = t1;                                                    // 0x006d60ec: move $s2, $t1
    *(uint64_t*)((sp) + 0xe8) = ra;                             // 0x006d60f0: sd $ra, 0xe8($sp)
    *(uint32_t*)((sp) + 0x98) = t0;                             // 0x006d60f4: sw $t0, 0x98($sp)
    t1 = 0x006e09a8;  // a0 + 0x9a8                             // 0x006d60f8: addiu $t1, $a0, 0x9a8
    /* ldl $a2, 7($t1) */                                       // 0x006d60fc: ldl $a2, 7($t1)
    /* ldr $a2, 0($t1) */                                       // 0x006d6100: ldr $a2, 0($t1)
    /* sdl $a2, 7($sp) */                                       // 0x006d6104: sdl $a2, 7($sp)
    /* sdr $a2, 0($sp) */                                       // 0x006d6108: sdr $a2, 0($sp)
    t0 = 0x006e09b0;  // a1 + 0x9b0                             // 0x006d610c: addiu $t0, $a1, 0x9b0
    /* ldl $a0, 7($t0) */                                       // 0x006d6110: ldl $a0, 7($t0)
    /* ldr $a0, 0($t0) */                                       // 0x006d6114: ldr $a0, 0($t0)
    /* sdl $a0, 7($s6) */                                       // 0x006d6118: sdl $a0, 7($s6)
    /* sdr $a0, 0($s6) */                                       // 0x006d611c: sdr $a0, 0($s6)
    a2 = 0x006e09b8;  // v1 + 0x9b8                             // 0x006d6120: addiu $a2, $v1, 0x9b8
    /* ldl $t1, 7($a2) */                                       // 0x006d6124: ldl $t1, 7($a2)
    /* ldr $t1, 0($a2) */                                       // 0x006d6128: ldr $t1, 0($a2)
    /* sdl $t1, 7($s7) */                                       // 0x006d612c: sdl $t1, 7($s7)
    /* sdr $t1, 0($s7) */                                       // 0x006d6130: sdr $t1, 0($s7)
    v1 = 0x006e09c0;  // v0 + 0x9c0                             // 0x006d6134: addiu $v1, $v0, 0x9c0
    /* ldl $a3, 7($v1) */                                       // 0x006d6138: ldl $a3, 7($v1)
    /* ldr $a3, 0($v1) */                                       // 0x006d613c: ldr $a3, 0($v1)
    t0 = g_006e09c8;  // Global at 0x006e09c8                   // 0x006d6140: lw $t0, 8($v1)
    /* sdl $a3, 0x37($sp) */                                    // 0x006d6144: sdl $a3, 0x37($sp)
    /* sdr $a3, 0x30($sp) */                                    // 0x006d6148: sdr $a3, 0x30($sp)
    *(uint32_t*)((sp) + 0x38) = t0;                             // 0x006d614c: sw $t0, 0x38($sp)
    *(uint32_t*)((sp) + 0x8c) = 0;                              // 0x006d6150: sw $zero, 0x8c($sp)
    goto label_0x6d6240;                                        // 0x006d6154: b 0x6d6240
    *(uint32_t*)((sp) + 0x90) = 0;                              // 0x006d6158: sw $zero, 0x90($sp)
    /* nop */                                                   // 0x006d615c: nop 
label_0x6d6160:
    *(uint32_t*)((sp) + 0x80) = v1;                             // 0x006d6160: sw $v1, 0x80($sp)
    *(uint32_t*)((sp) + 0x50) = s5;                             // 0x006d6164: sw $s5, 0x50($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6168: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x54) = v0;                             // 0x006d616c: sw $v0, 0x54($sp)
    v1 = sp + 0x80;                                             // 0x006d6170: addiu $v1, $sp, 0x80
    a0 = s1;                                                    // 0x006d6174: move $a0, $s1
    a1 = s6;                                                    // 0x006d6178: move $a1, $s6
    *(uint32_t*)((sp) + 0x64) = v1;                             // 0x006d617c: sw $v1, 0x64($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6180: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006d6184: sw $v0, 0x60($sp)
    v1 = sp + 0x50;                                             // 0x006d6188: addiu $v1, $sp, 0x50
    a0 = s1;                                                    // 0x006d618c: move $a0, $s1
    a1 = s7;                                                    // 0x006d6190: move $a1, $s7
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x006d6194: sw $v0, 0x68($sp)
    func_006d5e08();  // 6d5e08                                 // 0x006d6198: jal 0x6d5e08
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x006d619c: sw $v1, 0x6c($sp)
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x006d61a0: lw $a0, 0x90($sp)
    a2 = 0x6b << 16;                                            // 0x006d61a4: lui $a2, 0x6b
    a1 = 0x006b5148;  // a2 + 0x5148                            // 0x006d61a8: addiu $a1, $a2, 0x5148
    a2 = sp + 0x60;                                             // 0x006d61ac: addiu $a2, $sp, 0x60
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x006d61b0: sw $v0, 0x70($sp)
    func_006b5dc8();  // 6b5dc8                                 // 0x006d61b4: jal 0x6b5dc8
    *(uint32_t*)((sp) + 0x74) = 0;                              // 0x006d61b8: sw $zero, 0x74($sp)
    a3 = sp + 0x30;                                             // 0x006d61bc: addiu $a3, $sp, 0x30
    s0 = v0;                                                    // 0x006d61c0: move $s0, $v0
    a2 = a3;                                                    // 0x006d61c4: move $a2, $a3
    if (s0 != 0) goto label_0x6d6294;                           // 0x006d61c8: bnez $s0, 0x6d6294
    a3 = 0;                                                     // 0x006d61cc: move $a3, $zero
    a1 = *(int32_t*)((sp) + 0x8c);                              // 0x006d61d0: lw $a1, 0x8c($sp)
    func_006c2c78();  // 6c2c78                                 // 0x006d61d4: jal 0x6c2c78
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x006d61d8: lw $a0, 0x90($sp)
    a1 = fp;                                                    // 0x006d61dc: move $a1, $fp
    s0 = v0;                                                    // 0x006d61e0: move $s0, $v0
    t0 = *(int32_t*)((sp) + 0x94);                              // 0x006d61e4: lw $t0, 0x94($sp)
    a2 = sp + 0x84;                                             // 0x006d61e8: addiu $a2, $sp, 0x84
    t2 = 0;                                                     // 0x006d61ec: move $t2, $zero
    if (s0 != 0) goto label_0x6d6294;                           // 0x006d61f0: bnez $s0, 0x6d6294
    t3 = 0;                                                     // 0x006d61f4: move $t3, $zero
    t1 = *(int32_t*)((sp) + 0x98);                              // 0x006d61f8: lw $t1, 0x98($sp)
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x006d61fc: lw $a0, 0x90($sp)
    s1 = t1 << 4;                                               // 0x006d6200: sll $s1, $t1, 4
    t1 = s1;                                                    // 0x006d6204: move $t1, $s1
    func_006c2d08();  // 6c2d08                                 // 0x006d6208: jal 0x6c2d08
    a3 = s1;                                                    // 0x006d620c: move $a3, $s1
    t0 = 0;                                                     // 0x006d6210: move $t0, $zero
    s0 = v0;                                                    // 0x006d6214: move $s0, $v0
    a2 = sp + 0x88;                                             // 0x006d6218: addiu $a2, $sp, 0x88
    if (s0 != 0) goto label_0x6d6294;                           // 0x006d621c: bnez $s0, 0x6d6294
    t1 = 0;                                                     // 0x006d6220: move $t1, $zero
    a1 = *(int32_t*)((sp) + 0x84);                              // 0x006d6224: lw $a1, 0x84($sp)
    a0 = *(int32_t*)((sp) + 0x90);                              // 0x006d6228: lw $a0, 0x90($sp)
    a3 = s1 - a1;                                               // 0x006d622c: subu $a3, $s1, $a1
    func_006c2de8();  // 6c2de8                                 // 0x006d6230: jal 0x6c2de8
    a1 = fp + a1;                                               // 0x006d6234: addu $a1, $fp, $a1
    goto label_0x6d6294;                                        // 0x006d6238: b 0x6d6294
    s0 = v0;                                                    // 0x006d623c: move $s0, $v0
label_0x6d6240:
    func_006c3a20();  // 6c3a20                                 // 0x006d6240: jal 0x6c3a20
    a0 = sp + 0x8c;                                             // 0x006d6244: addiu $a0, $sp, 0x8c
    a1 = 0x006c3ea8;  // s3 + 0x3ea8                            // 0x006d6248: addiu $a1, $s3, 0x3ea8
    s0 = v0;                                                    // 0x006d624c: move $s0, $v0
    if (s0 != 0) goto label_0x6d6294;                           // 0x006d6250: bnez $s0, 0x6d6294
    a2 = sp + 0x40;                                             // 0x006d6254: addiu $a2, $sp, 0x40
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x006d6258: lw $a0, 0x8c($sp)
    *(uint32_t*)((sp) + 0x44) = s2;                             // 0x006d625c: sw $s2, 0x44($sp)
    func_006c3b10();  // 6c3b10                                 // 0x006d6260: jal 0x6c3b10
    *(uint32_t*)((sp) + 0x40) = s4;                             // 0x006d6264: sw $s4, 0x40($sp)
    s0 = v0;                                                    // 0x006d6268: move $s0, $v0
    if (s0 != 0) goto label_0x6d6294;                           // 0x006d626c: bnez $s0, 0x6d6294
    a0 = sp + 0x90;                                             // 0x006d6270: addiu $a0, $sp, 0x90
    func_006b5c98();  // 6b5c98                                 // 0x006d6274: jal 0x6b5c98
    /* nop */                                                   // 0x006d6278: nop 
    v1 = 0x14;                                                  // 0x006d627c: addiu $v1, $zero, 0x14
    s0 = v0;                                                    // 0x006d6280: move $s0, $v0
    v0 = 0x10;                                                  // 0x006d6284: addiu $v0, $zero, 0x10
    a1 = sp;                                                    // 0x006d6288: move $a1, $sp
    if (s0 == 0) goto label_0x6d6160;                           // 0x006d628c: beqz $s0, 0x6d6160
    a0 = s1;                                                    // 0x006d6290: move $a0, $s1
label_0x6d6294:
    func_006c3aa8();  // 6c3aa8                                 // 0x006d6294: jal 0x6c3aa8
    a0 = sp + 0x8c;                                             // 0x006d6298: addiu $a0, $sp, 0x8c
    func_006b5d78();  // 6b5d78                                 // 0x006d629c: jal 0x6b5d78
    a0 = sp + 0x90;                                             // 0x006d62a0: addiu $a0, $sp, 0x90
    v0 = s0;                                                    // 0x006d62a4: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0xa8);                              // 0x006d62a8: ld $s1, 0xa8($sp)
    s0 = *(int64_t*)((sp) + 0xa0);                              // 0x006d62ac: ld $s0, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0xb0);                              // 0x006d62b0: ld $s2, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xb8);                              // 0x006d62b4: ld $s3, 0xb8($sp)
    s4 = *(int64_t*)((sp) + 0xc0);                              // 0x006d62b8: ld $s4, 0xc0($sp)
    s5 = *(int64_t*)((sp) + 0xc8);                              // 0x006d62bc: ld $s5, 0xc8($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006d62c0: ld $s6, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xd8);                              // 0x006d62c4: ld $s7, 0xd8($sp)
    fp = *(int64_t*)((sp) + 0xe0);                              // 0x006d62c8: ld $fp, 0xe0($sp)
    ra = *(int64_t*)((sp) + 0xe8);                              // 0x006d62cc: ld $ra, 0xe8($sp)
    return;                                                     // 0x006d62d0: jr $ra
    sp = sp + 0xf0;                                             // 0x006d62d4: addiu $sp, $sp, 0xf0
}