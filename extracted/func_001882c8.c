void func_001882c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001882c8: addiu $sp, $sp, -0x80
    v0 = 0x24;                                                  // 0x001882cc: addiu $v0, $zero, 0x24
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x001882d0: sd $s0, 0x10($sp)
    v1 = 0x28 << 16;                                            // 0x001882d4: lui $v1, 0x28
    s0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x001882d8: mult $s0, $a0, $v0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x001882dc: sd $s1, 0x20($sp)
    s1 = 0x0027d048;  // v1 + -0x2fb8                           // 0x001882e0: addiu $s1, $v1, -0x2fb8
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x001882e4: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x001882e8: sd $s4, 0x50($sp)
    v0 = 0x0027d04c;  // s1 + 4                                 // 0x001882ec: addiu $v0, $s1, 4
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x001882f0: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x001882f4: move $s4, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001882f8: sd $ra, 0x70($sp)
    s3 = s0 + v0;                                               // 0x001882fc: addu $s3, $s0, $v0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00188300: sd $s2, 0x30($sp)
    s5 = a2;                                                    // 0x00188304: move $s5, $a2
    func_00188dc8();  // 188dc8                                 // 0x00188308: jal 0x188dc8
    a0 = *(int32_t*)(s3);                                       // 0x0018830c: lw $a0, 0($s3)
    v1 = 3;                                                     // 0x00188310: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x188324;                          // 0x00188314: bne $v0, $v1, 0x188324
    a1 = s1 + s0;                                               // 0x00188318: addu $a1, $s1, $s0
    goto label_0x1883d8;                                        // 0x0018831c: b 0x1883d8
    v0 = 0;                                                     // 0x00188320: move $v0, $zero
label_0x188324:
    s2 = 0x28 << 16;                                            // 0x00188324: lui $s2, 0x28
    v0 = a1;                                                    // 0x00188328: move $v0, $a1
    t1 = 0x2080;                                                // 0x0018832c: addiu $t1, $zero, 0x2080
    v1 = v0;                                                    // 0x00188330: move $v1, $v0
    a0 = v0;                                                    // 0x00188334: move $a0, $v0
    a3 = *(int32_t*)((v1) + 0xc);                               // 0x00188338: lw $a3, 0xc($v1)
    s0 = 0x21 << 16;                                            // 0x0018833c: lui $s0, 0x21
    t0 = *(int32_t*)((a0) + 0x10);                              // 0x00188340: lw $t0, 0x10($a0)
    s1 = s3;                                                    // 0x00188344: move $s1, $s3
    v1 = *(int32_t*)((a1) + 0x14);                              // 0x00188348: lw $v1, 0x14($a1)
    a0 = 0x28 << 16;                                            // 0x0018834c: lui $a0, 0x28
    a2 = *(int32_t*)((v0) + 8);                                 // 0x00188350: lw $a2, 8($v0)
    a0 = 0x0027f140;  // a0 + -0xec0                            // 0x00188354: addiu $a0, $a0, -0xec0
    g_0027d0c0 = s4;  // Global at 0x0027d0c0                   // 0x00188358: sw $s4, -0x2f40($s2)
    v0 = 0x0027d0c0;  // s2 + -0x2f40                           // 0x0018835c: addiu $v0, $s2, -0x2f40
    g_0027d0c8 = a2;  // Global at 0x0027d0c8                   // 0x00188360: sw $a2, 8($v0)
    a1 = 0;                                                     // 0x00188364: move $a1, $zero
    g_0027d0e4 = v1;  // Global at 0x0027d0e4                   // 0x00188368: sw $v1, 0x24($v0)
    a2 = 0x100;                                                 // 0x0018836c: addiu $a2, $zero, 0x100
    g_0027d0cc = a3;  // Global at 0x0027d0cc                   // 0x00188370: sw $a3, 0xc($v0)
    s4 = 0x18 << 16;                                            // 0x00188374: lui $s4, 0x18
    g_0027d0d0 = t0;  // Global at 0x0027d0d0                   // 0x00188378: sw $t0, 0x10($v0)
    s3 = 1;                                                     // 0x0018837c: addiu $s3, $zero, 1
    *(uint32_t*)(sp) = t1;                                      // 0x00188380: sw $t1, 0($sp)
    g_0027d0c4 = s5;  // Global at 0x0027d0c4                   // 0x00188384: sw $s5, 4($v0)
    g_0027d0d4 = 0;  // Global at 0x0027d0d4                    // 0x00188388: sw $zero, 0x14($v0)
    g_0027d0d8 = 0;  // Global at 0x0027d0d8                    // 0x0018838c: sw $zero, 0x18($v0)
    g_0027d0dc = 0;  // Global at 0x0027d0dc                    // 0x00188390: sw $zero, 0x1c($v0)
    func_00107c70();  // 107c70                                 // 0x00188394: jal 0x107c70
    g_0027d0e0 = 0;  // Global at 0x0027d0e0                    // 0x00188398: sw $zero, 0x20($v0)
    v1 = 0xb;                                                   // 0x0018839c: addiu $v1, $zero, 0xb
    g_00216324 = v1;  // Global at 0x00216324                   // 0x001883a0: sw $v1, 0x6324($s0)
    a0 = *(int32_t*)(s1);                                       // 0x001883a4: lw $a0, 0($s1)
label_0x1883a8:
    a2 = sp;                                                    // 0x001883a8: move $a2, $sp
    a1 = *(int32_t*)((s0) + 0x6324);                            // 0x001883ac: lw $a1, 0x6324($s0)
    a3 = s2 + -0x2f40;                                          // 0x001883b0: addiu $a3, $s2, -0x2f40
    func_00189470();  // 189470                                 // 0x001883b4: jal 0x189470
    t0 = s4 + 0x7700;                                           // 0x001883b8: addiu $t0, $s4, 0x7700
    if (v0 != s3) { a0 = *(int32_t*)(s1); goto label_0x1883a8; }  // 0x001883bc: bnel $v0, $s3, 0x1883a8
    /* (delay slot executed only when the branch above is taken) */  // 0x001883c0: lw $a0, 0($s1)
    func_001875d8();  // 1875d8                                 // 0x001883c4: jal 0x1875d8
    /* nop */                                                   // 0x001883c8: nop 
    v1 = *(int32_t*)((v0) + 8);                                 // 0x001883cc: lw $v1, 8($v0)
    v0 = 0;                                                     // 0x001883d0: move $v0, $zero
    if (v1 != 0) v0 = s5;                                       // 0x001883d4: movn $v0, $s5, $v1
label_0x1883d8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001883d8: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x001883dc: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x001883e0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x001883e4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x001883e8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x001883ec: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001883f0: ld $s0, 0x10($sp)
    return;                                                     // 0x001883f4: jr $ra
    sp = sp + 0x80;                                             // 0x001883f8: addiu $sp, $sp, 0x80
}