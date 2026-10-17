void func_0059f270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059f270: addiu $sp, $sp, -0x40
    v0 = 3;                                                     // 0x0059f274: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059f278: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059f27c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f280: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f284: sq $s0, 0($sp)
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f288: lw $v1, -0x5c88($gp)
    if (v1 == v0) goto label_0x59f29c;                          // 0x0059f28c: beq $v1, $v0, 0x59f29c
    v0 = 0;                                                     // 0x0059f290: move $v0, $zero
    goto label_0x59f390;                                        // 0x0059f294: b 0x59f390
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059f298: ld $ra, 0x30($sp)
label_0x59f29c:
    v1 = *(int32_t*)((a0) + -4);                                // 0x0059f29c: lw $v1, -4($a0)
    v0 = 0x15;                                                  // 0x0059f2a0: addiu $v0, $zero, 0x15
    s0 = *(int32_t*)((a0) + 4);                                 // 0x0059f2a4: lw $s0, 4($a0)
    if (v1 == v0) goto label_0x59f33c;                          // 0x0059f2a8: beq $v1, $v0, 0x59f33c
    s1 = *(int32_t*)(a0);                                       // 0x0059f2ac: lw $s1, 0($a0)
    v0 = 0x14;                                                  // 0x0059f2b0: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x59f2c4;                          // 0x0059f2b4: beq $v1, $v0, 0x59f2c4
    /* nop */                                                   // 0x0059f2b8: nop 
    goto label_0x59f37c;                                        // 0x0059f2bc: b 0x59f37c
    a0 = s1;                                                    // 0x0059f2c0: move $a0, $s1
label_0x59f2c4:
    v0 = g_0024b428;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059f2c4: lw $v0, -0x5cc8($gp)
    if (v0 <= 0) goto label_0x59f2dc;                           // 0x0059f2c8: blez $v0, 0x59f2dc
    a0 = 0;                                                     // 0x0059f2cc: move $a0, $zero
    v0 = v0 + -1;                                               // 0x0059f2d0: addiu $v0, $v0, -1
    goto label_0x59f378;                                        // 0x0059f2d4: b 0x59f378
    g_0024b428 = v0;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059f2d8: sw $v0, -0x5cc8($gp)
label_0x59f2dc:
    func_0059cf00();  // 59cf00                                 // 0x0059f2dc: jal 0x59cf00
    a1 = 0;                                                     // 0x0059f2e0: move $a1, $zero
    if (v0 != 0) goto label_0x59f32c;                           // 0x0059f2e4: bnez $v0, 0x59f32c
    a0 = 0;                                                     // 0x0059f2e8: move $a0, $zero
    func_0059bdc0();  // 59bdc0                                 // 0x0059f2ec: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059f2f0: addiu $a1, $zero, 1
    goto label_0x59f304;                                        // 0x0059f2f4: b 0x59f304
    s2 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059f2f8: lw $s2, -0x5cc4($gp)
label_0x59f2fc:
    v0 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059f2fc: lw $v0, -0x5cc4($gp)
    s2 = s2 + v0;                                               // 0x0059f300: addu $s2, $s2, $v0
label_0x59f304:
    a0 = 0;                                                     // 0x0059f304: move $a0, $zero
    func_0059ce60();  // 59ce60                                 // 0x0059f308: jal 0x59ce60
    a1 = 0;                                                     // 0x0059f30c: move $a1, $zero
    if (v0 != 0) goto label_0x59f2fc;                           // 0x0059f310: bnez $v0, 0x59f2fc
    /* nop */                                                   // 0x0059f314: nop 
    a0 = s2 + -1;                                               // 0x0059f318: addiu $a0, $s2, -1
    func_0059bdc0();  // 59bdc0                                 // 0x0059f31c: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059f320: addiu $a1, $zero, 1
    goto label_0x59f378;                                        // 0x0059f324: b 0x59f378
    /* nop */                                                   // 0x0059f328: nop 
label_0x59f32c:
    v0 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059f32c: lw $v0, -0x5cc4($gp)
    v0 = v0 + -1;                                               // 0x0059f330: addiu $v0, $v0, -1
    goto label_0x59f378;                                        // 0x0059f334: b 0x59f378
    g_0024b428 = v0;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059f338: sw $v0, -0x5cc8($gp)
label_0x59f33c:
    v0 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059f33c: lw $v0, -0x5cc4($gp)
    v1 = g_0024b428;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059f340: lw $v1, -0x5cc8($gp)
    v0 = v0 + -1;                                               // 0x0059f344: addiu $v0, $v0, -1
    at = (v1 < v0) ? 1 : 0;                                     // 0x0059f348: slt $at, $v1, $v0
    if (at == 0) goto label_0x59f360;                           // 0x0059f34c: beqz $at, 0x59f360
    a0 = 0;                                                     // 0x0059f350: move $a0, $zero
    v0 = v1 + 1;                                                // 0x0059f354: addiu $v0, $v1, 1
    goto label_0x59f378;                                        // 0x0059f358: b 0x59f378
    g_0024b428 = v0;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059f35c: sw $v0, -0x5cc8($gp)
label_0x59f360:
    func_0059ce60();  // 59ce60                                 // 0x0059f360: jal 0x59ce60
    a1 = 0;                                                     // 0x0059f364: move $a1, $zero
    if (v0 != 0) goto label_0x59f378;                           // 0x0059f368: bnez $v0, 0x59f378
    a0 = 0;                                                     // 0x0059f36c: move $a0, $zero
    func_0059bdc0();  // 59bdc0                                 // 0x0059f370: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059f374: addiu $a1, $zero, 1
label_0x59f378:
    a0 = s1;                                                    // 0x0059f378: move $a0, $s1
label_0x59f37c:
    func_0059f200();  // 59f200                                 // 0x0059f37c: jal 0x59f200
    a1 = s0;                                                    // 0x0059f380: move $a1, $s0
    v0 = g_0024b428;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059f384: lw $v0, -0x5cc8($gp)
    v0 = v0 + 1;                                                // 0x0059f388: addiu $v0, $v0, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059f38c: ld $ra, 0x30($sp)
label_0x59f390:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059f390: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f394: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f398: lq $s0, 0($sp)
    return;                                                     // 0x0059f39c: jr $ra
    sp = sp + 0x40;                                             // 0x0059f3a0: addiu $sp, $sp, 0x40
}