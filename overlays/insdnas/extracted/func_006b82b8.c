void func_006b82b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b82b8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b82bc: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x006b82c0: move $s1, $a3
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b82c4: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006b82c8: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b82cc: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x006b82d0: move $s4, $a2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x006b82d4: sd $s5, 0x38($sp)
    s5 = a1;                                                    // 0x006b82d8: move $s5, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b82dc: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b82e0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b82e4: sd $ra, 0x40($sp)
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x006b82e8: lbu $v0, 8($s1)
    if (v0 == 0) goto label_0x6b8318;                           // 0x006b82ec: beqz $v0, 0x6b8318
    *(uint8_t*)(sp) = v0;                                       // 0x006b82f0: sb $v0, 0($sp)
    v0 = v0 & 0xff;                                             // 0x006b82f4: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006b82f8: sltiu $v0, $v0, 8
    if (v0 == 0) goto label_0x6b8460;                           // 0x006b82fc: beqz $v0, 0x6b8460
    v0 = 0x804;                                                 // 0x006b8300: addiu $v0, $zero, 0x804
    t0 = *(int32_t*)((s1) + 4);                                 // 0x006b8304: lw $t0, 4($s1)
    if (t0 != 0) goto label_0x6b8320;                           // 0x006b8308: bnez $t0, 0x6b8320
    s0 = t0;                                                    // 0x006b830c: move $s0, $t0
    goto label_0x6b8464;                                        // 0x006b8310: b 0x6b8464
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b8314: ld $s0, 0x10($sp)
label_0x6b8318:
    t0 = *(int32_t*)((s1) + 4);                                 // 0x006b8318: lw $t0, 4($s1)
    s0 = t0;                                                    // 0x006b831c: move $s0, $t0
label_0x6b8320:
    if (s0 == 0) goto label_0x6b838c;                           // 0x006b8320: beqz $s0, 0x6b838c
    a0 = *(uint8_t*)(sp);                                       // 0x006b8324: lbu $a0, 0($sp)
    v1 = *(int32_t*)(s1);                                       // 0x006b8328: lw $v1, 0($s1)
    v1 = v1 + s0;                                               // 0x006b832c: addu $v1, $v1, $s0
    v1 = v1 + -1;                                               // 0x006b8330: addiu $v1, $v1, -1
    v0 = *(uint8_t*)(v1);                                       // 0x006b8334: lbu $v0, 0($v1)
    v0 = v0 >> a0;                                              // 0x006b8338: srav $v0, $v0, $a0
    v0 = v0 & 1;                                                // 0x006b833c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6b8384;                           // 0x006b8340: bnez $v0, 0x6b8384
    a1 = v1;                                                    // 0x006b8344: move $a1, $v1
    a2 = 8;                                                     // 0x006b8348: addiu $a2, $zero, 8
    v0 = a0 + 1;                                                // 0x006b834c: addiu $v0, $a0, 1
label_0x6b8350:
    v1 = v0 & 0xff;                                             // 0x006b8350: andi $v1, $v0, 0xff
    if (v1 != a2) goto label_0x6b8368;                          // 0x006b8354: bne $v1, $a2, 0x6b8368
    *(uint8_t*)(sp) = v0;                                       // 0x006b8358: sb $v0, 0($sp)
    *(uint8_t*)(sp) = 0;                                        // 0x006b835c: sb $zero, 0($sp)
    a1 = a1 + -1;                                               // 0x006b8360: addiu $a1, $a1, -1
    s0 = s0 + -1;                                               // 0x006b8364: addiu $s0, $s0, -1
label_0x6b8368:
    if (s0 == 0) goto label_0x6b838c;                           // 0x006b8368: beqz $s0, 0x6b838c
    a0 = *(uint8_t*)(sp);                                       // 0x006b836c: lbu $a0, 0($sp)
    v0 = *(uint8_t*)(a1);                                       // 0x006b8370: lbu $v0, 0($a1)
    v0 = v0 >> a0;                                              // 0x006b8374: srav $v0, $v0, $a0
    v0 = v0 & 1;                                                // 0x006b8378: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6b8350;                           // 0x006b837c: beqz $v0, 0x6b8350
    v0 = a0 + 1;                                                // 0x006b8380: addiu $v0, $a0, 1
label_0x6b8384:
    if (s0 != 0) goto label_0x6b83b0;                           // 0x006b8384: bnez $s0, 0x6b83b0
    s2 = s5 | 0x800;                                            // 0x006b8388: ori $s2, $s5, 0x800
label_0x6b838c:
    a0 = s3;                                                    // 0x006b838c: move $a0, $s3
    a1 = s5;                                                    // 0x006b8390: move $a1, $s5
    a2 = s4;                                                    // 0x006b8394: move $a2, $s4
    a3 = sp;                                                    // 0x006b8398: move $a3, $sp
    t0 = 1;                                                     // 0x006b839c: addiu $t0, $zero, 1
    func_006b6ed8();  // 6b6ed8                                 // 0x006b83a0: jal 0x6b6ed8
    *(uint8_t*)(sp) = 0;                                        // 0x006b83a4: sb $zero, 0($sp)
    goto label_0x6b8464;                                        // 0x006b83a8: b 0x6b8464
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b83ac: ld $s0, 0x10($sp)
label_0x6b83b0:
    a0 = s3;                                                    // 0x006b83b0: move $a0, $s3
    a1 = s2;                                                    // 0x006b83b4: move $a1, $s2
    a2 = s4;                                                    // 0x006b83b8: move $a2, $s4
    a3 = sp;                                                    // 0x006b83bc: move $a3, $sp
    func_006b6ed8();  // 6b6ed8                                 // 0x006b83c0: jal 0x6b6ed8
    t0 = 1;                                                     // 0x006b83c4: addiu $t0, $zero, 1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b8464; }  // 0x006b83c8: bnezl $v0, 0x6b8464
    /* (delay slot executed only when the branch above is taken) */  // 0x006b83cc: ld $s0, 0x10($sp)
    v0 = *(uint8_t*)(sp);                                       // 0x006b83d0: lbu $v0, 0($sp)
    if (v0 == 0) goto label_0x6b8448;                           // 0x006b83d4: beqz $v0, 0x6b8448
    v0 = ((unsigned)s0 < (unsigned)2) ? 1 : 0;                  // 0x006b83d8: sltiu $v0, $s0, 2
    if (v0 != 0) { v0 = *(int32_t*)(s1); goto label_0x6b8408; } // 0x006b83dc: bnezl $v0, 0x6b8408
    /* (delay slot executed only when the branch above is taken) */  // 0x006b83e0: lw $v0, 0($s1)
    a3 = *(int32_t*)(s1);                                       // 0x006b83e4: lw $a3, 0($s1)
    a1 = s2;                                                    // 0x006b83e8: move $a1, $s2
    a0 = s3;                                                    // 0x006b83ec: move $a0, $s3
    a2 = s4;                                                    // 0x006b83f0: move $a2, $s4
    func_006b6ed8();  // 6b6ed8                                 // 0x006b83f4: jal 0x6b6ed8
    t0 = s0 + -1;                                               // 0x006b83f8: addiu $t0, $s0, -1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b8464; }  // 0x006b83fc: bnezl $v0, 0x6b8464
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8400: ld $s0, 0x10($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006b8404: lw $v0, 0($s1)
label_0x6b8408:
    t0 = -1;                                                    // 0x006b8408: addiu $t0, $zero, -1
    a2 = *(uint8_t*)(sp);                                       // 0x006b840c: lbu $a2, 0($sp)
    a0 = s3;                                                    // 0x006b8410: move $a0, $s3
    v0 = v0 + s0;                                               // 0x006b8414: addu $v0, $v0, $s0
    a1 = s5;                                                    // 0x006b8418: move $a1, $s5
    v1 = *(uint8_t*)((v0) + -1);                                // 0x006b841c: lbu $v1, -1($v0)
    t0 = t0 << a2;                                              // 0x006b8420: sllv $t0, $t0, $a2
    a3 = sp + 1;                                                // 0x006b8424: addiu $a3, $sp, 1
    a2 = s4;                                                    // 0x006b8428: move $a2, $s4
    v1 = v1 & t0;                                               // 0x006b842c: and $v1, $v1, $t0
    t0 = 1;                                                     // 0x006b8430: addiu $t0, $zero, 1
    func_006b6ed8();  // 6b6ed8                                 // 0x006b8434: jal 0x6b6ed8
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x006b8438: sb $v1, 1($sp)
    goto label_0x6b8464;                                        // 0x006b843c: b 0x6b8464
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b8440: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x006b8444: nop 
label_0x6b8448:
    a3 = *(int32_t*)(s1);                                       // 0x006b8448: lw $a3, 0($s1)
    a0 = s3;                                                    // 0x006b844c: move $a0, $s3
    a1 = s5;                                                    // 0x006b8450: move $a1, $s5
    a2 = s4;                                                    // 0x006b8454: move $a2, $s4
    func_006b6ed8();  // 6b6ed8                                 // 0x006b8458: jal 0x6b6ed8
    t0 = s0;                                                    // 0x006b845c: move $t0, $s0
label_0x6b8460:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b8460: ld $s0, 0x10($sp)
label_0x6b8464:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b8464: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b8468: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b846c: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b8470: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x006b8474: ld $s5, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b8478: ld $ra, 0x40($sp)
    return;                                                     // 0x006b847c: jr $ra
    sp = sp + 0x50;                                             // 0x006b8480: addiu $sp, $sp, 0x50
}