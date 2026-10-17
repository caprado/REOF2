void func_00612150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00612150: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x00612154: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00612158: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0061215c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00612160: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00612164: move $s1, $a0
    v1 = *(uint8_t*)((a0) + 0xbb4);                             // 0x00612168: lbu $v1, 0xbb4($a0)
    if (v1 != v0) goto label_0x61217c;                          // 0x0061216c: bne $v1, $v0, 0x61217c
    s0 = a1;                                                    // 0x00612170: move $s0, $a1
    goto label_0x6123f8;                                        // 0x00612174: b 0x6123f8
    v0 = 0;                                                     // 0x00612178: move $v0, $zero
label_0x61217c:
    v0 = 0x5f5 << 16;                                           // 0x0061217c: lui $v0, 0x5f5
    g_0024b144 = 0;  // Global at 0x0024b144 (gp-0x5fac)        // 0x00612180: sb $zero, -0x5fac($gp)
    v1 = 0x05f5e0a0;  // v0 | 0xe0a0                            // 0x00612184: ori $v1, $v0, 0xe0a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00612188: mtc1 $v1, $f0
    v0 = 0x7f;                                                  // 0x0061218c: addiu $v0, $zero, 0x7f
    g_0024b148 = v0;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612190: sb $v0, -0x5fa8($gp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00612194: cvt.s.w $f0, $f0
    *(float*)((gp) + -0x5fc0) = FPU_F0;  // Store float         // 0x00612198: swc1 $f0, -0x5fc0($gp)
    v0 = *(uint8_t*)((s1) + 0xbbc);                             // 0x0061219c: lbu $v0, 0xbbc($s1)
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006121a0: sltiu $at, $v0, 6
    if (at == 0) goto label_0x612294;                           // 0x006121a4: beqz $at, 0x612294
    v1 = 0x75 << 16;                                            // 0x006121a8: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006121ac: sll $v0, $v0, 2
    v1 = 0x00753070;  // v1 + 0x3070                            // 0x006121b0: addiu $v1, $v1, 0x3070
    v0 = v0 + v1;                                               // 0x006121b4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006121b8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006121bc: jr $v0
    /* nop */                                                   // 0x006121c0: nop 
label_0x6121c4:
    func_00612410();  // 612410                                 // 0x006121c4: jal 0x612410
    /* nop */                                                   // 0x006121c8: nop 
    goto label_0x612298;                                        // 0x006121cc: b 0x612298
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x006121d0: lbu $v1, -0x5fa8($gp)
label_0x6121d4:
    func_00612410();  // 612410                                 // 0x006121d4: jal 0x612410
    /* nop */                                                   // 0x006121d8: nop 
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x006121dc: lbu $v1, -0x5fa8($gp)
    v0 = 0x7f;                                                  // 0x006121e0: addiu $v0, $zero, 0x7f
    if (v1 != v0) goto label_0x612294;                          // 0x006121e4: bne $v1, $v0, 0x612294
    a1 = s0;                                                    // 0x006121e8: move $a1, $s0
    func_00612700();  // 612700                                 // 0x006121ec: jal 0x612700
    a0 = s1;                                                    // 0x006121f0: move $a0, $s1
    goto label_0x612294;                                        // 0x006121f4: b 0x612294
    /* nop */                                                   // 0x006121f8: nop 
label_0x6121fc:
    func_00612700();  // 612700                                 // 0x006121fc: jal 0x612700
    /* nop */                                                   // 0x00612200: nop 
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612204: lbu $v1, -0x5fa8($gp)
    v0 = 0x7f;                                                  // 0x00612208: addiu $v0, $zero, 0x7f
    if (v1 != v0) goto label_0x612294;                          // 0x0061220c: bne $v1, $v0, 0x612294
    a1 = s0;                                                    // 0x00612210: move $a1, $s0
    func_00612410();  // 612410                                 // 0x00612214: jal 0x612410
    a0 = s1;                                                    // 0x00612218: move $a0, $s1
    goto label_0x612294;                                        // 0x0061221c: b 0x612294
    /* nop */                                                   // 0x00612220: nop 
label_0x612224:
    func_00612870();  // 612870                                 // 0x00612224: jal 0x612870
    /* nop */                                                   // 0x00612228: nop 
    goto label_0x612294;                                        // 0x0061222c: b 0x612294
    /* nop */                                                   // 0x00612230: nop 
label_0x612234:
    func_00612410();  // 612410                                 // 0x00612234: jal 0x612410
    /* nop */                                                   // 0x00612238: nop 
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x0061223c: lbu $v1, -0x5fa8($gp)
    v0 = 0x7f;                                                  // 0x00612240: addiu $v0, $zero, 0x7f
    if (v1 != v0) goto label_0x612254;                          // 0x00612244: bne $v1, $v0, 0x612254
    a0 = s1;                                                    // 0x00612248: move $a0, $s1
    func_00612870();  // 612870                                 // 0x0061224c: jal 0x612870
    a1 = s0;                                                    // 0x00612250: move $a1, $s0
label_0x612254:
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612254: lbu $v1, -0x5fa8($gp)
    v0 = 0x7f;                                                  // 0x00612258: addiu $v0, $zero, 0x7f
    if (v1 != v0) goto label_0x612294;                          // 0x0061225c: bne $v1, $v0, 0x612294
    a1 = s0;                                                    // 0x00612260: move $a1, $s0
    func_00612700();  // 612700                                 // 0x00612264: jal 0x612700
    a0 = s1;                                                    // 0x00612268: move $a0, $s1
    goto label_0x612294;                                        // 0x0061226c: b 0x612294
    /* nop */                                                   // 0x00612270: nop 
label_0x612274:
    func_00612870();  // 612870                                 // 0x00612274: jal 0x612870
    /* nop */                                                   // 0x00612278: nop 
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x0061227c: lbu $v1, -0x5fa8($gp)
    v0 = 0x7f;                                                  // 0x00612280: addiu $v0, $zero, 0x7f
    if (v1 != v0) goto label_0x612294;                          // 0x00612284: bne $v1, $v0, 0x612294
    a1 = s0;                                                    // 0x00612288: move $a1, $s0
    func_00612700();  // 612700                                 // 0x0061228c: jal 0x612700
    a0 = s1;                                                    // 0x00612290: move $a0, $s1
label_0x612294:
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612294: lbu $v1, -0x5fa8($gp)
label_0x612298:
    v0 = 0x7f;                                                  // 0x00612298: addiu $v0, $zero, 0x7f
    if (v1 != v0) goto label_0x6122ac;                          // 0x0061229c: bne $v1, $v0, 0x6122ac
    v0 = 0;                                                     // 0x006122a0: move $v0, $zero
    goto label_0x6123fc;                                        // 0x006122a4: b 0x6123fc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006122a8: ld $ra, 0x20($sp)
label_0x6122ac:
    v1 = g_0024b144;  // Global at 0x0024b144 (gp-0x5fac)       // 0x006122ac: lbu $v1, -0x5fac($gp)
    v0 = 2;                                                     // 0x006122b0: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xc42) = v1;                             // 0x006122b4: sb $v1, 0xc42($s1)
    v1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x006122b8: lbu $v1, -0x5fa8($gp)
    *(uint8_t*)((s1) + 0xc43) = v1;                             // 0x006122bc: sb $v1, 0xc43($s1)
    v1 = g_0024b144;  // Global at 0x0024b144 (gp-0x5fac)       // 0x006122c0: lbu $v1, -0x5fac($gp)
    if (v1 == v0) goto label_0x6123cc;                          // 0x006122c4: beq $v1, $v0, 0x6123cc
    v0 = 1;                                                     // 0x006122c8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x612350;                          // 0x006122cc: beq $v1, $v0, 0x612350
    /* nop */                                                   // 0x006122d0: nop 
    if (v1 == 0) goto label_0x6122e4;                           // 0x006122d4: beqz $v1, 0x6122e4
    /* nop */                                                   // 0x006122d8: nop 
    goto label_0x6123ec;                                        // 0x006122dc: b 0x6123ec
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x006122e0: lw $v1, 0xcb0($s1)
label_0x6122e4:
    a2 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x006122e4: lbu $a2, -0x5fa8($gp)
    v1 = 0x48 << 16;                                            // 0x006122e8: lui $v1, 0x48
    v0 = 0x48 << 16;                                            // 0x006122ec: lui $v0, 0x48
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006122f0: addiu $v1, $v1, -0x42d0
    v0 = 0x0047bd33;  // v0 + -0x42cd                           // 0x006122f4: addiu $v0, $v0, -0x42cd
    a1 = a2 << 4;                                               // 0x006122f8: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006122fc: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x00612300: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x00612304: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x00612308: addu $v0, $v0, $a1
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x0061230c: sw $v1, 0x24($s1)
    a1 = *(int8_t*)(v0);                                        // 0x00612310: lb $a1, 0($v0)
    func_0057e050();  // 57e050                                 // 0x00612314: jal 0x57e050
    a0 = s1;                                                    // 0x00612318: move $a0, $s1
    *(uint16_t*)((s1) + 0xbf4) = v0;                            // 0x0061231c: sh $v0, 0xbf4($s1)
    a1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612320: lbu $a1, -0x5fa8($gp)
    v0 = 0x48 << 16;                                            // 0x00612324: lui $v0, 0x48
    v0 = 0x0047bd33;  // v0 + -0x42cd                           // 0x00612328: addiu $v0, $v0, -0x42cd
    v1 = a1 << 4;                                               // 0x0061232c: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00612330: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00612334: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00612338: addu $v0, $v0, $v1
    a1 = *(int8_t*)(v0);                                        // 0x0061233c: lb $a1, 0($v0)
    func_0057dea0();  // 57dea0                                 // 0x00612340: jal 0x57dea0
    a0 = s1;                                                    // 0x00612344: move $a0, $s1
    goto label_0x6123e8;                                        // 0x00612348: b 0x6123e8
    *(float*)((s1) + 0xbec) = FPU_F0;  // Store float           // 0x0061234c: swc1 $f0, 0xbec($s1)
label_0x612350:
    a2 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612350: lbu $a2, -0x5fa8($gp)
    v1 = 0x3f << 16;                                            // 0x00612354: lui $v1, 0x3f
    v0 = 0x3f << 16;                                            // 0x00612358: lui $v0, 0x3f
    v1 = 0x003ec2a0;  // v1 + -0x3d60                           // 0x0061235c: addiu $v1, $v1, -0x3d60
    v0 = 0x003ec2a3;  // v0 + -0x3d5d                           // 0x00612360: addiu $v0, $v0, -0x3d5d
    a1 = a2 << 3;                                               // 0x00612364: sll $a1, $a2, 3
    a2 = a1 - a2;                                               // 0x00612368: subu $a2, $a1, $a2
    a1 = a2 << 2;                                               // 0x0061236c: sll $a1, $a2, 2
    a1 = a2 + a1;                                               // 0x00612370: addu $a1, $a2, $a1
    a1 = a1 << 7;                                               // 0x00612374: sll $a1, $a1, 7
    v1 = v1 + a1;                                               // 0x00612378: addu $v1, $v1, $a1
    v0 = v0 + a1;                                               // 0x0061237c: addu $v0, $v0, $a1
    *(uint32_t*)((s1) + 0x24) = v1;                             // 0x00612380: sw $v1, 0x24($s1)
    a1 = *(int8_t*)(v0);                                        // 0x00612384: lb $a1, 0($v0)
    func_0057e3b0();  // 57e3b0                                 // 0x00612388: jal 0x57e3b0
    a0 = s1;                                                    // 0x0061238c: move $a0, $s1
    *(uint16_t*)((s1) + 0xbf4) = v0;                            // 0x00612390: sh $v0, 0xbf4($s1)
    a1 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x00612394: lbu $a1, -0x5fa8($gp)
    v0 = 0x3f << 16;                                            // 0x00612398: lui $v0, 0x3f
    v0 = 0x003ec2a3;  // v0 + -0x3d5d                           // 0x0061239c: addiu $v0, $v0, -0x3d5d
    v1 = a1 << 3;                                               // 0x006123a0: sll $v1, $a1, 3
    a1 = v1 - a1;                                               // 0x006123a4: subu $a1, $v1, $a1
    v1 = a1 << 2;                                               // 0x006123a8: sll $v1, $a1, 2
    v1 = a1 + v1;                                               // 0x006123ac: addu $v1, $a1, $v1
    v1 = v1 << 7;                                               // 0x006123b0: sll $v1, $v1, 7
    v0 = v0 + v1;                                               // 0x006123b4: addu $v0, $v0, $v1
    a1 = *(int8_t*)(v0);                                        // 0x006123b8: lb $a1, 0($v0)
    func_0057e260();  // 57e260                                 // 0x006123bc: jal 0x57e260
    a0 = s1;                                                    // 0x006123c0: move $a0, $s1
    goto label_0x6123e8;                                        // 0x006123c4: b 0x6123e8
    *(float*)((s1) + 0xbec) = FPU_F0;  // Store float           // 0x006123c8: swc1 $f0, 0xbec($s1)
label_0x6123cc:
    a0 = g_0024b148;  // Global at 0x0024b148 (gp-0x5fa8)       // 0x006123cc: lbu $a0, -0x5fa8($gp)
    v1 = 0xdb0;                                                 // 0x006123d0: addiu $v1, $zero, 0xdb0
    v0 = 0x40 << 16;                                            // 0x006123d4: lui $v0, 0x40
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x006123d8: addiu $v0, $v0, 0x3db0
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x006123dc: mult $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x006123e0: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x24) = v0;                             // 0x006123e4: sw $v0, 0x24($s1)
label_0x6123e8:
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x006123e8: lw $v1, 0xcb0($s1)
label_0x6123ec:
    v0 = 1;                                                     // 0x006123ec: addiu $v0, $zero, 1
    v1 = v1 | 0x800;                                            // 0x006123f0: ori $v1, $v1, 0x800
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x006123f4: sw $v1, 0xcb0($s1)
label_0x6123f8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006123f8: ld $ra, 0x20($sp)
label_0x6123fc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006123fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00612400: lq $s0, 0($sp)
    return;                                                     // 0x00612404: jr $ra
    sp = sp + 0x30;                                             // 0x00612408: addiu $sp, $sp, 0x30
}