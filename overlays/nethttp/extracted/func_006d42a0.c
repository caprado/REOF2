void func_006d42a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d42a0: addiu $sp, $sp, -0xe0
    v0 = a0;                                                    // 0x006d42a4: move $v0, $a0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006d42a8: sd $fp, 0xc0($sp)
    v1 = a3;                                                    // 0x006d42ac: move $v1, $a3
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006d42b0: sd $s7, 0xb0($sp)
    fp = a1;                                                    // 0x006d42b4: move $fp, $a1
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006d42b8: sd $s6, 0xa0($sp)
    s7 = t1;                                                    // 0x006d42bc: move $s7, $t1
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006d42c0: sd $s5, 0x90($sp)
    s6 = t2;                                                    // 0x006d42c4: move $s6, $t2
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006d42c8: sd $ra, 0xd0($sp)
    s5 = t3;                                                    // 0x006d42cc: move $s5, $t3
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d42d0: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d42d4: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d42d8: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d42dc: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d42e0: sd $s0, 0x40($sp)
    *(uint32_t*)((sp) + 0x24) = a0;                             // 0x006d42e4: sw $a0, 0x24($sp)
    *(uint32_t*)((sp) + 0x28) = a2;                             // 0x006d42e8: sw $a2, 0x28($sp)
    *(uint32_t*)((sp) + 0x2c) = a3;                             // 0x006d42ec: sw $a3, 0x2c($sp)
    *(uint32_t*)((sp) + 0x30) = t0;                             // 0x006d42f0: sw $t0, 0x30($sp)
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x006d42f4: sw $zero, 0x34($sp)
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x006d42f8: sw $zero, 0x20($sp)
    s3 = *(int32_t*)((v0) + 8);                                 // 0x006d42fc: lw $s3, 8($v0)
    if (v1 != 0) goto label_0x6d4310;                           // 0x006d4300: bnez $v1, 0x6d4310
    s4 = *(int32_t*)((v0) + 0xc);                               // 0x006d4304: lw $s4, 0xc($v0)
    goto label_0x6d44a8;                                        // 0x006d4308: b 0x6d44a8
    v0 = s3;                                                    // 0x006d430c: move $v0, $s3
label_0x6d4310:
    func_006d4708();  // 6d4708                                 // 0x006d4310: jal 0x6d4708
    /* nop */                                                   // 0x006d4314: nop 
    s1 = v0;                                                    // 0x006d4318: move $s1, $v0
    if (s1 != 0) goto label_0x6d4340;                           // 0x006d431c: bnez $s1, 0x6d4340
    a0 = s1;                                                    // 0x006d4320: move $a0, $s1
    goto label_0x6d44a8;                                        // 0x006d4324: b 0x6d44a8
    v0 = 0;                                                     // 0x006d4328: move $v0, $zero
label_0x6d432c:
    func_006d4780();  // 6d4780                                 // 0x006d432c: jal 0x6d4780
    a0 = s1;                                                    // 0x006d4330: move $a0, $s1
    goto label_0x6d44a8;                                        // 0x006d4334: b 0x6d44a8
    v0 = 0;                                                     // 0x006d4338: move $v0, $zero
    /* nop */                                                   // 0x006d433c: nop 
label_0x6d4340:
    func_006d1d18();  // 6d1d18                                 // 0x006d4340: jal 0x6d1d18
    a1 = fp;                                                    // 0x006d4344: move $a1, $fp
    if (v0 == 0) goto label_0x6d432c;                           // 0x006d4348: beqz $v0, 0x6d432c
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x006d434c: lw $v0, 0x34($sp)
    v0 = v0 + 1;                                                // 0x006d4350: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006d4354: sw $v0, 0x34($sp)
    v0 = 1;                                                     // 0x006d4358: addiu $v0, $zero, 1
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006d435c: lw $v1, 0x34($sp)
    if (v1 == v0) goto label_0x6d4374;                          // 0x006d4360: beq $v1, $v0, 0x6d4374
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006d4364: lw $a2, 0x20($sp)
    a0 = s1;                                                    // 0x006d4368: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006d436c: jal 0x6d1e00
    a1 = sp;                                                    // 0x006d4370: move $a1, $sp
label_0x6d4374:
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006d4374: lw $a1, 0x2c($sp)
    a0 = s1;                                                    // 0x006d4378: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006d437c: jal 0x6d1e00
    a2 = *(int32_t*)((sp) + 0x30);                              // 0x006d4380: lw $a2, 0x30($sp)
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x006d4384: lw $v0, 0x28($sp)
    if (v0 == 0) goto label_0x6d439c;                           // 0x006d4388: beqz $v0, 0x6d439c
    a0 = s1;                                                    // 0x006d438c: move $a0, $s1
    a1 = v0;                                                    // 0x006d4390: move $a1, $v0
    func_006d1e00();  // 6d1e00                                 // 0x006d4394: jal 0x6d1e00
    a2 = 8;                                                     // 0x006d4398: addiu $a2, $zero, 8
label_0x6d439c:
    s2 = sp + 0x20;                                             // 0x006d439c: addiu $s2, $sp, 0x20
    a0 = s1;                                                    // 0x006d43a0: move $a0, $s1
    a1 = sp;                                                    // 0x006d43a4: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006d43a8: jal 0x6d1e30
    a2 = s2;                                                    // 0x006d43ac: move $a2, $s2
    s0 = 1;                                                     // 0x006d43b0: addiu $s0, $zero, 1
    v0 = ((unsigned)s0 < (unsigned)s7) ? 1 : 0;                 // 0x006d43b4: sltu $v0, $s0, $s7
    if (v0 == 0) goto label_0x6d4400;                           // 0x006d43b8: beqz $v0, 0x6d4400
    /* nop */                                                   // 0x006d43bc: nop 
    a0 = s1;                                                    // 0x006d43c0: move $a0, $s1
    /* nop */                                                   // 0x006d43c4: nop 
label_0x6d43c8:
    func_006d1d18();  // 6d1d18                                 // 0x006d43c8: jal 0x6d1d18
    a1 = fp;                                                    // 0x006d43cc: move $a1, $fp
    s0 = s0 + 1;                                                // 0x006d43d0: addiu $s0, $s0, 1
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006d43d4: lw $a2, 0x20($sp)
    a0 = s1;                                                    // 0x006d43d8: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006d43dc: jal 0x6d1e00
    a1 = sp;                                                    // 0x006d43e0: move $a1, $sp
    a0 = s1;                                                    // 0x006d43e4: move $a0, $s1
    a1 = sp;                                                    // 0x006d43e8: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006d43ec: jal 0x6d1e30
    a2 = s2;                                                    // 0x006d43f0: move $a2, $s2
    v0 = ((unsigned)s0 < (unsigned)s7) ? 1 : 0;                 // 0x006d43f4: sltu $v0, $s0, $s7
    if (v0 != 0) goto label_0x6d43c8;                           // 0x006d43f8: bnez $v0, 0x6d43c8
    a0 = s1;                                                    // 0x006d43fc: move $a0, $s1
label_0x6d4400:
    if (s3 == 0) goto label_0x6d4440;                           // 0x006d4400: beqz $s3, 0x6d4440
    s0 = 0;                                                     // 0x006d4404: move $s0, $zero
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d4408: lw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6d4440;                           // 0x006d440c: beqz $v0, 0x6d4440
    /* nop */                                                   // 0x006d4410: nop 
    a0 = v0;                                                    // 0x006d4414: move $a0, $v0
label_0x6d4418:
    if (s6 == 0) goto label_0x6d442c;                           // 0x006d4418: beqz $s6, 0x6d442c
    v0 = sp + s0;                                               // 0x006d441c: addu $v0, $sp, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006d4420: lbu $v1, 0($v0)
    *(uint8_t*)(s6) = v1;                                       // 0x006d4424: sb $v1, 0($s6)
    s6 = s6 + 1;                                                // 0x006d4428: addiu $s6, $s6, 1
label_0x6d442c:
    s3 = s3 + -1;                                               // 0x006d442c: addiu $s3, $s3, -1
    if (s3 == 0) goto label_0x6d4440;                           // 0x006d4430: beqz $s3, 0x6d4440
    s0 = s0 + 1;                                                // 0x006d4434: addiu $s0, $s0, 1
    if (s0 != a0) goto label_0x6d4418;                          // 0x006d4438: bne $s0, $a0, 0x6d4418
    /* nop */                                                   // 0x006d443c: nop 
label_0x6d4440:
    if (s4 == 0) goto label_0x6d4478;                           // 0x006d4440: beqz $s4, 0x6d4478
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d4444: lw $v0, 0x20($sp)
    if (s0 == v0) goto label_0x6d4478;                          // 0x006d4448: beq $s0, $v0, 0x6d4478
    a0 = v0;                                                    // 0x006d444c: move $a0, $v0
label_0x6d4450:
    if (s5 == 0) goto label_0x6d4464;                           // 0x006d4450: beqz $s5, 0x6d4464
    v0 = sp + s0;                                               // 0x006d4454: addu $v0, $sp, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006d4458: lbu $v1, 0($v0)
    *(uint8_t*)(s5) = v1;                                       // 0x006d445c: sb $v1, 0($s5)
    s5 = s5 + 1;                                                // 0x006d4460: addiu $s5, $s5, 1
label_0x6d4464:
    s4 = s4 + -1;                                               // 0x006d4464: addiu $s4, $s4, -1
    if (s4 == 0) goto label_0x6d4478;                           // 0x006d4468: beqz $s4, 0x6d4478
    s0 = s0 + 1;                                                // 0x006d446c: addiu $s0, $s0, 1
    if (s0 != a0) goto label_0x6d4450;                          // 0x006d4470: bne $s0, $a0, 0x6d4450
    /* nop */                                                   // 0x006d4474: nop 
label_0x6d4478:
    if (s3 != 0) goto label_0x6d4340;                           // 0x006d4478: bnez $s3, 0x6d4340
    a0 = s1;                                                    // 0x006d447c: move $a0, $s1
    if (s4 != 0) goto label_0x6d4340;                           // 0x006d4480: bnez $s4, 0x6d4340
    /* nop */                                                   // 0x006d4484: nop 
    func_006d4780();  // 6d4780                                 // 0x006d4488: jal 0x6d4780
    a0 = s1;                                                    // 0x006d448c: move $a0, $s1
    a0 = sp;                                                    // 0x006d4490: move $a0, $sp
    a1 = 0;                                                     // 0x006d4494: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d4498: jal 0x107c70
    a2 = 0x14;                                                  // 0x006d449c: addiu $a2, $zero, 0x14
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006d44a0: lw $v1, 0x24($sp)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d44a4: lw $v0, 8($v1)
label_0x6d44a8:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006d44a8: ld $ra, 0xd0($sp)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006d44ac: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006d44b0: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006d44b4: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006d44b8: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d44bc: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d44c0: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d44c4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d44c8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d44cc: ld $s0, 0x40($sp)
    return;                                                     // 0x006d44d0: jr $ra
    sp = sp + 0xe0;                                             // 0x006d44d4: addiu $sp, $sp, 0xe0
}