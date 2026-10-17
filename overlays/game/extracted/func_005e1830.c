void func_005e1830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1830: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e1834: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1838: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e183c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1840: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e18d8;                          // 0x005e1844: beq $a1, $v1, 0x5e18d8
    s0 = a0;                                                    // 0x005e1848: move $s0, $a0
    if (a1 == 0) goto label_0x5e185c;                           // 0x005e184c: beqz $a1, 0x5e185c
    /* nop */                                                   // 0x005e1850: nop 
    goto label_0x5e193c;                                        // 0x005e1854: b 0x5e193c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1858: ld $ra, 0x10($sp)
label_0x5e185c:
    v0 = a1 + 1;                                                // 0x005e185c: addiu $v0, $a1, 1
    a1 = 3;                                                     // 0x005e1860: addiu $a1, $zero, 3
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1864: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e1868: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e186c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1870: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005e1874: lbu $v1, 0xbfd($s0)
    v0 = 3;                                                     // 0x005e1878: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5e18bc;                          // 0x005e187c: beq $v1, $v0, 0x5e18bc
    a0 = 1;                                                     // 0x005e1880: addiu $a0, $zero, 1
    *(uint16_t*)((s0) + 0x9a) = 0;                              // 0x005e1884: sh $zero, 0x9a($s0)
    v1 = 0x3c;                                                  // 0x005e1888: addiu $v1, $zero, 0x3c
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e188c: lbu $v0, -0x5f20($gp)
    a0 = 1;                                                     // 0x005e1890: addiu $a0, $zero, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e1894: div $zero, $v1, $v0
    /* nop */                                                   // 0x005e1898: nop 
    /* nop */                                                   // 0x005e189c: nop 
    v0 = lo;                                                    // 0x005e18a0: mflo $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x005e18a4: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005e18a8: sh $v0, 0x10($s0)
    v0 = v0 & 0xffff;                                           // 0x005e18ac: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005e18b0: andi $v0, $v0, 1
    *(uint8_t*)((s0) + 0xc55) = v0;                             // 0x005e18b4: sb $v0, 0xc55($s0)
    a0 = 1;                                                     // 0x005e18b8: addiu $a0, $zero, 1
label_0x5e18bc:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e18bc: jal 0x1ae5c0
    /* nop */                                                   // 0x005e18c0: nop 
    v1 = v0 & 0xffff;                                           // 0x005e18c4: andi $v1, $v0, 0xffff
    v1 = v1 & 0x1f;                                             // 0x005e18c8: andi $v1, $v1, 0x1f
    v1 = v1 + -0xf;                                             // 0x005e18cc: addiu $v1, $v1, -0xf
    goto label_0x5e1938;                                        // 0x005e18d0: b 0x5e1938
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005e18d4: sb $v1, 0xb($s0)
label_0x5e18d8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e18d8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005e18dc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e18e0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e18e4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e18e8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e1904;                           // 0x005e18ec: bgez $v0, 0x5e1904
    /* nop */                                                   // 0x005e18f0: nop 
    func_005e37b0();  // 5e37b0                                 // 0x005e18f4: jal 0x5e37b0
    /* nop */                                                   // 0x005e18f8: nop 
    goto label_0x5e1930;                                        // 0x005e18fc: b 0x5e1930
    FPU_F12 = *(float*)((gp) + -0x7e70);  // Load float         // 0x005e1900: lwc1 $f12, -0x7e70($gp)
label_0x5e1904:
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x005e1904: lbu $a1, 0xb($s0)
    func_005e4060();  // 5e4060                                 // 0x005e1908: jal 0x5e4060
    a2 = 0x2aab;                                                // 0x005e190c: addiu $a2, $zero, 0x2aab
    a0 = s0;                                                    // 0x005e1910: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005e1914: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e1918: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5e192c;                           // 0x005e191c: beqz $v0, 0x5e192c
    a0 = s0;                                                    // 0x005e1920: move $a0, $s0
    func_005e3870();  // 5e3870                                 // 0x005e1924: jal 0x5e3870
    /* nop */                                                   // 0x005e1928: nop 
label_0x5e192c:
    FPU_F12 = *(float*)((gp) + -0x7e70);  // Load float         // 0x005e192c: lwc1 $f12, -0x7e70($gp)
label_0x5e1930:
    func_0055eb00();  // 55eb00                                 // 0x005e1930: jal 0x55eb00
    a0 = s0;                                                    // 0x005e1934: move $a0, $s0
label_0x5e1938:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1938: ld $ra, 0x10($sp)
label_0x5e193c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e193c: lq $s0, 0($sp)
    return;                                                     // 0x005e1940: jr $ra
    sp = sp + 0x20;                                             // 0x005e1944: addiu $sp, $sp, 0x20
}