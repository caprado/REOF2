void func_006a13a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a13a0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006a13a4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a13a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a13ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a13b0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a14bc;                          // 0x006a13b4: beq $a1, $v1, 0x6a14bc
    s0 = a0;                                                    // 0x006a13b8: move $s0, $a0
    v1 = 1;                                                     // 0x006a13bc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a145c;                          // 0x006a13c0: beq $a1, $v1, 0x6a145c
    /* nop */                                                   // 0x006a13c4: nop 
    if (a1 == 0) goto label_0x6a13f0;                           // 0x006a13c8: beqz $a1, 0x6a13f0
    v1 = 1;                                                     // 0x006a13cc: addiu $v1, $zero, 1
    v1 = 0xff;                                                  // 0x006a13d0: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6a13e4;                          // 0x006a13d4: beq $a1, $v1, 0x6a13e4
    /* nop */                                                   // 0x006a13d8: nop 
    goto label_0x6a1544;                                        // 0x006a13dc: b 0x6a1544
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a13e0: ld $ra, 0x10($sp)
label_0x6a13e4:
    v0 = 0x3d;                                                  // 0x006a13e4: addiu $v0, $zero, 0x3d
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006a13e8: sb $v0, 0xc54($s0)
    v1 = 1;                                                     // 0x006a13ec: addiu $v1, $zero, 1
label_0x6a13f0:
    v0 = 0x66;                                                  // 0x006a13f0: addiu $v0, $zero, 0x66
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a13f4: sb $v1, 0xa($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a13f8: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x6a142c;                          // 0x006a13fc: beq $v1, $v0, 0x6a142c
    /* nop */                                                   // 0x006a1400: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1404: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a1408: move $a0, $s0
    a1 = 2;                                                     // 0x006a140c: addiu $a1, $zero, 2
    a2 = 0xa;                                                   // 0x006a1410: addiu $a2, $zero, 0xa
    func_006a2850();  // 6a2850                                 // 0x006a1414: jal 0x6a2850
    a3 = 0;                                                     // 0x006a1418: move $a3, $zero
    func_0055ef80();  // 55ef80                                 // 0x006a141c: jal 0x55ef80
    a0 = s0;                                                    // 0x006a1420: move $a0, $s0
    goto label_0x6a1540;                                        // 0x006a1424: b 0x6a1540
    /* nop */                                                   // 0x006a1428: nop 
label_0x6a142c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a142c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a1430: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a1434: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a1438: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a143c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1440: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1444: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1448: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a144c: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1450: move $a0, $s0
    goto label_0x6a1540;                                        // 0x006a1454: b 0x6a1540
    /* nop */                                                   // 0x006a1458: nop 
label_0x6a145c:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a145c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a1460: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a1464: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a1468: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a146c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1470: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a1474: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a1478: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a147c: lwc1 $f12, 0($v0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a1480: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a1484: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a1540;                           // 0x006a1488: blez $v1, 0x6a1540
    /* nop */                                                   // 0x006a148c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a1490: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a1494: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a1498: move $a0, $s0
    a1 = 3;                                                     // 0x006a149c: addiu $a1, $zero, 3
    a2 = 0xa;                                                   // 0x006a14a0: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a14a4: move $a3, $zero
    v0 = v0 + 1;                                                // 0x006a14a8: addiu $v0, $v0, 1
    func_006a2850();  // 6a2850                                 // 0x006a14ac: jal 0x6a2850
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a14b0: sb $v0, 0xa($s0)
    goto label_0x6a1540;                                        // 0x006a14b4: b 0x6a1540
    /* nop */                                                   // 0x006a14b8: nop 
label_0x6a14bc:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a14bc: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x006a14c0: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a14c4: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a14c8: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a14cc: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a14d0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a14d4: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x006a14d8: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a14dc: lwc1 $f12, 0($v0)
    v0 = *(int8_t*)((s0) + 0x1f1);                              // 0x006a14e0: lb $v0, 0x1f1($s0)
    v0 = v0 & 0x40;                                             // 0x006a14e4: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x6a1500;                           // 0x006a14e8: beqz $v0, 0x6a1500
    a0 = s0;                                                    // 0x006a14ec: move $a0, $s0
    a0 = s0;                                                    // 0x006a14f0: move $a0, $s0
    func_006a28d0();  // 6a28d0                                 // 0x006a14f4: jal 0x6a28d0
    a1 = 0;                                                     // 0x006a14f8: move $a1, $zero
    a0 = s0;                                                    // 0x006a14fc: move $a0, $s0
label_0x6a1500:
    func_00612150();  // 612150                                 // 0x006a1500: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a1504: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a1540;                           // 0x006a1508: beqz $v0, 0x6a1540
    /* nop */                                                   // 0x006a150c: nop 
    v0 = 0x44c;                                                 // 0x006a1510: addiu $v0, $zero, 0x44c
    a1 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a1514: lw $a1, -0x5ee8($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a1518: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x006a151c: move $a0, $s0
    a2 = 0x2aa8;                                                // 0x006a1520: addiu $a2, $zero, 0x2aa8
    a3 = 0;                                                     // 0x006a1524: move $a3, $zero
    func_00611690();  // 611690                                 // 0x006a1528: jal 0x611690
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a152c: cvt.s.w $f12, $f0
    if (v0 == 0) goto label_0x6a1540;                           // 0x006a1530: beqz $v0, 0x6a1540
    /* nop */                                                   // 0x006a1534: nop 
    func_006a2fd0();  // 6a2fd0                                 // 0x006a1538: jal 0x6a2fd0
    a0 = s0;                                                    // 0x006a153c: move $a0, $s0
label_0x6a1540:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a1540: ld $ra, 0x10($sp)
label_0x6a1544:
    s0 = *(vec128_t*)(sp);                                      // 0x006a1544: lq $s0, 0($sp)
    return;                                                     // 0x006a1548: jr $ra
    sp = sp + 0x20;                                             // 0x006a154c: addiu $sp, $sp, 0x20
}