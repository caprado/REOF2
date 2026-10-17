void func_00551360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00551360: addiu $sp, $sp, -0x60
    at = 0x49 << 16;                                            // 0x00551364: lui $at, 0x49
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00551368: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055136c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00551370: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00551374: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00551378: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x0055137c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00551380: move $s0, $a0
    s3 = g_004912bd;  // Global at 0x004912bd                   // 0x00551384: lbu $s3, 0x12bd($at)
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x00551388: lhu $a0, 0x1e2($a0)
    func_001afa80();  // 1afa80                                 // 0x0055138c: jal 0x1afa80
    s1 = 0;                                                     // 0x00551390: move $s1, $zero
    if (s3 != v0) goto label_0x551540;                          // 0x00551394: bne $s3, $v0, 0x551540
    /* nop */                                                   // 0x00551398: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0055139c: lbu $v1, 9($s0)
    if (v1 == 0) goto label_0x5513b0;                           // 0x005513a0: beqz $v1, 0x5513b0
    /* nop */                                                   // 0x005513a4: nop 
    goto label_0x551544;                                        // 0x005513a8: b 0x551544
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005513ac: ld $ra, 0x40($sp)
label_0x5513b0:
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005513b0: lw $v1, -0x5fc8($gp)
    v1 = (v1 < 3) ? 1 : 0;                                      // 0x005513b4: slti $v1, $v1, 3
    if (v1 != 0) goto label_0x551540;                           // 0x005513b8: bnez $v1, 0x551540
    /* nop */                                                   // 0x005513bc: nop 
    v0 = 3;                                                     // 0x005513c0: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005513c4: sb $v0, 9($s0)
label_0x5513c8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005513c8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005513cc: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x005513d0: andi $a0, $v0, 0xffff
    v1 = 1;                                                     // 0x005513d4: addiu $v1, $zero, 1
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x005513d8: lw $v0, -0x5fc8($gp)
    lo = a0 / v0; hi = a0 % v0;                                 // 0x005513dc: div $zero, $a0, $v0
    /* nop */                                                   // 0x005513e0: nop 
    /* nop */                                                   // 0x005513e4: nop 
    v0 = hi;                                                    // 0x005513e8: mfhi $v0
    a0 = v0 & 0xffff;                                           // 0x005513ec: andi $a0, $v0, 0xffff
    a1 = v1 << a0;                                              // 0x005513f0: sllv $a1, $v1, $a0
    v0 = s2 & a1;                                               // 0x005513f4: and $v0, $s2, $a1
    if (v0 != 0) goto label_0x551438;                           // 0x005513f8: bnez $v0, 0x551438
    /* nop */                                                   // 0x005513fc: nop 
    if (s1 != 0) goto label_0x551410;                           // 0x00551400: bnez $s1, 0x551410
    /* nop */                                                   // 0x00551404: nop 
    goto label_0x551430;                                        // 0x00551408: b 0x551430
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0055140c: sh $a0, 0xc($s0)
label_0x551410:
    if (s1 != v1) goto label_0x551424;                          // 0x00551410: bne $s1, $v1, 0x551424
    v0 = 2;                                                     // 0x00551414: addiu $v0, $zero, 2
    goto label_0x551430;                                        // 0x00551418: b 0x551430
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x0055141c: sh $a0, 0xe($s0)
    v0 = 2;                                                     // 0x00551420: addiu $v0, $zero, 2
label_0x551424:
    if (s1 != v0) goto label_0x551430;                          // 0x00551424: bne $s1, $v0, 0x551430
    /* nop */                                                   // 0x00551428: nop 
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0055142c: sb $a0, 0xa($s0)
label_0x551430:
    s2 = s2 | a1;                                               // 0x00551430: or $s2, $s2, $a1
    s1 = s1 + 1;                                                // 0x00551434: addiu $s1, $s1, 1
label_0x551438:
    v0 = ((unsigned)s1 < (unsigned)3) ? 1 : 0;                  // 0x00551438: sltiu $v0, $s1, 3
    if (v0 != 0) goto label_0x5513c8;                           // 0x0055143c: bnez $v0, 0x5513c8
    /* nop */                                                   // 0x00551440: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00551444: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00551448: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x0055144c: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x00551450: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00551454: div $zero, $a0, $v1
    /* nop */                                                   // 0x00551458: nop 
    /* nop */                                                   // 0x0055145c: nop 
    v1 = hi;                                                    // 0x00551460: mfhi $v1
    if (v1 != 0) goto label_0x55153c;                           // 0x00551464: bnez $v1, 0x55153c
    /* nop */                                                   // 0x00551468: nop 
    s1 = 0x48 << 16;                                            // 0x0055146c: lui $s1, 0x48
    s2 = 0;                                                     // 0x00551470: move $s2, $zero
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x00551474: addiu $s1, $s1, -0x42d0
    goto label_0x5514e8;                                        // 0x00551478: b 0x5514e8
    s3 = 0;                                                     // 0x0055147c: move $s3, $zero
label_0x551480:
    v1 = *(int8_t*)(s1);                                        // 0x00551480: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x5514e0;                           // 0x00551484: beqz $v1, 0x5514e0
    /* nop */                                                   // 0x00551488: nop 
    v1 = *(int8_t*)((s1) + 1);                                  // 0x0055148c: lb $v1, 1($s1)
    if (v1 == 0) goto label_0x5514e0;                           // 0x00551490: beqz $v1, 0x5514e0
    /* nop */                                                   // 0x00551494: nop 
    at = 0x31 << 16;                                            // 0x00551498: lui $at, 0x31
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0055149c: lhu $a0, 0x1e2($s1)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005514a0: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x5514e0;                          // 0x005514a4: bne $a0, $v1, 0x5514e0
    /* nop */                                                   // 0x005514a8: nop 
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x005514ac: lw $v1, 0xbb8($s1)
    v1 = v1 & 0x8dc8;                                           // 0x005514b0: andi $v1, $v1, 0x8dc8
    if (v1 != 0) goto label_0x5514e0;                           // 0x005514b4: bnez $v1, 0x5514e0
    /* nop */                                                   // 0x005514b8: nop 
    a0 = s1;                                                    // 0x005514bc: move $a0, $s1
    func_00639f10();  // 639f10                                 // 0x005514c0: jal 0x639f10
    a1 = 0;                                                     // 0x005514c4: move $a1, $zero
    if (v0 != 0) goto label_0x5514e0;                           // 0x005514c8: bnez $v0, 0x5514e0
    /* nop */                                                   // 0x005514cc: nop 
    v1 = s2 << 2;                                               // 0x005514d0: sll $v1, $s2, 2
    v1 = v1 + sp;                                               // 0x005514d4: addu $v1, $v1, $sp
    s2 = s2 + 1;                                                // 0x005514d8: addiu $s2, $s2, 1
    *(uint32_t*)((v1) + 0x50) = s3;                             // 0x005514dc: sw $s3, 0x50($v1)
label_0x5514e0:
    s3 = s3 + 1;                                                // 0x005514e0: addiu $s3, $s3, 1
    s1 = s1 + 0x1100;                                           // 0x005514e4: addiu $s1, $s1, 0x1100
label_0x5514e8:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005514e8: lw $v1, -0x6124($gp)
    v1 = ((unsigned)s3 < (unsigned)v1) ? 1 : 0;                 // 0x005514ec: sltu $v1, $s3, $v1
    if (v1 != 0) goto label_0x551480;                           // 0x005514f0: bnez $v1, 0x551480
    /* nop */                                                   // 0x005514f4: nop 
    if (s2 <= 0) goto label_0x551534;                           // 0x005514f8: blez $s2, 0x551534
    /* nop */                                                   // 0x005514fc: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00551500: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00551504: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00551508: andi $v1, $v0, 0xffff
    lo = v1 / s2; hi = v1 % s2;                                 // 0x0055150c: div $zero, $v1, $s2
    /* nop */                                                   // 0x00551510: nop 
    /* nop */                                                   // 0x00551514: nop 
    v1 = hi;                                                    // 0x00551518: mfhi $v1
    v1 = v1 << 2;                                               // 0x0055151c: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x00551520: addu $v1, $v1, $sp
    v1 = *(int32_t*)((v1) + 0x50);                              // 0x00551524: lw $v1, 0x50($v1)
    v1 = v1 + 1;                                                // 0x00551528: addiu $v1, $v1, 1
    goto label_0x551540;                                        // 0x0055152c: b 0x551540
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00551530: sb $v1, 0xb($s0)
label_0x551534:
    goto label_0x551540;                                        // 0x00551534: b 0x551540
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00551538: sb $zero, 0xb($s0)
label_0x55153c:
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055153c: sb $zero, 0xb($s0)
label_0x551540:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00551540: ld $ra, 0x40($sp)
label_0x551544:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00551544: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00551548: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055154c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551550: lq $s0, 0($sp)
    return;                                                     // 0x00551554: jr $ra
    sp = sp + 0x60;                                             // 0x00551558: addiu $sp, $sp, 0x60
}