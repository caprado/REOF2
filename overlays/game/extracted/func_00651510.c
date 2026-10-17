void func_00651510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00651510: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00651514: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00651518: sq $s0, 0($sp)
    func_0063b190();  // 63b190                                 // 0x0065151c: jal 0x63b190
    s0 = a0;                                                    // 0x00651520: move $s0, $a0
    if (v0 == 0) goto label_0x651584;                           // 0x00651524: beqz $v0, 0x651584
    /* nop */                                                   // 0x00651528: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0065152c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00651530: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00651534: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00651538: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0065153c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00651540: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00651544: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00651548: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0065154c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00651550: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00651554: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00651558: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0065155c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00651560: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651564: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651568: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0065156c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00651570: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00651574: jal 0x55efb0
    a0 = s0;                                                    // 0x00651578: move $a0, $s0
    goto label_0x6516b0;                                        // 0x0065157c: b 0x6516b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00651580: ld $ra, 0x10($sp)
label_0x651584:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00651584: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x00651588: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x65165c;                          // 0x0065158c: beq $a0, $v1, 0x65165c
    v1 = 2;                                                     // 0x00651590: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x651628;                          // 0x00651594: beq $a0, $v1, 0x651628
    /* nop */                                                   // 0x00651598: nop 
    v1 = 1;                                                     // 0x0065159c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6515e8;                          // 0x006515a0: beq $a0, $v1, 0x6515e8
    /* nop */                                                   // 0x006515a4: nop 
    if (a0 == 0) goto label_0x6515b8;                           // 0x006515a8: beqz $a0, 0x6515b8
    /* nop */                                                   // 0x006515ac: nop 
    goto label_0x6516ac;                                        // 0x006515b0: b 0x6516ac
    /* nop */                                                   // 0x006515b4: nop 
label_0x6515b8:
    v0 = 0x80;                                                  // 0x006515b8: addiu $v0, $zero, 0x80
    a0 = s0;                                                    // 0x006515bc: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x006515c0: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x006515c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x006515c8: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006515cc: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006515d0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006515d4: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006515d8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006515dc: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006515e0: sw $zero, 0x4ec($s0)
    *(uint16_t*)((s0) + 0xbe0) = 0;                             // 0x006515e4: sh $zero, 0xbe0($s0)
label_0x6515e8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006515e8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006515ec: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006515f0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x006515f4: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006515f8: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006515fc: lui $v0, 0x4120
    a1 = 0x25 << 16;                                            // 0x00651600: lui $a1, 0x25
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651604: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00651608: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0065160c: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00651610: jal 0x5a4ff0
    a1 = 0x00249c58;  // a1 + -0x63a8                           // 0x00651614: addiu $a1, $a1, -0x63a8
    func_0055efb0();  // 55efb0                                 // 0x00651618: jal 0x55efb0
    a0 = s0;                                                    // 0x0065161c: move $a0, $s0
    goto label_0x6516ac;                                        // 0x00651620: b 0x6516ac
    /* nop */                                                   // 0x00651624: nop 
label_0x651628:
    v0 = 0x3f80 << 16;                                          // 0x00651628: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065162c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00651630: jal 0x55eb00
    a0 = s0;                                                    // 0x00651634: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00651638: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0065163c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00651640: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6516ac;                          // 0x00651644: bne $a0, $v1, 0x6516ac
    /* nop */                                                   // 0x00651648: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0065164c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00651650: addiu $v1, $v1, 1
    goto label_0x6516ac;                                        // 0x00651654: b 0x6516ac
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00651658: sb $v1, 0xa($s0)
label_0x65165c:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0065165c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00651660: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00651664: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00651668: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0065166c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00651670: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00651674: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00651678: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0065167c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00651680: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00651684: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00651688: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0065168c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00651690: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651694: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651698: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0065169c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006516a0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006516a4: jal 0x55efb0
    a0 = s0;                                                    // 0x006516a8: move $a0, $s0
label_0x6516ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006516ac: ld $ra, 0x10($sp)
label_0x6516b0:
    s0 = *(vec128_t*)(sp);                                      // 0x006516b0: lq $s0, 0($sp)
    return;                                                     // 0x006516b4: jr $ra
    sp = sp + 0x20;                                             // 0x006516b8: addiu $sp, $sp, 0x20
}