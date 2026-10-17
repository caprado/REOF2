void func_005b1210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005b1210: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b1214: sd $ra, 0x50($sp)
    v1 = sp + 0xa0;                                             // 0x005b1218: addiu $v1, $sp, 0xa0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005b121c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005b1220: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005b1224: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005b1228: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005b122c: sq $s0, 0x10($sp)
    a0 = 0x72 << 16;                                            // 0x005b1230: lui $a0, 0x72
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005b1234: swc1 $f20, 0($sp)
    a0 = 0x00719d20;  // a0 + -0x62e0                           // 0x005b1238: addiu $a0, $a0, -0x62e0
    v0 = g_00719d20;  // Global at 0x00719d20                   // 0x005b123c: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005b1240: lwc1 $f0, 8($a0)
    s1 = a1;                                                    // 0x005b1244: move $s1, $a1
    s0 = a2;                                                    // 0x005b1248: move $s0, $a2
    FPU_F20 = FPU_F12;                                          // 0x005b124c: mov.s $f20, $f12
    *(uint64_t*)(v1) = v0;                                      // 0x005b1250: sd $v0, 0($v1)
    a0 = sp + 0x60;                                             // 0x005b1254: addiu $a0, $sp, 0x60
    func_0018fba0();  // 18fba0                                 // 0x005b1258: jal 0x18fba0
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005b125c: swc1 $f0, 8($v1)
    a1 = (int64_t)s1 << 0x30;                                   // 0x005b1260: dsll32 $a1, $s1, 0x10
    a0 = 0;                                                     // 0x005b1264: move $a0, $zero
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005b1268: dsra32 $a1, $a1, 0x10
    a2 = 0;                                                     // 0x005b126c: move $a2, $zero
    func_00343310();  // 343310                                 // 0x005b1270: jal 0x343310
    a3 = sp + 0x60;                                             // 0x005b1274: addiu $a3, $sp, 0x60
    v0 = 1 << 16;                                               // 0x005b1278: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b127c: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b1280: addiu $a0, $sp, 0x60
    a1 = s2;                                                    // 0x005b1284: move $a1, $s2
    a2 = -1;                                                    // 0x005b1288: addiu $a2, $zero, -1
    a3 = 0x3c;                                                  // 0x005b128c: addiu $a3, $zero, 0x3c
    t0 = 0;                                                     // 0x005b1290: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1294: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1298: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b129c: addiu $t2, $t2, -0x78e0
    if (v0 == 0) goto label_0x5b1308;                           // 0x005b12a0: beqz $v0, 0x5b1308
    v1 = 0x3f80 << 16;                                          // 0x005b12a4: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b12a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b12ac: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005b12b0: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x5b1308;                          // 0x005b12b4: bc1t 0x5b1308
    /* nop */                                                   // 0x005b12b8: nop 
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005b12bc: swc1 $f20, 0xbc($v0)
    a0 = 4;                                                     // 0x005b12c0: addiu $a0, $zero, 4
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005b12c4: swc1 $f20, 0xb8($v0)
    at = 0x31 << 16;                                            // 0x005b12c8: lui $at, 0x31
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005b12cc: swc1 $f20, 0xb4($v0)
    v1 = 0x28;                                                  // 0x005b12d0: addiu $v1, $zero, 0x28
    *(uint16_t*)((v0) + 0x23e) = a0;                            // 0x005b12d4: sh $a0, 0x23e($v0)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005b12d8: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x5b1308;                          // 0x005b12dc: bne $a0, $v1, 0x5b1308
    at = 0x31 << 16;                                            // 0x005b12e0: lui $at, 0x31
    v1 = 7;                                                     // 0x005b12e4: addiu $v1, $zero, 7
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005b12e8: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x5b1308;                          // 0x005b12ec: bne $a0, $v1, 0x5b1308
    /* nop */                                                   // 0x005b12f0: nop 
    a0 = *(int16_t*)((v0) + 0x23e);                             // 0x005b12f4: lh $a0, 0x23e($v0)
    v1 = 0x3f00 << 16;                                          // 0x005b12f8: lui $v1, 0x3f00
    a0 = a0 | 0x100;                                            // 0x005b12fc: ori $a0, $a0, 0x100
    *(uint16_t*)((v0) + 0x23e) = a0;                            // 0x005b1300: sh $a0, 0x23e($v0)
    *(uint32_t*)((v0) + 0xa8) = v1;                             // 0x005b1304: sw $v1, 0xa8($v0)
label_0x5b1308:
    v0 = 1 << 16;                                               // 0x005b1308: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005b130c: lui $t2, 0x63
    a0 = sp + 0x60;                                             // 0x005b1310: addiu $a0, $sp, 0x60
    a1 = s2;                                                    // 0x005b1314: move $a1, $s2
    a2 = -1;                                                    // 0x005b1318: addiu $a2, $zero, -1
    a3 = 0x3d;                                                  // 0x005b131c: addiu $a3, $zero, 0x3d
    t0 = 0;                                                     // 0x005b1320: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1324: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1328: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b132c: addiu $t2, $t2, -0x78e0
    if (v0 == 0) goto label_0x5b13a0;                           // 0x005b1330: beqz $v0, 0x5b13a0
    s3 = sp + 0xa8;                                             // 0x005b1334: addiu $s3, $sp, 0xa8
    v1 = 0x3f80 << 16;                                          // 0x005b1338: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b133c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b1340: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005b1344: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x5b139c;                          // 0x005b1348: bc1t 0x5b139c
    /* nop */                                                   // 0x005b134c: nop 
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005b1350: swc1 $f20, 0xbc($v0)
    a0 = 4;                                                     // 0x005b1354: addiu $a0, $zero, 4
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005b1358: swc1 $f20, 0xb8($v0)
    at = 0x31 << 16;                                            // 0x005b135c: lui $at, 0x31
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005b1360: swc1 $f20, 0xb4($v0)
    v1 = 0x28;                                                  // 0x005b1364: addiu $v1, $zero, 0x28
    *(uint16_t*)((v0) + 0x23e) = a0;                            // 0x005b1368: sh $a0, 0x23e($v0)
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005b136c: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x5b139c;                          // 0x005b1370: bne $a0, $v1, 0x5b139c
    at = 0x31 << 16;                                            // 0x005b1374: lui $at, 0x31
    v1 = 7;                                                     // 0x005b1378: addiu $v1, $zero, 7
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005b137c: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x5b139c;                          // 0x005b1380: bne $a0, $v1, 0x5b139c
    /* nop */                                                   // 0x005b1384: nop 
    a0 = *(int16_t*)((v0) + 0x23e);                             // 0x005b1388: lh $a0, 0x23e($v0)
    v1 = 0x3f00 << 16;                                          // 0x005b138c: lui $v1, 0x3f00
    a0 = a0 | 0x100;                                            // 0x005b1390: ori $a0, $a0, 0x100
    *(uint16_t*)((v0) + 0x23e) = a0;                            // 0x005b1394: sh $a0, 0x23e($v0)
    *(uint32_t*)((v0) + 0xa8) = v1;                             // 0x005b1398: sw $v1, 0xa8($v0)
label_0x5b139c:
    s3 = sp + 0xa8;                                             // 0x005b139c: addiu $s3, $sp, 0xa8
label_0x5b13a0:
    a0 = sp + 0xa0;                                             // 0x005b13a0: addiu $a0, $sp, 0xa0
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x005b13a4: lwc1 $f0, 0($s3)
    a1 = sp + 0x60;                                             // 0x005b13a8: addiu $a1, $sp, 0x60
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x005b13ac: mul.s $f0, $f0, $f20
    func_001917f0();  // 1917f0                                 // 0x005b13b0: jal 0x1917f0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005b13b4: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x005b13b8: lwc1 $f1, 0xa0($sp)
    s1 = sp + 0xa4;                                             // 0x005b13bc: addiu $s1, $sp, 0xa4
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005b13c0: lwc1 $f0, 0($s2)
    a0 = sp + 0xa0;                                             // 0x005b13c4: addiu $a0, $sp, 0xa0
    a1 = sp + 0xaf;                                             // 0x005b13c8: addiu $a1, $sp, 0xaf
    a2 = 0xff;                                                  // 0x005b13cc: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b13d0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x005b13d4: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s2) + 4);  // Load float                // 0x005b13d8: lwc1 $f0, 4($s2)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005b13dc: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x005b13e0: lwc1 $f1, 8($s2)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x005b13e4: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b13e8: add.s $f0, $f0, $f1
    func_005f2b60();  // 5f2b60                                 // 0x005b13ec: jal 0x5f2b60
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005b13f0: swc1 $f0, 0($s3)
    v0 = 0x3f80 << 16;                                          // 0x005b13f4: lui $v0, 0x3f80
    t2 = 0x63 << 16;                                            // 0x005b13f8: lui $t2, 0x63
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b13fc: mtc1 $v0, $f1
    a0 = sp + 0x60;                                             // 0x005b1400: addiu $a0, $sp, 0x60
    a1 = sp + 0xa0;                                             // 0x005b1404: addiu $a1, $sp, 0xa0
    a2 = -1;                                                    // 0x005b1408: addiu $a2, $zero, -1
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b140c: add.s $f0, $f1, $f0
    v0 = 1 << 16;                                               // 0x005b1410: lui $v0, 1
    a3 = 0x3e;                                                  // 0x005b1414: addiu $a3, $zero, 0x3e
    t0 = 0;                                                     // 0x005b1418: move $t0, $zero
    t2 = 0x00628840;  // t2 + -0x77c0                           // 0x005b141c: addiu $t2, $t2, -0x77c0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1420: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1424: jal 0x627180
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005b1428: swc1 $f0, 0($s1)
    if (v0 == 0) goto label_0x5b14b0;                           // 0x005b142c: beqz $v0, 0x5b14b0
    v1 = -1;                                                    // 0x005b1430: addiu $v1, $zero, -1
    v1 = 0xa;                                                   // 0x005b1434: addiu $v1, $zero, 0xa
    a0 = 0x384;                                                 // 0x005b1438: addiu $a0, $zero, 0x384
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x005b143c: sh $v1, 0xc($v0)
    *(uint16_t*)((v0) + 0x12) = a0;                             // 0x005b1440: sh $a0, 0x12($v0)
    v1 = 0x3f80 << 16;                                          // 0x005b1444: lui $v1, 0x3f80
    FPU_F1 = *(float*)((gp) + -0x7f64);  // Load float          // 0x005b1448: lwc1 $f1, -0x7f64($gp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b144c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b1450: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005b1454: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x5b1474;                          // 0x005b1458: bc1t 0x5b1474
    *(float*)((v0) + 0xf0) = FPU_F1;  // Store float            // 0x005b145c: swc1 $f1, 0xf0($v0)
    *(float*)((v0) + 0xbc) = FPU_F20;  // Store float           // 0x005b1460: swc1 $f20, 0xbc($v0)
    v1 = 4;                                                     // 0x005b1464: addiu $v1, $zero, 4
    *(float*)((v0) + 0xb8) = FPU_F20;  // Store float           // 0x005b1468: swc1 $f20, 0xb8($v0)
    *(float*)((v0) + 0xb4) = FPU_F20;  // Store float           // 0x005b146c: swc1 $f20, 0xb4($v0)
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005b1470: sh $v1, 0x23e($v0)
label_0x5b1474:
    at = 0x31 << 16;                                            // 0x005b1474: lui $at, 0x31
    v1 = 0x28;                                                  // 0x005b1478: addiu $v1, $zero, 0x28
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005b147c: lhu $a0, 0x37ba($at)
    if (a0 != v1) goto label_0x5b14ac;                          // 0x005b1480: bne $a0, $v1, 0x5b14ac
    at = 0x31 << 16;                                            // 0x005b1484: lui $at, 0x31
    v1 = 7;                                                     // 0x005b1488: addiu $v1, $zero, 7
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005b148c: lhu $a0, 0x37bc($at)
    if (a0 != v1) goto label_0x5b14ac;                          // 0x005b1490: bne $a0, $v1, 0x5b14ac
    /* nop */                                                   // 0x005b1494: nop 
    a0 = *(int16_t*)((v0) + 0x23e);                             // 0x005b1498: lh $a0, 0x23e($v0)
    v1 = 0x3f00 << 16;                                          // 0x005b149c: lui $v1, 0x3f00
    a0 = a0 | 0x100;                                            // 0x005b14a0: ori $a0, $a0, 0x100
    *(uint16_t*)((v0) + 0x23e) = a0;                            // 0x005b14a4: sh $a0, 0x23e($v0)
    *(uint32_t*)((v0) + 0xa8) = v1;                             // 0x005b14a8: sw $v1, 0xa8($v0)
label_0x5b14ac:
    v1 = -1;                                                    // 0x005b14ac: addiu $v1, $zero, -1
label_0x5b14b0:
    if (s0 == v1) goto label_0x5b14c0;                          // 0x005b14b0: beq $s0, $v1, 0x5b14c0
    a0 = s2;                                                    // 0x005b14b4: move $a0, $s2
    func_001b8170();  // 1b8170                                 // 0x005b14b8: jal 0x1b8170
    a1 = s0;                                                    // 0x005b14bc: move $a1, $s0
label_0x5b14c0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b14c0: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005b14c4: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005b14c8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005b14cc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005b14d0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005b14d4: lq $s0, 0x10($sp)
    return;                                                     // 0x005b14d8: jr $ra
    sp = sp + 0xb0;                                             // 0x005b14dc: addiu $sp, $sp, 0xb0
}