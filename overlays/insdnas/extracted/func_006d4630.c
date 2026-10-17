void func_006d4630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006d4630: addiu $sp, $sp, -0x90
    v0 = 0x6e << 16;                                            // 0x006d4634: lui $v0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006d4638: lui $v1, 0x6e
    t3 = sp + 0x40;                                             // 0x006d463c: addiu $t3, $sp, 0x40
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006d4640: sd $s2, 0x70($sp)
    s2 = sp + 0x10;                                             // 0x006d4644: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x006d4648: sd $s3, 0x78($sp)
    s3 = t0;                                                    // 0x006d464c: move $s3, $t0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d4650: sd $s4, 0x80($sp)
    s4 = sp + 0x50;                                             // 0x006d4654: addiu $s4, $sp, 0x50
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006d4658: sd $s0, 0x60($sp)
    t1 = 0x6e << 16;                                            // 0x006d465c: lui $t1, 0x6e
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x006d4660: sd $s1, 0x68($sp)
    t0 = 0;                                                     // 0x006d4664: move $t0, $zero
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x006d4668: sd $ra, 0x88($sp)
    t6 = 0x006e0958;  // v0 + 0x958                             // 0x006d466c: addiu $t6, $v0, 0x958
    /* ldl $t2, 7($t6) */                                       // 0x006d4670: ldl $t2, 7($t6)
    /* ldr $t2, 0($t6) */                                       // 0x006d4674: ldr $t2, 0($t6)
    t4 = g_006e0960;  // Global at 0x006e0960                   // 0x006d4678: lw $t4, 8($t6)
    /* sdl $t2, 7($sp) */                                       // 0x006d467c: sdl $t2, 7($sp)
    /* sdr $t2, 0($sp) */                                       // 0x006d4680: sdr $t2, 0($sp)
    *(uint32_t*)((sp) + 8) = t4;                                // 0x006d4684: sw $t4, 8($sp)
    t5 = 0x006e0968;  // v1 + 0x968                             // 0x006d4688: addiu $t5, $v1, 0x968
    /* ldl $v0, 7($t5) */                                       // 0x006d468c: ldl $v0, 7($t5)
    /* ldr $v0, 0($t5) */                                       // 0x006d4690: ldr $v0, 0($t5)
    /* sdl $v0, 7($t3) */                                       // 0x006d4694: sdl $v0, 7($t3)
    /* sdr $v0, 0($t3) */                                       // 0x006d4698: sdr $v0, 0($t3)
    t2 = a0;                                                    // 0x006d469c: move $t2, $a0
    a0 = 0x006e0970;  // t1 + 0x970                             // 0x006d46a0: addiu $a0, $t1, 0x970
    /* ldl $t6, 7($a0) */                                       // 0x006d46a4: ldl $t6, 7($a0)
    /* ldr $t6, 0($a0) */                                       // 0x006d46a8: ldr $t6, 0($a0)
    /* sdl $t6, 7($s4) */                                       // 0x006d46ac: sdl $t6, 7($s4)
    /* sdr $t6, 0($s4) */                                       // 0x006d46b0: sdr $t6, 0($s4)
    /* nop */                                                   // 0x006d46b4: nop 
label_0x6d46b8:
    v0 = t2 + t0;                                               // 0x006d46b8: addu $v0, $t2, $t0
    a0 = s2 + t0;                                               // 0x006d46bc: addu $a0, $s2, $t0
    v1 = *(uint8_t*)(v0);                                       // 0x006d46c0: lbu $v1, 0($v0)
    t0 = t0 + 1;                                                // 0x006d46c4: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x006d46c8: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x6d46b8;                           // 0x006d46cc: bnez $v0, 0x6d46b8
    *(uint8_t*)(a0) = v1;                                       // 0x006d46d0: sb $v1, 0($a0)
    t1 = sp + 0x18;                                             // 0x006d46d4: addiu $t1, $sp, 0x18
    t0 = 0;                                                     // 0x006d46d8: move $t0, $zero
    /* nop */                                                   // 0x006d46dc: nop 
label_0x6d46e0:
    v0 = a1 + t0;                                               // 0x006d46e0: addu $v0, $a1, $t0
    a0 = t1 + t0;                                               // 0x006d46e4: addu $a0, $t1, $t0
    v1 = *(uint8_t*)(v0);                                       // 0x006d46e8: lbu $v1, 0($v0)
    t0 = t0 + 1;                                                // 0x006d46ec: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x006d46f0: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x6d46e0;                           // 0x006d46f4: bnez $v0, 0x6d46e0
    *(uint8_t*)(a0) = v1;                                       // 0x006d46f8: sb $v1, 0($a0)
    t0 = sp + 0x20;                                             // 0x006d46fc: addiu $t0, $sp, 0x20
    a1 = 0;                                                     // 0x006d4700: move $a1, $zero
    /* nop */                                                   // 0x006d4704: nop 
label_0x6d4708:
    v0 = a2 + a1;                                               // 0x006d4708: addu $v0, $a2, $a1
    a0 = t0 + a1;                                               // 0x006d470c: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006d4710: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006d4714: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x006d4718: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x6d4708;                           // 0x006d471c: bnez $v0, 0x6d4708
    *(uint8_t*)(a0) = v1;                                       // 0x006d4720: sb $v1, 0($a0)
    s0 = 0x6e << 16;                                            // 0x006d4724: lui $s0, 0x6e
    a1 = t3;                                                    // 0x006d4728: move $a1, $t3
    s0 = 0x006de958;  // s0 + -0x16a8                           // 0x006d472c: addiu $s0, $s0, -0x16a8
    v0 = 8;                                                     // 0x006d4730: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x006d4734: move $a0, $s0
    *(uint32_t*)((sp) + 0x30) = a3;                             // 0x006d4738: sw $a3, 0x30($sp)
    func_006d39c8();  // 6d39c8                                 // 0x006d473c: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006d4740: sw $v0, 0x34($sp)
    a0 = s0;                                                    // 0x006d4744: move $a0, $s0
    a1 = s4;                                                    // 0x006d4748: move $a1, $s4
    func_006d39c8();  // 6d39c8                                 // 0x006d474c: jal 0x6d39c8
    s1 = v0;                                                    // 0x006d4750: move $s1, $v0
    t1 = 0x6c << 16;                                            // 0x006d4754: lui $t1, 0x6c
    a3 = v0;                                                    // 0x006d4758: move $a3, $v0
    a0 = s2;                                                    // 0x006d475c: move $a0, $s2
    a2 = s1;                                                    // 0x006d4760: move $a2, $s1
    t1 = 0x006c3c28;  // t1 + 0x3c28                            // 0x006d4764: addiu $t1, $t1, 0x3c28
    t2 = s3;                                                    // 0x006d4768: move $t2, $s3
    a1 = sp;                                                    // 0x006d476c: move $a1, $sp
    func_006d4170();  // 6d4170                                 // 0x006d4770: jal 0x6d4170
    t0 = sp + 0x30;                                             // 0x006d4774: addiu $t0, $sp, 0x30
    a0 = 0x17;                                                  // 0x006d4778: addiu $a0, $zero, 0x17
    v1 = sp + 0x27;                                             // 0x006d477c: addiu $v1, $sp, 0x27
label_0x6d4780:
    a0 = a0 + -1;                                               // 0x006d4780: addiu $a0, $a0, -1
    *(uint8_t*)(v1) = 0;                                        // 0x006d4784: sb $zero, 0($v1)
    /* nop */                                                   // 0x006d4788: nop 
    /* nop */                                                   // 0x006d478c: nop 
    /* nop */                                                   // 0x006d4790: nop 
    if (a0 >= 0) goto label_0x6d4780;                           // 0x006d4794: bgez $a0, 0x6d4780
    v1 = v1 + -1;                                               // 0x006d4798: addiu $v1, $v1, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006d479c: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x006d47a0: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006d47a4: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x006d47a8: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d47ac: ld $s4, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x006d47b0: ld $ra, 0x88($sp)
    return;                                                     // 0x006d47b4: jr $ra
    sp = sp + 0x90;                                             // 0x006d47b8: addiu $sp, $sp, 0x90
}