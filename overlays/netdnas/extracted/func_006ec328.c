void func_006ec328() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ec328: addiu $sp, $sp, -0x20
    a1 = 0x20;                                                  // 0x006ec32c: addiu $a1, $zero, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ec330: sd $s0, 0($sp)
    a2 = 0;                                                     // 0x006ec334: move $a2, $zero
    s0 = a0;                                                    // 0x006ec338: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ec33c: sd $ra, 0x10($sp)
    func_006ed4f8();  // 6ed4f8                                 // 0x006ec340: jal 0x6ed4f8
    a3 = 0;                                                     // 0x006ec344: move $a3, $zero
    v1 = 2 << 16;                                               // 0x006ec348: lui $v1, 2
    v0 = v0 & v1;                                               // 0x006ec34c: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6ec38c;                           // 0x006ec350: bnez $v0, 0x6ec38c
    v1 = 3;                                                     // 0x006ec354: addiu $v1, $zero, 3
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x006ec358: lw $v1, 0x30($s0)
    v0 = 0x4000;                                                // 0x006ec35c: addiu $v0, $zero, 0x4000
    if (v1 != v0) { a0 = *(int32_t*)((s0) + 0x2c); goto label_0x6ec39c; }  // 0x006ec360: bnel $v1, $v0, 0x6ec39c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec364: lw $a0, 0x2c($s0)
    a0 = s0;                                                    // 0x006ec368: move $a0, $s0
    a1 = 0x20;                                                  // 0x006ec36c: addiu $a1, $zero, 0x20
    a2 = 0;                                                     // 0x006ec370: move $a2, $zero
    func_006ed4f8();  // 6ed4f8                                 // 0x006ec374: jal 0x6ed4f8
    a3 = 0;                                                     // 0x006ec378: move $a3, $zero
    v1 = 4 << 16;                                               // 0x006ec37c: lui $v1, 4
    v0 = v0 & v1;                                               // 0x006ec380: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6ec398;                           // 0x006ec384: beqz $v0, 0x6ec398
    v1 = 3;                                                     // 0x006ec388: addiu $v1, $zero, 3
label_0x6ec38c:
    v0 = 1;                                                     // 0x006ec38c: addiu $v0, $zero, 1
    goto label_0x6ec460;                                        // 0x006ec390: b 0x6ec460
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x006ec394: sw $v1, 0x2c($s0)
label_0x6ec398:
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006ec398: lw $a0, 0x2c($s0)
label_0x6ec39c:
    v0 = a0 & 1;                                                // 0x006ec39c: andi $v0, $a0, 1
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x54); goto label_0x6ec3d0; }  // 0x006ec3a0: bnezl $v0, 0x6ec3d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec3a4: lw $v0, 0x54($s0)
    v0 = a0 | 1;                                                // 0x006ec3a8: ori $v0, $a0, 1
    a1 = 1;                                                     // 0x006ec3ac: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x006ec3b0: move $a0, $s0
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x006ec3b4: sw $v0, 0x2c($s0)
    func_006f3ba8();  // 6f3ba8                                 // 0x006ec3b8: jal 0x6f3ba8
    a2 = 0;                                                     // 0x006ec3bc: move $a2, $zero
    if (v0 > 0) { a0 = *(int32_t*)((s0) + 0x2c); goto label_0x6ec3f0; }  // 0x006ec3c0: bgtzl $v0, 0x6ec3f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec3c4: lw $a0, 0x2c($s0)
    goto label_0x6ec464;                                        // 0x006ec3c8: b 0x6ec464
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ec3cc: ld $ra, 0x10($sp)
label_0x6ec3d0:
    v1 = *(int32_t*)((v0) + 0x10c);                             // 0x006ec3d0: lw $v1, 0x10c($v0)
    if (v1 == 0) goto label_0x6ec3f4;                           // 0x006ec3d4: beqz $v1, 0x6ec3f4
    v0 = a0 & 1;                                                // 0x006ec3d8: andi $v0, $a0, 1
    func_006f3c58();  // 6f3c58                                 // 0x006ec3dc: jal 0x6f3c58
    a0 = s0;                                                    // 0x006ec3e0: move $a0, $s0
    if (v0 <= 0) goto label_0x6ec464;                           // 0x006ec3e4: blez $v0, 0x6ec464
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ec3e8: ld $ra, 0x10($sp)
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006ec3ec: lw $a0, 0x2c($s0)
label_0x6ec3f0:
    v0 = a0 & 1;                                                // 0x006ec3f0: andi $v0, $a0, 1
label_0x6ec3f4:
    if (v0 == 0) goto label_0x6ec420;                           // 0x006ec3f4: beqz $v0, 0x6ec420
    a1 = 0x20;                                                  // 0x006ec3f8: addiu $a1, $zero, 0x20
    a0 = s0;                                                    // 0x006ec3fc: move $a0, $s0
    a2 = 0;                                                     // 0x006ec400: move $a2, $zero
    func_006ed4f8();  // 6ed4f8                                 // 0x006ec404: jal 0x6ed4f8
    a3 = 0;                                                     // 0x006ec408: move $a3, $zero
    v1 = 4 << 16;                                               // 0x006ec40c: lui $v1, 4
    v0 = v0 & v1;                                               // 0x006ec410: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x6ec460;                           // 0x006ec414: bnez $v0, 0x6ec460
    v0 = 1;                                                     // 0x006ec418: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006ec41c: lw $a0, 0x2c($s0)
label_0x6ec420:
    v0 = a0 & 2;                                                // 0x006ec420: andi $v0, $a0, 2
    if (v0 != 0) goto label_0x6ec44c;                           // 0x006ec424: bnez $v0, 0x6ec44c
    v1 = 3;                                                     // 0x006ec428: addiu $v1, $zero, 3
    a0 = s0;                                                    // 0x006ec42c: move $a0, $s0
    a1 = 0;                                                     // 0x006ec430: move $a1, $zero
    a2 = 0;                                                     // 0x006ec434: move $a2, $zero
    func_006f32d0();  // 6f32d0                                 // 0x006ec438: jal 0x6f32d0
    a3 = 0;                                                     // 0x006ec43c: move $a3, $zero
    if (v0 <= 0) goto label_0x6ec460;                           // 0x006ec440: blez $v0, 0x6ec460
    v1 = 3;                                                     // 0x006ec444: addiu $v1, $zero, 3
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x006ec448: lw $a0, 0x2c($s0)
label_0x6ec44c:
    if (a0 != v1) goto label_0x6ec460;                          // 0x006ec44c: bne $a0, $v1, 0x6ec460
    v0 = 0;                                                     // 0x006ec450: move $v0, $zero
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ec454: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x10c);                             // 0x006ec458: lw $v0, 0x10c($v1)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006ec45c: sltiu $v0, $v0, 1
label_0x6ec460:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ec460: ld $ra, 0x10($sp)
label_0x6ec464:
    s0 = *(int64_t*)(sp);                                       // 0x006ec464: ld $s0, 0($sp)
    return;                                                     // 0x006ec468: jr $ra
    sp = sp + 0x20;                                             // 0x006ec46c: addiu $sp, $sp, 0x20
}