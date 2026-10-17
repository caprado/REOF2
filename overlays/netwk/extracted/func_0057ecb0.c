void func_0057ecb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057ecb0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x0057ecb4: lui $at, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057ecb8: sd $ra, 0x10($sp)
    v1 = 0x4d;                                                  // 0x0057ecbc: addiu $v1, $zero, 0x4d
    *(vec128_t*)(sp) = s0;                                      // 0x0057ecc0: sq $s0, 0($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ecc4: lw $a0, -0x5d74($gp)
    at = a0 + at;                                               // 0x0057ecc8: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x269c);                           // 0x0057eccc: lw $a0, -0x269c($at)
    a1 = *(uint8_t*)(a0);                                       // 0x0057ecd0: lbu $a1, 0($a0)
    if (a1 != v1) goto label_0x57ed94;                          // 0x0057ecd4: bne $a1, $v1, 0x57ed94
    s0 = 0;                                                     // 0x0057ecd8: move $s0, $zero
    a1 = 0x5f << 16;                                            // 0x0057ecdc: lui $a1, 0x5f
    a2 = 0xe;                                                   // 0x0057ece0: addiu $a2, $zero, 0xe
    func_0010b0e8();  // 10b0e8                                 // 0x0057ece4: jal 0x10b0e8
    a1 = 0x005f30f0;  // a1 + 0x30f0                            // 0x0057ece8: addiu $a1, $a1, 0x30f0
    if (v0 != 0) goto label_0x57ed94;                           // 0x0057ecec: bnez $v0, 0x57ed94
    /* nop */                                                   // 0x0057ecf0: nop 
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ecf4: lw $a1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057ecf8: lui $at, 1
    v1 = 0x33;                                                  // 0x0057ecfc: addiu $v1, $zero, 0x33
    at = a1 + at;                                               // 0x0057ed00: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x269c);                           // 0x0057ed04: lw $a0, -0x269c($at)
    at = 1 << 16;                                               // 0x0057ed08: lui $at, 1
    a0 = a0 + 0xe;                                              // 0x0057ed0c: addiu $a0, $a0, 0xe
    at = a1 + at;                                               // 0x0057ed10: addu $at, $a1, $at
    *(uint32_t*)((at) + -0x269c) = a0;                          // 0x0057ed14: sw $a0, -0x269c($at)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ed18: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057ed1c: lui $at, 1
    at = a0 + at;                                               // 0x0057ed20: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x269c);                           // 0x0057ed24: lw $a0, -0x269c($at)
    a1 = *(uint8_t*)((a0) + 1);                                 // 0x0057ed28: lbu $a1, 1($a0)
    if (a1 == v1) goto label_0x57ed5c;                          // 0x0057ed2c: beq $a1, $v1, 0x57ed5c
    /* nop */                                                   // 0x0057ed30: nop 
    v1 = 0x32;                                                  // 0x0057ed34: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x57ed54;                          // 0x0057ed38: beq $a1, $v1, 0x57ed54
    /* nop */                                                   // 0x0057ed3c: nop 
    v1 = 0x31;                                                  // 0x0057ed40: addiu $v1, $zero, 0x31
    if (a1 == v1) goto label_0x57ed60;                          // 0x0057ed44: beq $a1, $v1, 0x57ed60
    /* nop */                                                   // 0x0057ed48: nop 
    goto label_0x57ed60;                                        // 0x0057ed4c: b 0x57ed60
    /* nop */                                                   // 0x0057ed50: nop 
label_0x57ed54:
    goto label_0x57ed60;                                        // 0x0057ed54: b 0x57ed60
    s0 = 1;                                                     // 0x0057ed58: addiu $s0, $zero, 1
label_0x57ed5c:
    s0 = 1;                                                     // 0x0057ed5c: addiu $s0, $zero, 1
label_0x57ed60:
    if (s0 == 0) goto label_0x57f23c;                           // 0x0057ed60: beqz $s0, 0x57f23c
    /* nop */                                                   // 0x0057ed64: nop 
    a1 = 0x5f << 16;                                            // 0x0057ed68: lui $a1, 0x5f
    func_0010b4b0();  // 10b4b0                                 // 0x0057ed6c: jal 0x10b4b0
    a1 = 0x005f3100;  // a1 + 0x3100                            // 0x0057ed70: addiu $a1, $a1, 0x3100
    if (v0 == 0) goto label_0x57f23c;                           // 0x0057ed74: beqz $v0, 0x57f23c
    /* nop */                                                   // 0x0057ed78: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ed7c: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057ed80: lui $at, 1
    a0 = v0 + 0x13;                                             // 0x0057ed84: addiu $a0, $v0, 0x13
    at = v1 + at;                                               // 0x0057ed88: addu $at, $v1, $at
    goto label_0x57f23c;                                        // 0x0057ed8c: b 0x57f23c
    *(uint32_t*)((at) + -0x269c) = a0;                          // 0x0057ed90: sw $a0, -0x269c($at)
label_0x57ed94:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ed94: lw $a1, -0x5d74($gp)
    v1 = 1;                                                     // 0x0057ed98: addiu $v1, $zero, 1
    a0 = *(int8_t*)((a1) + 0x186);                              // 0x0057ed9c: lb $a0, 0x186($a1)
    if (a0 != v1) goto label_0x57ee54;                          // 0x0057eda0: bne $a0, $v1, 0x57ee54
    /* nop */                                                   // 0x0057eda4: nop 
    goto label_0x57ee34;                                        // 0x0057eda8: b 0x57ee34
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057edac: lw $v1, -0x5d74($gp)
    v1 = 0x2d;                                                  // 0x0057edb0: addiu $v1, $zero, 0x2d
label_0x57edb4:
    if (a1 != v1) goto label_0x57ede0;                          // 0x0057edb4: bne $a1, $v1, 0x57ede0
    v1 = 0x3c;                                                  // 0x0057edb8: addiu $v1, $zero, 0x3c
    a1 = 0x5f << 16;                                            // 0x0057edbc: lui $a1, 0x5f
    a2 = 3;                                                     // 0x0057edc0: addiu $a2, $zero, 3
    func_0010b0e8();  // 10b0e8                                 // 0x0057edc4: jal 0x10b0e8
    a1 = 0x005f3118;  // a1 + 0x3118                            // 0x0057edc8: addiu $a1, $a1, 0x3118
    if (v0 != 0) goto label_0x57ee10;                           // 0x0057edcc: bnez $v0, 0x57ee10
    /* nop */                                                   // 0x0057edd0: nop 
    goto label_0x57f240;                                        // 0x0057edd4: b 0x57f240
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057edd8: ld $ra, 0x10($sp)
    v1 = 0x3c;                                                  // 0x0057eddc: addiu $v1, $zero, 0x3c
label_0x57ede0:
    if (a1 != v1) goto label_0x57ee10;                          // 0x0057ede0: bne $a1, $v1, 0x57ee10
    /* nop */                                                   // 0x0057ede4: nop 
    a1 = 0x5f << 16;                                            // 0x0057ede8: lui $a1, 0x5f
    a2 = 0xc;                                                   // 0x0057edec: addiu $a2, $zero, 0xc
    func_0010b0e8();  // 10b0e8                                 // 0x0057edf0: jal 0x10b0e8
    a1 = 0x005f3120;  // a1 + 0x3120                            // 0x0057edf4: addiu $a1, $a1, 0x3120
    if (v0 != 0) goto label_0x57f23c;                           // 0x0057edf8: bnez $v0, 0x57f23c
    /* nop */                                                   // 0x0057edfc: nop 
    func_0057ddd0();  // 57ddd0                                 // 0x0057ee00: jal 0x57ddd0
    /* nop */                                                   // 0x0057ee04: nop 
    goto label_0x57f23c;                                        // 0x0057ee08: b 0x57f23c
    /* nop */                                                   // 0x0057ee0c: nop 
label_0x57ee10:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ee10: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057ee14: lui $at, 1
    at = a0 + at;                                               // 0x0057ee18: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x269c);                           // 0x0057ee1c: lw $v1, -0x269c($at)
    at = 1 << 16;                                               // 0x0057ee20: lui $at, 1
    v1 = v1 + 1;                                                // 0x0057ee24: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x0057ee28: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x269c) = v1;                          // 0x0057ee2c: sw $v1, -0x269c($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057ee30: lw $v1, -0x5d74($gp)
label_0x57ee34:
    at = 1 << 16;                                               // 0x0057ee34: lui $at, 1
    at = v1 + at;                                               // 0x0057ee38: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x269c);                           // 0x0057ee3c: lw $a0, -0x269c($at)
    a1 = *(uint8_t*)(a0);                                       // 0x0057ee40: lbu $a1, 0($a0)
    if (a1 != 0) goto label_0x57edb4;                           // 0x0057ee44: bnez $a1, 0x57edb4
    v1 = 0x2d;                                                  // 0x0057ee48: addiu $v1, $zero, 0x2d
    goto label_0x57f23c;                                        // 0x0057ee4c: b 0x57f23c
    /* nop */                                                   // 0x0057ee50: nop 
label_0x57ee54:
    if (a0 != 0) goto label_0x57f23c;                           // 0x0057ee54: bnez $a0, 0x57f23c
    /* nop */                                                   // 0x0057ee58: nop 
    at = 1 << 16;                                               // 0x0057ee5c: lui $at, 1
    a2 = 0x150;                                                 // 0x0057ee60: addiu $a2, $zero, 0x150
    at = a1 + at;                                               // 0x0057ee64: addu $at, $a1, $at
    a0 = *(int32_t*)((at) + -0x269c);                           // 0x0057ee68: lw $a0, -0x269c($at)
    a1 = 0x5e << 16;                                            // 0x0057ee6c: lui $a1, 0x5e
    func_0057dca0();  // 57dca0                                 // 0x0057ee70: jal 0x57dca0
    a1 = 0x005e2810;  // a1 + 0x2810                            // 0x0057ee74: addiu $a1, $a1, 0x2810
    v1 = v0 & 0xff;                                             // 0x0057ee78: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x57f184;                           // 0x0057ee7c: beqz $v1, 0x57f184
    /* nop */                                                   // 0x0057ee80: nop 
    a0 = 0x63;                                                  // 0x0057ee84: addiu $a0, $zero, 0x63
    if (v1 == a0) goto label_0x57f174;                          // 0x0057ee88: beq $v1, $a0, 0x57f174
    /* nop */                                                   // 0x0057ee8c: nop 
    a0 = 0x62;                                                  // 0x0057ee90: addiu $a0, $zero, 0x62
    if (v1 == a0) goto label_0x57f150;                          // 0x0057ee94: beq $v1, $a0, 0x57f150
    /* nop */                                                   // 0x0057ee98: nop 
    a0 = 0x21;                                                  // 0x0057ee9c: addiu $a0, $zero, 0x21
    if (v1 == a0) goto label_0x57f138;                          // 0x0057eea0: beq $v1, $a0, 0x57f138
    /* nop */                                                   // 0x0057eea4: nop 
    a0 = 0x20;                                                  // 0x0057eea8: addiu $a0, $zero, 0x20
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057eeac: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057eeb0: nop 
    a0 = 0x1f;                                                  // 0x0057eeb4: addiu $a0, $zero, 0x1f
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057eeb8: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057eebc: nop 
    a0 = 0x1e;                                                  // 0x0057eec0: addiu $a0, $zero, 0x1e
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057eec4: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057eec8: nop 
    a0 = 0x1d;                                                  // 0x0057eecc: addiu $a0, $zero, 0x1d
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057eed0: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057eed4: nop 
    a0 = 0x1c;                                                  // 0x0057eed8: addiu $a0, $zero, 0x1c
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057eedc: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057eee0: nop 
    a0 = 0x1b;                                                  // 0x0057eee4: addiu $a0, $zero, 0x1b
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057eee8: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057eeec: nop 
    a0 = 0x1a;                                                  // 0x0057eef0: addiu $a0, $zero, 0x1a
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057eef4: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057eef8: nop 
    a0 = 0x19;                                                  // 0x0057eefc: addiu $a0, $zero, 0x19
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057ef00: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057ef04: nop 
    a0 = 0x18;                                                  // 0x0057ef08: addiu $a0, $zero, 0x18
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057ef0c: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057ef10: nop 
    a0 = 0x17;                                                  // 0x0057ef14: addiu $a0, $zero, 0x17
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057ef18: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057ef1c: nop 
    a0 = 0x16;                                                  // 0x0057ef20: addiu $a0, $zero, 0x16
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057ef24: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057ef28: nop 
    a0 = 0x15;                                                  // 0x0057ef2c: addiu $a0, $zero, 0x15
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057ef30: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057ef34: nop 
    a0 = 0x14;                                                  // 0x0057ef38: addiu $a0, $zero, 0x14
    if (v1 == a0) goto label_0x57f23c;                          // 0x0057ef3c: beq $v1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057ef40: nop 
    a0 = 0x13;                                                  // 0x0057ef44: addiu $a0, $zero, 0x13
    if (v1 == a0) goto label_0x57f120;                          // 0x0057ef48: beq $v1, $a0, 0x57f120
    /* nop */                                                   // 0x0057ef4c: nop 
    a0 = 0x11;                                                  // 0x0057ef50: addiu $a0, $zero, 0x11
    if (v1 == a0) goto label_0x57f114;                          // 0x0057ef54: beq $v1, $a0, 0x57f114
    a0 = v1 + -0xc;                                             // 0x0057ef58: addiu $a0, $v1, -0xc
    a0 = 0x10;                                                  // 0x0057ef5c: addiu $a0, $zero, 0x10
    if (v1 == a0) goto label_0x57f110;                          // 0x0057ef60: beq $v1, $a0, 0x57f110
    /* nop */                                                   // 0x0057ef64: nop 
    a0 = 0xe;                                                   // 0x0057ef68: addiu $a0, $zero, 0xe
    if (v1 == a0) goto label_0x57f110;                          // 0x0057ef6c: beq $v1, $a0, 0x57f110
    /* nop */                                                   // 0x0057ef70: nop 
    a0 = 0xd;                                                   // 0x0057ef74: addiu $a0, $zero, 0xd
    if (v1 == a0) goto label_0x57f110;                          // 0x0057ef78: beq $v1, $a0, 0x57f110
    /* nop */                                                   // 0x0057ef7c: nop 
    a0 = 0xc;                                                   // 0x0057ef80: addiu $a0, $zero, 0xc
    if (v1 == a0) goto label_0x57f100;                          // 0x0057ef84: beq $v1, $a0, 0x57f100
    /* nop */                                                   // 0x0057ef88: nop 
    a0 = 9;                                                     // 0x0057ef8c: addiu $a0, $zero, 9
    if (v1 == a0) goto label_0x57f0a8;                          // 0x0057ef90: beq $v1, $a0, 0x57f0a8
    /* nop */                                                   // 0x0057ef94: nop 
    a0 = 0x2f;                                                  // 0x0057ef98: addiu $a0, $zero, 0x2f
    if (v1 == a0) goto label_0x57f09c;                          // 0x0057ef9c: beq $v1, $a0, 0x57f09c
    /* nop */                                                   // 0x0057efa0: nop 
    a0 = 0x2e;                                                  // 0x0057efa4: addiu $a0, $zero, 0x2e
    if (v1 == a0) goto label_0x57f09c;                          // 0x0057efa8: beq $v1, $a0, 0x57f09c
    /* nop */                                                   // 0x0057efac: nop 
    a0 = 0x2d;                                                  // 0x0057efb0: addiu $a0, $zero, 0x2d
    if (v1 == a0) goto label_0x57f09c;                          // 0x0057efb4: beq $v1, $a0, 0x57f09c
    /* nop */                                                   // 0x0057efb8: nop 
    a0 = 0x2c;                                                  // 0x0057efbc: addiu $a0, $zero, 0x2c
    if (v1 == a0) goto label_0x57f09c;                          // 0x0057efc0: beq $v1, $a0, 0x57f09c
    /* nop */                                                   // 0x0057efc4: nop 
    a0 = 0x28;                                                  // 0x0057efc8: addiu $a0, $zero, 0x28
    if (v1 == a0) goto label_0x57f09c;                          // 0x0057efcc: beq $v1, $a0, 0x57f09c
    /* nop */                                                   // 0x0057efd0: nop 
    a0 = 0xb;                                                   // 0x0057efd4: addiu $a0, $zero, 0xb
    if (v1 == a0) goto label_0x57f09c;                          // 0x0057efd8: beq $v1, $a0, 0x57f09c
    /* nop */                                                   // 0x0057efdc: nop 
    a0 = 0xa;                                                   // 0x0057efe0: addiu $a0, $zero, 0xa
    if (v1 == a0) goto label_0x57f09c;                          // 0x0057efe4: beq $v1, $a0, 0x57f09c
    /* nop */                                                   // 0x0057efe8: nop 
    a0 = 8;                                                     // 0x0057efec: addiu $a0, $zero, 8
    if (v1 == a0) goto label_0x57f09c;                          // 0x0057eff0: beq $v1, $a0, 0x57f09c
    /* nop */                                                   // 0x0057eff4: nop 
    a0 = 0x2b;                                                  // 0x0057eff8: addiu $a0, $zero, 0x2b
    if (v1 == a0) goto label_0x57f090;                          // 0x0057effc: beq $v1, $a0, 0x57f090
    /* nop */                                                   // 0x0057f000: nop 
    a0 = 0x2a;                                                  // 0x0057f004: addiu $a0, $zero, 0x2a
    if (v1 == a0) goto label_0x57f090;                          // 0x0057f008: beq $v1, $a0, 0x57f090
    /* nop */                                                   // 0x0057f00c: nop 
    a0 = 0x29;                                                  // 0x0057f010: addiu $a0, $zero, 0x29
    if (v1 == a0) goto label_0x57f090;                          // 0x0057f014: beq $v1, $a0, 0x57f090
    /* nop */                                                   // 0x0057f018: nop 
    a0 = 0x12;                                                  // 0x0057f01c: addiu $a0, $zero, 0x12
    if (v1 == a0) goto label_0x57f090;                          // 0x0057f020: beq $v1, $a0, 0x57f090
    /* nop */                                                   // 0x0057f024: nop 
    a0 = 7;                                                     // 0x0057f028: addiu $a0, $zero, 7
    if (v1 == a0) goto label_0x57f090;                          // 0x0057f02c: beq $v1, $a0, 0x57f090
    /* nop */                                                   // 0x0057f030: nop 
    a0 = 6;                                                     // 0x0057f034: addiu $a0, $zero, 6
    if (v1 == a0) goto label_0x57f090;                          // 0x0057f038: beq $v1, $a0, 0x57f090
    /* nop */                                                   // 0x0057f03c: nop 
    a0 = 5;                                                     // 0x0057f040: addiu $a0, $zero, 5
    if (v1 == a0) goto label_0x57f090;                          // 0x0057f044: beq $v1, $a0, 0x57f090
    /* nop */                                                   // 0x0057f048: nop 
    a0 = 3;                                                     // 0x0057f04c: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x57f090;                          // 0x0057f050: beq $v1, $a0, 0x57f090
    /* nop */                                                   // 0x0057f054: nop 
    a0 = 4;                                                     // 0x0057f058: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x57f084;                          // 0x0057f05c: beq $v1, $a0, 0x57f084
    /* nop */                                                   // 0x0057f060: nop 
    a0 = 2;                                                     // 0x0057f064: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x57f084;                          // 0x0057f068: beq $v1, $a0, 0x57f084
    /* nop */                                                   // 0x0057f06c: nop 
    a0 = 1;                                                     // 0x0057f070: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x57f084;                          // 0x0057f074: beq $v1, $a0, 0x57f084
    /* nop */                                                   // 0x0057f078: nop 
    goto label_0x57f23c;                                        // 0x0057f07c: b 0x57f23c
    /* nop */                                                   // 0x0057f080: nop 
label_0x57f084:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f084: lw $a0, -0x5d74($gp)
    a1 = 1;                                                     // 0x0057f088: addiu $a1, $zero, 1
    *(uint8_t*)((a0) + 0x190) = a1;                             // 0x0057f08c: sb $a1, 0x190($a0)
label_0x57f090:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f090: lw $a0, -0x5d74($gp)
    goto label_0x57f23c;                                        // 0x0057f094: b 0x57f23c
    *(uint8_t*)((a0) + 0x18e) = v1;                             // 0x0057f098: sb $v1, 0x18e($a0)
label_0x57f09c:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f09c: lw $a0, -0x5d74($gp)
    goto label_0x57f23c;                                        // 0x0057f0a0: b 0x57f23c
    *(uint8_t*)((a0) + 0x18f) = v1;                             // 0x0057f0a4: sb $v1, 0x18f($a0)
label_0x57f0a8:
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f0a8: lw $a2, -0x5d74($gp)
    a0 = 4;                                                     // 0x0057f0ac: addiu $a0, $zero, 4
    a1 = *(uint8_t*)((a2) + 0x18e);                             // 0x0057f0b0: lbu $a1, 0x18e($a2)
    if (a1 != a0) goto label_0x57f23c;                          // 0x0057f0b4: bne $a1, $a0, 0x57f23c
    /* nop */                                                   // 0x0057f0b8: nop 
    *(uint8_t*)((a2) + 0x18f) = v1;                             // 0x0057f0bc: sb $v1, 0x18f($a2)
    at = 0x5e << 16;                                            // 0x0057f0c0: lui $at, 0x5e
    v1 = g_005e2854;  // Global at 0x005e2854                   // 0x0057f0c4: lbu $v1, 0x2854($at)
    a0 = sp + 0x20;                                             // 0x0057f0c8: addiu $a0, $sp, 0x20
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f0cc: lw $v0, -0x5d74($gp)
    a2 = 0xa;                                                   // 0x0057f0d0: addiu $a2, $zero, 0xa
    at = 1 << 16;                                               // 0x0057f0d4: lui $at, 1
    at = v0 + at;                                               // 0x0057f0d8: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x269c);                           // 0x0057f0dc: lw $v0, -0x269c($at)
    v0 = v0 + v1;                                               // 0x0057f0e0: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x0057f0e4: jal 0x10b2a0
    a1 = v0 + 2;                                                // 0x0057f0e8: addiu $a1, $v0, 2
    a0 = sp + 0x20;                                             // 0x0057f0ec: addiu $a0, $sp, 0x20
    func_00571f30();  // 571f30                                 // 0x0057f0f0: jal 0x571f30
    *(uint8_t*)((sp) + 0x2a) = 0;                               // 0x0057f0f4: sb $zero, 0x2a($sp)
    goto label_0x57f23c;                                        // 0x0057f0f8: b 0x57f23c
    /* nop */                                                   // 0x0057f0fc: nop 
label_0x57f100:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f100: lw $v1, -0x5d74($gp)
    a0 = 1;                                                     // 0x0057f104: addiu $a0, $zero, 1
    goto label_0x57f23c;                                        // 0x0057f108: b 0x57f23c
    *(uint8_t*)((v1) + 0x190) = a0;                             // 0x0057f10c: sb $a0, 0x190($v1)
label_0x57f110:
    a0 = v1 + -0xc;                                             // 0x0057f110: addiu $a0, $v1, -0xc
label_0x57f114:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f114: lw $v1, -0x5d74($gp)
    goto label_0x57f23c;                                        // 0x0057f118: b 0x57f23c
    *(uint8_t*)((v1) + 0x191) = a0;                             // 0x0057f11c: sb $a0, 0x191($v1)
label_0x57f120:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f120: lw $a0, -0x5d74($gp)
    a1 = 6;                                                     // 0x0057f124: addiu $a1, $zero, 6
    *(uint8_t*)((a0) + 0x191) = a1;                             // 0x0057f128: sb $a1, 0x191($a0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f12c: lw $a0, -0x5d74($gp)
    goto label_0x57f23c;                                        // 0x0057f130: b 0x57f23c
    *(uint8_t*)((a0) + 0x18e) = v1;                             // 0x0057f134: sb $v1, 0x18e($a0)
label_0x57f138:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f138: lw $a0, -0x5d74($gp)
    a1 = 7;                                                     // 0x0057f13c: addiu $a1, $zero, 7
    *(uint8_t*)((a0) + 0x191) = a1;                             // 0x0057f140: sb $a1, 0x191($a0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f144: lw $a0, -0x5d74($gp)
    goto label_0x57f23c;                                        // 0x0057f148: b 0x57f23c
    *(uint8_t*)((a0) + 0x18e) = v1;                             // 0x0057f14c: sb $v1, 0x18e($a0)
label_0x57f150:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f150: lw $a0, -0x5d74($gp)
    v1 = 1;                                                     // 0x0057f154: addiu $v1, $zero, 1
    a1 = a0 + 0x191;                                            // 0x0057f158: addiu $a1, $a0, 0x191
    a0 = *(uint8_t*)((a0) + 0x191);                             // 0x0057f15c: lbu $a0, 0x191($a0)
    if (a0 != v1) goto label_0x57f23c;                          // 0x0057f160: bne $a0, $v1, 0x57f23c
    /* nop */                                                   // 0x0057f164: nop 
    v1 = 2;                                                     // 0x0057f168: addiu $v1, $zero, 2
    goto label_0x57f23c;                                        // 0x0057f16c: b 0x57f23c
    *(uint8_t*)(a1) = v1;                                       // 0x0057f170: sb $v1, 0($a1)
label_0x57f174:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f174: lw $v1, -0x5d74($gp)
    a0 = 1;                                                     // 0x0057f178: addiu $a0, $zero, 1
    goto label_0x57f23c;                                        // 0x0057f17c: b 0x57f23c
    *(uint8_t*)((v1) + 0x192) = a0;                             // 0x0057f180: sb $a0, 0x192($v1)
label_0x57f184:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f184: lw $v1, -0x5d74($gp)
    v1 = *(uint8_t*)((v1) + 0x191);                             // 0x0057f188: lbu $v1, 0x191($v1)
    if (v1 != 0) goto label_0x57f220;                           // 0x0057f18c: bnez $v1, 0x57f220
    /* nop */                                                   // 0x0057f190: nop 
    goto label_0x57f23c;                                        // 0x0057f194: b 0x57f23c
    /* nop */                                                   // 0x0057f198: nop 
    v1 = 0x2d;                                                  // 0x0057f19c: addiu $v1, $zero, 0x2d
label_0x57f1a0:
    if (a1 != v1) goto label_0x57f1cc;                          // 0x0057f1a0: bne $a1, $v1, 0x57f1cc
    v1 = 0x3c;                                                  // 0x0057f1a4: addiu $v1, $zero, 0x3c
    a1 = 0x5f << 16;                                            // 0x0057f1a8: lui $a1, 0x5f
    a2 = 3;                                                     // 0x0057f1ac: addiu $a2, $zero, 3
    func_0010b0e8();  // 10b0e8                                 // 0x0057f1b0: jal 0x10b0e8
    a1 = 0x005f3118;  // a1 + 0x3118                            // 0x0057f1b4: addiu $a1, $a1, 0x3118
    if (v0 != 0) goto label_0x57f200;                           // 0x0057f1b8: bnez $v0, 0x57f200
    /* nop */                                                   // 0x0057f1bc: nop 
    goto label_0x57f23c;                                        // 0x0057f1c0: b 0x57f23c
    /* nop */                                                   // 0x0057f1c4: nop 
    v1 = 0x3c;                                                  // 0x0057f1c8: addiu $v1, $zero, 0x3c
label_0x57f1cc:
    if (a1 != v1) goto label_0x57f200;                          // 0x0057f1cc: bne $a1, $v1, 0x57f200
    /* nop */                                                   // 0x0057f1d0: nop 
    a1 = 0x5f << 16;                                            // 0x0057f1d4: lui $a1, 0x5f
    a2 = 5;                                                     // 0x0057f1d8: addiu $a2, $zero, 5
    func_0010b0e8();  // 10b0e8                                 // 0x0057f1dc: jal 0x10b0e8
    a1 = 0x005f3130;  // a1 + 0x3130                            // 0x0057f1e0: addiu $a1, $a1, 0x3130
    if (v0 != 0) goto label_0x57f23c;                           // 0x0057f1e4: bnez $v0, 0x57f23c
    /* nop */                                                   // 0x0057f1e8: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f1ec: lw $v0, -0x5d74($gp)
    func_0057e460();  // 57e460                                 // 0x0057f1f0: jal 0x57e460
    a0 = *(uint8_t*)((v0) + 0x191);                             // 0x0057f1f4: lbu $a0, 0x191($v0)
    goto label_0x57f23c;                                        // 0x0057f1f8: b 0x57f23c
    /* nop */                                                   // 0x0057f1fc: nop 
label_0x57f200:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f200: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f204: lui $at, 1
    at = a0 + at;                                               // 0x0057f208: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x269c);                           // 0x0057f20c: lw $v1, -0x269c($at)
    at = 1 << 16;                                               // 0x0057f210: lui $at, 1
    v1 = v1 + 1;                                                // 0x0057f214: addiu $v1, $v1, 1
    at = a0 + at;                                               // 0x0057f218: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x269c) = v1;                          // 0x0057f21c: sw $v1, -0x269c($at)
label_0x57f220:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057f220: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057f224: lui $at, 1
    at = v1 + at;                                               // 0x0057f228: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + -0x269c);                           // 0x0057f22c: lw $a0, -0x269c($at)
    a1 = *(uint8_t*)(a0);                                       // 0x0057f230: lbu $a1, 0($a0)
    if (a1 != 0) goto label_0x57f1a0;                           // 0x0057f234: bnez $a1, 0x57f1a0
    v1 = 0x2d;                                                  // 0x0057f238: addiu $v1, $zero, 0x2d
label_0x57f23c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f23c: ld $ra, 0x10($sp)
label_0x57f240:
    s0 = *(vec128_t*)(sp);                                      // 0x0057f240: lq $s0, 0($sp)
    return;                                                     // 0x0057f244: jr $ra
    sp = sp + 0x30;                                             // 0x0057f248: addiu $sp, $sp, 0x30
}