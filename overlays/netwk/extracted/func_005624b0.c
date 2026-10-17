void func_005624b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005624b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005624b4: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x005624b8: jal 0x563140
    /* nop */                                                   // 0x005624bc: nop 
    func_00576430();  // 576430                                 // 0x005624c0: jal 0x576430
    /* nop */                                                   // 0x005624c4: nop 
    func_00575ac0();  // 575ac0                                 // 0x005624c8: jal 0x575ac0
    /* nop */                                                   // 0x005624cc: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005624d0: lw $v0, -0x5d98($gp)
    at = 7 << 16;                                               // 0x005624d4: lui $at, 7
    at = v0 + at;                                               // 0x005624d8: addu $at, $v0, $at
    func_00575ae0();  // 575ae0                                 // 0x005624dc: jal 0x575ae0
    a0 = *(int32_t*)((at) + -0x7230);                           // 0x005624e0: lw $a0, -0x7230($at)
    func_0056eff0();  // 56eff0                                 // 0x005624e4: jal 0x56eff0
    /* nop */                                                   // 0x005624e8: nop 
    a1 = 0x5f << 16;                                            // 0x005624ec: lui $a1, 0x5f
    a0 = v0;                                                    // 0x005624f0: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x005624f4: jal 0x10ab20
    a1 = 0x005f1868;  // a1 + 0x1868                            // 0x005624f8: addiu $a1, $a1, 0x1868
    if (v0 == 0) goto label_0x562564;                           // 0x005624fc: beqz $v0, 0x562564
    /* nop */                                                   // 0x00562500: nop 
    func_0056eff0();  // 56eff0                                 // 0x00562504: jal 0x56eff0
    /* nop */                                                   // 0x00562508: nop 
    a1 = 0x5f << 16;                                            // 0x0056250c: lui $a1, 0x5f
    a0 = v0;                                                    // 0x00562510: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x00562514: jal 0x10ab20
    a1 = 0x005f1880;  // a1 + 0x1880                            // 0x00562518: addiu $a1, $a1, 0x1880
    if (v0 == 0) goto label_0x562564;                           // 0x0056251c: beqz $v0, 0x562564
    /* nop */                                                   // 0x00562520: nop 
    func_0056eff0();  // 56eff0                                 // 0x00562524: jal 0x56eff0
    /* nop */                                                   // 0x00562528: nop 
    a1 = 0x5f << 16;                                            // 0x0056252c: lui $a1, 0x5f
    a0 = v0;                                                    // 0x00562530: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x00562534: jal 0x10ab20
    a1 = 0x005f18b0;  // a1 + 0x18b0                            // 0x00562538: addiu $a1, $a1, 0x18b0
    if (v0 == 0) goto label_0x562564;                           // 0x0056253c: beqz $v0, 0x562564
    /* nop */                                                   // 0x00562540: nop 
    func_0056eff0();  // 56eff0                                 // 0x00562544: jal 0x56eff0
    /* nop */                                                   // 0x00562548: nop 
    a1 = 0x5f << 16;                                            // 0x0056254c: lui $a1, 0x5f
    a0 = v0;                                                    // 0x00562550: move $a0, $v0
    func_0010ab20();  // 10ab20                                 // 0x00562554: jal 0x10ab20
    a1 = 0x005f18e0;  // a1 + 0x18e0                            // 0x00562558: addiu $a1, $a1, 0x18e0
    if (v0 != 0) goto label_0x56257c;                           // 0x0056255c: bnez $v0, 0x56257c
    /* nop */                                                   // 0x00562560: nop 
label_0x562564:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00562564: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00562568: lui $at, 6
    a0 = 1;                                                     // 0x0056256c: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x00562570: addu $at, $v1, $at
    goto label_0x56258c;                                        // 0x00562574: b 0x56258c
    *(uint8_t*)((at) + 0xdc5) = a0;                             // 0x00562578: sb $a0, 0xdc5($at)
label_0x56257c:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056257c: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x00562580: lui $at, 6
    at = v1 + at;                                               // 0x00562584: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdc5) = 0;                              // 0x00562588: sb $zero, 0xdc5($at)
label_0x56258c:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056258c: lw $v1, -0x5d94($gp)
    a0 = 3;                                                     // 0x00562590: addiu $a0, $zero, 3
    *(uint8_t*)((v1) + 0x37) = 0;                               // 0x00562594: sb $zero, 0x37($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562598: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x0056259c: sb $a0, 0x2e($v1)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005625a0: lw $a0, -0x5d94($gp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x005625a4: lbu $v1, 2($a0)
    v1 = v1 + 1;                                                // 0x005625a8: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x005625ac: sb $v1, 2($a0)
    ra = *(int64_t*)(sp);                                       // 0x005625b0: ld $ra, 0($sp)
    return;                                                     // 0x005625b4: jr $ra
    sp = sp + 0x10;                                             // 0x005625b8: addiu $sp, $sp, 0x10
}