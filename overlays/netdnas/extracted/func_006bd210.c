void func_006bd210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bd210: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006bd214: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006bd218: sd $s3, 0x50($sp)
    s4 = a3;                                                    // 0x006bd21c: move $s4, $a3
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bd220: sd $s2, 0x40($sp)
    s3 = a1;                                                    // 0x006bd224: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bd228: sd $s1, 0x30($sp)
    a1 = sp | 8;                                                // 0x006bd22c: ori $a1, $sp, 8
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bd230: sd $s0, 0x20($sp)
    s1 = a0;                                                    // 0x006bd234: move $s1, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bd238: sd $ra, 0x70($sp)
    s0 = a2;                                                    // 0x006bd23c: move $s0, $a2
    a0 = sp;                                                    // 0x006bd240: move $a0, $sp
    a2 = sp + 0x10;                                             // 0x006bd244: addiu $a2, $sp, 0x10
    v0 = *(int32_t*)(s3);                                       // 0x006bd248: lw $v0, 0($s3)
    a3 = sp + 0x14;                                             // 0x006bd24c: addiu $a3, $sp, 0x14
    t0 = s0;                                                    // 0x006bd250: move $t0, $s0
    s2 = 0;                                                     // 0x006bd254: move $s2, $zero
    func_006bf080();  // 6bf080                                 // 0x006bd258: jal 0x6bf080
    *(uint32_t*)(sp) = v0;                                      // 0x006bd25c: sw $v0, 0($sp)
    v0 = v0 & 0x80;                                             // 0x006bd260: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bd3a8;                           // 0x006bd264: bnez $v0, 0x6bd3a8
    a2 = 0x65;                                                  // 0x006bd268: addiu $a2, $zero, 0x65
    v0 = *(int32_t*)(sp);                                       // 0x006bd26c: lw $v0, 0($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006bd270: lw $v1, 0($s3)
    a2 = *(int64_t*)((sp) + 8);                                 // 0x006bd274: ld $a2, 8($sp)
    v0 = v0 - v1;                                               // 0x006bd278: subu $v0, $v0, $v1
    v0 = s0 - v0;  // 64-bit                                    // 0x006bd27c: dsubu $v0, $s0, $v0
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006bd280: slt $v0, $v0, $a2
    if (v0 == 0) goto label_0x6bd294;                           // 0x006bd284: beqz $v0, 0x6bd294
    a1 = *(int32_t*)((sp) + 0x10);                              // 0x006bd288: lw $a1, 0x10($sp)
    goto label_0x6bd3a8;                                        // 0x006bd28c: b 0x6bd3a8
    a2 = 0x65;                                                  // 0x006bd290: addiu $a2, $zero, 0x65
label_0x6bd294:
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x006bd294: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x6bd2a8;                           // 0x006bd298: bnez $v0, 0x6bd2a8
    v0 = 0x74 << 16;                                            // 0x006bd29c: lui $v0, 0x74
    goto label_0x6bd3a8;                                        // 0x006bd2a0: b 0x6bd3a8
    a2 = 0x87;                                                  // 0x006bd2a4: addiu $a2, $zero, 0x87
label_0x6bd2a8:
    a0 = a1 << 3;                                               // 0x006bd2a8: sll $a0, $a1, 3
    v0 = 0x00740730;  // v0 + 0x730                             // 0x006bd2ac: addiu $v0, $v0, 0x730
    a0 = a0 + v0;                                               // 0x006bd2b0: addu $a0, $a0, $v0
    v1 = *(int64_t*)(a0);                                       // 0x006bd2b4: ld $v1, 0($a0)
    v1 = s4 & v1;                                               // 0x006bd2b8: and $v1, $s4, $v1
    if (v1 != 0) goto label_0x6bd2cc;                           // 0x006bd2bc: bnez $v1, 0x6bd2cc
    v0 = 3;                                                     // 0x006bd2c0: addiu $v0, $zero, 3
    goto label_0x6bd3a8;                                        // 0x006bd2c4: b 0x6bd3a8
    a2 = 0x96;                                                  // 0x006bd2c8: addiu $a2, $zero, 0x96
label_0x6bd2cc:
    if (a1 != v0) goto label_0x6bd2e8;                          // 0x006bd2cc: bne $a1, $v0, 0x6bd2e8
    a0 = s1;                                                    // 0x006bd2d0: move $a0, $s1
    a1 = s3;                                                    // 0x006bd2d4: move $a1, $s3
    func_006bcee0();  // 6bcee0                                 // 0x006bd2d8: jal 0x6bcee0
    a2 = s0;                                                    // 0x006bd2dc: move $a2, $s0
    goto label_0x6bd3e8;                                        // 0x006bd2e0: b 0x6bd3e8
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bd2e4: ld $ra, 0x70($sp)
label_0x6bd2e8:
    if (s1 == 0) goto label_0x6bd2fc;                           // 0x006bd2e8: beqz $s1, 0x6bd2fc
    /* nop */                                                   // 0x006bd2ec: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006bd2f0: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6bd318;                           // 0x006bd2f4: bnez $v0, 0x6bd318
    s2 = v0;                                                    // 0x006bd2f8: move $s2, $v0
label_0x6bd2fc:
    func_006bf6d8();  // 6bf6d8                                 // 0x006bd2fc: jal 0x6bf6d8
    /* nop */                                                   // 0x006bd300: nop 
    s2 = v0;                                                    // 0x006bd304: move $s2, $v0
    if (s2 != 0) goto label_0x6bd318;                           // 0x006bd308: bnez $s2, 0x6bd318
    a2 = *(int64_t*)((sp) + 8);                                 // 0x006bd30c: ld $a2, 8($sp)
    goto label_0x6bd3e4;                                        // 0x006bd310: b 0x6bd3e4
    v0 = 0;                                                     // 0x006bd314: move $v0, $zero
label_0x6bd318:
    if (a2 == 0) goto label_0x6bd364;                           // 0x006bd318: beqz $a2, 0x6bd364
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006bd31c: lw $a0, 8($sp)
    func_006e0128();  // 6e0128                                 // 0x006bd320: jal 0x6e0128
    a0 = a0 + 1;                                                // 0x006bd324: addiu $a0, $a0, 1
    s0 = v0;                                                    // 0x006bd328: move $s0, $v0
    if (s0 == 0) goto label_0x6bd3a8;                           // 0x006bd32c: beqz $s0, 0x6bd3a8
    a2 = 0x21;                                                  // 0x006bd330: addiu $a2, $zero, 0x21
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bd334: lw $a2, 8($sp)
    a0 = s0;                                                    // 0x006bd338: move $a0, $s0
    func_00107ab8();  // 107ab8                                 // 0x006bd33c: jal 0x107ab8
    a1 = *(int32_t*)(sp);                                       // 0x006bd340: lw $a1, 0($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bd344: lw $v1, 8($sp)
    v1 = s0 + v1;                                               // 0x006bd348: addu $v1, $s0, $v1
    *(uint8_t*)(v1) = 0;                                        // 0x006bd34c: sb $zero, 0($v1)
    v0 = *(int32_t*)(sp);                                       // 0x006bd350: lw $v0, 0($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bd354: lw $v1, 8($sp)
    v0 = v0 + v1;                                               // 0x006bd358: addu $v0, $v0, $v1
    goto label_0x6bd368;                                        // 0x006bd35c: b 0x6bd368
    *(uint32_t*)(sp) = v0;                                      // 0x006bd360: sw $v0, 0($sp)
label_0x6bd364:
    s0 = 0;                                                     // 0x006bd364: move $s0, $zero
label_0x6bd368:
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006bd368: lw $a0, 8($s2)
    if (a0 == 0) goto label_0x6bd380;                           // 0x006bd36c: beqz $a0, 0x6bd380
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bd370: lw $v1, 8($sp)
    func_006e0178();  // 6e0178                                 // 0x006bd374: jal 0x6e0178
    /* nop */                                                   // 0x006bd378: nop 
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006bd37c: lw $v1, 8($sp)
label_0x6bd380:
    *(uint32_t*)((s2) + 8) = s0;                                // 0x006bd380: sw $s0, 8($s2)
    *(uint32_t*)(s2) = v1;                                      // 0x006bd384: sw $v1, 0($s2)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd388: lw $v0, 0x10($sp)
    if (s1 == 0) goto label_0x6bd398;                           // 0x006bd38c: beqz $s1, 0x6bd398
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006bd390: sw $v0, 4($s2)
    *(uint32_t*)(s1) = s2;                                      // 0x006bd394: sw $s2, 0($s1)
label_0x6bd398:
    v1 = *(int32_t*)(sp);                                       // 0x006bd398: lw $v1, 0($sp)
    v0 = s2;                                                    // 0x006bd39c: move $v0, $s2
    goto label_0x6bd3e4;                                        // 0x006bd3a0: b 0x6bd3e4
    *(uint32_t*)(s3) = v1;                                      // 0x006bd3a4: sw $v1, 0($s3)
label_0x6bd3a8:
    a0 = 0xd;                                                   // 0x006bd3a8: addiu $a0, $zero, 0xd
    a1 = 0x86;                                                  // 0x006bd3ac: addiu $a1, $zero, 0x86
    a3 = 0;                                                     // 0x006bd3b0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bd3b4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bd3b8: move $t0, $zero
    if (s2 == 0) goto label_0x6bd3e4;                           // 0x006bd3bc: beqz $s2, 0x6bd3e4
    v0 = 0;                                                     // 0x006bd3c0: move $v0, $zero
    if (s1 == 0) goto label_0x6bd3d8;                           // 0x006bd3c4: beqz $s1, 0x6bd3d8
    /* nop */                                                   // 0x006bd3c8: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006bd3cc: lw $v0, 0($s1)
    if (v0 == s2) goto label_0x6bd3e4;                          // 0x006bd3d0: beq $v0, $s2, 0x6bd3e4
    v0 = 0;                                                     // 0x006bd3d4: move $v0, $zero
label_0x6bd3d8:
    func_006bf760();  // 6bf760                                 // 0x006bd3d8: jal 0x6bf760
    a0 = s2;                                                    // 0x006bd3dc: move $a0, $s2
    v0 = 0;                                                     // 0x006bd3e0: move $v0, $zero
label_0x6bd3e4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bd3e4: ld $ra, 0x70($sp)
label_0x6bd3e8:
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006bd3e8: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006bd3ec: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bd3f0: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bd3f4: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bd3f8: ld $s0, 0x20($sp)
    return;                                                     // 0x006bd3fc: jr $ra
    sp = sp + 0x80;                                             // 0x006bd400: addiu $sp, $sp, 0x80
}