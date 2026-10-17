void func_00549370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00549370: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00549374: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00549378: sq $s1, 0x10($sp)
    func_001ae8d0();  // 1ae8d0                                 // 0x0054937c: jal 0x1ae8d0
    *(vec128_t*)(sp) = s0;                                      // 0x00549380: sq $s0, 0($sp)
    a0 = 0x6c;                                                  // 0x00549384: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00549388: jal 0x1aefd0
    a1 = 1;                                                     // 0x0054938c: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x00549390: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00549394: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x00549398: lui $a1, 1
    at = 0x63 << 16;                                            // 0x0054939c: lui $at, 0x63
    v0 = g_0062e237;  // Global at 0x0062e237                   // 0x005493a0: lbu $v0, -0x1dc9($at)
    if (v0 == 0) goto label_0x5493b4;                           // 0x005493a4: beqz $v0, 0x5493b4
    /* nop */                                                   // 0x005493a8: nop 
    func_00549970();  // 549970                                 // 0x005493ac: jal 0x549970
    /* nop */                                                   // 0x005493b0: nop 
label_0x5493b4:
    s0 = 0x63 << 16;                                            // 0x005493b4: lui $s0, 0x63
    s1 = 0;                                                     // 0x005493b8: move $s1, $zero
    s0 = 0x006358a0;  // s0 + 0x58a0                            // 0x005493bc: addiu $s0, $s0, 0x58a0
label_0x5493c0:
    v1 = *(int8_t*)(s0);                                        // 0x005493c0: lb $v1, 0($s0)
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005493c4: lb $v0, 1($s0)
    v0 = v1 & v0;                                               // 0x005493c8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5493ec;                           // 0x005493cc: beqz $v0, 0x5493ec
    /* nop */                                                   // 0x005493d0: nop 
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x005493d4: lw $v1, 0x30($s0)
    v0 = 1;                                                     // 0x005493d8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5493ec;                          // 0x005493dc: bne $v1, $v0, 0x5493ec
    a0 = s0;                                                    // 0x005493e0: move $a0, $s0
    func_00549510();  // 549510                                 // 0x005493e4: jal 0x549510
    /* nop */                                                   // 0x005493e8: nop 
label_0x5493ec:
    s1 = s1 + 1;                                                // 0x005493ec: addiu $s1, $s1, 1
    v0 = (s1 < 0x40) ? 1 : 0;                                   // 0x005493f0: slti $v0, $s1, 0x40
    if (v0 != 0) goto label_0x5493c0;                           // 0x005493f4: bnez $v0, 0x5493c0
    s0 = s0 + 0x54;                                             // 0x005493f8: addiu $s0, $s0, 0x54
    s1 = 0x63 << 16;                                            // 0x005493fc: lui $s1, 0x63
    s0 = 0;                                                     // 0x00549400: move $s0, $zero
    s1 = 0x006358a0;  // s1 + 0x58a0                            // 0x00549404: addiu $s1, $s1, 0x58a0
label_0x549408:
    v1 = *(int8_t*)(s1);                                        // 0x00549408: lb $v1, 0($s1)
    v0 = *(int8_t*)((s1) + 1);                                  // 0x0054940c: lb $v0, 1($s1)
    v0 = v1 & v0;                                               // 0x00549410: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x549430;                           // 0x00549414: beqz $v0, 0x549430
    /* nop */                                                   // 0x00549418: nop 
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x0054941c: lw $v0, 0x30($s1)
    if (v0 != 0) goto label_0x549430;                           // 0x00549420: bnez $v0, 0x549430
    a0 = s1;                                                    // 0x00549424: move $a0, $s1
    func_00549510();  // 549510                                 // 0x00549428: jal 0x549510
    /* nop */                                                   // 0x0054942c: nop 
label_0x549430:
    s0 = s0 + 1;                                                // 0x00549430: addiu $s0, $s0, 1
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x00549434: slti $v0, $s0, 0x40
    if (v0 != 0) goto label_0x549408;                           // 0x00549438: bnez $v0, 0x549408
    s1 = s1 + 0x54;                                             // 0x0054943c: addiu $s1, $s1, 0x54
    at = 0x63 << 16;                                            // 0x00549440: lui $at, 0x63
    v0 = g_0062e790;  // Global at 0x0062e790                   // 0x00549444: lb $v0, -0x1870($at)
    if (v0 == 0) goto label_0x549458;                           // 0x00549448: beqz $v0, 0x549458
    /* nop */                                                   // 0x0054944c: nop 
    func_00549890();  // 549890                                 // 0x00549450: jal 0x549890
    /* nop */                                                   // 0x00549454: nop 
label_0x549458:
    s1 = 0x63 << 16;                                            // 0x00549458: lui $s1, 0x63
    s0 = 0;                                                     // 0x0054945c: move $s0, $zero
    s1 = 0x006358a0;  // s1 + 0x58a0                            // 0x00549460: addiu $s1, $s1, 0x58a0
label_0x549464:
    v1 = *(int8_t*)(s1);                                        // 0x00549464: lb $v1, 0($s1)
    v0 = *(int8_t*)((s1) + 1);                                  // 0x00549468: lb $v0, 1($s1)
    v0 = v1 & v0;                                               // 0x0054946c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x549490;                           // 0x00549470: beqz $v0, 0x549490
    /* nop */                                                   // 0x00549474: nop 
    v1 = *(int32_t*)((s1) + 0x30);                              // 0x00549478: lw $v1, 0x30($s1)
    v0 = 2;                                                     // 0x0054947c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x549490;                          // 0x00549480: bne $v1, $v0, 0x549490
    a0 = s1;                                                    // 0x00549484: move $a0, $s1
    func_00549510();  // 549510                                 // 0x00549488: jal 0x549510
    /* nop */                                                   // 0x0054948c: nop 
label_0x549490:
    s0 = s0 + 1;                                                // 0x00549490: addiu $s0, $s0, 1
    v0 = (s0 < 0x40) ? 1 : 0;                                   // 0x00549494: slti $v0, $s0, 0x40
    if (v0 != 0) goto label_0x549464;                           // 0x00549498: bnez $v0, 0x549464
    s1 = s1 + 0x54;                                             // 0x0054949c: addiu $s1, $s1, 0x54
    a0 = 0x63;                                                  // 0x005494a0: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x005494a4: jal 0x1aefd0
    a1 = 0;                                                     // 0x005494a8: move $a1, $zero
    a0 = 0x6c;                                                  // 0x005494ac: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x005494b0: jal 0x1aefd0
    a1 = 1;                                                     // 0x005494b4: addiu $a1, $zero, 1
    func_00554f90();  // 554f90                                 // 0x005494b8: jal 0x554f90
    /* nop */                                                   // 0x005494bc: nop 
    if (v0 == 0) goto label_0x5494e0;                           // 0x005494c0: beqz $v0, 0x5494e0
    /* nop */                                                   // 0x005494c4: nop 
    at = 0x63 << 16;                                            // 0x005494c8: lui $at, 0x63
    v1 = g_0062e77c;  // Global at 0x0062e77c                   // 0x005494cc: lh $v1, -0x1884($at)
    if (v1 != 0) goto label_0x5494e0;                           // 0x005494d0: bnez $v1, 0x5494e0
    /* nop */                                                   // 0x005494d4: nop 
    func_005546f0();  // 5546f0                                 // 0x005494d8: jal 0x5546f0
    a0 = 0;                                                     // 0x005494dc: move $a0, $zero
label_0x5494e0:
    at = 0x63 << 16;                                            // 0x005494e0: lui $at, 0x63
    v1 = g_0062e23e;  // Global at 0x0062e23e                   // 0x005494e4: lb $v1, -0x1dc2($at)
    if (v1 == 0) goto label_0x5494f8;                           // 0x005494e8: beqz $v1, 0x5494f8
    /* nop */                                                   // 0x005494ec: nop 
    func_001afde0();  // 1afde0                                 // 0x005494f0: jal 0x1afde0
    /* nop */                                                   // 0x005494f4: nop 
label_0x5494f8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005494f8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005494fc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00549500: lq $s0, 0($sp)
    return;                                                     // 0x00549504: jr $ra
    sp = sp + 0x30;                                             // 0x00549508: addiu $sp, $sp, 0x30
}