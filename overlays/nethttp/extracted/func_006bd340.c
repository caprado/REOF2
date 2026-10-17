void func_006bd340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bd340: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bd344: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bd348: sd $s0, 0x20($sp)
    s2 = a0;                                                    // 0x006bd34c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bd350: sd $ra, 0x50($sp)
    s0 = a1;                                                    // 0x006bd354: move $s0, $a1
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bd358: sd $s1, 0x30($sp)
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x006bd35c: sw $zero, 0x10($sp)
    *(uint32_t*)(sp) = 0;                                       // 0x006bd360: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006bd364: sw $zero, 8($sp)
    if (s2 != 0) goto label_0x6bd378;                           // 0x006bd368: bnez $s2, 0x6bd378
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006bd36c: sw $zero, 4($sp)
    goto label_0x6bd498;                                        // 0x006bd370: b 0x6bd498
    v0 = 0x23;                                                  // 0x006bd374: addiu $v0, $zero, 0x23
label_0x6bd378:
    s1 = 0;                                                     // 0x006bd378: move $s1, $zero
    goto label_0x6bd410;                                        // 0x006bd37c: b 0x6bd410
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006bd380: lw $a1, 0xc($s0)
    /* nop */                                                   // 0x006bd384: nop 
label_0x6bd388:
    a0 = sp + 0x10;                                             // 0x006bd388: addiu $a0, $sp, 0x10
    a2 = *(int32_t*)((s0) + 0x20);                              // 0x006bd38c: lw $a2, 0x20($s0)
    a1 = s0;                                                    // 0x006bd390: move $a1, $s0
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006bd394: lw $a3, 0x10($s0)
    t0 = *(int32_t*)((s0) + 0x14);                              // 0x006bd398: lw $t0, 0x14($s0)
    a2 = a2 - v0;                                               // 0x006bd39c: subu $a2, $a2, $v0
    func_006bd0f0();  // 6bd0f0                                 // 0x006bd3a0: jal 0x6bd0f0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006bd3a4: sw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x6bd494;                           // 0x006bd3a8: beqz $v0, 0x6bd494
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd3ac: lw $v0, 0x10($sp)
    a0 = sp;                                                    // 0x006bd3b0: move $a0, $sp
    a1 = *(int32_t*)(v0);                                       // 0x006bd3b4: lw $a1, 0($v0)
    func_006ca490();  // 6ca490                                 // 0x006bd3b8: jal 0x6ca490
    a1 = s1 + a1;                                               // 0x006bd3bc: addu $a1, $s1, $a1
    if (v0 == 0) goto label_0x6bd48c;                           // 0x006bd3c0: beqz $v0, 0x6bd48c
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd3c4: lw $v0, 0x10($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006bd3c8: lw $a0, 4($sp)
    a2 = *(int32_t*)(v0);                                       // 0x006bd3cc: lw $a2, 0($v0)
    a1 = *(int32_t*)((v0) + 8);                                 // 0x006bd3d0: lw $a1, 8($v0)
    func_00107ab8();  // 107ab8                                 // 0x006bd3d4: jal 0x107ab8
    a0 = a0 + s1;                                               // 0x006bd3d8: addu $a0, $a0, $s1
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006bd3dc: lw $a1, 0xc($s0)
    v0 = a1 & 1;                                                // 0x006bd3e0: andi $v0, $a1, 1
    if (v0 != 0) goto label_0x6bd408;                           // 0x006bd3e4: bnez $v0, 0x6bd408
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd3e8: lw $v0, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006bd3ec: lw $v0, 0($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006bd3f0: lw $a0, 0x24($s0)
    v1 = *(int64_t*)((s0) + 0x18);                              // 0x006bd3f4: ld $v1, 0x18($s0)
    v0 = v0 - a0;                                               // 0x006bd3f8: subu $v0, $v0, $a0
    v1 = v1 - v0;  // 64-bit                                    // 0x006bd3fc: dsubu $v1, $v1, $v0
    *(uint64_t*)((s0) + 0x18) = v1;                             // 0x006bd400: sd $v1, 0x18($s0)
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd404: lw $v0, 0x10($sp)
label_0x6bd408:
    v1 = *(int32_t*)(v0);                                       // 0x006bd408: lw $v1, 0($v0)
    s1 = s1 + v1;                                               // 0x006bd40c: addu $s1, $s1, $v1
label_0x6bd410:
    v0 = a1 & 1;                                                // 0x006bd410: andi $v0, $a1, 1
    if (v0 == 0) goto label_0x6bd43c;                           // 0x006bd414: beqz $v0, 0x6bd43c
    a0 = s0;                                                    // 0x006bd418: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x006bd41c: lw $v0, 0x20($s0)
    a1 = *(int32_t*)(s0);                                       // 0x006bd420: lw $a1, 0($s0)
    func_006bee18();  // 6bee18                                 // 0x006bd424: jal 0x6bee18
    a1 = v0 - a1;                                               // 0x006bd428: subu $a1, $v0, $a1
    if (v0 != 0) goto label_0x6bd448;                           // 0x006bd42c: bnez $v0, 0x6bd448
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006bd430: sw $v0, 4($s0)
    goto label_0x6bd388;                                        // 0x006bd434: b 0x6bd388
    v0 = *(int32_t*)(s0);                                       // 0x006bd438: lw $v0, 0($s0)
label_0x6bd43c:
    v0 = *(int64_t*)((s0) + 0x18);                              // 0x006bd43c: ld $v0, 0x18($s0)
    if (v0 > 0) { v0 = *(int32_t*)(s0); goto label_0x6bd388; }  // 0x006bd440: bgtzl $v0, 0x6bd388
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd444: lw $v0, 0($s0)
label_0x6bd448:
    func_006bf280();  // 6bf280                                 // 0x006bd448: jal 0x6bf280
    a0 = s0;                                                    // 0x006bd44c: move $a0, $s0
    if (v0 == 0) { a2 = *(int32_t*)((s0) + 8); goto label_0x6bd4a0; }  // 0x006bd450: beqzl $v0, 0x6bd4a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd454: lw $a2, 8($s0)
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006bd458: lw $a0, 8($s2)
    if (a0 == 0) goto label_0x6bd46c;                           // 0x006bd45c: beqz $a0, 0x6bd46c
    *(uint32_t*)(s2) = s1;                                      // 0x006bd460: sw $s1, 0($s2)
    func_006defa8();  // 6defa8                                 // 0x006bd464: jal 0x6defa8
    /* nop */                                                   // 0x006bd468: nop 
label_0x6bd46c:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006bd46c: lw $v0, 4($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd470: lw $a0, 0x10($sp)
    if (a0 == 0) goto label_0x6bd484;                           // 0x006bd474: beqz $a0, 0x6bd484
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006bd478: sw $v0, 8($s2)
    func_006bf540();  // 6bf540                                 // 0x006bd47c: jal 0x6bf540
    /* nop */                                                   // 0x006bd480: nop 
label_0x6bd484:
    goto label_0x6bd4e0;                                        // 0x006bd484: b 0x6bd4e0
    v0 = 1;                                                     // 0x006bd488: addiu $v0, $zero, 1
label_0x6bd48c:
    goto label_0x6bd498;                                        // 0x006bd48c: b 0x6bd498
    v0 = 0x807;                                                 // 0x006bd490: addiu $v0, $zero, 0x807
label_0x6bd494:
    v0 = 0x80d;                                                 // 0x006bd494: addiu $v0, $zero, 0x80d
label_0x6bd498:
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006bd498: sw $v0, 8($s0)
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006bd49c: lw $a2, 8($s0)
label_0x6bd4a0:
    a0 = 0xd;                                                   // 0x006bd4a0: addiu $a0, $zero, 0xd
    a1 = 0x67;                                                  // 0x006bd4a4: addiu $a1, $zero, 0x67
    a3 = 0;                                                     // 0x006bd4a8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bd4ac: jal 0x6d3230
    t0 = 0;                                                     // 0x006bd4b0: move $t0, $zero
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006bd4b4: lw $a0, 0x10($sp)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x6bd4cc; }  // 0x006bd4b8: beqzl $a0, 0x6bd4cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006bd4bc: lw $a0, 4($sp)
    func_006bf540();  // 6bf540                                 // 0x006bd4c0: jal 0x6bf540
    /* nop */                                                   // 0x006bd4c4: nop 
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006bd4c8: lw $a0, 4($sp)
label_0x6bd4cc:
    if (a0 == 0) goto label_0x6bd4e0;                           // 0x006bd4cc: beqz $a0, 0x6bd4e0
    v0 = 0;                                                     // 0x006bd4d0: move $v0, $zero
    func_006defa8();  // 6defa8                                 // 0x006bd4d4: jal 0x6defa8
    /* nop */                                                   // 0x006bd4d8: nop 
    v0 = 0;                                                     // 0x006bd4dc: move $v0, $zero
label_0x6bd4e0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bd4e0: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bd4e4: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bd4e8: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bd4ec: ld $s0, 0x20($sp)
    return;                                                     // 0x006bd4f0: jr $ra
    sp = sp + 0x60;                                             // 0x006bd4f4: addiu $sp, $sp, 0x60
}