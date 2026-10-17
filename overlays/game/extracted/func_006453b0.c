void func_006453b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006453b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006453b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006453b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006453bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006453c0: move $s1, $a0
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x006453c4: lhu $v0, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x006453c8: lbu $s0, 0xbb2($a0)
    v0 = v0 | 0xd;                                              // 0x006453cc: ori $v0, $v0, 0xd
    func_0063b190();  // 63b190                                 // 0x006453d0: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006453d4: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x6453e4;                           // 0x006453d8: beqz $v0, 0x6453e4
    /* nop */                                                   // 0x006453dc: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006453e0: sb $zero, 0xa($s1)
label_0x6453e4:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x006453e4: lbu $a0, 0xa($s1)
    v1 = 3;                                                     // 0x006453e8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x64546c;                          // 0x006453ec: beq $a0, $v1, 0x64546c
    v1 = 2;                                                     // 0x006453f0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x645438;                          // 0x006453f4: beq $a0, $v1, 0x645438
    a1 = 1;                                                     // 0x006453f8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x64542c;                          // 0x006453fc: beq $a0, $a1, 0x64542c
    /* nop */                                                   // 0x00645400: nop 
    if (a0 == 0) goto label_0x645414;                           // 0x00645404: beqz $a0, 0x645414
    v1 = a0 + 1;                                                // 0x00645408: addiu $v1, $a0, 1
    goto label_0x6454d0;                                        // 0x0064540c: b 0x6454d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00645410: ld $ra, 0x20($sp)
label_0x645414:
    v0 = 0x15;                                                  // 0x00645414: addiu $v0, $zero, 0x15
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00645418: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0064541c: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x00645420: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x00645424: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x00645428: sb $a1, 0xd14($s1)
label_0x64542c:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064542c: lbu $v0, 0xa($s1)
    v0 = v0 + 1;                                                // 0x00645430: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00645434: sb $v0, 0xa($s1)
label_0x645438:
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x00645438: lbu $a2, 0xa($s1)
    v0 = 0x4080 << 16;                                          // 0x0064543c: lui $v0, 0x4080
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645440: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x00645444: lui $v1, 0x3f80
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645448: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0064544c: move $a0, $s1
    a1 = 0x2057;                                                // 0x00645450: addiu $a1, $zero, 0x2057
    v0 = a2 + 1;                                                // 0x00645454: addiu $v0, $a2, 1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00645458: sb $v0, 0xa($s1)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064545c: jal 0x5a4bf0
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x00645460: sw $v1, 0xbc0($s1)
    goto label_0x6454cc;                                        // 0x00645464: b 0x6454cc
    /* nop */                                                   // 0x00645468: nop 
label_0x64546c:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064546c: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x00645470: jal 0x55eb00
    a0 = s1;                                                    // 0x00645474: move $a0, $s1
    v1 = *(int8_t*)((s1) + 0x211);                              // 0x00645478: lb $v1, 0x211($s1)
    v1 = v1 & 0x40;                                             // 0x0064547c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6454cc;                           // 0x00645480: beqz $v1, 0x6454cc
    /* nop */                                                   // 0x00645484: nop 
    v0 = 0x4120 << 16;                                          // 0x00645488: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064548c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00645490: mtc1 $zero, $f12
    a1 = 0x2051;                                                // 0x00645494: addiu $a1, $zero, 0x2051
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00645498: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064549c: jal 0x5a4bf0
    *(uint8_t*)((s1) + 0xbb2) = 0;                              // 0x006454a0: sb $zero, 0xbb2($s1)
    a0 = s1;                                                    // 0x006454a4: move $a0, $s1
    func_0055efb0();  // 55efb0                                 // 0x006454a8: jal 0x55efb0
    *(uint8_t*)((s1) + 0xbb2) = s0;                             // 0x006454ac: sb $s0, 0xbb2($s1)
    v0 = 1;                                                     // 0x006454b0: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006454b4: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006454b8: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006454bc: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006454c0: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006454c4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006454c8: sb $zero, 0xb($s1)
label_0x6454cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006454cc: ld $ra, 0x20($sp)
label_0x6454d0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006454d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006454d4: lq $s0, 0($sp)
    return;                                                     // 0x006454d8: jr $ra
    sp = sp + 0x30;                                             // 0x006454dc: addiu $sp, $sp, 0x30
}