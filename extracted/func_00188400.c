void func_00188400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00188400: addiu $sp, $sp, -0x80
    v0 = 0x24;                                                  // 0x00188404: addiu $v0, $zero, 0x24
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00188408: sd $s0, 0x10($sp)
    v1 = 0x28 << 16;                                            // 0x0018840c: lui $v1, 0x28
    s0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00188410: mult $s0, $a0, $v0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00188414: sd $s1, 0x20($sp)
    s1 = 0x0027d048;  // v1 + -0x2fb8                           // 0x00188418: addiu $s1, $v1, -0x2fb8
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0018841c: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00188420: sd $s2, 0x30($sp)
    v0 = 0x0027d04c;  // s1 + 4                                 // 0x00188424: addiu $v0, $s1, 4
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00188428: sd $ra, 0x70($sp)
    s4 = a1;                                                    // 0x0018842c: move $s4, $a1
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x00188430: sd $s5, 0x60($sp)
    s2 = s0 + v0;                                               // 0x00188434: addu $s2, $s0, $v0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00188438: sd $s3, 0x40($sp)
    func_00188dc8();  // 188dc8                                 // 0x0018843c: jal 0x188dc8
    a0 = *(int32_t*)(s2);                                       // 0x00188440: lw $a0, 0($s2)
    v1 = 3;                                                     // 0x00188444: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x188458;                          // 0x00188448: bne $v0, $v1, 0x188458
    a0 = s1 + s0;                                               // 0x0018844c: addu $a0, $s1, $s0
    goto label_0x18850c;                                        // 0x00188450: b 0x18850c
    v0 = 0;                                                     // 0x00188454: move $v0, $zero
label_0x188458:
    s3 = 0x28 << 16;                                            // 0x00188458: lui $s3, 0x28
    v0 = a0;                                                    // 0x0018845c: move $v0, $a0
    t1 = *(int32_t*)((a0) + 0x10);                              // 0x00188460: lw $t1, 0x10($a0)
    v1 = v0;                                                    // 0x00188464: move $v1, $v0
    a2 = *(int32_t*)((v0) + 8);                                 // 0x00188468: lw $a2, 8($v0)
    t0 = *(int32_t*)((v1) + 0xc);                               // 0x0018846c: lw $t0, 0xc($v1)
    v0 = 0x0027d0c0;  // s3 + -0x2f40                           // 0x00188470: addiu $v0, $s3, -0x2f40
    v1 = 1;                                                     // 0x00188474: addiu $v1, $zero, 1
    g_0027d0e0 = s4;  // Global at 0x0027d0e0                   // 0x00188478: sw $s4, 0x20($v0)
    g_0027d0c8 = a2;  // Global at 0x0027d0c8                   // 0x0018847c: sw $a2, 8($v0)
    a3 = 0x2080;                                                // 0x00188480: addiu $a3, $zero, 0x2080
    g_0027d0c4 = v1;  // Global at 0x0027d0c4                   // 0x00188484: sw $v1, 4($v0)
    s0 = 0x28 << 16;                                            // 0x00188488: lui $s0, 0x28
    g_0027d0cc = t0;  // Global at 0x0027d0cc                   // 0x0018848c: sw $t0, 0xc($v0)
    s0 = 0x0027f140;  // s0 + -0xec0                            // 0x00188490: addiu $s0, $s0, -0xec0
    g_0027d0d0 = t1;  // Global at 0x0027d0d0                   // 0x00188494: sw $t1, 0x10($v0)
    a0 = s0;                                                    // 0x00188498: move $a0, $s0
    *(uint32_t*)(sp) = a3;                                      // 0x0018849c: sw $a3, 0($sp)
    a1 = 0;                                                     // 0x001884a0: move $a1, $zero
    g_0027d0c0 = 0;  // Global at 0x0027d0c0                    // 0x001884a4: sw $zero, -0x2f40($s3)
    a2 = 0x100;                                                 // 0x001884a8: addiu $a2, $zero, 0x100
    g_0027d0d4 = 0;  // Global at 0x0027d0d4                    // 0x001884ac: sw $zero, 0x14($v0)
    s1 = 0x21 << 16;                                            // 0x001884b0: lui $s1, 0x21
    g_0027d0d8 = 0;  // Global at 0x0027d0d8                    // 0x001884b4: sw $zero, 0x18($v0)
    s5 = 0x18 << 16;                                            // 0x001884b8: lui $s5, 0x18
    g_0027d0dc = 0;  // Global at 0x0027d0dc                    // 0x001884bc: sw $zero, 0x1c($v0)
    func_00107c70();  // 107c70                                 // 0x001884c0: jal 0x107c70
    s4 = 1;                                                     // 0x001884c4: addiu $s4, $zero, 1
    a0 = s0;                                                    // 0x001884c8: move $a0, $s0
    func_00114bd8();  // 114bd8                                 // 0x001884cc: jal 0x114bd8
    a1 = 0x0027f23f;  // a0 + 0xff                              // 0x001884d0: addiu $a1, $a0, 0xff
    v0 = 9;                                                     // 0x001884d4: addiu $v0, $zero, 9
    g_00216324 = v0;  // Global at 0x00216324                   // 0x001884d8: sw $v0, 0x6324($s1)
    a0 = *(int32_t*)(s2);                                       // 0x001884dc: lw $a0, 0($s2)
label_0x1884e0:
    a2 = sp;                                                    // 0x001884e0: move $a2, $sp
    a1 = *(int32_t*)((s1) + 0x6324);                            // 0x001884e4: lw $a1, 0x6324($s1)
    a3 = s3 + -0x2f40;                                          // 0x001884e8: addiu $a3, $s3, -0x2f40
    func_00189470();  // 189470                                 // 0x001884ec: jal 0x189470
    t0 = s5 + 0x7700;                                           // 0x001884f0: addiu $t0, $s5, 0x7700
    if (v0 != s4) { a0 = *(int32_t*)(s2); goto label_0x1884e0; }  // 0x001884f4: bnel $v0, $s4, 0x1884e0
    /* (delay slot executed only when the branch above is taken) */  // 0x001884f8: lw $a0, 0($s2)
    func_001875d8();  // 1875d8                                 // 0x001884fc: jal 0x1875d8
    /* nop */                                                   // 0x00188500: nop 
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00188504: lw $v0, 8($v0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00188508: sltu $v0, $zero, $v0
label_0x18850c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0018850c: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x00188510: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x00188514: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00188518: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0018851c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00188520: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00188524: ld $s0, 0x10($sp)
    return;                                                     // 0x00188528: jr $ra
    sp = sp + 0x80;                                             // 0x0018852c: addiu $sp, $sp, 0x80
}