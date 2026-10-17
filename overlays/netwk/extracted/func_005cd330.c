void func_005cd330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cd330: addiu $sp, $sp, -0x30
    a2 = 3;                                                     // 0x005cd334: addiu $a2, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cd338: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cd33c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd340: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cd344: move $s1, $a0
    s0 = a1;                                                    // 0x005cd348: move $s0, $a1
    a0 = s0 + 0xc;                                              // 0x005cd34c: addiu $a0, $s0, 0xc
    func_00547d00();  // 547d00                                 // 0x005cd350: jal 0x547d00
    a1 = 2;                                                     // 0x005cd354: addiu $a1, $zero, 2
    func_00548200();  // 548200                                 // 0x005cd358: jal 0x548200
    /* nop */                                                   // 0x005cd35c: nop 
    if (v0 == 0) goto label_0x5cd428;                           // 0x005cd360: beqz $v0, 0x5cd428
    /* nop */                                                   // 0x005cd364: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005cd368: lh $v1, 0xc($s0)
    v0 = 2;                                                     // 0x005cd36c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5cd418;                          // 0x005cd370: beq $v1, $v0, 0x5cd418
    v0 = 8;                                                     // 0x005cd374: addiu $v0, $zero, 8
    a0 = 1;                                                     // 0x005cd378: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5cd3a4;                          // 0x005cd37c: beq $v1, $a0, 0x5cd3a4
    /* nop */                                                   // 0x005cd380: nop 
    if (v1 == 0) goto label_0x5cd394;                           // 0x005cd384: beqz $v1, 0x5cd394
    v0 = 7;                                                     // 0x005cd388: addiu $v0, $zero, 7
    goto label_0x5cd44c;                                        // 0x005cd38c: b 0x5cd44c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cd390: ld $ra, 0x20($sp)
label_0x5cd394:
    *(uint8_t*)(s0) = v0;                                       // 0x005cd394: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd398: sb $zero, 1($s0)
    goto label_0x5cd448;                                        // 0x005cd39c: b 0x5cd448
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cd3a0: sb $zero, 2($s0)
label_0x5cd3a4:
    v1 = *(uint8_t*)(s0);                                       // 0x005cd3a4: lbu $v1, 0($s0)
    v0 = 8;                                                     // 0x005cd3a8: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x005cd3ac: addiu $v1, $v1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005cd3b0: sb $v1, 0($s0)
    *(uint8_t*)((s0) + 0x14) = a0;                              // 0x005cd3b4: sb $a0, 0x14($s0)
    func_001b8010();  // 1b8010                                 // 0x005cd3b8: jal 0x1b8010
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005cd3bc: sh $v0, 4($s0)
    a0 = s1 + 0xfec;                                            // 0x005cd3c0: addiu $a0, $s1, 0xfec
    a1 = 0;                                                     // 0x005cd3c4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cd3c8: jal 0x107c70
    a2 = 0x1d;                                                  // 0x005cd3cc: addiu $a2, $zero, 0x1d
    a0 = s1 + 0x1009;                                           // 0x005cd3d0: addiu $a0, $s1, 0x1009
    a1 = 0;                                                     // 0x005cd3d4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cd3d8: jal 0x107c70
    a2 = 0x1d;                                                  // 0x005cd3dc: addiu $a2, $zero, 0x1d
    a0 = s1 + 0x1026;                                           // 0x005cd3e0: addiu $a0, $s1, 0x1026
    a1 = 0;                                                     // 0x005cd3e4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005cd3e8: jal 0x107c70
    a2 = 0x1d;                                                  // 0x005cd3ec: addiu $a2, $zero, 0x1d
    a0 = s1 + 0xfed;                                            // 0x005cd3f0: addiu $a0, $s1, 0xfed
    func_0010ac68();  // 10ac68                                 // 0x005cd3f4: jal 0x10ac68
    a1 = s1 + 0xeb3;                                            // 0x005cd3f8: addiu $a1, $s1, 0xeb3
    a0 = s1 + 0xff5;                                            // 0x005cd3fc: addiu $a0, $s1, 0xff5
    func_0010ac68();  // 10ac68                                 // 0x005cd400: jal 0x10ac68
    a1 = s1 + 0xebb;                                            // 0x005cd404: addiu $a1, $s1, 0xebb
    func_005ce740();  // 5ce740                                 // 0x005cd408: jal 0x5ce740
    a0 = s1;                                                    // 0x005cd40c: move $a0, $s1
    goto label_0x5cd448;                                        // 0x005cd410: b 0x5cd448
    /* nop */                                                   // 0x005cd414: nop 
label_0x5cd418:
    *(uint8_t*)(s0) = v0;                                       // 0x005cd418: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd41c: sb $zero, 1($s0)
    goto label_0x5cd448;                                        // 0x005cd420: b 0x5cd448
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cd424: sb $zero, 2($s0)
label_0x5cd428:
    func_00548240();  // 548240                                 // 0x005cd428: jal 0x548240
    /* nop */                                                   // 0x005cd42c: nop 
    if (v0 == 0) goto label_0x5cd448;                           // 0x005cd430: beqz $v0, 0x5cd448
    a0 = 2;                                                     // 0x005cd434: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005cd438: jal 0x1b8010
    /* nop */                                                   // 0x005cd43c: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x005cd440: sb $zero, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cd444: sb $zero, 1($s0)
label_0x5cd448:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cd448: ld $ra, 0x20($sp)
label_0x5cd44c:
    v0 = -1;                                                    // 0x005cd44c: addiu $v0, $zero, -1
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cd450: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd454: lq $s0, 0($sp)
    return;                                                     // 0x005cd458: jr $ra
    sp = sp + 0x30;                                             // 0x005cd45c: addiu $sp, $sp, 0x30
}