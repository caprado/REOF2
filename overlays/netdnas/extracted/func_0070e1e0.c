void func_0070e1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070e1e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070e1e4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0070e1e8: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070e1ec: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x0070e1f0: move $s2, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0070e1f4: sd $s5, 0x28($sp)
    s5 = a1;                                                    // 0x0070e1f8: move $s5, $a1
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0070e1fc: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x0070e200: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x0070e204: move $fp, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x0070e208: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070e20c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070e210: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0070e214: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070e218: sd $ra, 0x48($sp)
    s3 = *(int32_t*)((s5) + 4);                                 // 0x0070e21c: lw $s3, 4($s5)
    v0 = *(int32_t*)(s2);                                       // 0x0070e220: lw $v0, 0($s2)
    s6 = s3 << 1;                                               // 0x0070e224: sll $s6, $s3, 1
    a0 = s6 + 3;                                                // 0x0070e228: addiu $a0, $s6, 3
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x0070e22c: slt $v0, $v0, $a0
    if (v0 == 0) goto label_0x70e248;                           // 0x0070e230: beqz $v0, 0x70e248
    s0 = *(int32_t*)((s1) + 4);                                 // 0x0070e234: lw $s0, 4($s1)
    func_0070d9f8();  // 70d9f8                                 // 0x0070e238: jal 0x70d9f8
    a1 = s2;                                                    // 0x0070e23c: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70e3b0; } // 0x0070e240: bnezl $v0, 0x70e3b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e244: ld $s0, 0($sp)
label_0x70e248:
    s7 = *(int32_t*)((s2) + 8);                                 // 0x0070e248: lw $s7, 8($s2)
    a2 = s3 << 4;                                               // 0x0070e24c: sll $a2, $s3, 4
    a2 = a2 + 0x18;                                             // 0x0070e250: addiu $a2, $a2, 0x18
    a1 = 0;                                                     // 0x0070e254: move $a1, $zero
    a0 = s7;                                                    // 0x0070e258: move $a0, $s7
    func_00714288();  // 714288                                 // 0x0070e25c: jal 0x714288
    s4 = s0 + -1;                                               // 0x0070e260: addiu $s4, $s0, -1
    v0 = 1;                                                     // 0x0070e264: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0070e268: sw $v0, 4($s2)
    if (s4 <= 0) goto label_0x70e2b8;                           // 0x0070e26c: blez $s4, 0x70e2b8
    s0 = 0;                                                     // 0x0070e270: move $s0, $zero
    v1 = *(int32_t*)((s1) + 8);                                 // 0x0070e274: lw $v1, 8($s1)
label_0x70e278:
    v0 = s0 << 3;                                               // 0x0070e278: sll $v0, $s0, 3
    a3 = *(int32_t*)((s1) + 4);                                 // 0x0070e27c: lw $a3, 4($s1)
    t1 = s0 << 1;                                               // 0x0070e280: sll $t1, $s0, 1
    v0 = v0 + v1;                                               // 0x0070e284: addu $v0, $v0, $v1
    a2 = s0 + 1;                                                // 0x0070e288: addiu $a2, $s0, 1
    a3 = a3 - s0;                                               // 0x0070e28c: subu $a3, $a3, $s0
    s0 = a2;                                                    // 0x0070e290: move $s0, $a2
    a0 = *(int64_t*)(v0);                                       // 0x0070e294: ld $a0, 0($v0)
    a3 = a3 + -1;                                               // 0x0070e298: addiu $a3, $a3, -1
    t1 = t1 + 1;                                                // 0x0070e29c: addiu $t1, $t1, 1
    a1 = s1;                                                    // 0x0070e2a0: move $a1, $s1
    func_007109e0();  // 7109e0                                 // 0x0070e2a4: jal 0x7109e0
    t0 = s2;                                                    // 0x0070e2a8: move $t0, $s2
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x0070e2ac: slt $v0, $s0, $s4
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 8); goto label_0x70e278; }  // 0x0070e2b0: bnezl $v0, 0x70e278
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e2b4: lw $v1, 8($s1)
label_0x70e2b8:
    a0 = s6;                                                    // 0x0070e2b8: move $a0, $s6
    func_00710788();  // 710788                                 // 0x0070e2bc: jal 0x710788
    a1 = s2;                                                    // 0x0070e2c0: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70e3b0; } // 0x0070e2c4: bnezl $v0, 0x70e3b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e2c8: ld $s0, 0($sp)
    a0 = 1;                                                     // 0x0070e2cc: addiu $a0, $zero, 1
    func_007104c0();  // 7104c0                                 // 0x0070e2d0: jal 0x7104c0
    a1 = s2;                                                    // 0x0070e2d4: move $a1, $s2
    s0 = v0;                                                    // 0x0070e2d8: move $s0, $v0
    if (s0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70e3b0; } // 0x0070e2dc: bnezl $s0, 0x70e3b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e2e0: ld $s0, 0($sp)
    a0 = s1;                                                    // 0x0070e2e4: move $a0, $s1
    func_00710bc0();  // 710bc0                                 // 0x0070e2e8: jal 0x710bc0
    a1 = s2;                                                    // 0x0070e2ec: move $a1, $s2
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x0070e2f0: slt $v0, $s0, $s3
    if (v0 == 0) goto label_0x70e340;                           // 0x0070e2f4: beqz $v0, 0x70e340
    s0 = 0;                                                     // 0x0070e2f8: move $s0, $zero
    s1 = s7;                                                    // 0x0070e2fc: move $s1, $s7
    a0 = *(int64_t*)(s1);                                       // 0x0070e300: ld $a0, 0($s1)
    /* nop */                                                   // 0x0070e304: nop 
label_0x70e308:
    s1 = s1 + 8;                                                // 0x0070e308: addiu $s1, $s1, 8
    func_0010f748();  // 10f748                                 // 0x0070e30c: jal 0x10f748
    a1 = fp;                                                    // 0x0070e310: move $a1, $fp
    a1 = s5;                                                    // 0x0070e314: move $a1, $s5
    a0 = v0;                                                    // 0x0070e318: move $a0, $v0
    t1 = s0;                                                    // 0x0070e31c: move $t1, $s0
    a2 = 0;                                                     // 0x0070e320: move $a2, $zero
    a3 = s3;                                                    // 0x0070e324: move $a3, $s3
    s0 = s0 + 1;                                                // 0x0070e328: addiu $s0, $s0, 1
    func_007109e0();  // 7109e0                                 // 0x0070e32c: jal 0x7109e0
    t0 = s2;                                                    // 0x0070e330: move $t0, $s2
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x0070e334: slt $v0, $s0, $s3
    if (v0 != 0) { a0 = *(int64_t*)(s1); goto label_0x70e308; } // 0x0070e338: bnezl $v0, 0x70e308
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e33c: ld $a0, 0($s1)
label_0x70e340:
    v0 = s6 + 1;                                                // 0x0070e340: addiu $v0, $s6, 1
    a0 = s3;                                                    // 0x0070e344: move $a0, $s3
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0070e348: sw $v0, 4($s2)
    func_00710638();  // 710638                                 // 0x0070e34c: jal 0x710638
    a1 = s2;                                                    // 0x0070e350: move $a1, $s2
    a0 = s3;                                                    // 0x0070e354: move $a0, $s3
    func_00710788();  // 710788                                 // 0x0070e358: jal 0x710788
    a1 = s2;                                                    // 0x0070e35c: move $a1, $s2
    a0 = s5;                                                    // 0x0070e360: move $a0, $s5
    func_0070bcb8();  // 70bcb8                                 // 0x0070e364: jal 0x70bcb8
    a1 = s2;                                                    // 0x0070e368: move $a1, $s2
    if (v0 >= 0) goto label_0x70e390;                           // 0x0070e36c: bgez $v0, 0x70e390
    a0 = s5;                                                    // 0x0070e370: move $a0, $s5
    func_007100a8();  // 7100a8                                 // 0x0070e374: jal 0x7100a8
    a1 = s2;                                                    // 0x0070e378: move $a1, $s2
    if (v0 == 0) goto label_0x70e3a8;                           // 0x0070e37c: beqz $v0, 0x70e3a8
    s0 = *(int64_t*)(sp);                                       // 0x0070e380: ld $s0, 0($sp)
    goto label_0x70e3b4;                                        // 0x0070e384: b 0x70e3b4
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070e388: ld $s1, 8($sp)
    /* nop */                                                   // 0x0070e38c: nop 
label_0x70e390:
    if (v0 != 0) goto label_0x70e3ac;                           // 0x0070e390: bnez $v0, 0x70e3ac
    v0 = 0;                                                     // 0x0070e394: move $v0, $zero
    v0 = *(int32_t*)((s2) + 8);                                 // 0x0070e398: lw $v0, 8($s2)
    v1 = 1;                                                     // 0x0070e39c: addiu $v1, $zero, 1
    *(uint64_t*)(v0) = 0;                                       // 0x0070e3a0: sd $zero, 0($v0)
    *(uint32_t*)((s2) + 4) = v1;                                // 0x0070e3a4: sw $v1, 4($s2)
label_0x70e3a8:
    v0 = 0;                                                     // 0x0070e3a8: move $v0, $zero
label_0x70e3ac:
    s0 = *(int64_t*)(sp);                                       // 0x0070e3ac: ld $s0, 0($sp)
label_0x70e3b0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070e3b0: ld $s1, 8($sp)
label_0x70e3b4:
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070e3b4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070e3b8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070e3bc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0070e3c0: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0070e3c4: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0070e3c8: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0070e3cc: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0070e3d0: ld $ra, 0x48($sp)
    return;                                                     // 0x0070e3d4: jr $ra
    sp = sp + 0x50;                                             // 0x0070e3d8: addiu $sp, $sp, 0x50
}