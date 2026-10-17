void func_00634350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00634350: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00634354: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00634358: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063435c: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00634360: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x6344e4;                           // 0x00634364: bnez $v1, 0x6344e4
    s0 = a0;                                                    // 0x00634368: move $s0, $a0
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x0063436c: lh $v1, -0x6348($gp)
    a1 = 1;                                                     // 0x00634370: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6344e4;                          // 0x00634374: beq $v1, $a1, 0x6344e4
    /* nop */                                                   // 0x00634378: nop 
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0063437c: lh $v1, 0x540($s0)
    if (v1 != 0) goto label_0x6344e4;                           // 0x00634380: bnez $v1, 0x6344e4
    /* nop */                                                   // 0x00634384: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00634388: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x0063438c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6343a8;                          // 0x00634390: beq $a0, $v1, 0x6343a8
    /* nop */                                                   // 0x00634394: nop 
    if (a0 == a1) goto label_0x6343a8;                          // 0x00634398: beq $a0, $a1, 0x6343a8
    /* nop */                                                   // 0x0063439c: nop 
    goto label_0x6344e8;                                        // 0x006343a0: b 0x6344e8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006343a4: ld $ra, 0x10($sp)
label_0x6343a8:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006343a8: lw $a0, 0xbb8($s0)
    v1 = a0 & 0x1e8;                                            // 0x006343ac: andi $v1, $a0, 0x1e8
    if (v1 != 0) goto label_0x63441c;                           // 0x006343b0: bnez $v1, 0x63441c
    v1 = a0 & 0x20;                                             // 0x006343b4: andi $v1, $a0, 0x20
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006343b8: lbu $a0, 2($s0)
    v1 = 1;                                                     // 0x006343bc: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6343fc;                          // 0x006343c0: bne $a0, $v1, 0x6343fc
    a0 = s0;                                                    // 0x006343c4: move $a0, $s0
    func_005ca1f0();  // 5ca1f0                                 // 0x006343c8: jal 0x5ca1f0
    a1 = 0;                                                     // 0x006343cc: move $a1, $zero
    v1 = 0xa0;                                                  // 0x006343d0: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x006343d4: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x006343d8: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x006343dc: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006343e0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006343e4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006343e8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006343ec: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006343f0: sb $zero, 0xb($s0)
    goto label_0x6344e4;                                        // 0x006343f4: b 0x6344e4
    /* nop */                                                   // 0x006343f8: nop 
label_0x6343fc:
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x006343fc: lw $v1, 0xbbc($s0)
    v1 = v1 & 0x100;                                            // 0x00634400: andi $v1, $v1, 0x100
    if (v1 == 0) goto label_0x6344e4;                           // 0x00634404: beqz $v1, 0x6344e4
    a0 = s0;                                                    // 0x00634408: move $a0, $s0
    func_00633420();  // 633420                                 // 0x0063440c: jal 0x633420
    a1 = 0;                                                     // 0x00634410: move $a1, $zero
    goto label_0x6344e4;                                        // 0x00634414: b 0x6344e4
    /* nop */                                                   // 0x00634418: nop 
label_0x63441c:
    if (v1 == 0) goto label_0x63449c;                           // 0x0063441c: beqz $v1, 0x63449c
    /* nop */                                                   // 0x00634420: nop 
    v1 = *(uint16_t*)((s0) + 0xc6e);                            // 0x00634424: lhu $v1, 0xc6e($s0)
    if (v1 == 0) goto label_0x634438;                           // 0x00634428: beqz $v1, 0x634438
    /* nop */                                                   // 0x0063442c: nop 
    v1 = v1 + -1;                                               // 0x00634430: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc6e) = v1;                            // 0x00634434: sh $v1, 0xc6e($s0)
label_0x634438:
    v1 = *(uint16_t*)((s0) + 0xc6e);                            // 0x00634438: lhu $v1, 0xc6e($s0)
    if (v1 != 0) goto label_0x6344e4;                           // 0x0063443c: bnez $v1, 0x6344e4
    /* nop */                                                   // 0x00634440: nop 
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00634444: lw $v1, 0xbbc($s0)
    v1 = v1 & 0x100;                                            // 0x00634448: andi $v1, $v1, 0x100
    if (v1 == 0) goto label_0x6344e4;                           // 0x0063444c: beqz $v1, 0x6344e4
    /* nop */                                                   // 0x00634450: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00634454: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x00634458: move $a0, $s0
    a1 = 0;                                                     // 0x0063445c: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x00634460: ori $v0, $v0, 0x140
    func_005ca1f0();  // 5ca1f0                                 // 0x00634464: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00634468: sw $v0, 0xbb8($s0)
    v0 = 0xa0;                                                  // 0x0063446c: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x00634470: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00634474: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x00634478: move $a0, $s0
    v0 = 3;                                                     // 0x0063447c: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00634480: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00634484: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00634488: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063448c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00634490: sb $zero, 0xb($s0)
    goto label_0x6344e4;                                        // 0x00634494: b 0x6344e4
    /* nop */                                                   // 0x00634498: nop 
label_0x63449c:
    v1 = a0 & 8;                                                // 0x0063449c: andi $v1, $a0, 8
    if (v1 != 0) goto label_0x6344e4;                           // 0x006344a0: bnez $v1, 0x6344e4
    /* nop */                                                   // 0x006344a4: nop 
    v0 = a0 | 0x140;                                            // 0x006344a8: ori $v0, $a0, 0x140
    a1 = 0;                                                     // 0x006344ac: move $a1, $zero
    a0 = s0;                                                    // 0x006344b0: move $a0, $s0
    func_005ca1f0();  // 5ca1f0                                 // 0x006344b4: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x006344b8: sw $v0, 0xbb8($s0)
    v0 = 0xa0;                                                  // 0x006344bc: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x006344c0: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006344c4: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x006344c8: move $a0, $s0
    v0 = 3;                                                     // 0x006344cc: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006344d0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006344d4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006344d8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006344dc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006344e0: sb $zero, 0xb($s0)
label_0x6344e4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006344e4: ld $ra, 0x10($sp)
label_0x6344e8:
    s0 = *(vec128_t*)(sp);                                      // 0x006344e8: lq $s0, 0($sp)
    return;                                                     // 0x006344ec: jr $ra
    sp = sp + 0x20;                                             // 0x006344f0: addiu $sp, $sp, 0x20
}