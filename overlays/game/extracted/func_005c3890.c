void func_005c3890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c3890: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c3894: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c3898: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c389c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c38a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c38a4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c38a8: sq $s0, 0($sp)
    s4 = g_0024af2c;  // Global at 0x0024af2c (gp-0x61c4)       // 0x005c38ac: lw $s4, -0x61c4($gp)
    if (s4 == 0) goto label_0x5c3a0c;                           // 0x005c38b0: beqz $s4, 0x5c3a0c
    at = 0x36 << 16;                                            // 0x005c38b4: lui $at, 0x36
    a1 = g_003617e8;  // Global at 0x003617e8                   // 0x005c38b8: lhu $a1, 0x17e8($at)
    at = 0x31 << 16;                                            // 0x005c38bc: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c38c0: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5c38dc;                           // 0x005c38c4: beqz $v1, 0x5c38dc
    a0 = *(uint16_t*)((s4) + 2);                                // 0x005c38c8: lhu $a0, 2($s4)
    a0 = (unsigned)a0 >> 1;                                     // 0x005c38cc: srl $a0, $a0, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c38d0: srl $v1, $a1, 1
    a0 = a0 & 0xffff;                                           // 0x005c38d4: andi $a0, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c38d8: andi $a1, $v1, 0xffff
label_0x5c38dc:
    a0 = a0 & 0xffff;                                           // 0x005c38dc: andi $a0, $a0, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c38e0: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c3a08;                          // 0x005c38e4: bne $a0, $v1, 0x5c3a08
    at = 0x31 << 16;                                            // 0x005c38e8: lui $at, 0x31
    a0 = 0x75 << 16;                                            // 0x005c38ec: lui $a0, 0x75
    v1 = g_0031381c;  // Global at 0x0031381c                   // 0x005c38f0: lw $v1, 0x381c($at)
    v0 = 1 << 16;                                               // 0x005c38f4: lui $v0, 1
    a0 = 0x00755c20;  // a0 + 0x5c20                            // 0x005c38f8: addiu $a0, $a0, 0x5c20
    a1 = 0;                                                     // 0x005c38fc: move $a1, $zero
    a2 = 0x14;                                                  // 0x005c3900: addiu $a2, $zero, 0x14
    s1 = v1 + v0;                                               // 0x005c3904: addu $s1, $v1, $v0
    func_00107c70();  // 107c70                                 // 0x005c3908: jal 0x107c70
    s0 = s1 + 4;                                                // 0x005c390c: addiu $s0, $s1, 4
    v1 = *(int32_t*)(s0);                                       // 0x005c3910: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x5c39f0;                           // 0x005c3914: beqz $v1, 0x5c39f0
    at = 0x31 << 16;                                            // 0x005c3918: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c391c: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5c3948;                           // 0x005c3920: beqz $v1, 0x5c3948
    /* nop */                                                   // 0x005c3924: nop 
    a0 = *(int32_t*)((s4) + 8);                                 // 0x005c3928: lw $a0, 8($s4)
    if (a0 >= 0) goto label_0x5c393c;                           // 0x005c392c: bgez $a0, 0x5c393c
    v1 = a0 >> 1;                                               // 0x005c3930: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x005c3934: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x005c3938: sra $v1, $v1, 1
label_0x5c393c:
    at = 0x75 << 16;                                            // 0x005c393c: lui $at, 0x75
    goto label_0x5c3954;                                        // 0x005c3940: b 0x5c3954
    g_00755c28 = v1;  // Global at 0x00755c28                   // 0x005c3944: sh $v1, 0x5c28($at)
label_0x5c3948:
    v1 = *(int32_t*)((s4) + 8);                                 // 0x005c3948: lw $v1, 8($s4)
    at = 0x75 << 16;                                            // 0x005c394c: lui $at, 0x75
    g_00755c28 = v1;  // Global at 0x00755c28                   // 0x005c3950: sh $v1, 0x5c28($at)
label_0x5c3954:
    a0 = *(int16_t*)((s4) + 6);                                 // 0x005c3954: lh $a0, 6($s4)
    at = 0x75 << 16;                                            // 0x005c3958: lui $at, 0x75
    v1 = 0x00249838;  // gp-0x78b8                              // 0x005c395c: addiu $v1, $gp, -0x78b8
    s2 = 0;                                                     // 0x005c3960: move $s2, $zero
    g_00755c24 = a0;  // Global at 0x00755c24                   // 0x005c3964: sw $a0, 0x5c24($at)
    at = 0x75 << 16;                                            // 0x005c3968: lui $at, 0x75
    a0 = g_00755c24;  // Global at 0x00755c24                   // 0x005c396c: lw $a0, 0x5c24($at)
    a0 = a0 << 3;                                               // 0x005c3970: sll $a0, $a0, 3
    at = 0x75 << 16;                                            // 0x005c3974: lui $at, 0x75
    a1 = s0 + a0;                                               // 0x005c3978: addu $a1, $s0, $a0
    a0 = *(int32_t*)(a1);                                       // 0x005c397c: lw $a0, 0($a1)
    a0 = s1 + a0;                                               // 0x005c3980: addu $a0, $s1, $a0
    g_00755c30 = a0;  // Global at 0x00755c30                   // 0x005c3984: sw $a0, 0x5c30($at)
    s3 = *(int32_t*)((a1) + 4);                                 // 0x005c3988: lw $s3, 4($a1)
    a0 = s3 << 2;                                               // 0x005c398c: sll $a0, $s3, 2
    v1 = v1 + a0;                                               // 0x005c3990: addu $v1, $v1, $a0
    goto label_0x5c39e4;                                        // 0x005c3994: b 0x5c39e4
    s0 = v1 + -4;                                               // 0x005c3998: addiu $s0, $v1, -4
label_0x5c399c:
    t1 = s2 << 2;                                               // 0x005c399c: sll $t1, $s2, 2
    a3 = *(int16_t*)((at) + 0x5c28);                            // 0x005c39a0: lh $a3, 0x5c28($at)
    v0 = t1 + s2;                                               // 0x005c39a4: addu $v0, $t1, $s2
    a0 = v0 << 1;                                               // 0x005c39a8: sll $a0, $v0, 1
    v1 = *(int32_t*)(s0);                                       // 0x005c39ac: lw $v1, 0($s0)
    a1 = a0 + s2;                                               // 0x005c39b0: addu $a1, $a0, $s2
    t0 = 0x18;                                                  // 0x005c39b4: addiu $t0, $zero, 0x18
    a2 = a1 << 1;                                               // 0x005c39b8: sll $a2, $a1, 1
    a0 = 0;                                                     // 0x005c39bc: move $a0, $zero
    a1 = 0;                                                     // 0x005c39c0: move $a1, $zero
    at = 0x75 << 16;                                            // 0x005c39c4: lui $at, 0x75
    v0 = g_00755c30;  // Global at 0x00755c30                   // 0x005c39c8: lw $v0, 0x5c30($at)
    a2 = v1 + a2;                                               // 0x005c39cc: addu $a2, $v1, $a2
    v0 = v0 + t1;                                               // 0x005c39d0: addu $v0, $v0, $t1
    v0 = *(int32_t*)(v0);                                       // 0x005c39d4: lw $v0, 0($v0)
    func_001b42c0();  // 1b42c0                                 // 0x005c39d8: jal 0x1b42c0
    t1 = s1 + v0;                                               // 0x005c39dc: addu $t1, $s1, $v0
    s2 = s2 + 1;                                                // 0x005c39e0: addiu $s2, $s2, 1
label_0x5c39e4:
    v1 = (s2 < s3) ? 1 : 0;                                     // 0x005c39e4: slt $v1, $s2, $s3
    if (v1 != 0) goto label_0x5c399c;                           // 0x005c39e8: bnez $v1, 0x5c399c
    at = 0x75 << 16;                                            // 0x005c39ec: lui $at, 0x75
label_0x5c39f0:
    s4 = s4 + 0x18;                                             // 0x005c39f0: addiu $s4, $s4, 0x18
    v1 = 0 | 0xffff;                                            // 0x005c39f4: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s4) + 2);                                // 0x005c39f8: lhu $a0, 2($s4)
    if (a0 != v1) goto label_0x5c3a08;                          // 0x005c39fc: bne $a0, $v1, 0x5c3a08
    /* nop */                                                   // 0x005c3a00: nop 
    s4 = 0;                                                     // 0x005c3a04: move $s4, $zero
label_0x5c3a08:
    g_0024af2c = s4;  // Global at 0x0024af2c (gp-0x61c4)       // 0x005c3a08: sw $s4, -0x61c4($gp)
label_0x5c3a0c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c3a0c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c3a10: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c3a14: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c3a18: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3a1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3a20: lq $s0, 0($sp)
    return;                                                     // 0x005c3a24: jr $ra
    sp = sp + 0x60;                                             // 0x005c3a28: addiu $sp, $sp, 0x60
}