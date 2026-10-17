void func_005a1300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a1300: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a1304: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1308: sq $s0, 0($sp)
    func_005a25a0();  // 5a25a0                                 // 0x005a130c: jal 0x5a25a0
    s0 = 5;                                                     // 0x005a1310: addiu $s0, $zero, 5
    v1 = 1;                                                     // 0x005a1314: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a1340;                          // 0x005a1318: bne $v0, $v1, 0x5a1340
    /* nop */                                                   // 0x005a131c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1320: lw $v1, -0x5ddc($gp)
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005a1324: lb $v0, 0x3a($v1)
    if (v0 != 0) goto label_0x5a1360;                           // 0x005a1328: bnez $v0, 0x5a1360
    /* nop */                                                   // 0x005a132c: nop 
    func_005a1d60();  // 5a1d60                                 // 0x005a1330: jal 0x5a1d60
    /* nop */                                                   // 0x005a1334: nop 
    goto label_0x5a13f4;                                        // 0x005a1338: b 0x5a13f4
    a0 = s0;                                                    // 0x005a133c: move $a0, $s0
label_0x5a1340:
    func_005b7d50();  // 5b7d50                                 // 0x005a1340: jal 0x5b7d50
    /* nop */                                                   // 0x005a1344: nop 
    if (v0 == 0) goto label_0x5a13f0;                           // 0x005a1348: beqz $v0, 0x5a13f0
    /* nop */                                                   // 0x005a134c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1350: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x160);                             // 0x005a1354: lbu $v0, 0x160($v1)
    if (v0 == 0) goto label_0x5a13f0;                           // 0x005a1358: beqz $v0, 0x5a13f0
    /* nop */                                                   // 0x005a135c: nop 
label_0x5a1360:
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a1360: lbu $v0, 0x33($v1)
    if (v0 != 0) goto label_0x5a13b8;                           // 0x005a1364: bnez $v0, 0x5a13b8
    /* nop */                                                   // 0x005a1368: nop 
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005a136c: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x5a1388;                           // 0x005a1370: beqz $v0, 0x5a1388
    /* nop */                                                   // 0x005a1374: nop 
    func_005b6c80();  // 5b6c80                                 // 0x005a1378: jal 0x5b6c80
    /* nop */                                                   // 0x005a137c: nop 
    goto label_0x5a1400;                                        // 0x005a1380: b 0x5a1400
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a1384: ld $ra, 0x10($sp)
label_0x5a1388:
    func_005b6ac0();  // 5b6ac0                                 // 0x005a1388: jal 0x5b6ac0
    /* nop */                                                   // 0x005a138c: nop 
    goto label_0x5a13a4;                                        // 0x005a1390: b 0x5a13a4
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1394: lw $v0, -0x5ddc($gp)
label_0x5a1398:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a1398: lw $v1, -0x5ddc($gp)
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a139c: sw $v0, 0x158($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a13a0: lw $v0, -0x5ddc($gp)
label_0x5a13a4:
    a0 = v0 + 0x460;                                            // 0x005a13a4: addiu $a0, $v0, 0x460
    func_00594d70();  // 594d70                                 // 0x005a13a8: jal 0x594d70
    a1 = v0 + 0x560;                                            // 0x005a13ac: addiu $a1, $v0, 0x560
    if (v0 != 0) goto label_0x5a1398;                           // 0x005a13b0: bnez $v0, 0x5a1398
    /* nop */                                                   // 0x005a13b4: nop 
label_0x5a13b8:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a13b8: lw $v1, -0x5ddc($gp)
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005a13bc: lb $v0, 0x3a($v1)
    if (v0 != 0) goto label_0x5a13f0;                           // 0x005a13c0: bnez $v0, 0x5a13f0
    a0 = v1 + 0x460;                                            // 0x005a13c4: addiu $a0, $v1, 0x460
    func_00594e30();  // 594e30                                 // 0x005a13c8: jal 0x594e30
    a1 = v1 + 0x560;                                            // 0x005a13cc: addiu $a1, $v1, 0x560
    func_005b6880();  // 5b6880                                 // 0x005a13d0: jal 0x5b6880
    /* nop */                                                   // 0x005a13d4: nop 
    func_005b6990();  // 5b6990                                 // 0x005a13d8: jal 0x5b6990
    /* nop */                                                   // 0x005a13dc: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a13e0: lw $v1, -0x5ddc($gp)
    func_005b7100();  // 5b7100                                 // 0x005a13e4: jal 0x5b7100
    *(uint32_t*)((v1) + 0x158) = v0;                            // 0x005a13e8: sw $v0, 0x158($v1)
    s0 = 0;                                                     // 0x005a13ec: move $s0, $zero
label_0x5a13f0:
    a0 = s0;                                                    // 0x005a13f0: move $a0, $s0
label_0x5a13f4:
    func_001b8010();  // 1b8010                                 // 0x005a13f4: jal 0x1b8010
    /* nop */                                                   // 0x005a13f8: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a13fc: ld $ra, 0x10($sp)
label_0x5a1400:
    s0 = *(vec128_t*)(sp);                                      // 0x005a1400: lq $s0, 0($sp)
    return;                                                     // 0x005a1404: jr $ra
    sp = sp + 0x20;                                             // 0x005a1408: addiu $sp, $sp, 0x20
}