void func_006dd238() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006dd238: addiu $sp, $sp, -0xf0
    v0 = 3;                                                     // 0x006dd23c: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006dd240: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006dd244: sd $s7, 0xc0($sp)
    fp = t1;                                                    // 0x006dd248: move $fp, $t1
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006dd24c: sd $s6, 0xb0($sp)
    s7 = t0;                                                    // 0x006dd250: move $s7, $t0
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006dd254: sd $s5, 0xa0($sp)
    s6 = 0;                                                     // 0x006dd258: move $s6, $zero
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006dd25c: sd $s3, 0x80($sp)
    s5 = a2;                                                    // 0x006dd260: move $s5, $a2
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006dd264: sd $s1, 0x60($sp)
    s3 = 1;                                                     // 0x006dd268: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006dd26c: sd $s0, 0x50($sp)
    s1 = t2;                                                    // 0x006dd270: move $s1, $t2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006dd274: sd $ra, 0xe0($sp)
    s0 = a0;                                                    // 0x006dd278: move $s0, $a0
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006dd27c: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006dd280: sd $s2, 0x70($sp)
    *(uint32_t*)((sp) + 0x40) = a3;                             // 0x006dd284: sw $a3, 0x40($sp)
    if (a1 == v0) goto label_0x6dd298;                          // 0x006dd288: beq $a1, $v0, 0x6dd298
    *(uint32_t*)((sp) + 0x44) = t3;                             // 0x006dd28c: sw $t3, 0x44($sp)
    goto label_0x6dd404;                                        // 0x006dd290: b 0x6dd404
    v0 = 2;                                                     // 0x006dd294: addiu $v0, $zero, 2
label_0x6dd298:
    func_006c4330();  // 6c4330                                 // 0x006dd298: jal 0x6c4330
    a0 = sp;                                                    // 0x006dd29c: move $a0, $sp
    s4 = sp + 0x20;                                             // 0x006dd2a0: addiu $s4, $sp, 0x20
    func_006c4330();  // 6c4330                                 // 0x006dd2a4: jal 0x6c4330
    a0 = s4;                                                    // 0x006dd2a8: move $a0, $s4
    s0 = *(int32_t*)((s0) + 8);                                 // 0x006dd2ac: lw $s0, 8($s0)
    func_006c4118();  // 6c4118                                 // 0x006dd2b0: jal 0x6c4118
    a0 = s0 + 4;                                                // 0x006dd2b4: addiu $a0, $s0, 4
    a0 = v0 + 7;                                                // 0x006dd2b8: addiu $a0, $v0, 7
    a1 = -1;                                                    // 0x006dd2bc: addiu $a1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dd2c0: addiu $v0, $v0, 0xe
    v1 = (a1 < a0) ? 1 : 0;                                     // 0x006dd2c4: slt $v1, $a1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dd2c8: movn $v0, $a0, $v1
    s2 = v0 >> 3;                                               // 0x006dd2cc: sra $s2, $v0, 3
    v0 = ((unsigned)s7 < (unsigned)s2) ? 1 : 0;                 // 0x006dd2d0: sltu $v0, $s7, $s2
    if (v0 != 0) goto label_0x6dd3e0;                           // 0x006dd2d4: bnez $v0, 0x6dd3e0
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x006dd2d8: sltu $v0, $s2, $s1
    if (v0 != 0) goto label_0x6dd3e0;                           // 0x006dd2dc: bnez $v0, 0x6dd3e0
    a3 = fp;                                                    // 0x006dd2e0: move $a3, $fp
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x006dd2e4: lw $v1, 0x58($s0)
    a0 = *(int32_t*)((s0) + 0x48);                              // 0x006dd2e8: lw $a0, 0x48($s0)
    t0 = s1;                                                    // 0x006dd2ec: move $t0, $s1
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006dd2f0: lw $v0, 8($v1)
    a1 = s5;                                                    // 0x006dd2f4: move $a1, $s5
    t1 = *(int32_t*)((sp) + 0x44);                              // 0x006dd2f8: lw $t1, 0x44($sp)
    /* call function at address in v0 */                        // 0x006dd2fc: jalr $v0
    a2 = s2;                                                    // 0x006dd300: move $a2, $s2
    s3 = v0;                                                    // 0x006dd304: move $s3, $v0
    if (s3 != 0) goto label_0x6dd3e0;                           // 0x006dd308: bnez $s3, 0x6dd3e0
    a0 = s5;                                                    // 0x006dd30c: move $a0, $s5
    a1 = s2;                                                    // 0x006dd310: move $a1, $s2
    func_006c4740();  // 6c4740                                 // 0x006dd314: jal 0x6c4740
    a2 = sp;                                                    // 0x006dd318: move $a2, $sp
    if (v0 == 0) goto label_0x6dd3e0;                           // 0x006dd31c: beqz $v0, 0x6dd3e0
    /* nop */                                                   // 0x006dd320: nop 
    func_006c4388();  // 6c4388                                 // 0x006dd324: jal 0x6c4388
    /* nop */                                                   // 0x006dd328: nop 
    s6 = v0;                                                    // 0x006dd32c: move $s6, $v0
    if (s6 != 0) { v0 = *(int32_t*)((s0) + 0x4c); goto label_0x6dd340; }  // 0x006dd330: bnezl $s6, 0x6dd340
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd334: lw $v0, 0x4c($s0)
    goto label_0x6dd3e0;                                        // 0x006dd338: b 0x6dd3e0
    s3 = 1;                                                     // 0x006dd33c: addiu $s3, $zero, 1
label_0x6dd340:
    a1 = s4;                                                    // 0x006dd340: move $a1, $s4
    a2 = sp;                                                    // 0x006dd344: move $a2, $sp
    a3 = 0;                                                     // 0x006dd348: move $a3, $zero
    *(uint32_t*)((s6) + 0x10c) = v0;                            // 0x006dd34c: sw $v0, 0x10c($s6)
    t0 = 0;                                                     // 0x006dd350: move $t0, $zero
    t1 = s6;                                                    // 0x006dd354: move $t1, $s6
    func_006c4f68();  // 6c4f68                                 // 0x006dd358: jal 0x6c4f68
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006dd35c: lw $a0, 0x54($s0)
    s3 = v0;                                                    // 0x006dd360: move $s3, $v0
    if (s3 != 0) goto label_0x6dd3e0;                           // 0x006dd364: bnez $s3, 0x6dd3e0
    /* nop */                                                   // 0x006dd368: nop 
    func_006c4118();  // 6c4118                                 // 0x006dd36c: jal 0x6c4118
    a0 = s4;                                                    // 0x006dd370: move $a0, $s4
    s0 = v0;                                                    // 0x006dd374: move $s0, $v0
    a1 = -1;                                                    // 0x006dd378: addiu $a1, $zero, -1
    v1 = s0 + 7;                                                // 0x006dd37c: addiu $v1, $s0, 7
    a0 = s4;                                                    // 0x006dd380: move $a0, $s4
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x006dd384: slt $v0, $a1, $v1
    s0 = s0 + 0xe;                                              // 0x006dd388: addiu $s0, $s0, 0xe
    if (v0 != 0) s0 = v1;                                       // 0x006dd38c: movn $s0, $v1, $v0
    s0 = s0 >> 3;                                               // 0x006dd390: sra $s0, $s0, 3
    s1 = s2 - s0;                                               // 0x006dd394: subu $s1, $s2, $s0
    func_006c4880();  // 6c4880                                 // 0x006dd398: jal 0x6c4880
    a1 = s5 + s1;                                               // 0x006dd39c: addu $a1, $s5, $s1
    s0 = (s2 < s0) ? 1 : 0;                                     // 0x006dd3a0: slt $s0, $s2, $s0
    if (s0 != 0) goto label_0x6dd3e0;                           // 0x006dd3a4: bnez $s0, 0x6dd3e0
    v0 = (s3 < s1) ? 1 : 0;                                     // 0x006dd3a8: slt $v0, $s3, $s1
    if (v0 == 0) goto label_0x6dd3d4;                           // 0x006dd3ac: beqz $v0, 0x6dd3d4
    a0 = 0;                                                     // 0x006dd3b0: move $a0, $zero
    a1 = s1;                                                    // 0x006dd3b4: move $a1, $s1
label_0x6dd3b8:
    v1 = s5 + a0;                                               // 0x006dd3b8: addu $v1, $s5, $a0
    a0 = a0 + 1;                                                // 0x006dd3bc: addiu $a0, $a0, 1
    *(uint8_t*)(v1) = 0;                                        // 0x006dd3c0: sb $zero, 0($v1)
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006dd3c4: slt $v0, $a0, $a1
    /* nop */                                                   // 0x006dd3c8: nop 
    if (v0 != 0) goto label_0x6dd3b8;                           // 0x006dd3cc: bnez $v0, 0x6dd3b8
    /* nop */                                                   // 0x006dd3d0: nop 
label_0x6dd3d4:
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006dd3d4: lw $v0, 0x40($sp)
    s3 = 0;                                                     // 0x006dd3d8: move $s3, $zero
    *(uint32_t*)(v0) = s2;                                      // 0x006dd3dc: sw $s2, 0($v0)
label_0x6dd3e0:
    if (s6 == 0) goto label_0x6dd3f0;                           // 0x006dd3e0: beqz $s6, 0x6dd3f0
    /* nop */                                                   // 0x006dd3e4: nop 
    func_006c4408();  // 6c4408                                 // 0x006dd3e8: jal 0x6c4408
    a0 = s6;                                                    // 0x006dd3ec: move $a0, $s6
label_0x6dd3f0:
    func_006c41e8();  // 6c41e8                                 // 0x006dd3f0: jal 0x6c41e8
    a0 = s4;                                                    // 0x006dd3f4: move $a0, $s4
    func_006c41e8();  // 6c41e8                                 // 0x006dd3f8: jal 0x6c41e8
    a0 = sp;                                                    // 0x006dd3fc: move $a0, $sp
    v0 = s3;                                                    // 0x006dd400: move $v0, $s3
label_0x6dd404:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006dd404: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006dd408: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006dd40c: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006dd410: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006dd414: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006dd418: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006dd41c: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006dd420: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006dd424: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006dd428: ld $s0, 0x50($sp)
    return;                                                     // 0x006dd42c: jr $ra
    sp = sp + 0xf0;                                             // 0x006dd430: addiu $sp, $sp, 0xf0
}