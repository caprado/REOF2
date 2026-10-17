void func_005d3890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005d3890: addiu $sp, $sp, -0x90
    *(uint64_t*)(sp) = ra;                                      // 0x005d3894: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x005d3898: lw $v0, 0x10($a0)
    v0 = *(uint8_t*)(v0);                                       // 0x005d389c: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5d39dc;                           // 0x005d38a0: beqz $v0, 0x5d39dc
    /* nop */                                                   // 0x005d38a4: nop 
    func_005460a0();  // 5460a0                                 // 0x005d38a8: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005d38ac: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005d38b0: jal 0x546080
    a0 = 0;                                                     // 0x005d38b4: move $a0, $zero
    at = 0x5e << 16;                                            // 0x005d38b8: lui $at, 0x5e
    a0 = 0xa0;                                                  // 0x005d38bc: addiu $a0, $zero, 0xa0
    v0 = g_005dced8;  // Global at 0x005dced8                   // 0x005d38c0: lw $v0, -0x3128($at)
    a1 = 0xb0;                                                  // 0x005d38c4: addiu $a1, $zero, 0xb0
    a3 = *(int32_t*)(v0);                                       // 0x005d38c8: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005d38cc: jal 0x545fa0
    a2 = 3;                                                     // 0x005d38d0: addiu $a2, $zero, 3
    at = 0x63 << 16;                                            // 0x005d38d4: lui $at, 0x63
    v0 = 0x63 << 16;                                            // 0x005d38d8: lui $v0, 0x63
    v1 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005d38dc: lh $v1, -0x220c($at)
    v0 = 0x0062de0a;  // v0 + -0x21f6                           // 0x005d38e0: addiu $v0, $v0, -0x21f6
    v1 = v1 << 2;                                               // 0x005d38e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d38e8: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005d38ec: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x5d3998;                           // 0x005d38f0: bnez $v0, 0x5d3998
    v0 = 0x63 << 16;                                            // 0x005d38f4: lui $v0, 0x63
    v0 = 0x63 << 16;                                            // 0x005d38f8: lui $v0, 0x63
    v0 = 0x0062de0c;  // v0 + -0x21f4                           // 0x005d38fc: addiu $v0, $v0, -0x21f4
    v0 = v0 + v1;                                               // 0x005d3900: addu $v0, $v0, $v1
    func_001c18a0();  // 1c18a0                                 // 0x005d3904: jal 0x1c18a0
    a0 = *(uint8_t*)(v0);                                       // 0x005d3908: lbu $a0, 0($v0)
    if (v0 == 0) goto label_0x5d39e4;                           // 0x005d390c: beqz $v0, 0x5d39e4
    a3 = v0;                                                    // 0x005d3910: move $a3, $v0
    at = 0x63 << 16;                                            // 0x005d3914: lui $at, 0x63
    v0 = 0x63 << 16;                                            // 0x005d3918: lui $v0, 0x63
    v1 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005d391c: lh $v1, -0x220c($at)
    v0 = 0x0062de0b;  // v0 + -0x21f5                           // 0x005d3920: addiu $v0, $v0, -0x21f5
    v1 = v1 << 2;                                               // 0x005d3924: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d3928: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x005d392c: lb $v0, 0($v0)
    if (v0 == 0) goto label_0x5d3984;                           // 0x005d3930: beqz $v0, 0x5d3984
    a0 = 0x11c;                                                 // 0x005d3934: addiu $a0, $zero, 0x11c
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d3938: dsll32 $v1, $v0, 0x18
    a1 = 0x60 << 16;                                            // 0x005d393c: lui $a1, 0x60
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d3940: dsra32 $v1, $v1, 0x18
    v0 = 0x5e << 16;                                            // 0x005d3944: lui $v0, 0x5e
    v0 = 0x005dcf20;  // v0 + -0x30e0                           // 0x005d3948: addiu $v0, $v0, -0x30e0
    v1 = v1 << 2;                                               // 0x005d394c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d3950: addu $v0, $v0, $v1
    a2 = a3;                                                    // 0x005d3954: move $a2, $a3
    a3 = *(int32_t*)(v0);                                       // 0x005d3958: lw $a3, 0($v0)
    a0 = sp + 0x10;                                             // 0x005d395c: addiu $a0, $sp, 0x10
    func_0010a4d8();  // 10a4d8                                 // 0x005d3960: jal 0x10a4d8
    a1 = 0x005fd340;  // a1 + -0x2cc0                           // 0x005d3964: addiu $a1, $a1, -0x2cc0
    a0 = 0x11c;                                                 // 0x005d3968: addiu $a0, $zero, 0x11c
    a1 = 0xc4;                                                  // 0x005d396c: addiu $a1, $zero, 0xc4
    a2 = 3;                                                     // 0x005d3970: addiu $a2, $zero, 3
    func_00545fa0();  // 545fa0                                 // 0x005d3974: jal 0x545fa0
    a3 = sp + 0x10;                                             // 0x005d3978: addiu $a3, $sp, 0x10
    goto label_0x5d39e8;                                        // 0x005d397c: b 0x5d39e8
    ra = *(int64_t*)(sp);                                       // 0x005d3980: ld $ra, 0($sp)
label_0x5d3984:
    a1 = 0xc4;                                                  // 0x005d3984: addiu $a1, $zero, 0xc4
    func_00545fa0();  // 545fa0                                 // 0x005d3988: jal 0x545fa0
    a2 = 3;                                                     // 0x005d398c: addiu $a2, $zero, 3
    goto label_0x5d39e4;                                        // 0x005d3990: b 0x5d39e4
    /* nop */                                                   // 0x005d3994: nop 
label_0x5d3998:
    v0 = 0x0062de0c;  // v0 + -0x21f4                           // 0x005d3998: addiu $v0, $v0, -0x21f4
    v0 = v0 + v1;                                               // 0x005d399c: addu $v0, $v0, $v1
    func_005ac720();  // 5ac720                                 // 0x005d39a0: jal 0x5ac720
    a0 = *(uint8_t*)(v0);                                       // 0x005d39a4: lbu $a0, 0($v0)
    a0 = v0 & 0xffff;                                           // 0x005d39a8: andi $a0, $v0, 0xffff
    if (a0 < 0) goto label_0x5d39e4;                            // 0x005d39ac: bltz $a0, 0x5d39e4
    /* nop */                                                   // 0x005d39b0: nop 
    func_001c1800();  // 1c1800                                 // 0x005d39b4: jal 0x1c1800
    /* nop */                                                   // 0x005d39b8: nop 
    if (v0 == 0) goto label_0x5d39e4;                           // 0x005d39bc: beqz $v0, 0x5d39e4
    a3 = v0;                                                    // 0x005d39c0: move $a3, $v0
    a0 = 0x11c;                                                 // 0x005d39c4: addiu $a0, $zero, 0x11c
    a1 = 0xc4;                                                  // 0x005d39c8: addiu $a1, $zero, 0xc4
    func_00545fa0();  // 545fa0                                 // 0x005d39cc: jal 0x545fa0
    a2 = 3;                                                     // 0x005d39d0: addiu $a2, $zero, 3
    goto label_0x5d39e4;                                        // 0x005d39d4: b 0x5d39e4
    /* nop */                                                   // 0x005d39d8: nop 
label_0x5d39dc:
    func_00549300();  // 549300                                 // 0x005d39dc: jal 0x549300
    /* nop */                                                   // 0x005d39e0: nop 
label_0x5d39e4:
    ra = *(int64_t*)(sp);                                       // 0x005d39e4: ld $ra, 0($sp)
label_0x5d39e8:
    return;                                                     // 0x005d39e8: jr $ra
    sp = sp + 0x90;                                             // 0x005d39ec: addiu $sp, $sp, 0x90
}