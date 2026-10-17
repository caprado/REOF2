void func_00626500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00626500: addiu $sp, $sp, -0x30
    v0 = 0x3d << 16;                                            // 0x00626504: lui $v0, 0x3d
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00626508: sd $ra, 0x20($sp)
    v0 = 0x003d2620;  // v0 + 0x2620                            // 0x0062650c: addiu $v0, $v0, 0x2620
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00626510: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00626514: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00626518: move $s1, $zero
    g_0024af80 = v0;  // Global at 0x0024af80 (gp-0x6170)       // 0x0062651c: sw $v0, -0x6170($gp)
    v0 = 0x3f << 16;                                            // 0x00626520: lui $v0, 0x3f
    v0 = 0x003ea850;  // v0 + -0x57b0                           // 0x00626524: addiu $v0, $v0, -0x57b0
    g_0024af7c = v0;  // Global at 0x0024af7c (gp-0x6174)       // 0x00626528: sw $v0, -0x6174($gp)
    v1 = s1 << 3;                                               // 0x0062652c: sll $v1, $s1, 3
label_0x626530:
    v0 = 0x3d << 16;                                            // 0x00626530: lui $v0, 0x3d
    v1 = v1 + s1;                                               // 0x00626534: addu $v1, $v1, $s1
    v0 = 0x003d2620;  // v0 + 0x2620                            // 0x00626538: addiu $v0, $v0, 0x2620
    v1 = v1 << 2;                                               // 0x0062653c: sll $v1, $v1, 2
    a1 = 0;                                                     // 0x00626540: move $a1, $zero
    v1 = v1 + s1;                                               // 0x00626544: addu $v1, $v1, $s1
    a2 = 0x250;                                                 // 0x00626548: addiu $a2, $zero, 0x250
    v1 = v1 << 4;                                               // 0x0062654c: sll $v1, $v1, 4
    s0 = v0 + v1;                                               // 0x00626550: addu $s0, $v0, $v1
    func_00107c70();  // 107c70                                 // 0x00626554: jal 0x107c70
    a0 = s0;                                                    // 0x00626558: move $a0, $s0
    a0 = s1 + 1;                                                // 0x0062655c: addiu $a0, $s1, 1
    v0 = 0xa8;                                                  // 0x00626560: addiu $v0, $zero, 0xa8
    if (a0 == v0) goto label_0x62658c;                          // 0x00626564: beq $a0, $v0, 0x62658c
    v1 = a0 << 3;                                               // 0x00626568: sll $v1, $a0, 3
    v0 = 0x3d << 16;                                            // 0x0062656c: lui $v0, 0x3d
    v1 = v1 + a0;                                               // 0x00626570: addu $v1, $v1, $a0
    v0 = 0x003d2620;  // v0 + 0x2620                            // 0x00626574: addiu $v0, $v0, 0x2620
    v1 = v1 << 2;                                               // 0x00626578: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0062657c: addu $v1, $v1, $a0
    v1 = v1 << 4;                                               // 0x00626580: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x00626584: addu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x00626588: sw $v0, 0x20($s0)
label_0x62658c:
    s1 = s1 + 1;                                                // 0x0062658c: addiu $s1, $s1, 1
    v0 = (s1 < 0xa8) ? 1 : 0;                                   // 0x00626590: slti $v0, $s1, 0xa8
    if (v0 != 0) goto label_0x626530;                           // 0x00626594: bnez $v0, 0x626530
    v1 = s1 << 3;                                               // 0x00626598: sll $v1, $s1, 3
    a3 = 1;                                                     // 0x0062659c: addiu $a3, $zero, 1
    a2 = 0x0024af90;  // gp-0x6160                              // 0x006265a0: addiu $a2, $gp, -0x6160
    a1 = 0x0024af88;  // gp-0x6168                              // 0x006265a4: addiu $a1, $gp, -0x6168
    v1 = 0x0024af84;  // gp-0x616c                              // 0x006265a8: addiu $v1, $gp, -0x616c
label_0x6265ac:
    t0 = a3 << 2;                                               // 0x006265ac: sll $t0, $a3, 2
    v0 = a3 << 1;                                               // 0x006265b0: sll $v0, $a3, 1
    a0 = a2 + t0;                                               // 0x006265b4: addu $a0, $a2, $t0
    v0 = v1 + v0;                                               // 0x006265b8: addu $v0, $v1, $v0
    *(uint32_t*)(a0) = 0;                                       // 0x006265bc: sw $zero, 0($a0)
    a3 = a3 + -1;                                               // 0x006265c0: addiu $a3, $a3, -1
    a0 = a1 + t0;                                               // 0x006265c4: addu $a0, $a1, $t0
    *(uint32_t*)(a0) = 0;                                       // 0x006265c8: sw $zero, 0($a0)
    if (a3 >= 0) goto label_0x6265ac;                           // 0x006265cc: bgez $a3, 0x6265ac
    *(uint16_t*)(v0) = 0;                                       // 0x006265d0: sh $zero, 0($v0)
    v0 = 0xa8;                                                  // 0x006265d4: addiu $v0, $zero, 0xa8
    a0 = 0;                                                     // 0x006265d8: move $a0, $zero
    func_00626630();  // 626630                                 // 0x006265dc: jal 0x626630
    g_0024af78 = v0;  // Global at 0x0024af78 (gp-0x6178)       // 0x006265e0: sh $v0, -0x6178($gp)
    func_00626630();  // 626630                                 // 0x006265e4: jal 0x626630
    a0 = 1;                                                     // 0x006265e8: addiu $a0, $zero, 1
    at = 0x31 << 16;                                            // 0x006265ec: lui $at, 0x31
    v1 = 0x100;                                                 // 0x006265f0: addiu $v1, $zero, 0x100
    a1 = g_00313830;  // Global at 0x00313830                   // 0x006265f4: lw $a1, 0x3830($at)
    a0 = 0;                                                     // 0x006265f8: move $a0, $zero
    g_0024af74 = v1;  // Global at 0x0024af74 (gp-0x617c)       // 0x006265fc: sh $v1, -0x617c($gp)
label_0x626600:
    a0 = a0 + 1;                                                // 0x00626600: addiu $a0, $a0, 1
    *(uint8_t*)(a1) = 0;                                        // 0x00626604: sb $zero, 0($a1)
    v1 = (a0 < 0xa8) ? 1 : 0;                                   // 0x00626608: slti $v1, $a0, 0xa8
    a1 = a1 + 0x70;                                             // 0x0062660c: addiu $a1, $a1, 0x70
    /* nop */                                                   // 0x00626610: nop 
    if (v1 != 0) goto label_0x626600;                           // 0x00626614: bnez $v1, 0x626600
    /* nop */                                                   // 0x00626618: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062661c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00626620: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00626624: lq $s0, 0($sp)
    return;                                                     // 0x00626628: jr $ra
    sp = sp + 0x30;                                             // 0x0062662c: addiu $sp, $sp, 0x30
}