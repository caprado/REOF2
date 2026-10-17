void func_006d82b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d82b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d82b4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d82b8: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006d82bc: move $s2, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d82c0: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006d82c4: move $s1, $a0
    s0 = a3;                                                    // 0x006d82c8: move $s0, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d82cc: sd $ra, 0x40($sp)
    a0 = a1;                                                    // 0x006d82d0: move $a0, $a1
    v0 = (s0 < 0x20) ? 1 : 0;                                   // 0x006d82d4: slti $v0, $s0, 0x20
    if (v0 == 0) goto label_0x6d8338;                           // 0x006d82d8: beqz $v0, 0x6d8338
    a2 = t1;                                                    // 0x006d82dc: move $a2, $t1
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d82e0: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d82e4: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d82e8: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d82ec: dsra32 $a2, $a2, 0
    a3 = 0;                                                     // 0x006d82f0: move $a3, $zero
    t0 = sp;                                                    // 0x006d82f4: move $t0, $sp
    func_006df780();  // 6df780                                 // 0x006d82f8: jal 0x6df780
    t1 = 0;                                                     // 0x006d82fc: move $t1, $zero
    if (v0 != 0) goto label_0x6d8488;                           // 0x006d8300: bnez $v0, 0x6d8488
    v0 = 1;                                                     // 0x006d8304: addiu $v0, $zero, 1
    v0 = *(int32_t*)(sp);                                       // 0x006d8308: lw $v0, 0($sp)
    a2 = (int64_t)s0 << 0x20;                                   // 0x006d830c: dsll32 $a2, $s0, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8310: dsra32 $a2, $a2, 0
    a0 = *(int32_t*)((s1) + 0xd8);                              // 0x006d8314: lw $a0, 0xd8($s1)
    a1 = 0;                                                     // 0x006d8318: move $a1, $zero
    t0 = *(int32_t*)((v0) + 0x10);                              // 0x006d831c: lw $t0, 0x10($v0)
    t1 = 0;                                                     // 0x006d8320: move $t1, $zero
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006d8324: lw $a3, 0xc($v0)
    func_006c16a0();  // 6c16a0                                 // 0x006d8328: jal 0x6c16a0
    t2 = 0;                                                     // 0x006d832c: move $t2, $zero
    goto label_0x6d8488;                                        // 0x006d8330: b 0x6d8488
    v0 = 0;                                                     // 0x006d8334: move $v0, $zero
label_0x6d8338:
    v0 = 0x41;                                                  // 0x006d8338: addiu $v0, $zero, 0x41
    if (s0 != v0) goto label_0x6d839c;                          // 0x006d833c: bne $s0, $v0, 0x6d839c
    v0 = 0x44;                                                  // 0x006d8340: addiu $v0, $zero, 0x44
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d8344: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8348: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d834c: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d8350: dsra32 $a2, $a2, 0
    a3 = 0;                                                     // 0x006d8354: move $a3, $zero
    t0 = sp;                                                    // 0x006d8358: move $t0, $sp
    func_006df780();  // 6df780                                 // 0x006d835c: jal 0x6df780
    t1 = 0;                                                     // 0x006d8360: move $t1, $zero
    if (v0 == 0) goto label_0x6d8374;                           // 0x006d8364: beqz $v0, 0x6d8374
    v0 = *(int32_t*)(sp);                                       // 0x006d8368: lw $v0, 0($sp)
    goto label_0x6d8488;                                        // 0x006d836c: b 0x6d8488
    v0 = 1;                                                     // 0x006d8370: addiu $v0, $zero, 1
label_0x6d8374:
    a1 = 0;                                                     // 0x006d8374: move $a1, $zero
    a0 = *(int32_t*)((s1) + 0xd8);                              // 0x006d8378: lw $a0, 0xd8($s1)
    t1 = 0;                                                     // 0x006d837c: move $t1, $zero
    t0 = *(int32_t*)((v0) + 0x10);                              // 0x006d8380: lw $t0, 0x10($v0)
    t2 = 0;                                                     // 0x006d8384: move $t2, $zero
    a2 = *(int32_t*)((v0) + 8);                                 // 0x006d8388: lw $a2, 8($v0)
    func_006c16a0();  // 6c16a0                                 // 0x006d838c: jal 0x6c16a0
    a3 = *(int32_t*)((v0) + 0xc);                               // 0x006d8390: lw $a3, 0xc($v0)
    goto label_0x6d8488;                                        // 0x006d8394: b 0x6d8488
    v0 = 0;                                                     // 0x006d8398: move $v0, $zero
label_0x6d839c:
    if (s0 != v0) goto label_0x6d83dc;                          // 0x006d839c: bne $s0, $v0, 0x6d83dc
    v0 = 0x42;                                                  // 0x006d83a0: addiu $v0, $zero, 0x42
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d83a4: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d83a8: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d83ac: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d83b0: dsra32 $a2, $a2, 0
    a3 = 0;                                                     // 0x006d83b4: move $a3, $zero
    t0 = sp;                                                    // 0x006d83b8: move $t0, $sp
    func_006df780();  // 6df780                                 // 0x006d83bc: jal 0x6df780
    t1 = 0;                                                     // 0x006d83c0: move $t1, $zero
    if (v0 != 0) goto label_0x6d8488;                           // 0x006d83c4: bnez $v0, 0x6d8488
    v0 = 1;                                                     // 0x006d83c8: addiu $v0, $zero, 1
    v0 = *(int32_t*)(sp);                                       // 0x006d83cc: lw $v0, 0($sp)
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006d83d0: lw $v1, 0x10($v0)
    goto label_0x6d8484;                                        // 0x006d83d4: b 0x6d8484
    *(uint64_t*)(s2) = v1;                                      // 0x006d83d8: sd $v1, 0($s2)
label_0x6d83dc:
    if (s0 != v0) goto label_0x6d8414;                          // 0x006d83dc: bne $s0, $v0, 0x6d8414
    v0 = 0x43;                                                  // 0x006d83e0: addiu $v0, $zero, 0x43
    v0 = *(int32_t*)((s1) + 0xd8);                              // 0x006d83e4: lw $v0, 0xd8($s1)
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d83e8: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d83ec: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d83f0: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d83f4: dsra32 $a2, $a2, 0
    t2 = 0x10;                                                  // 0x006d83f8: addiu $t2, $zero, 0x10
    t1 = *(int32_t*)(v0);                                       // 0x006d83fc: lw $t1, 0($v0)
    a3 = *(int32_t*)((v0) + 0x10);                              // 0x006d8400: lw $a3, 0x10($v0)
    func_006df540();  // 6df540                                 // 0x006d8404: jal 0x6df540
    t0 = *(int32_t*)((v0) + 8);                                 // 0x006d8408: lw $t0, 8($v0)
    goto label_0x6d8488;                                        // 0x006d840c: b 0x6d8488
    v0 = 0;                                                     // 0x006d8410: move $v0, $zero
label_0x6d8414:
    if (s0 != v0) goto label_0x6d8448;                          // 0x006d8414: bne $s0, $v0, 0x6d8448
    v0 = 0x40;                                                  // 0x006d8418: addiu $v0, $zero, 0x40
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d841c: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8420: dsra32 $a1, $a1, 0
    t1 = *(int32_t*)(s2);                                       // 0x006d8424: lw $t1, 0($s2)
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d8428: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d842c: dsra32 $a2, $a2, 0
    a3 = 2;                                                     // 0x006d8430: addiu $a3, $zero, 2
    t0 = 0;                                                     // 0x006d8434: move $t0, $zero
    func_006df540();  // 6df540                                 // 0x006d8438: jal 0x6df540
    t2 = 0x10;                                                  // 0x006d843c: addiu $t2, $zero, 0x10
    goto label_0x6d8488;                                        // 0x006d8440: b 0x6d8488
    v0 = 0;                                                     // 0x006d8444: move $v0, $zero
label_0x6d8448:
    if (s0 != v0) goto label_0x6d8488;                          // 0x006d8448: bne $s0, $v0, 0x6d8488
    v0 = 2;                                                     // 0x006d844c: addiu $v0, $zero, 2
    a1 = (int64_t)t0 << 0x20;                                   // 0x006d8450: dsll32 $a1, $t0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006d8454: dsra32 $a1, $a1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006d8458: dsll32 $a2, $a2, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006d845c: dsra32 $a2, $a2, 0
    a3 = 0;                                                     // 0x006d8460: move $a3, $zero
    t0 = sp;                                                    // 0x006d8464: move $t0, $sp
    func_006df780();  // 6df780                                 // 0x006d8468: jal 0x6df780
    t1 = 0;                                                     // 0x006d846c: move $t1, $zero
    v1 = *(int32_t*)(sp);                                       // 0x006d8470: lw $v1, 0($sp)
    v0 = 0;                                                     // 0x006d8474: move $v0, $zero
    v1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x006d8478: sltu $v1, $zero, $v1
    goto label_0x6d8488;                                        // 0x006d847c: b 0x6d8488
    *(uint64_t*)(s2) = v1;                                      // 0x006d8480: sd $v1, 0($s2)
label_0x6d8484:
    v0 = 0;                                                     // 0x006d8484: move $v0, $zero
label_0x6d8488:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d8488: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d848c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d8490: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d8494: ld $s0, 0x10($sp)
    return;                                                     // 0x006d8498: jr $ra
    sp = sp + 0x50;                                             // 0x006d849c: addiu $sp, $sp, 0x50
}