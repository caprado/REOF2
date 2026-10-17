void func_00587840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00587840: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00587844: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00587848: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0058784c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00587850: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00587854: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587858: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058785c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00587860: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00587864: move $s1, $a0
    v0 = *(int16_t*)((a1) + 0x24);                              // 0x00587868: lh $v0, 0x24($a1)
    if (v0 >= 0) goto label_0x58787c;                           // 0x0058786c: bgez $v0, 0x58787c
    s0 = a1;                                                    // 0x00587870: move $s0, $a1
    goto label_0x587a24;                                        // 0x00587874: b 0x587a24
    v0 = 0;                                                     // 0x00587878: move $v0, $zero
label_0x58787c:
    v0 = *(uint16_t*)((s1) + 6);                                // 0x0058787c: lhu $v0, 6($s1)
    v0 = v0 + -0xf;                                             // 0x00587880: addi $v0, $v0, -0xf
    at = ((unsigned)v0 < (unsigned)0xd) ? 1 : 0;                // 0x00587884: sltiu $at, $v0, 0xd
    if (at == 0) goto label_0x5878f0;                           // 0x00587888: beqz $at, 0x5878f0
    v1 = 0x75 << 16;                                            // 0x0058788c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00587890: sll $v0, $v0, 2
    v1 = 0x00751730;  // v1 + 0x1730                            // 0x00587894: addiu $v1, $v1, 0x1730
    v0 = v0 + v1;                                               // 0x00587898: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058789c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005878a0: jr $v0
    /* nop */                                                   // 0x005878a4: nop 
label_0x5878a8:
    goto label_0x5878f8;                                        // 0x005878a8: b 0x5878f8
    s3 = 0x101;                                                 // 0x005878ac: addiu $s3, $zero, 0x101
label_0x5878b0:
    goto label_0x5878f8;                                        // 0x005878b0: b 0x5878f8
    s3 = 0x102;                                                 // 0x005878b4: addiu $s3, $zero, 0x102
label_0x5878b8:
    goto label_0x5878f8;                                        // 0x005878b8: b 0x5878f8
    s3 = 0x103;                                                 // 0x005878bc: addiu $s3, $zero, 0x103
label_0x5878c0:
    goto label_0x5878f8;                                        // 0x005878c0: b 0x5878f8
    s3 = 0x104;                                                 // 0x005878c4: addiu $s3, $zero, 0x104
label_0x5878c8:
    goto label_0x5878f8;                                        // 0x005878c8: b 0x5878f8
    s3 = 0x105;                                                 // 0x005878cc: addiu $s3, $zero, 0x105
label_0x5878d0:
    goto label_0x5878f8;                                        // 0x005878d0: b 0x5878f8
    s3 = 0x136;                                                 // 0x005878d4: addiu $s3, $zero, 0x136
label_0x5878d8:
    goto label_0x5878f8;                                        // 0x005878d8: b 0x5878f8
    s3 = 0x137;                                                 // 0x005878dc: addiu $s3, $zero, 0x137
label_0x5878e0:
    goto label_0x5878f8;                                        // 0x005878e0: b 0x5878f8
    s3 = 0x13a;                                                 // 0x005878e4: addiu $s3, $zero, 0x13a
label_0x5878e8:
    goto label_0x5878f8;                                        // 0x005878e8: b 0x5878f8
    s3 = 0x13c;                                                 // 0x005878ec: addiu $s3, $zero, 0x13c
label_0x5878f0:
    goto label_0x587a24;                                        // 0x005878f0: b 0x587a24
    v0 = 0;                                                     // 0x005878f4: move $v0, $zero
label_0x5878f8:
    s4 = *(int16_t*)((s1) + 0x24);                              // 0x005878f8: lh $s4, 0x24($s1)
    a1 = a2;                                                    // 0x005878fc: move $a1, $a2
    a0 = s1;                                                    // 0x00587900: move $a0, $s1
    func_00589570();  // 589570                                 // 0x00587904: jal 0x589570
    *(uint16_t*)((s1) + 0x24) = 0;                              // 0x00587908: sh $zero, 0x24($s1)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x0058790c: lhu $v1, 6($s1)
    v0 = (v1 < 0x17) ? 1 : 0;                                   // 0x00587910: slti $v0, $v1, 0x17
    if (v0 != 0) goto label_0x587958;                           // 0x00587914: bnez $v0, 0x587958
    s5 = *(int16_t*)((s0) + 0x24);                              // 0x00587918: lh $s5, 0x24($s0)
    at = (v1 < 0x1c) ? 1 : 0;                                   // 0x0058791c: slti $at, $v1, 0x1c
    if (at == 0) goto label_0x58795c;                           // 0x00587920: beqz $at, 0x58795c
    a0 = s1;                                                    // 0x00587924: move $a0, $s1
    v1 = *(uint16_t*)((s1) + 0x28);                             // 0x00587928: lhu $v1, 0x28($s1)
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0058792c: lw $v0, -0x6124($gp)
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x00587930: sltu $at, $v0, $v1
    if (at != 0) goto label_0x587958;                           // 0x00587934: bnez $at, 0x587958
    a0 = v1 + -1;                                               // 0x00587938: addiu $a0, $v1, -1
    v0 = 0x48 << 16;                                            // 0x0058793c: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x00587940: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00587944: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x00587948: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0058794c: sll $v1, $v1, 8
    func_001dabc0();  // 1dabc0                                 // 0x00587950: jal 0x1dabc0
    a0 = v0 + v1;                                               // 0x00587954: addu $a0, $v0, $v1
label_0x587958:
    a0 = s1;                                                    // 0x00587958: move $a0, $s1
label_0x58795c:
    func_00588c60();  // 588c60                                 // 0x0058795c: jal 0x588c60
    /* nop */                                                   // 0x00587960: nop 
    v1 = *(int16_t*)((v0) + 8);                                 // 0x00587964: lh $v1, 8($v0)
    v0 = (int64_t)s5 << 0x30;                                   // 0x00587968: dsll32 $v0, $s5, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0058796c: dsra32 $v0, $v0, 0x10
    at = (v1 < v0) ? 1 : 0;                                     // 0x00587970: slt $at, $v1, $v0
    if (at == 0) goto label_0x587990;                           // 0x00587974: beqz $at, 0x587990
    /* nop */                                                   // 0x00587978: nop 
    v0 = s5 - v1;                                               // 0x0058797c: subu $v0, $s5, $v1
    *(uint16_t*)((s1) + 0x24) = v1;                             // 0x00587980: sh $v1, 0x24($s1)
    s5 = (int64_t)v0 << 0x30;                                   // 0x00587984: dsll32 $s5, $v0, 0x10
    goto label_0x587998;                                        // 0x00587988: b 0x587998
    s5 = (int64_t)s5 >> 0x30;                                   // 0x0058798c: dsra32 $s5, $s5, 0x10
label_0x587990:
    *(uint16_t*)((s1) + 0x24) = s5;                             // 0x00587990: sh $s5, 0x24($s1)
    s5 = 0;                                                     // 0x00587994: move $s5, $zero
label_0x587998:
    a0 = s0;                                                    // 0x00587998: move $a0, $s0
    func_00588c60();  // 588c60                                 // 0x0058799c: jal 0x588c60
    s6 = 1;                                                     // 0x005879a0: addiu $s6, $zero, 1
    s2 = (int64_t)s4 << 0x30;                                   // 0x005879a4: dsll32 $s2, $s4, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005879a8: dsra32 $s2, $s2, 0x10
    if (s2 <= 0) goto label_0x5879e4;                           // 0x005879ac: blez $s2, 0x5879e4
    s1 = *(int16_t*)((v0) + 8);                                 // 0x005879b0: lh $s1, 8($v0)
    a1 = s3;                                                    // 0x005879b4: move $a1, $s3
    func_00589570();  // 589570                                 // 0x005879b8: jal 0x589570
    a0 = s0;                                                    // 0x005879bc: move $a0, $s0
    v0 = (int64_t)s1 << 0x30;                                   // 0x005879c0: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005879c4: dsra32 $v0, $v0, 0x10
    at = (v0 < s2) ? 1 : 0;                                     // 0x005879c8: slt $at, $v0, $s2
    if (at == 0) goto label_0x5879dc;                           // 0x005879cc: beqz $at, 0x5879dc
    /* nop */                                                   // 0x005879d0: nop 
    goto label_0x587a20;                                        // 0x005879d4: b 0x587a20
    *(uint16_t*)((s0) + 0x24) = s1;                             // 0x005879d8: sh $s1, 0x24($s0)
label_0x5879dc:
    goto label_0x587a20;                                        // 0x005879dc: b 0x587a20
    *(uint16_t*)((s0) + 0x24) = s4;                             // 0x005879e0: sh $s4, 0x24($s0)
label_0x5879e4:
    v1 = (int64_t)s5 << 0x30;                                   // 0x005879e4: dsll32 $v1, $s5, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005879e8: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x587a14;                           // 0x005879ec: blez $v1, 0x587a14
    v0 = (int64_t)s1 << 0x30;                                   // 0x005879f0: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005879f4: dsra32 $v0, $v0, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x005879f8: slt $at, $v0, $v1
    if (at == 0) goto label_0x587a0c;                           // 0x005879fc: beqz $at, 0x587a0c
    /* nop */                                                   // 0x00587a00: nop 
    goto label_0x587a20;                                        // 0x00587a04: b 0x587a20
    *(uint16_t*)((s0) + 0x24) = s1;                             // 0x00587a08: sh $s1, 0x24($s0)
label_0x587a0c:
    goto label_0x587a20;                                        // 0x00587a0c: b 0x587a20
    *(uint16_t*)((s0) + 0x24) = s5;                             // 0x00587a10: sh $s5, 0x24($s0)
label_0x587a14:
    func_005860c0();  // 5860c0                                 // 0x00587a14: jal 0x5860c0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00587a18: lbu $a0, 2($s0)
    s6 = 3;                                                     // 0x00587a1c: addiu $s6, $zero, 3
label_0x587a20:
    v0 = s6;                                                    // 0x00587a20: move $v0, $s6
label_0x587a24:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00587a24: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00587a28: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00587a2c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00587a30: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00587a34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00587a38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587a3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587a40: lq $s0, 0($sp)
    return;                                                     // 0x00587a44: jr $ra
    sp = sp + 0x80;                                             // 0x00587a48: addiu $sp, $sp, 0x80
}