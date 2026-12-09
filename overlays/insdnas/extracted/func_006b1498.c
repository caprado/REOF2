void func_006b1498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b1498: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b149c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b14a0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b14a4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b14a8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b14ac: sd $ra, 0x18($sp)
    v1 = 0x6b << 16;                                            // 0x006b14b0: lui $v1, 0x6b
    v1 = 0x006b14fc;  // v1 + 0x14fc                            // 0x006b14b4: addiu $v1, $v1, 0x14fc
    v0 = g_006b14fc;  // Global at 0x006b14fc                   // 0x006b14b8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b14dc;                           // 0x006b14bc: bnez $v0, 0x6b14dc
    /* nop */                                                   // 0x006b14c0: nop 
    a0 = 0x6b << 16;                                            // 0x006b14c4: lui $a0, 0x6b
    a0 = 0x006b1510;  // a0 + 0x1510                            // 0x006b14c8: addiu $a0, $a0, 0x1510
    a3 = g_006b1504;  // Global at 0x006b1504                   // 0x006b14cc: lw $a3, 8($v1)
    a1 = g_006b1508;  // Global at 0x006b1508                   // 0x006b14d0: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b14d4: jal 0x6b1ab8
    a2 = g_006b1500;  // Global at 0x006b1500                   // 0x006b14d8: lw $a2, 4($v1)
label_0x6b14dc:
    goto label_0x6b1510;                                        // 0x006b14dc: b 0x6b1510
    /* nop */                                                   // 0x006b14e0: nop 
    s0 = t3 + 0x5b28;                                           // 0x006b14e4: addiu $s0, $t3, 0x5b28
    *(uint8_t*)((t0) + -0x21a7) = s7;                           // 0x006b14e8: sb $s7, -0x21a7($t0)
    t4 = s0 + k1;                                               // 0x006b14ec: add $t4, $s0, $k1
    t6 = s6 + s6;                                               // 0x006b14f0: add $t6, $s6, $s6
    func_032320e8();  // 32320e8                                // 0x006b14f4: jal 0x32320e8
    s5 = *(int32_t*)((s5) + -0xa23);                            // 0x006b14f8: lw $s5, -0xa23($s5)
    /* nop */                                                   // 0x006b14fc: nop 
    /* ldr $a1, 0x7b66($s0) */                                  // 0x006b1500: ldr $a1, 0x7b66($s0)
    /* sdl $a2, 0x3fa0($t0) */                                  // 0x006b1504: sdl $a2, 0x3fa0($t0)
    /* ldr $a1, 0x7bb2($s0) */                                  // 0x006b1508: ldr $a1, 0x7bb2($s0)
    /* nop */                                                   // 0x006b150c: nop 
label_0x6b1510:
    s2 = 0x6e << 16;                                            // 0x006b1510: lui $s2, 0x6e
    func_00114320();  // 114320                                 // 0x006b1514: jal 0x114320
    a0 = g_006e0a98;  // Global at 0x006e0a98                   // 0x006b1518: lw $a0, 0xa98($s2)
    v1 = 0x6e << 16;                                            // 0x006b151c: lui $v1, 0x6e
    v1 = 0x006e0af8;  // v1 + 0xaf8                             // 0x006b1520: addiu $v1, $v1, 0xaf8
    if (!COP0_cond) { /* .word 0x418f998c (not an instruction) */ goto label_0x6bfb50; }  // 0x006b1524: bc0? 0x6bfb50
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1528: .word 0x418f998c
    if (!COP0_cond) { /* .word 0x7087598c (not an instruction) */ goto label_0x69fb58; }  // 0x006b152c: bc0? 0x69fb58
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1530: .word 0x7087598c
    if (a0 == a3) { if (a0 == a3) goto label_0x6b7b5c; goto label_0x6b7b58; }  // 0x006b1534: beql $a0, $a3, 0x6b7b58
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1538: beql $a0, $a3, 0x6b7b5c
    if (a0 == a3) { /* .word 0xd13e9d28 (not an instruction) */ goto label_0x6b7b60; }  // 0x006b153c: beql $a0, $a3, 0x6b7b60
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1540: .word 0xd13e9d28
    t2 = t0 + -0x6bab;                                          // 0x006b1544: addiu $t2, $t0, -0x6bab
    fp = t1 | 0x8815;                                           // 0x006b1548: ori $fp, $t1, 0x8815
    /* lwr $fp, -0x3b1b($t0) */                                 // 0x006b154c: lwr $fp, -0x3b1b($t0)
    /* .word 0xd426ac1c (not an instruction) */                 // 0x006b1550: .word 0xd426ac1c
    /* sdl $a3, 0x1980($a0) */                                  // 0x006b1554: sdl $a3, 0x1980($a0)
    if (a0 == a3) { a2 = 0x6b << 16; goto label_0x6b7b7c; }     // 0x006b1558: beql $a0, $a3, 0x6b7b7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b155c: lui $a2, 0x6b
    a2 = 0x006b1540;  // a2 + 0x1540                            // 0x006b1560: addiu $a2, $a2, 0x1540
    v0 = 0x6e << 16;                                            // 0x006b1564: lui $v0, 0x6e
    *(vec128_t*)((a0) + 0x191c) = VPU_VF7;  // Store 128-bit vector  // 0x006b1568: sqc2 $vf7, 0x191c($a0)
    s0 = 0x006e0a9c;  // v0 + 0xa9c                             // 0x006b156c: addiu $s0, $v0, 0xa9c
    v1 = 0x6e << 16;                                            // 0x006b1570: lui $v1, 0x6e
    VPU_VI7 = v1;                                               // 0x006b1574: ctc2 $v1, $vi7
    COP0_REG19 = s3;  // Write system control register          // 0x006b1578: mtc0 $s3, $19
    g_006e0aec = a2;  // Global at 0x006e0aec                   // 0x006b157c: sw $a2, 0xaec($v1)
    /* .word 0x480f998c (not an instruction) */                 // 0x006b1580: .word 0x480f998c
    if (t4 == s3) goto label_0x6c7b88;                          // 0x006b1584: beq $t4, $s3, 0x6c7b88
    /* .word 0x488fb98a (not an instruction) */                 // 0x006b1588: .word 0x488fb98a
    /* MMI: pcgth $t3, $a0, $a3 */                              // 0x006b158c: pcgth $t3, $a0, $a3
    if (a0 == a3) { if (a0 == a3) goto label_0x6b7bb8; goto label_0x6b7bb4; }  // 0x006b1590: beql $a0, $a3, 0x6b7bb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1594: beql $a0, $a3, 0x6b7bb8
    if (a0 == a3) { t2 = *(int16_t*)((t0) + -0x33ff); goto label_0x6b7bbc; }  // 0x006b1598: beql $a0, $a3, 0x6b7bbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b159c: lh $t2, -0x33ff($t0)
    /* lwl $v0, -0x2bbf($t1) */                                 // 0x006b15a0: lwl $v0, -0x2bbf($t1)
    /* .word 0xd50b981d (not an instruction) */                 // 0x006b15a4: .word 0xd50b981d
    /* .word 0xf03e0838 (not an instruction) */                 // 0x006b15a8: .word 0xf03e0838
    if (a0 == a3) { if (a0 == a3) goto label_0x6b7bd4; goto label_0x6b7bd0; }  // 0x006b15ac: beql $a0, $a3, 0x6b7bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b15b0: beql $a0, $a3, 0x6b7bd4
    a0 = 0x6b << 16;                                            // 0x006b15b4: lui $a0, 0x6b
    a0 = 0x006b159c;  // a0 + 0x159c                            // 0x006b15b8: addiu $a0, $a0, 0x159c
    func_006af318();  // 6af318                                 // 0x006b15bc: jal 0x6af318
    if (a0 == a3) { if (a0 == a3) goto label_0x6c7bd8; goto label_0x6b7be4; }  // 0x006b15c0: beql $a0, $a3, 0x6b7be4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b15c4: beq $a0, $a3, 0x6c7bd8
    VPU_VI23 = v1;                                              // 0x006b15c8: ctc2 $v1, $vi23
    if (a0 == a3) { func_006b01c8();  // 6b01c8 goto label_0x6b7bf0; }  // 0x006b15cc: beql $a0, $a3, 0x6b7bf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b15d0: jal 0x6b01c8
    if (a0 == a3) { /* .word 0x488f398a (not an instruction) */ goto label_0x6b7bf8; }  // 0x006b15d4: beql $a0, $a3, 0x6b7bf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b15d8: .word 0x488f398a
    *(uint8_t*)((t4) + -0x798c) = t4;                           // 0x006b15dc: sb $t4, -0x798c($t4)
    /* .word 0x488fb98a (not an instruction) */                 // 0x006b15e0: .word 0x488fb98a
    goto label_0x6b1614;                                        // 0x006b15e4: b 0x6b1614
    /* nop */                                                   // 0x006b15e8: nop 
    func_019277f8();  // 19277f8                                // 0x006b15ec: jal 0x19277f8
    func_006b5cfc();  // 6b5cfc                                 // 0x006b15f0: jal 0x6b5cfc
    v0 = g_0024ad13;  // Global at 0x0024ad13 (gp-0x63dd)       // 0x006b15f4: lh $v0, -0x63dd($gp)
    t8 = *(int16_t*)((v0) + 0x7c03);                            // 0x006b15f8: lh $t8, 0x7c03($v0)
    t7 = *(int64_t*)((t1) + 0x413f);                            // 0x006b15fc: ld $t7, 0x413f($t1)
    *(uint64_t*)((t5) + 0x4e12) = v1;                           // 0x006b1600: sd $v1, 0x4e12($t5)
    /* ldr $a2, -0x48b0($s3) */                                 // 0x006b1604: ldr $a2, -0x48b0($s3)
    /* sdl $a2, 0x3fa1($t0) */                                  // 0x006b1608: sdl $a2, 0x3fa1($t0)
    /* ldr $a2, -0x487c($s3) */                                 // 0x006b160c: ldr $a2, -0x487c($s3)
    /* nop */                                                   // 0x006b1610: nop 
label_0x6b1614:
    func_00114300();  // 114300                                 // 0x006b1614: jal 0x114300
    a0 = g_006e0a98;  // Global at 0x006e0a98                   // 0x006b1618: lw $a0, 0xa98($s2)
    s0 = *(int64_t*)(sp);                                       // 0x006b161c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1620: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b1624: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b1628: ld $ra, 0x18($sp)
    return;                                                     // 0x006b162c: jr $ra
    sp = sp + 0x20;                                             // 0x006b1630: addiu $sp, $sp, 0x20
}