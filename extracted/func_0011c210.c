void func_0011c210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0011c210: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0011c214: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x0011c218: sd $s3, 0x40($sp)
    s4 = a3;                                                    // 0x0011c21c: move $s4, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0011c220: sd $s2, 0x30($sp)
    s3 = t0;                                                    // 0x0011c224: move $s3, $t0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x0011c228: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x0011c22c: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0011c230: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0011c234: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0011c238: sd $ra, 0x70($sp)
    s0 = a2;                                                    // 0x0011c23c: move $s0, $a2
    func_0011ba38();  // 11ba38                                 // 0x0011c240: jal 0x11ba38
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x0011c244: sd $s5, 0x60($sp)
    if (v0 < 0) goto label_0x11c410;                            // 0x0011c248: bltz $v0, 0x11c410
    v0 = 0xffff << 16;                                          // 0x0011c24c: lui $v0, 0xffff
    func_0011bb38();  // 11bb38                                 // 0x0011c250: jal 0x11bb38
    /* nop */                                                   // 0x0011c254: nop 
    if (v0 == 0) { v0 = 0x25 << 16; goto label_0x11c26c; }      // 0x0011c258: beqzl $v0, 0x11c26c
    /* (delay slot executed only when the branch above is taken) */  // 0x0011c25c: lui $v0, 0x25
    v0 = 0xfffe << 16;                                          // 0x0011c260: lui $v0, 0xfffe
    goto label_0x11c410;                                        // 0x0011c264: b 0x11c410
    v0 = 0xfffefffc;  // v0 | 0xfffc                            // 0x0011c268: ori $v0, $v0, 0xfffc
label_0x11c26c:
    a1 = s1;                                                    // 0x0011c26c: move $a1, $s1
    s1 = 0x0024fb88;  // v0 + -0x478                            // 0x0011c270: addiu $s1, $v0, -0x478
    a2 = 0xfc;                                                  // 0x0011c274: addiu $a2, $zero, 0xfc
    func_0010b2a0();  // 10b2a0                                 // 0x0011c278: jal 0x10b2a0
    a0 = s1;                                                    // 0x0011c27c: move $a0, $s1
    v0 = 0x0024fb80;  // s1 + -8                                // 0x0011c280: addiu $v0, $s1, -8
    if (s0 == 0) goto label_0x11c3b8;                           // 0x0011c284: beqz $s0, 0x11c3b8
    g_0024fc83 = 0;  // Global at 0x0024fc83                    // 0x0011c288: sb $zero, 0x103($v0)
    v0 = (s2 < 0xfd) ? 1 : 0;                                   // 0x0011c28c: slti $v0, $s2, 0xfd
    if (v0 != 0) goto label_0x11c3a0;                           // 0x0011c290: bnez $v0, 0x11c3a0
    a1 = s0;                                                    // 0x0011c294: move $a1, $s0
    a0 = 0x0024fc84;  // s1 + 0xfc                              // 0x0011c298: addiu $a0, $s1, 0xfc
    v0 = s0 | a0;                                               // 0x0011c29c: or $v0, $s0, $a0
    v0 = v0 & 7;                                                // 0x0011c2a0: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x11c314;                           // 0x0011c2a4: beqz $v0, 0x11c314
    v1 = s0;                                                    // 0x0011c2a8: move $v1, $s0
    v0 = s0 + 0xe0;                                             // 0x0011c2ac: addiu $v0, $s0, 0xe0
    s5 = 0x25 << 16;                                            // 0x0011c2b0: lui $s5, 0x25
    a1 = 0x25 << 16;                                            // 0x0011c2b4: lui $a1, 0x25
label_0x11c2b8:
    /* ldl $a2, 7($v1) */                                       // 0x0011c2b8: ldl $a2, 7($v1)
    /* ldr $a2, 0($v1) */                                       // 0x0011c2bc: ldr $a2, 0($v1)
    /* ldl $a3, 0xf($v1) */                                     // 0x0011c2c0: ldl $a3, 0xf($v1)
    /* ldr $a3, 8($v1) */                                       // 0x0011c2c4: ldr $a3, 8($v1)
    /* ldl $t0, 0x17($v1) */                                    // 0x0011c2c8: ldl $t0, 0x17($v1)
    /* ldr $t0, 0x10($v1) */                                    // 0x0011c2cc: ldr $t0, 0x10($v1)
    /* ldl $t1, 0x1f($v1) */                                    // 0x0011c2d0: ldl $t1, 0x1f($v1)
    /* ldr $t1, 0x18($v1) */                                    // 0x0011c2d4: ldr $t1, 0x18($v1)
    /* sdl $a2, 7($a0) */                                       // 0x0011c2d8: sdl $a2, 7($a0)
    /* sdr $a2, 0($a0) */                                       // 0x0011c2dc: sdr $a2, 0($a0)
    /* sdl $a3, 0xf($a0) */                                     // 0x0011c2e0: sdl $a3, 0xf($a0)
    /* sdr $a3, 8($a0) */                                       // 0x0011c2e4: sdr $a3, 8($a0)
    /* sdl $t0, 0x17($a0) */                                    // 0x0011c2e8: sdl $t0, 0x17($a0)
    /* sdr $t0, 0x10($a0) */                                    // 0x0011c2ec: sdr $t0, 0x10($a0)
    /* sdl $t1, 0x1f($a0) */                                    // 0x0011c2f0: sdl $t1, 0x1f($a0)
    /* sdr $t1, 0x18($a0) */                                    // 0x0011c2f4: sdr $t1, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x0011c2f8: addiu $v1, $v1, 0x20
    a0 = a0 + 0x20;                                             // 0x0011c2fc: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x0011c300: nop 
    if (v1 != v0) goto label_0x11c2b8;                          // 0x0011c304: bne $v1, $v0, 0x11c2b8
    /* nop */                                                   // 0x0011c308: nop 
    goto label_0x11c354;                                        // 0x0011c30c: b 0x11c354
    /* nop */                                                   // 0x0011c310: nop 
label_0x11c314:
    v0 = s0 + 0xe0;                                             // 0x0011c314: addiu $v0, $s0, 0xe0
    s5 = 0x25 << 16;                                            // 0x0011c318: lui $s5, 0x25
    a1 = 0x25 << 16;                                            // 0x0011c31c: lui $a1, 0x25
label_0x11c320:
    a2 = *(int64_t*)(v1);                                       // 0x0011c320: ld $a2, 0($v1)
    a3 = *(int64_t*)((v1) + 8);                                 // 0x0011c324: ld $a3, 8($v1)
    t0 = *(int64_t*)((v1) + 0x10);                              // 0x0011c328: ld $t0, 0x10($v1)
    t1 = *(int64_t*)((v1) + 0x18);                              // 0x0011c32c: ld $t1, 0x18($v1)
    *(uint64_t*)(a0) = a2;                                      // 0x0011c330: sd $a2, 0($a0)
    *(uint64_t*)((a0) + 8) = a3;                                // 0x0011c334: sd $a3, 8($a0)
    *(uint64_t*)((a0) + 0x10) = t0;                             // 0x0011c338: sd $t0, 0x10($a0)
    *(uint64_t*)((a0) + 0x18) = t1;                             // 0x0011c33c: sd $t1, 0x18($a0)
    v1 = v1 + 0x20;                                             // 0x0011c340: addiu $v1, $v1, 0x20
    a0 = a0 + 0x20;                                             // 0x0011c344: addiu $a0, $a0, 0x20
    /* nop */                                                   // 0x0011c348: nop 
    if (v1 != v0) goto label_0x11c320;                          // 0x0011c34c: bne $v1, $v0, 0x11c320
    /* nop */                                                   // 0x0011c350: nop 
label_0x11c354:
    /* ldl $a2, 7($v1) */                                       // 0x0011c354: ldl $a2, 7($v1)
    /* ldr $a2, 0($v1) */                                       // 0x0011c358: ldr $a2, 0($v1)
    /* ldl $a3, 0xf($v1) */                                     // 0x0011c35c: ldl $a3, 0xf($v1)
    /* ldr $a3, 8($v1) */                                       // 0x0011c360: ldr $a3, 8($v1)
    /* ldl $t0, 0x17($v1) */                                    // 0x0011c364: ldl $t0, 0x17($v1)
    /* ldr $t0, 0x10($v1) */                                    // 0x0011c368: ldr $t0, 0x10($v1)
    /* lwl $t1, 0x1b($v1) */                                    // 0x0011c36c: lwl $t1, 0x1b($v1)
    /* lwr $t1, 0x18($v1) */                                    // 0x0011c370: lwr $t1, 0x18($v1)
    /* sdl $a2, 7($a0) */                                       // 0x0011c374: sdl $a2, 7($a0)
    /* sdr $a2, 0($a0) */                                       // 0x0011c378: sdr $a2, 0($a0)
    /* sdl $a3, 0xf($a0) */                                     // 0x0011c37c: sdl $a3, 0xf($a0)
    /* sdr $a3, 8($a0) */                                       // 0x0011c380: sdr $a3, 8($a0)
    /* sdl $t0, 0x17($a0) */                                    // 0x0011c384: sdl $t0, 0x17($a0)
    /* sdr $t0, 0x10($a0) */                                    // 0x0011c388: sdr $t0, 0x10($a0)
    /* swl $t1, 0x1b($a0) */                                    // 0x0011c38c: swl $t1, 0x1b($a0)
    v0 = 0xfc;                                                  // 0x0011c390: addiu $v0, $zero, 0xfc
    /* swr $t1, 0x18($a0) */                                    // 0x0011c394: swr $t1, 0x18($a0)
    goto label_0x11c3c8;                                        // 0x0011c398: b 0x11c3c8
    *(uint32_t*)((s5) + -0x480) = v0;                           // 0x0011c39c: sw $v0, -0x480($s5)
label_0x11c3a0:
    a0 = 0x0024fc84;  // s1 + 0xfc                              // 0x0011c3a0: addiu $a0, $s1, 0xfc
    a2 = s2;                                                    // 0x0011c3a4: move $a2, $s2
    func_00107ab8();  // 107ab8                                 // 0x0011c3a8: jal 0x107ab8
    s5 = 0x25 << 16;                                            // 0x0011c3ac: lui $s5, 0x25
    goto label_0x11c3c4;                                        // 0x0011c3b0: b 0x11c3c4
    g_0024fb80 = s2;  // Global at 0x0024fb80                   // 0x0011c3b4: sw $s2, -8($s1)
label_0x11c3b8:
    g_0024fc84 = 0;  // Global at 0x0024fc84                    // 0x0011c3b8: sb $zero, 0x104($v0)
    s5 = 0x25 << 16;                                            // 0x0011c3bc: lui $s5, 0x25
    g_0024fb80 = 0;  // Global at 0x0024fb80                    // 0x0011c3c0: sw $zero, -8($s1)
label_0x11c3c4:
    a1 = 0x25 << 16;                                            // 0x0011c3c4: lui $a1, 0x25
label_0x11c3c8:
    s0 = s5 + -0x480;                                           // 0x0011c3c8: addiu $s0, $s5, -0x480
    a0 = a1 + -0x280;                                           // 0x0011c3cc: addiu $a0, $a1, -0x280
    a1 = s3;                                                    // 0x0011c3d0: move $a1, $s3
    *(uint32_t*)(sp) = 0;                                       // 0x0011c3d4: sw $zero, 0($sp)
    a2 = 0;                                                     // 0x0011c3d8: move $a2, $zero
    a3 = s0;                                                    // 0x0011c3dc: move $a3, $s0
    t0 = 0x200;                                                 // 0x0011c3e0: addiu $t0, $zero, 0x200
    t1 = s0;                                                    // 0x0011c3e4: move $t1, $s0
    t2 = 8;                                                     // 0x0011c3e8: addiu $t2, $zero, 8
    func_001176a8();  // 1176a8                                 // 0x0011c3ec: jal 0x1176a8
    t3 = 0;                                                     // 0x0011c3f0: move $t3, $zero
    if (v0 >= 0) { v1 = *(int32_t*)((s0) + 4); goto label_0x11c408; }  // 0x0011c3f4: bgezl $v0, 0x11c408
    /* (delay slot executed only when the branch above is taken) */  // 0x0011c3f8: lw $v1, 4($s0)
    v0 = 0xfffe << 16;                                          // 0x0011c3fc: lui $v0, 0xfffe
    goto label_0x11c410;                                        // 0x0011c400: b 0x11c410
    v0 = 0xfffeffff;  // v0 | 0xffff                            // 0x0011c404: ori $v0, $v0, 0xffff
label_0x11c408:
    v0 = *(int32_t*)((s5) + -0x480);                            // 0x0011c408: lw $v0, -0x480($s5)
    *(uint32_t*)(s4) = v1;                                      // 0x0011c40c: sw $v1, 0($s4)
label_0x11c410:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0011c410: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x0011c414: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0011c418: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x0011c41c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0011c420: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x0011c424: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0011c428: ld $s0, 0x10($sp)
    return;                                                     // 0x0011c42c: jr $ra
    sp = sp + 0x80;                                             // 0x0011c430: addiu $sp, $sp, 0x80
}