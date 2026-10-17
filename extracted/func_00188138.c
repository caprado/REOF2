void func_00188138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00188138: addiu $sp, $sp, -0x90
    v0 = 0x24;                                                  // 0x0018813c: addiu $v0, $zero, 0x24
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00188140: sd $s0, 0x10($sp)
    v1 = 0x28 << 16;                                            // 0x00188144: lui $v1, 0x28
    s0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00188148: mult $s0, $a0, $v0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x0018814c: sd $s1, 0x20($sp)
    s1 = 0x0027d048;  // v1 + -0x2fb8                           // 0x00188150: addiu $s1, $v1, -0x2fb8
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x00188154: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x00188158: sd $s5, 0x60($sp)
    v0 = 0x0027d04c;  // s1 + 4                                 // 0x0018815c: addiu $v0, $s1, 4
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00188160: sd $s4, 0x50($sp)
    s5 = a1;                                                    // 0x00188164: move $s5, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00188168: sd $s2, 0x30($sp)
    s4 = s0 + v0;                                               // 0x0018816c: addu $s4, $s0, $v0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00188170: sd $ra, 0x80($sp)
    s6 = a2;                                                    // 0x00188174: move $s6, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00188178: sd $s3, 0x40($sp)
    s2 = a3;                                                    // 0x0018817c: move $s2, $a3
    func_00188dc8();  // 188dc8                                 // 0x00188180: jal 0x188dc8
    a0 = *(int32_t*)(s4);                                       // 0x00188184: lw $a0, 0($s4)
    v1 = 3;                                                     // 0x00188188: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x18819c;                          // 0x0018818c: bne $v0, $v1, 0x18819c
    v0 = s1 + s0;                                               // 0x00188190: addu $v0, $s1, $s0
    goto label_0x1882a0;                                        // 0x00188194: b 0x1882a0
    v0 = 0;                                                     // 0x00188198: move $v0, $zero
label_0x18819c:
    t4 = *(int32_t*)((v0) + 8);                                 // 0x0018819c: lw $t4, 8($v0)
    t3 = lo = (uint64_t)t4 * s2; hi = high32;                   // 0x001881a0: mult $t3, $t4, $s2
    v0 = ((unsigned)t3 < (unsigned)0x2001) ? 1 : 0;             // 0x001881a4: sltiu $v0, $t3, 0x2001
    if (v0 != 0) goto label_0x1881c4;                           // 0x001881a8: bnez $v0, 0x1881c4
    a2 = s1 + s0;                                               // 0x001881ac: addu $a2, $s1, $s0
    a0 = 0x23 << 16;                                            // 0x001881b0: lui $a0, 0x23
    func_00116508();  // 116508                                 // 0x001881b4: jal 0x116508
    a0 = 0x0022a000;  // a0 + -0x6000                           // 0x001881b8: addiu $a0, $a0, -0x6000
    goto label_0x1882a0;                                        // 0x001881bc: b 0x1882a0
    v0 = 0;                                                     // 0x001881c0: move $v0, $zero
label_0x1881c4:
    s3 = 0x28 << 16;                                            // 0x001881c4: lui $s3, 0x28
    v0 = a2;                                                    // 0x001881c8: move $v0, $a2
    s1 = 0x21 << 16;                                            // 0x001881cc: lui $s1, 0x21
    v1 = v0;                                                    // 0x001881d0: move $v1, $v0
    a0 = v0;                                                    // 0x001881d4: move $a0, $v0
    t0 = *(int32_t*)((v1) + 0x10);                              // 0x001881d8: lw $t0, 0x10($v1)
    a1 = v0;                                                    // 0x001881dc: move $a1, $v0
    t1 = *(int32_t*)((a0) + 0x20);                              // 0x001881e0: lw $t1, 0x20($a0)
    t2 = *(int32_t*)((a1) + 0x1c);                              // 0x001881e4: lw $t2, 0x1c($a1)
    v1 = *(int32_t*)((a2) + 0x14);                              // 0x001881e8: lw $v1, 0x14($a2)
    a1 = s5;                                                    // 0x001881ec: move $a1, $s5
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x001881f0: lw $a3, 0xc($v0)
    a2 = t3;                                                    // 0x001881f4: move $a2, $t3
    v0 = 0x0027d0c0;  // s3 + -0x2f40                           // 0x001881f8: addiu $v0, $s3, -0x2f40
    g_0027d0c0 = s6;  // Global at 0x0027d0c0                   // 0x001881fc: sw $s6, -0x2f40($s3)
    a0 = 0x0027d0e8;  // v0 + 0x28                              // 0x00188200: addiu $a0, $v0, 0x28
    g_0027d0c8 = t4;  // Global at 0x0027d0c8                   // 0x00188204: sw $t4, 8($v0)
    g_0027d0cc = a3;  // Global at 0x0027d0cc                   // 0x00188208: sw $a3, 0xc($v0)
    s6 = 0x18 << 16;                                            // 0x0018820c: lui $s6, 0x18
    g_0027d0d0 = t0;  // Global at 0x0027d0d0                   // 0x00188210: sw $t0, 0x10($v0)
    s5 = 1;                                                     // 0x00188214: addiu $s5, $zero, 1
    g_0027d0d4 = t1;  // Global at 0x0027d0d4                   // 0x00188218: sw $t1, 0x14($v0)
    g_0027d0d8 = t2;  // Global at 0x0027d0d8                   // 0x0018821c: sw $t2, 0x18($v0)
    g_0027d0e4 = v1;  // Global at 0x0027d0e4                   // 0x00188220: sw $v1, 0x24($v0)
    g_0027d0c4 = s2;  // Global at 0x0027d0c4                   // 0x00188224: sw $s2, 4($v0)
    g_0027d0dc = 0;  // Global at 0x0027d0dc                    // 0x00188228: sw $zero, 0x1c($v0)
    func_00107ab8();  // 107ab8                                 // 0x0018822c: jal 0x107ab8
    g_0027d0e0 = 0;  // Global at 0x0027d0e0                    // 0x00188230: sw $zero, 0x20($v0)
    s0 = 0x28 << 16;                                            // 0x00188234: lui $s0, 0x28
    v0 = 0x2080;                                                // 0x00188238: addiu $v0, $zero, 0x2080
    s0 = 0x0027f140;  // s0 + -0xec0                            // 0x0018823c: addiu $s0, $s0, -0xec0
    *(uint32_t*)(sp) = v0;                                      // 0x00188240: sw $v0, 0($sp)
    a0 = s0;                                                    // 0x00188244: move $a0, $s0
    a1 = 0;                                                     // 0x00188248: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0018824c: jal 0x107c70
    a2 = 0x100;                                                 // 0x00188250: addiu $a2, $zero, 0x100
    a0 = s0;                                                    // 0x00188254: move $a0, $s0
    func_00114bd8();  // 114bd8                                 // 0x00188258: jal 0x114bd8
    a1 = 0x0027f23f;  // a0 + 0xff                              // 0x0018825c: addiu $a1, $a0, 0xff
    v0 = 2;                                                     // 0x00188260: addiu $v0, $zero, 2
    g_00216324 = v0;  // Global at 0x00216324                   // 0x00188264: sw $v0, 0x6324($s1)
    a0 = *(int32_t*)(s4);                                       // 0x00188268: lw $a0, 0($s4)
    /* nop */                                                   // 0x0018826c: nop 
label_0x188270:
    a2 = sp;                                                    // 0x00188270: move $a2, $sp
    a1 = *(int32_t*)((s1) + 0x6324);                            // 0x00188274: lw $a1, 0x6324($s1)
    a3 = s3 + -0x2f40;                                          // 0x00188278: addiu $a3, $s3, -0x2f40
    func_00189470();  // 189470                                 // 0x0018827c: jal 0x189470
    t0 = s6 + 0x7700;                                           // 0x00188280: addiu $t0, $s6, 0x7700
    if (v0 != s5) { a0 = *(int32_t*)(s4); goto label_0x188270; }  // 0x00188284: bnel $v0, $s5, 0x188270
    /* (delay slot executed only when the branch above is taken) */  // 0x00188288: lw $a0, 0($s4)
    func_001875d8();  // 1875d8                                 // 0x0018828c: jal 0x1875d8
    /* nop */                                                   // 0x00188290: nop 
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00188294: lw $v1, 8($v0)
    v0 = 0;                                                     // 0x00188298: move $v0, $zero
    if (v1 != 0) v0 = s2;                                       // 0x0018829c: movn $v0, $s2, $v1
label_0x1882a0:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x001882a0: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x001882a4: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x001882a8: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x001882ac: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x001882b0: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001882b4: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x001882b8: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001882bc: ld $s0, 0x10($sp)
    return;                                                     // 0x001882c0: jr $ra
    sp = sp + 0x90;                                             // 0x001882c4: addiu $sp, $sp, 0x90
}