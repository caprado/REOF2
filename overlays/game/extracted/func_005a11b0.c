void func_005a11b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a11b0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a11b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a11b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a11bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a11c0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a11c4: move $s1, $a0
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x005a11c8: lhu $v0, 0x546($a0)
    v0 = v0 | 8;                                                // 0x005a11cc: ori $v0, $v0, 8
    func_0063b190();  // 63b190                                 // 0x005a11d0: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x005a11d4: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x5a11e4;                           // 0x005a11d8: beqz $v0, 0x5a11e4
    /* nop */                                                   // 0x005a11dc: nop 
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005a11e0: sb $zero, 0xa($s1)
label_0x5a11e4:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x005a11e4: lbu $a0, 0xa($s1)
    a1 = 0xff;                                                  // 0x005a11e8: addiu $a1, $zero, 0xff
    if (a0 == a1) goto label_0x5a1470;                          // 0x005a11ec: beq $a0, $a1, 0x5a1470
    v1 = 3;                                                     // 0x005a11f0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5a1440;                          // 0x005a11f4: beq $a0, $v1, 0x5a1440
    /* nop */                                                   // 0x005a11f8: nop 
    v1 = 2;                                                     // 0x005a11fc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a13e4;                          // 0x005a1200: beq $a0, $v1, 0x5a13e4
    v1 = a0 + 1;                                                // 0x005a1204: addiu $v1, $a0, 1
    a1 = 1;                                                     // 0x005a1208: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a13bc;                          // 0x005a120c: beq $a0, $a1, 0x5a13bc
    /* nop */                                                   // 0x005a1210: nop 
    if (a0 == 0) goto label_0x5a1224;                           // 0x005a1214: beqz $a0, 0x5a1224
    v1 = a0 + 1;                                                // 0x005a1218: addiu $v1, $a0, 1
    goto label_0x5a1510;                                        // 0x005a121c: b 0x5a1510
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a1220: ld $ra, 0x30($sp)
label_0x5a1224:
    v0 = 0x90;                                                  // 0x005a1224: addiu $v0, $zero, 0x90
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a1228: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x005a122c: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x005a1230: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x005a1234: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = a1;                             // 0x005a1238: sb $a1, 0xd14($s1)
    a1 = *(uint8_t*)((s1) + 0x149);                             // 0x005a123c: lbu $a1, 0x149($s1)
    func_006372c0();  // 6372c0                                 // 0x005a1240: jal 0x6372c0
    a0 = *(uint8_t*)((s1) + 0x148);                             // 0x005a1244: lbu $a0, 0x148($s1)
    if (v0 != 0) goto label_0x5a12a8;                           // 0x005a1248: bnez $v0, 0x5a12a8
    /* nop */                                                   // 0x005a124c: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x005a1250: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x005a1254: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x005a1258: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x005a125c: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x005a1260: move $a0, $s1
    v1 = a1 & v1;                                               // 0x005a1264: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x005a1268: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005a126c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005a1270: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005a1274: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005a1278: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a127c: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x005a1280: lui $v0, 0x4120
    a0 = s1;                                                    // 0x005a1284: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a1288: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a128c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a1290: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a1294: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a1298: jal 0x55efb0
    a0 = s1;                                                    // 0x005a129c: move $a0, $s1
    goto label_0x5a150c;                                        // 0x005a12a0: b 0x5a150c
    /* nop */                                                   // 0x005a12a4: nop 
label_0x5a12a8:
    v1 = *(uint8_t*)((s1) + 0x14c);                             // 0x005a12a8: lbu $v1, 0x14c($s1)
    a1 = v0 + 0x38;                                             // 0x005a12ac: addiu $a1, $v0, 0x38
    a0 = s1 + 0x38;                                             // 0x005a12b0: addiu $a0, $s1, 0x38
    v0 = v1 & 0x80;                                             // 0x005a12b4: andi $v0, $v1, 0x80
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a12b8: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005a12bc: xori $v0, $v0, 1
    s2 = (int64_t)v0 << 0x30;                                   // 0x005a12c0: dsll32 $s2, $v0, 0x10
    func_00349ed0();  // 349ed0                                 // 0x005a12c4: jal 0x349ed0
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005a12c8: dsra32 $s2, $s2, 0x10
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a12cc: dsll32 $s0, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005a12d0: lh $v0, 0x92($s1)
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a12d4: dsra32 $s0, $s0, 0x10
    v0 = s0 - v0;                                               // 0x005a12d8: subu $v0, $s0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a12dc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a12e0: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a12e4: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a12e8: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a12ec: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a12f0: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a12f4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a12f8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a12fc: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a133c;                         // 0x005a1300: bc1f 0x5a133c
    v1 = 2;                                                     // 0x005a1304: addiu $v1, $zero, 2
    v1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x005a1308: lbu $v1, 0xbb1($s1)
    v0 = ((unsigned)0 < (unsigned)s2) ? 1 : 0;                  // 0x005a130c: sltu $v0, $zero, $s2
    v0 = v0 ^ 1;                                                // 0x005a1310: xori $v0, $v0, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1314: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1318: dsra32 $v0, $v0, 0x10
    a0 = v0 + 1;                                                // 0x005a131c: addiu $a0, $v0, 1
    v0 = v1 << 1;                                               // 0x005a1320: sll $v0, $v1, 1
    *(uint16_t*)((s1) + 0x92) = s0;                             // 0x005a1324: sh $s0, 0x92($s1)
    v0 = v0 + v1;                                               // 0x005a1328: addu $v0, $v0, $v1
    v0 = a0 + v0;                                               // 0x005a132c: addu $v0, $a0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1330: dsll32 $v0, $v0, 0x10
    goto label_0x5a1378;                                        // 0x005a1334: b 0x5a1378
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1338: dsra32 $v0, $v0, 0x10
label_0x5a133c:
    v0 = 3;                                                     // 0x005a133c: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0x140) = v1;                             // 0x005a1340: sb $v1, 0x140($s1)
    a0 = s1;                                                    // 0x005a1344: move $a0, $s1
    *(uint8_t*)((s1) + 0x14c) = 0;                              // 0x005a1348: sb $zero, 0x14c($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005a134c: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005a1350: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005a1354: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005a1358: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a135c: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x005a1360: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x005a1364: jal 0x65d140
    a1 = 1;                                                     // 0x005a1368: addiu $a1, $zero, 1
    v1 = 0xff;                                                  // 0x005a136c: addiu $v1, $zero, 0xff
    goto label_0x5a150c;                                        // 0x005a1370: b 0x5a150c
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x005a1374: sb $v1, 0x32($s1)
label_0x5a1378:
    v1 = 0x4120 << 16;                                          // 0x005a1378: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a137c: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a1380: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1384: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a1388: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x005a138c: move $a0, $s1
    v1 = v0 << 3;                                               // 0x005a1390: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a1394: lui $v0, 0x72
    v0 = 0x00718ff0;  // v0 + -0x7010                           // 0x005a1398: addiu $v0, $v0, -0x7010
    func_005a4ff0();  // 5a4ff0                                 // 0x005a139c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a13a0: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a13a4: jal 0x1b8430
    a0 = s1;                                                    // 0x005a13a8: move $a0, $s1
    func_00637370();  // 637370                                 // 0x005a13ac: jal 0x637370
    a0 = s1;                                                    // 0x005a13b0: move $a0, $s1
    goto label_0x5a150c;                                        // 0x005a13b4: b 0x5a150c
    /* nop */                                                   // 0x005a13b8: nop 
label_0x5a13bc:
    v0 = 0x3f80 << 16;                                          // 0x005a13bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a13c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a13c4: jal 0x55eb00
    a0 = s1;                                                    // 0x005a13c8: move $a0, $s1
    if (v0 == 0) goto label_0x5a150c;                           // 0x005a13cc: beqz $v0, 0x5a150c
    /* nop */                                                   // 0x005a13d0: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x005a13d4: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x005a13d8: addiu $v1, $v1, 1
    goto label_0x5a150c;                                        // 0x005a13dc: b 0x5a150c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a13e0: sb $v1, 0xa($s1)
label_0x5a13e4:
    v0 = 0x4120 << 16;                                          // 0x005a13e4: lui $v0, 0x4120
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a13e8: sb $v1, 0xa($s1)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a13ec: mtc1 $v0, $f13
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005a13f0: lhu $v1, 0x546($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a13f4: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x005a13f8: lui $v0, 0x72
    a0 = s1;                                                    // 0x005a13fc: move $a0, $s1
    v0 = 0x00718ff0;  // v0 + -0x7010                           // 0x005a1400: addiu $v0, $v0, -0x7010
    v1 = v1 | 0x10;                                             // 0x005a1404: ori $v1, $v1, 0x10
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005a1408: sh $v1, 0x546($s1)
    *(uint8_t*)((s1) + 0x32) = a1;                              // 0x005a140c: sb $a1, 0x32($s1)
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x005a1410: lbu $a1, 0xbb1($s1)
    v1 = a1 << 1;                                               // 0x005a1414: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005a1418: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005a141c: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x005a1420: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a1424: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a1428: jal 0x1b8430
    a0 = s1;                                                    // 0x005a142c: move $a0, $s1
    func_00637370();  // 637370                                 // 0x005a1430: jal 0x637370
    a0 = s1;                                                    // 0x005a1434: move $a0, $s1
    goto label_0x5a150c;                                        // 0x005a1438: b 0x5a150c
    /* nop */                                                   // 0x005a143c: nop 
label_0x5a1440:
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005a1440: lhu $v1, 0x546($s1)
    v0 = 0x3f80 << 16;                                          // 0x005a1444: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a1448: mtc1 $v0, $f12
    a0 = s1;                                                    // 0x005a144c: move $a0, $s1
    v0 = v1 | 0x10;                                             // 0x005a1450: ori $v0, $v1, 0x10
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x005a1454: sh $v0, 0x546($s1)
    func_0055eb00();  // 55eb00                                 // 0x005a1458: jal 0x55eb00
    *(uint8_t*)((s1) + 0x32) = a1;                              // 0x005a145c: sb $a1, 0x32($s1)
    if (v0 == 0) goto label_0x5a150c;                           // 0x005a1460: beqz $v0, 0x5a150c
    v1 = 0xff;                                                  // 0x005a1464: addiu $v1, $zero, 0xff
    goto label_0x5a150c;                                        // 0x005a1468: b 0x5a150c
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x005a146c: sb $v1, 0xa($s1)
label_0x5a1470:
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x005a1470: lbu $a1, 0xbb1($s1)
    v0 = 0x4120 << 16;                                          // 0x005a1474: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a1478: mtc1 $v0, $f13
    a0 = s1;                                                    // 0x005a147c: move $a0, $s1
    FPU_F12 = *(float*)((s1) + 0x1e8);  // Load float           // 0x005a1480: lwc1 $f12, 0x1e8($s1)
    v0 = 0x72 << 16;                                            // 0x005a1484: lui $v0, 0x72
    v0 = 0x00718ff0;  // v0 + -0x7010                           // 0x005a1488: addiu $v0, $v0, -0x7010
    v1 = a1 << 1;                                               // 0x005a148c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005a1490: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005a1494: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x005a1498: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a149c: addu $a1, $v0, $v1
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x005a14a0: lhu $v0, 0x546($s1)
    a0 = s1;                                                    // 0x005a14a4: move $a0, $s1
    a1 = 0;                                                     // 0x005a14a8: move $a1, $zero
    v0 = v0 | 0x10;                                             // 0x005a14ac: ori $v0, $v0, 0x10
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x005a14b0: sh $v0, 0x546($s1)
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x005a14b4: lw $v0, 0xbb8($s1)
    v0 = v0 | 0x140;                                            // 0x005a14b8: ori $v0, $v0, 0x140
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x005a14bc: sw $v0, 0xbb8($s1)
    func_005ca1f0();  // 5ca1f0                                 // 0x005a14c0: jal 0x5ca1f0
    *(uint16_t*)((s1) + 0x540) = 0;                             // 0x005a14c4: sh $zero, 0x540($s1)
    v1 = 0xa0;                                                  // 0x005a14c8: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x005a14cc: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x005a14d0: sb $v1, 0x54b($s1)
    a0 = s1;                                                    // 0x005a14d4: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x005a14d8: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005a14dc: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005a14e0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x005a14e4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005a14e8: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x005a14ec: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x005a14f0: jal 0x65d140
    a1 = 1;                                                     // 0x005a14f4: addiu $a1, $zero, 1
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x005a14f8: sw $zero, 0x4e4($s1)
    v1 = 0xff;                                                  // 0x005a14fc: addiu $v1, $zero, 0xff
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x005a1500: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x005a1504: sw $zero, 0x4ec($s1)
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x005a1508: sb $v1, 0x32($s1)
label_0x5a150c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a150c: ld $ra, 0x30($sp)
label_0x5a1510:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a1510: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a1514: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a1518: lq $s0, 0($sp)
    return;                                                     // 0x005a151c: jr $ra
    sp = sp + 0x40;                                             // 0x005a1520: addiu $sp, $sp, 0x40
}