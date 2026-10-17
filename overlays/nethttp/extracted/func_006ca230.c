void func_006ca230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ca230: addiu $sp, $sp, -0x50
    v0 = (a1 < 0xd) ? 1 : 0;                                    // 0x006ca234: slti $v0, $a1, 0xd
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ca238: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca23c: sd $s2, 0x20($sp)
    s3 = 1;                                                     // 0x006ca240: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca244: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006ca248: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006ca24c: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x006ca250: move $s1, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ca254: sd $ra, 0x40($sp)
    if (v0 == 0) goto label_0x6ca2a0;                           // 0x006ca258: beqz $v0, 0x6ca2a0
    s0 = a0;                                                    // 0x006ca25c: move $s0, $a0
    v0 = (a1 < 0xb) ? 1 : 0;                                    // 0x006ca260: slti $v0, $a1, 0xb
    if (v0 == 0) goto label_0x6ca378;                           // 0x006ca264: beqz $v0, 0x6ca378
    v0 = 8;                                                     // 0x006ca268: addiu $v0, $zero, 8
    if (a1 == v0) goto label_0x6ca348;                          // 0x006ca26c: beq $a1, $v0, 0x6ca348
    v0 = (a1 < 9) ? 1 : 0;                                      // 0x006ca270: slti $v0, $a1, 9
    if (v0 == 0) goto label_0x6ca28c;                           // 0x006ca274: beqz $v0, 0x6ca28c
    v0 = 1;                                                     // 0x006ca278: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x6ca378;                          // 0x006ca27c: beq $a1, $v0, 0x6ca378
    v0 = 3;                                                     // 0x006ca280: addiu $v0, $zero, 3
    goto label_0x6ca378;                                        // 0x006ca284: b 0x6ca378
    s3 = 0;                                                     // 0x006ca288: move $s3, $zero
label_0x6ca28c:
    v0 = 9;                                                     // 0x006ca28c: addiu $v0, $zero, 9
    if (a1 == v0) goto label_0x6ca350;                          // 0x006ca290: beq $a1, $v0, 0x6ca350
    v0 = 0xa;                                                   // 0x006ca294: addiu $v0, $zero, 0xa
    goto label_0x6ca378;                                        // 0x006ca298: b 0x6ca378
    s3 = 0;                                                     // 0x006ca29c: move $s3, $zero
label_0x6ca2a0:
    v0 = 0x68;                                                  // 0x006ca2a0: addiu $v0, $zero, 0x68
    if (a1 == v0) goto label_0x6ca300;                          // 0x006ca2a4: beq $a1, $v0, 0x6ca300
    v0 = (a1 < 0x69) ? 1 : 0;                                   // 0x006ca2a8: slti $v0, $a1, 0x69
    if (v0 == 0) goto label_0x6ca2cc;                           // 0x006ca2ac: beqz $v0, 0x6ca2cc
    v0 = 0xd;                                                   // 0x006ca2b0: addiu $v0, $zero, 0xd
    if (a1 == v0) goto label_0x6ca374;                          // 0x006ca2b4: beq $a1, $v0, 0x6ca374
    v0 = 0x66;                                                  // 0x006ca2b8: addiu $v0, $zero, 0x66
    if (a1 == v0) goto label_0x6ca35c;                          // 0x006ca2bc: beq $a1, $v0, 0x6ca35c
    s3 = 0;                                                     // 0x006ca2c0: move $s3, $zero
    goto label_0x6ca37c;                                        // 0x006ca2c4: b 0x6ca37c
    v0 = s3;                                                    // 0x006ca2c8: move $v0, $s3
label_0x6ca2cc:
    v0 = 0x80;                                                  // 0x006ca2cc: addiu $v0, $zero, 0x80
    if (a1 == v0) goto label_0x6ca2f8;                          // 0x006ca2d0: beq $a1, $v0, 0x6ca2f8
    v0 = (a1 < 0x81) ? 1 : 0;                                   // 0x006ca2d4: slti $v0, $a1, 0x81
    if (v0 == 0) goto label_0x6ca2f0;                           // 0x006ca2d8: beqz $v0, 0x6ca2f0
    v0 = 0x69;                                                  // 0x006ca2dc: addiu $v0, $zero, 0x69
    if (a1 == v0) goto label_0x6ca324;                          // 0x006ca2e0: beq $a1, $v0, 0x6ca324
    s3 = 0;                                                     // 0x006ca2e4: move $s3, $zero
    goto label_0x6ca37c;                                        // 0x006ca2e8: b 0x6ca37c
    v0 = s3;                                                    // 0x006ca2ec: move $v0, $s3
label_0x6ca2f0:
    goto label_0x6ca374;                                        // 0x006ca2f0: b 0x6ca374
    v0 = 0x85;                                                  // 0x006ca2f4: addiu $v0, $zero, 0x85
label_0x6ca2f8:
    goto label_0x6ca378;                                        // 0x006ca2f8: b 0x6ca378
    s3 = 1;                                                     // 0x006ca2fc: addiu $s3, $zero, 1
label_0x6ca300:
    func_006ca0a0();  // 6ca0a0                                 // 0x006ca300: jal 0x6ca0a0
    a0 = s0;                                                    // 0x006ca304: move $a0, $s0
    v1 = *(int32_t*)(s1);                                       // 0x006ca308: lw $v1, 0($s1)
    v0 = s2 & 1;                                                // 0x006ca30c: andi $v0, $s2, 1
    a0 = 1;                                                     // 0x006ca310: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ca314: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x006ca318: sw $a0, 0xc($s0)
    goto label_0x6ca378;                                        // 0x006ca31c: b 0x6ca378
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006ca320: sw $v1, 0x1c($s0)
label_0x6ca324:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006ca324: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6ca378;                           // 0x006ca328: beqz $v0, 0x6ca378
    s3 = -1;                                                    // 0x006ca32c: addiu $s3, $zero, -1
    if (s1 == 0) { s3 = *(int32_t*)((s0) + 0x1c); goto label_0x6ca378; }  // 0x006ca330: beqzl $s1, 0x6ca378
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca334: lw $s3, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ca338: lw $v0, 0x1c($s0)
    *(uint32_t*)(s1) = v0;                                      // 0x006ca33c: sw $v0, 0($s1)
    goto label_0x6ca378;                                        // 0x006ca340: b 0x6ca378
    s3 = *(int32_t*)((s0) + 0x1c);                              // 0x006ca344: lw $s3, 0x1c($s0)
label_0x6ca348:
    goto label_0x6ca378;                                        // 0x006ca348: b 0x6ca378
    s3 = *(int32_t*)((s0) + 0x10);                              // 0x006ca34c: lw $s3, 0x10($s0)
label_0x6ca350:
    v0 = s2 & 1;                                                // 0x006ca350: andi $v0, $s2, 1
    goto label_0x6ca378;                                        // 0x006ca354: b 0x6ca378
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ca358: sw $v0, 0x10($s0)
label_0x6ca35c:
    a1 = (int64_t)s2 << 0x20;                                   // 0x006ca35c: dsll32 $a1, $s2, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006ca360: dsra32 $a1, $a1, 0
    func_006f3020();  // 6f3020                                 // 0x006ca364: jal 0x6f3020
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ca368: lw $a0, 0x1c($s0)
    goto label_0x6ca378;                                        // 0x006ca36c: b 0x6ca378
    s3 = v0;                                                    // 0x006ca370: move $s3, $v0
label_0x6ca374:
    s3 = 0;                                                     // 0x006ca374: move $s3, $zero
label_0x6ca378:
    v0 = s3;                                                    // 0x006ca378: move $v0, $s3
label_0x6ca37c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ca37c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ca380: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca384: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca388: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca38c: ld $s0, 0($sp)
    return;                                                     // 0x006ca390: jr $ra
    sp = sp + 0x50;                                             // 0x006ca394: addiu $sp, $sp, 0x50
}