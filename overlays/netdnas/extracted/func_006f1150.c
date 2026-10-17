void func_006f1150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006f1150: addiu $sp, $sp, -0xe0
    v0 = 1 << 16;                                               // 0x006f1154: lui $v0, 1
    v0 = 0x00019000;  // v0 | 0x9000                            // 0x006f1158: ori $v0, $v0, 0x9000
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006f115c: sd $s7, 0xb0($sp)
    a1 = 0x1140;                                                // 0x006f1160: addiu $a1, $zero, 0x1140
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006f1164: sd $s5, 0x90($sp)
    a2 = 0x1141;                                                // 0x006f1168: addiu $a2, $zero, 0x1141
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006f116c: sd $s1, 0x50($sp)
    a3 = -1;                                                    // 0x006f1170: addiu $a3, $zero, -1
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006f1174: sd $ra, 0xd0($sp)
    s1 = a0;                                                    // 0x006f1178: move $s1, $a0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006f117c: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006f1180: sd $s6, 0xa0($sp)
    t1 = sp + 0x30;                                             // 0x006f1184: addiu $t1, $sp, 0x30
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006f1188: sd $s4, 0x80($sp)
    s7 = 0;                                                     // 0x006f118c: move $s7, $zero
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006f1190: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006f1194: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006f1198: sd $s0, 0x40($sp)
    t0 = *(int64_t*)((s1) + 0x120);                             // 0x006f119c: ld $t0, 0x120($s1)
    func_006ea3b0();  // 6ea3b0                                 // 0x006f11a0: jal 0x6ea3b0
    if (t0 == 0) t0 = v0;                                       // 0x006f11a4: movz $t0, $v0, $t0
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006f11a8: lw $v1, 0x30($sp)
    s5 = v0;                                                    // 0x006f11ac: move $s5, $v0
    if (v1 != 0) goto label_0x6f11c8;                           // 0x006f11b0: bnez $v1, 0x6f11c8
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x006f11b4: sw $zero, 0x3c($sp)
    v0 = (int64_t)s5 << 0x20;                                   // 0x006f11b8: dsll32 $v0, $s5, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f11bc: dsra32 $v0, $v0, 0
    goto label_0x6f18fc;                                        // 0x006f11c0: b 0x6f18fc
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006f11c4: ld $ra, 0xd0($sp)
label_0x6f11c8:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f11c8: lw $a0, 0x54($s1)
    v1 = 0xc;                                                   // 0x006f11cc: addiu $v1, $zero, 0xc
    v0 = *(int32_t*)((a0) + 0x158);                             // 0x006f11d0: lw $v0, 0x158($a0)
    if (v0 == v1) goto label_0x6f11e8;                          // 0x006f11d4: beq $v0, $v1, 0x6f11e8
    v1 = 1;                                                     // 0x006f11d8: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x006f11dc: addiu $v0, $zero, 1
    goto label_0x6f18f8;                                        // 0x006f11e0: b 0x6f18f8
    *(uint32_t*)((a0) + 0x168) = v1;                            // 0x006f11e4: sw $v1, 0x168($a0)
label_0x6f11e8:
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006f11e8: lw $v0, 0x3c($s1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f11ec: lw $v1, 0xb0($s1)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006f11f0: lw $s0, 4($v0)
    a0 = *(int32_t*)((v1) + 0x90);                              // 0x006f11f4: lw $a0, 0x90($v1)
    if (a0 == 0) goto label_0x6f12c4;                           // 0x006f11f8: beqz $a0, 0x6f12c4
    *(uint32_t*)((sp) + 0x38) = s0;                             // 0x006f11fc: sw $s0, 0x38($sp)
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x006f1200: lw $a0, 0x20($a0)
    if (a0 == 0) { v0 = *(int32_t*)((v1) + 0x90); goto label_0x6f1228; }  // 0x006f1204: beqzl $a0, 0x6f1228
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1208: lw $v0, 0x90($v1)
    func_006e5e20();  // 6e5e20                                 // 0x006f120c: jal 0x6e5e20
    /* nop */                                                   // 0x006f1210: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1214: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1218: lw $v1, 0x90($v0)
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x006f121c: sw $zero, 0x20($v1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1220: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f1224: lw $v0, 0x90($v1)
label_0x6f1228:
    a0 = *(int32_t*)((v0) + 0x24);                              // 0x006f1228: lw $a0, 0x24($v0)
    if (a0 == 0) { v0 = *(int32_t*)((v1) + 0x90); goto label_0x6f1250; }  // 0x006f122c: beqzl $a0, 0x6f1250
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1230: lw $v0, 0x90($v1)
    func_006e5e20();  // 6e5e20                                 // 0x006f1234: jal 0x6e5e20
    /* nop */                                                   // 0x006f1238: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f123c: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1240: lw $v1, 0x90($v0)
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x006f1244: sw $zero, 0x24($v1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1248: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f124c: lw $v0, 0x90($v1)
label_0x6f1250:
    a0 = *(int32_t*)((v0) + 0x28);                              // 0x006f1250: lw $a0, 0x28($v0)
    if (a0 == 0) { v0 = *(int32_t*)((v1) + 0x90); goto label_0x6f1278; }  // 0x006f1254: beqzl $a0, 0x6f1278
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1258: lw $v0, 0x90($v1)
    func_006e5e20();  // 6e5e20                                 // 0x006f125c: jal 0x6e5e20
    /* nop */                                                   // 0x006f1260: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1264: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1268: lw $v1, 0x90($v0)
    *(uint32_t*)((v1) + 0x28) = 0;                              // 0x006f126c: sw $zero, 0x28($v1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1270: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f1274: lw $v0, 0x90($v1)
label_0x6f1278:
    a0 = *(int32_t*)((v0) + 0x2c);                              // 0x006f1278: lw $a0, 0x2c($v0)
    if (a0 == 0) { v0 = *(int32_t*)((v1) + 0x90); goto label_0x6f12a0; }  // 0x006f127c: beqzl $a0, 0x6f12a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1280: lw $v0, 0x90($v1)
    func_006d1628();  // 6d1628                                 // 0x006f1284: jal 0x6d1628
    /* nop */                                                   // 0x006f1288: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f128c: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1290: lw $v1, 0x90($v0)
    *(uint32_t*)((v1) + 0x2c) = 0;                              // 0x006f1294: sw $zero, 0x2c($v1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1298: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f129c: lw $v0, 0x90($v1)
label_0x6f12a0:
    a0 = *(int32_t*)((v0) + 0x30);                              // 0x006f12a0: lw $a0, 0x30($v0)
    if (a0 == 0) { v0 = *(int32_t*)((s1) + 0x54); goto label_0x6f12d8; }  // 0x006f12a4: beqzl $a0, 0x6f12d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f12a8: lw $v0, 0x54($s1)
    func_006d1628();  // 6d1628                                 // 0x006f12ac: jal 0x6d1628
    /* nop */                                                   // 0x006f12b0: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f12b4: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f12b8: lw $v1, 0x90($v0)
    goto label_0x6f12d4;                                        // 0x006f12bc: b 0x6f12d4
    *(uint32_t*)((v1) + 0x30) = 0;                              // 0x006f12c0: sw $zero, 0x30($v1)
label_0x6f12c4:
    func_006eca68();  // 6eca68                                 // 0x006f12c4: jal 0x6eca68
    /* nop */                                                   // 0x006f12c8: nop 
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f12cc: lw $v1, 0xb0($s1)
    *(uint32_t*)((v1) + 0x90) = v0;                             // 0x006f12d0: sw $v0, 0x90($v1)
label_0x6f12d4:
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f12d4: lw $v0, 0x54($s1)
label_0x6f12d8:
    s6 = 0;                                                     // 0x006f12d8: move $s6, $zero
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006f12dc: lw $v1, 0x15c($v0)
    s4 = *(int64_t*)((v1) + 0x10);                              // 0x006f12e0: ld $s4, 0x10($v1)
    v0 = s4 & 1;                                                // 0x006f12e4: andi $v0, $s4, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f12e8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f12ec: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6f1458;                           // 0x006f12f0: beqz $v0, 0x6f1458
    fp = *(int64_t*)((v1) + 0x18);                              // 0x006f12f4: ld $fp, 0x18($v1)
    func_006e5eb8();  // 6e5eb8                                 // 0x006f12f8: jal 0x6e5eb8
    /* nop */                                                   // 0x006f12fc: nop 
    s3 = v0;                                                    // 0x006f1300: move $s3, $v0
    if (s3 != 0) { v0 = *(uint8_t*)(s0); goto label_0x6f131c; } // 0x006f1304: bnezl $s3, 0x6f131c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1308: lbu $v0, 0($s0)
    a0 = 0x14;                                                  // 0x006f130c: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f1310: addiu $a1, $zero, 0x8d
    goto label_0x6f1888;                                        // 0x006f1314: b 0x6f1888
    a2 = 0x21;                                                  // 0x006f1318: addiu $a2, $zero, 0x21
label_0x6f131c:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f131c: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f1320: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f1324: addiu $s0, $s0, 2
    s2 = v0 | v1;                                               // 0x006f1328: or $s2, $v0, $v1
    a3 = s2;                                                    // 0x006f132c: move $a3, $s2
    s6 = a3 + 2;                                                // 0x006f1330: addiu $s6, $a3, 2
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x006f1334: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x6f1354;                           // 0x006f1338: beqz $v0, 0x6f1354
    *(uint32_t*)((sp) + 0x34) = s2;                             // 0x006f133c: sw $s2, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f1340: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f1344: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f1348: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f134c: b 0x6f18b0
    a2 = 0x79;                                                  // 0x006f1350: addiu $a2, $zero, 0x79
label_0x6f1354:
    a0 = s3;                                                    // 0x006f1354: move $a0, $s3
    a1 = 0x10;                                                  // 0x006f1358: addiu $a1, $zero, 0x10
    func_006e5f88();  // 6e5f88                                 // 0x006f135c: jal 0x6e5f88
    a2 = s0;                                                    // 0x006f1360: move $a2, $s0
    if (v0 != 0) goto label_0x6f137c;                           // 0x006f1364: bnez $v0, 0x6f137c
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f1368: lw $v1, 0x34($sp)
    a0 = 0x14;                                                  // 0x006f136c: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f1370: addiu $a1, $zero, 0x8d
    goto label_0x6f1888;                                        // 0x006f1374: b 0x6f1888
    a2 = 0x803;                                                 // 0x006f1378: addiu $a2, $zero, 0x803
label_0x6f137c:
    a0 = s2 + 4;                                                // 0x006f137c: addiu $a0, $s2, 4
    s0 = s0 + v1;                                               // 0x006f1380: addu $s0, $s0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x006f1384: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f1388: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f138c: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f1390: addiu $s0, $s0, 2
    a3 = v0 | v1;                                               // 0x006f1394: or $a3, $v0, $v1
    s6 = a0 + a3;                                               // 0x006f1398: addu $s6, $a0, $a3
    s2 = s6;                                                    // 0x006f139c: move $s2, $s6
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x006f13a0: slt $v0, $s5, $s2
    if (v0 == 0) goto label_0x6f13c0;                           // 0x006f13a4: beqz $v0, 0x6f13c0
    *(uint32_t*)((sp) + 0x34) = a3;                             // 0x006f13a8: sw $a3, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f13ac: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f13b0: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f13b4: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f13b8: b 0x6f18b0
    a2 = 0x78;                                                  // 0x006f13bc: addiu $a2, $zero, 0x78
label_0x6f13c0:
    a0 = s3;                                                    // 0x006f13c0: move $a0, $s3
    a1 = 0x11;                                                  // 0x006f13c4: addiu $a1, $zero, 0x11
    func_006e5f88();  // 6e5f88                                 // 0x006f13c8: jal 0x6e5f88
    a2 = s0;                                                    // 0x006f13cc: move $a2, $s0
    if (v0 != 0) goto label_0x6f13e8;                           // 0x006f13d0: bnez $v0, 0x6f13e8
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f13d4: lw $v1, 0x34($sp)
    a0 = 0x14;                                                  // 0x006f13d8: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f13dc: addiu $a1, $zero, 0x8d
    goto label_0x6f1888;                                        // 0x006f13e0: b 0x6f1888
    a2 = 0x803;                                                 // 0x006f13e4: addiu $a2, $zero, 0x803
label_0x6f13e8:
    s5 = s5 - s2;  // 64-bit                                    // 0x006f13e8: dsubu $s5, $s5, $s2
    v0 = s4 & 0x20;                                             // 0x006f13ec: andi $v0, $s4, 0x20
    if (v0 == 0) goto label_0x6f187c;                           // 0x006f13f0: beqz $v0, 0x6f187c
    s0 = s0 + v1;                                               // 0x006f13f4: addu $s0, $s0, $v1
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f13f8: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f13fc: lw $v1, 0x90($v0)
    func_006cbd60();  // 6cbd60                                 // 0x006f1400: jal 0x6cbd60
    a0 = *(int32_t*)((v1) + 0x40);                              // 0x006f1404: lw $a0, 0x40($v1)
    v1 = 0x10 << 16;                                            // 0x006f1408: lui $v1, 0x10
    v1 = s4 & v1;                                               // 0x006f140c: and $v1, $s4, $v1
    if (v1 == 0) goto label_0x6f1448;                           // 0x006f1410: beqz $v1, 0x6f1448
    s7 = v0;                                                    // 0x006f1414: move $s7, $v0
    v0 = fp & 0xff00;                                           // 0x006f1418: andi $v0, $fp, 0xff00
    v1 = 0x400;                                                 // 0x006f141c: addiu $v1, $zero, 0x400
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f1420: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f1424: dsra32 $v0, $v0, 0
    if (v0 != v1) goto label_0x6f143c;                          // 0x006f1428: bne $v0, $v1, 0x6f143c
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f142c: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1430: lw $v1, 0x90($v0)
    goto label_0x6f164c;                                        // 0x006f1434: b 0x6f164c
    *(uint32_t*)((v1) + 0x28) = s3;                             // 0x006f1438: sw $s3, 0x28($v1)
label_0x6f143c:
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f143c: lw $v1, 0x90($v0)
    goto label_0x6f164c;                                        // 0x006f1440: b 0x6f164c
    *(uint32_t*)((v1) + 0x24) = s3;                             // 0x006f1444: sw $s3, 0x24($v1)
label_0x6f1448:
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f1448: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f144c: lw $v1, 0x90($v0)
    goto label_0x6f164c;                                        // 0x006f1450: b 0x6f164c
    *(uint32_t*)((v1) + 0x20) = s3;                             // 0x006f1454: sw $s3, 0x20($v1)
label_0x6f1458:
    v0 = s4 & 0x10;                                             // 0x006f1458: andi $v0, $s4, 0x10
    if (v0 == 0) goto label_0x6f1634;                           // 0x006f145c: beqz $v0, 0x6f1634
    v0 = s4 & 6;                                                // 0x006f1460: andi $v0, $s4, 6
    func_006d15e8();  // 6d15e8                                 // 0x006f1464: jal 0x6d15e8
    /* nop */                                                   // 0x006f1468: nop 
    if (v0 != 0) goto label_0x6f1484;                           // 0x006f146c: bnez $v0, 0x6f1484
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x006f1470: sw $v0, 0x3c($sp)
    a0 = 0x14;                                                  // 0x006f1474: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f1478: addiu $a1, $zero, 0x8d
    goto label_0x6f1888;                                        // 0x006f147c: b 0x6f1888
    a2 = 0x805;                                                 // 0x006f1480: addiu $a2, $zero, 0x805
label_0x6f1484:
    v0 = *(uint8_t*)(s0);                                       // 0x006f1484: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f1488: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f148c: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f1490: addiu $s0, $s0, 2
    s2 = v0 | v1;                                               // 0x006f1494: or $s2, $v0, $v1
    a3 = s2;                                                    // 0x006f1498: move $a3, $s2
    s6 = a3 + 2;                                                // 0x006f149c: addiu $s6, $a3, 2
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x006f14a0: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x6f14c0;                           // 0x006f14a4: beqz $v0, 0x6f14c0
    *(uint32_t*)((sp) + 0x34) = s2;                             // 0x006f14a8: sw $s2, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f14ac: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f14b0: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f14b4: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f14b8: b 0x6f18b0
    a2 = 0x6e;                                                  // 0x006f14bc: addiu $a2, $zero, 0x6e
label_0x6f14c0:
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f14c0: lw $a0, 0x3c($sp)
    a1 = 1;                                                     // 0x006f14c4: addiu $a1, $zero, 1
    func_006d1718();  // 6d1718                                 // 0x006f14c8: jal 0x6d1718
    a2 = s0;                                                    // 0x006f14cc: move $a2, $s0
    if (v0 == 0) goto label_0x6f14e4;                           // 0x006f14d0: beqz $v0, 0x6f14e4
    a0 = 0x14;                                                  // 0x006f14d4: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f14d8: addiu $a1, $zero, 0x8d
    goto label_0x6f1888;                                        // 0x006f14dc: b 0x6f1888
    a2 = 0x803;                                                 // 0x006f14e0: addiu $a2, $zero, 0x803
label_0x6f14e4:
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f14e4: lw $v1, 0x34($sp)
    a0 = s2 + 4;                                                // 0x006f14e8: addiu $a0, $s2, 4
    s0 = s0 + v1;                                               // 0x006f14ec: addu $s0, $s0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x006f14f0: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f14f4: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f14f8: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f14fc: addiu $s0, $s0, 2
    a3 = v0 | v1;                                               // 0x006f1500: or $a3, $v0, $v1
    s6 = a0 + a3;                                               // 0x006f1504: addu $s6, $a0, $a3
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x006f1508: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x6f1528;                           // 0x006f150c: beqz $v0, 0x6f1528
    *(uint32_t*)((sp) + 0x34) = a3;                             // 0x006f1510: sw $a3, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f1514: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f1518: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f151c: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f1520: b 0x6f18b0
    a2 = 0x6c;                                                  // 0x006f1524: addiu $a2, $zero, 0x6c
label_0x6f1528:
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f1528: lw $a0, 0x3c($sp)
    a1 = 2;                                                     // 0x006f152c: addiu $a1, $zero, 2
    func_006d1718();  // 6d1718                                 // 0x006f1530: jal 0x6d1718
    a2 = s0;                                                    // 0x006f1534: move $a2, $s0
    if (v0 == 0) goto label_0x6f154c;                           // 0x006f1538: beqz $v0, 0x6f154c
    a0 = 0x14;                                                  // 0x006f153c: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f1540: addiu $a1, $zero, 0x8d
    goto label_0x6f1888;                                        // 0x006f1544: b 0x6f1888
    a2 = 0x803;                                                 // 0x006f1548: addiu $a2, $zero, 0x803
label_0x6f154c:
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f154c: lw $v1, 0x34($sp)
    a0 = s6 + 2;                                                // 0x006f1550: addiu $a0, $s6, 2
    s0 = s0 + v1;                                               // 0x006f1554: addu $s0, $s0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x006f1558: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f155c: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f1560: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f1564: addiu $s0, $s0, 2
    a3 = v0 | v1;                                               // 0x006f1568: or $a3, $v0, $v1
    s6 = a0 + a3;                                               // 0x006f156c: addu $s6, $a0, $a3
    s2 = s6;                                                    // 0x006f1570: move $s2, $s6
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x006f1574: slt $v0, $s5, $s2
    if (v0 == 0) goto label_0x6f1594;                           // 0x006f1578: beqz $v0, 0x6f1594
    *(uint32_t*)((sp) + 0x34) = a3;                             // 0x006f157c: sw $a3, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f1580: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f1584: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f1588: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f158c: b 0x6f18b0
    a2 = 0x6d;                                                  // 0x006f1590: addiu $a2, $zero, 0x6d
label_0x6f1594:
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f1594: lw $a0, 0x3c($sp)
    a1 = 3;                                                     // 0x006f1598: addiu $a1, $zero, 3
    func_006d1718();  // 6d1718                                 // 0x006f159c: jal 0x6d1718
    a2 = s0;                                                    // 0x006f15a0: move $a2, $s0
    if (v0 == 0) goto label_0x6f15b8;                           // 0x006f15a4: beqz $v0, 0x6f15b8
    a0 = 0x14;                                                  // 0x006f15a8: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f15ac: addiu $a1, $zero, 0x8d
    goto label_0x6f1888;                                        // 0x006f15b0: b 0x6f1888
    a2 = 0x803;                                                 // 0x006f15b4: addiu $a2, $zero, 0x803
label_0x6f15b8:
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f15b8: lw $v1, 0x34($sp)
    s5 = s5 - s2;  // 64-bit                                    // 0x006f15bc: dsubu $s5, $s5, $s2
    v0 = s4 & 0x20;                                             // 0x006f15c0: andi $v0, $s4, 0x20
    if (v0 == 0) goto label_0x6f15e0;                           // 0x006f15c4: beqz $v0, 0x6f15e0
    s0 = s0 + v1;                                               // 0x006f15c8: addu $s0, $s0, $v1
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f15cc: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f15d0: lw $v1, 0x90($v0)
    func_006cbd60();  // 6cbd60                                 // 0x006f15d4: jal 0x6cbd60
    a0 = *(int32_t*)((v1) + 0x40);                              // 0x006f15d8: lw $a0, 0x40($v1)
    s7 = v0;                                                    // 0x006f15dc: move $s7, $v0
label_0x6f15e0:
    v0 = s4 & 0x40;                                             // 0x006f15e0: andi $v0, $s4, 0x40
    if (v0 == 0) goto label_0x6f1604;                           // 0x006f15e4: beqz $v0, 0x6f1604
    v0 = 0x10 << 16;                                            // 0x006f15e8: lui $v0, 0x10
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f15ec: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f15f0: lw $v1, 0x90($v0)
    func_006cbd60();  // 6cbd60                                 // 0x006f15f4: jal 0x6cbd60
    a0 = *(int32_t*)((v1) + 0x50);                              // 0x006f15f8: lw $a0, 0x50($v1)
    s7 = v0;                                                    // 0x006f15fc: move $s7, $v0
    v0 = 0x10 << 16;                                            // 0x006f1600: lui $v0, 0x10
label_0x6f1604:
    v0 = s4 & v0;                                               // 0x006f1604: and $v0, $s4, $v0
    if (v0 == 0) goto label_0x6f1620;                           // 0x006f1608: beqz $v0, 0x6f1620
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f160c: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1610: lw $v1, 0x90($v0)
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f1614: lw $v0, 0x3c($sp)
    goto label_0x6f162c;                                        // 0x006f1618: b 0x6f162c
    *(uint32_t*)((v1) + 0x30) = v0;                             // 0x006f161c: sw $v0, 0x30($v1)
label_0x6f1620:
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f1620: lw $v1, 0x90($v0)
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f1624: lw $v0, 0x3c($sp)
    *(uint32_t*)((v1) + 0x2c) = v0;                             // 0x006f1628: sw $v0, 0x2c($v1)
label_0x6f162c:
    goto label_0x6f164c;                                        // 0x006f162c: b 0x6f164c
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x006f1630: sw $zero, 0x3c($sp)
label_0x6f1634:
    if (v0 == 0) goto label_0x6f164c;                           // 0x006f1634: beqz $v0, 0x6f164c
    a0 = 0x14;                                                  // 0x006f1638: addiu $a0, $zero, 0x14
    s0 = 0x2f;                                                  // 0x006f163c: addiu $s0, $zero, 0x2f
    a1 = 0x8d;                                                  // 0x006f1640: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f1644: b 0x6f18b0
    a2 = 0xeb;                                                  // 0x006f1648: addiu $a2, $zero, 0xeb
label_0x6f164c:
    v0 = s4 & 0x80;                                             // 0x006f164c: andi $v0, $s4, 0x80
    if (v0 == 0) goto label_0x6f1668;                           // 0x006f1650: beqz $v0, 0x6f1668
    a0 = 0x14;                                                  // 0x006f1654: addiu $a0, $zero, 0x14
    s0 = 0x28;                                                  // 0x006f1658: addiu $s0, $zero, 0x28
    a1 = 0x8d;                                                  // 0x006f165c: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f1660: b 0x6f18b0
    a2 = 0xeb;                                                  // 0x006f1664: addiu $a2, $zero, 0xeb
label_0x6f1668:
    if (s7 == 0) goto label_0x6f1870;                           // 0x006f1668: beqz $s7, 0x6f1870
    a0 = s7;                                                    // 0x006f166c: move $a0, $s7
    v0 = *(uint8_t*)(s0);                                       // 0x006f1670: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f1674: lbu $v1, 1($s0)
    s5 = s5 + -2;                                               // 0x006f1678: daddiu $s5, $s5, -2
    v0 = v0 << 8;                                               // 0x006f167c: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f1680: addiu $s0, $s0, 2
    v0 = v0 | v1;                                               // 0x006f1684: or $v0, $v0, $v1
    func_006f89e8();  // 6f89e8                                 // 0x006f1688: jal 0x6f89e8
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006f168c: sw $v0, 0x34($sp)
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f1690: lw $v1, 0x34($sp)
    if (v1 != s5) goto label_0x6f16b0;                          // 0x006f1694: bne $v1, $s5, 0x6f16b0
    s2 = v0;                                                    // 0x006f1698: move $s2, $v0
    v0 = (s2 < s5) ? 1 : 0;                                     // 0x006f169c: slt $v0, $s2, $s5
    if (v0 != 0) { s0 = 0x32; goto label_0x6f16b4; }            // 0x006f16a0: bnezl $v0, 0x6f16b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f16a4: addiu $s0, $zero, 0x32
    if (s5 > 0) { v1 = *(int32_t*)(s7); goto label_0x6f16c4; }  // 0x006f16a8: bgtzl $s5, 0x6f16c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f16ac: lw $v1, 0($s7)
label_0x6f16b0:
    s0 = 0x32;                                                  // 0x006f16b0: addiu $s0, $zero, 0x32
label_0x6f16b4:
    a0 = 0x14;                                                  // 0x006f16b4: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f16b8: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f16bc: b 0x6f18b0
    a2 = 0x108;                                                 // 0x006f16c0: addiu $a2, $zero, 0x108
label_0x6f16c4:
    v0 = 6;                                                     // 0x006f16c4: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6f17c4;                          // 0x006f16c8: bne $v1, $v0, 0x6f17c4
    v0 = 0x74;                                                  // 0x006f16cc: addiu $v0, $zero, 0x74
    s2 = 0;                                                     // 0x006f16d0: move $s2, $zero
    s3 = sp;                                                    // 0x006f16d4: move $s3, $sp
    s4 = 2;                                                     // 0x006f16d8: addiu $s4, $zero, 2
    fp = 2;                                                     // 0x006f16dc: addiu $fp, $zero, 2
label_0x6f16e0:
    if (s4 != fp) goto label_0x6f16f0;                          // 0x006f16e0: bne $s4, $fp, 0x6f16f0
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f16e4: lw $v0, 0xdc($s1)
    goto label_0x6f16f4;                                        // 0x006f16e8: b 0x6f16f4
    a1 = *(int32_t*)((v0) + 0x104);                             // 0x006f16ec: lw $a1, 0x104($v0)
label_0x6f16f0:
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f16f0: lw $a1, 0x108($v0)
label_0x6f16f4:
    func_006d1a68();  // 6d1a68                                 // 0x006f16f4: jal 0x6d1a68
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f16f8: lw $a0, 0x128($s1)
    if (v0 == 0) goto label_0x6f18cc;                           // 0x006f16fc: beqz $v0, 0x6f18cc
    a2 = 0x20;                                                  // 0x006f1700: addiu $a2, $zero, 0x20
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f1704: lw $a1, 0x54($s1)
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f1708: lw $a0, 0x128($s1)
    s4 = s4 + -1;                                               // 0x006f170c: addiu $s4, $s4, -1
    func_006d1b50();  // 6d1b50                                 // 0x006f1710: jal 0x6d1b50
    a1 = a1 + 0x64;                                             // 0x006f1714: addiu $a1, $a1, 0x64
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f1718: lw $a1, 0x54($s1)
    a2 = 0x20;                                                  // 0x006f171c: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f1720: lw $a0, 0x128($s1)
    func_006d1b50();  // 6d1b50                                 // 0x006f1724: jal 0x6d1b50
    a1 = a1 + 0x44;                                             // 0x006f1728: addiu $a1, $a1, 0x44
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f172c: lw $a0, 0x128($s1)
    a2 = s6;                                                    // 0x006f1730: move $a2, $s6
    func_006d1b50();  // 6d1b50                                 // 0x006f1734: jal 0x6d1b50
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x006f1738: lw $a1, 0x38($sp)
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f173c: lw $a0, 0x128($s1)
    a1 = s3;                                                    // 0x006f1740: move $a1, $s3
    func_006d1b80();  // 6d1b80                                 // 0x006f1744: jal 0x6d1b80
    a2 = sp + 0x34;                                             // 0x006f1748: addiu $a2, $sp, 0x34
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x006f174c: lw $v0, 0x34($sp)
    s2 = s2 + v0;                                               // 0x006f1750: addu $s2, $s2, $v0
    if (s4 > 0) goto label_0x6f16e0;                            // 0x006f1754: bgtz $s4, 0x6f16e0
    s3 = s3 + v0;                                               // 0x006f1758: addu $s3, $s3, $v0
    a3 = *(int32_t*)((s7) + 0xc);                               // 0x006f175c: lw $a3, 0xc($s7)
    a0 = (int64_t)s5 << 0x20;                                   // 0x006f1760: dsll32 $a0, $s5, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006f1764: dsra32 $a0, $a0, 0
    a1 = s0;                                                    // 0x006f1768: move $a1, $s0
    a2 = s0;                                                    // 0x006f176c: move $a2, $s0
    func_006e63e8();  // 6e63e8                                 // 0x006f1770: jal 0x6e63e8
    t0 = 1;                                                     // 0x006f1774: addiu $t0, $zero, 1
    if (v0 > 0) goto label_0x6f1794;                            // 0x006f1778: bgtz $v0, 0x6f1794
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006f177c: sw $v0, 0x34($sp)
    s0 = 0x33;                                                  // 0x006f1780: addiu $s0, $zero, 0x33
    a0 = 0x14;                                                  // 0x006f1784: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f1788: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f178c: b 0x6f18b0
    a2 = 0x76;                                                  // 0x006f1790: addiu $a2, $zero, 0x76
label_0x6f1794:
    if (s2 != v0) { s0 = 0x33; goto label_0x6f17b4; }           // 0x006f1794: bnel $s2, $v0, 0x6f17b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1798: addiu $s0, $zero, 0x33
    a0 = s0;                                                    // 0x006f179c: move $a0, $s0
    a2 = s2;                                                    // 0x006f17a0: move $a2, $s2
    func_00107a20();  // 107a20                                 // 0x006f17a4: jal 0x107a20
    a1 = sp;                                                    // 0x006f17a8: move $a1, $sp
    if (v0 == 0) goto label_0x6f18c4;                           // 0x006f17ac: beqz $v0, 0x6f18c4
    s0 = 0x33;                                                  // 0x006f17b0: addiu $s0, $zero, 0x33
label_0x6f17b4:
    a0 = 0x14;                                                  // 0x006f17b4: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f17b8: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f17bc: b 0x6f18b0
    a2 = 0x7b;                                                  // 0x006f17c0: addiu $a2, $zero, 0x7b
label_0x6f17c4:
    if (v1 != v0) goto label_0x6f1880;                          // 0x006f17c4: bne $v1, $v0, 0x6f1880
    a0 = 0x14;                                                  // 0x006f17c8: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f17cc: lw $v0, 0xdc($s1)
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f17d0: lw $a0, 0x128($s1)
    func_006d1a68();  // 6d1a68                                 // 0x006f17d4: jal 0x6d1a68
    a1 = *(int32_t*)((v0) + 0x10c);                             // 0x006f17d8: lw $a1, 0x10c($v0)
    if (v0 != 0) { a1 = *(int32_t*)((s1) + 0x54); goto label_0x6f1808; }  // 0x006f17dc: bnezl $v0, 0x6f1808
    /* (delay slot executed only when the branch above is taken) */  // 0x006f17e0: lw $a1, 0x54($s1)
    a0 = 0x14;                                                  // 0x006f17e4: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f17e8: addiu $a1, $zero, 0x8d
    a2 = 0x806;                                                 // 0x006f17ec: addiu $a2, $zero, 0x806
    a3 = 0;                                                     // 0x006f17f0: move $a3, $zero
    t0 = 0;                                                     // 0x006f17f4: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f17f8: jal 0x6d2f80
    s0 = 0x50;                                                  // 0x006f17fc: addiu $s0, $zero, 0x50
    goto label_0x6f18d4;                                        // 0x006f1800: b 0x6f18d4
    a0 = s1;                                                    // 0x006f1804: move $a0, $s1
label_0x6f1808:
    a2 = 0x20;                                                  // 0x006f1808: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f180c: lw $a0, 0x128($s1)
    func_006d1b50();  // 6d1b50                                 // 0x006f1810: jal 0x6d1b50
    a1 = a1 + 0x64;                                             // 0x006f1814: addiu $a1, $a1, 0x64
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f1818: lw $a1, 0x54($s1)
    a2 = 0x20;                                                  // 0x006f181c: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f1820: lw $a0, 0x128($s1)
    func_006d1b50();  // 6d1b50                                 // 0x006f1824: jal 0x6d1b50
    a1 = a1 + 0x44;                                             // 0x006f1828: addiu $a1, $a1, 0x44
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f182c: lw $a0, 0x128($s1)
    a2 = s6;                                                    // 0x006f1830: move $a2, $s6
    func_006d1b50();  // 6d1b50                                 // 0x006f1834: jal 0x6d1b50
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x006f1838: lw $a1, 0x38($sp)
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f183c: lw $a0, 0x128($s1)
    a1 = s0;                                                    // 0x006f1840: move $a1, $s0
    a2 = (int64_t)s5 << 0x20;                                   // 0x006f1844: dsll32 $a2, $s5, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006f1848: dsra32 $a2, $a2, 0
    func_006da158();  // 6da158                                 // 0x006f184c: jal 0x6da158
    a3 = s7;                                                    // 0x006f1850: move $a3, $s7
    if (v0 > 0) goto label_0x6f18f8;                            // 0x006f1854: bgtz $v0, 0x6f18f8
    v0 = 1;                                                     // 0x006f1858: addiu $v0, $zero, 1
    s0 = 0x33;                                                  // 0x006f185c: addiu $s0, $zero, 0x33
    a0 = 0x14;                                                  // 0x006f1860: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f1864: addiu $a1, $zero, 0x8d
    goto label_0x6f18b0;                                        // 0x006f1868: b 0x6f18b0
    a2 = 0x7b;                                                  // 0x006f186c: addiu $a2, $zero, 0x7b
label_0x6f1870:
    v0 = s4 & 0x100;                                            // 0x006f1870: andi $v0, $s4, 0x100
    if (v0 != 0) goto label_0x6f189c;                           // 0x006f1874: bnez $v0, 0x6f189c
    /* nop */                                                   // 0x006f1878: nop 
label_0x6f187c:
    a0 = 0x14;                                                  // 0x006f187c: addiu $a0, $zero, 0x14
label_0x6f1880:
    a1 = 0x8d;                                                  // 0x006f1880: addiu $a1, $zero, 0x8d
    a2 = 0x9d;                                                  // 0x006f1884: addiu $a2, $zero, 0x9d
label_0x6f1888:
    a3 = 0;                                                     // 0x006f1888: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f188c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f1890: move $t0, $zero
    goto label_0x6f18e4;                                        // 0x006f1894: b 0x6f18e4
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f1898: lw $v0, 0x3c($sp)
label_0x6f189c:
    if (s5 == 0) goto label_0x6f18c4;                           // 0x006f189c: beqz $s5, 0x6f18c4
    s0 = 0x32;                                                  // 0x006f18a0: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f18a4: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f18a8: addiu $a1, $zero, 0x8d
    a2 = 0x99;                                                  // 0x006f18ac: addiu $a2, $zero, 0x99
label_0x6f18b0:
    a3 = 0;                                                     // 0x006f18b0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f18b4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f18b8: move $t0, $zero
    goto label_0x6f18d4;                                        // 0x006f18bc: b 0x6f18d4
    a0 = s1;                                                    // 0x006f18c0: move $a0, $s1
label_0x6f18c4:
    goto label_0x6f18f8;                                        // 0x006f18c4: b 0x6f18f8
    v0 = 1;                                                     // 0x006f18c8: addiu $v0, $zero, 1
label_0x6f18cc:
    s0 = 0x50;                                                  // 0x006f18cc: addiu $s0, $zero, 0x50
    a0 = s1;                                                    // 0x006f18d0: move $a0, $s1
label_0x6f18d4:
    a2 = s0;                                                    // 0x006f18d4: move $a2, $s0
    func_006f3ba8();  // 6f3ba8                                 // 0x006f18d8: jal 0x6f3ba8
    a1 = 2;                                                     // 0x006f18dc: addiu $a1, $zero, 2
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f18e0: lw $v0, 0x3c($sp)
label_0x6f18e4:
    if (v0 == 0) { v0 = -1; goto label_0x6f18f8; }              // 0x006f18e4: beqzl $v0, 0x6f18f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f18e8: addiu $v0, $zero, -1
    func_006d1628();  // 6d1628                                 // 0x006f18ec: jal 0x6d1628
    a0 = v0;                                                    // 0x006f18f0: move $a0, $v0
    v0 = -1;                                                    // 0x006f18f4: addiu $v0, $zero, -1
label_0x6f18f8:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006f18f8: ld $ra, 0xd0($sp)
label_0x6f18fc:
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006f18fc: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006f1900: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006f1904: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006f1908: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006f190c: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006f1910: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006f1914: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006f1918: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006f191c: ld $s0, 0x40($sp)
    return;                                                     // 0x006f1920: jr $ra
    sp = sp + 0xe0;                                             // 0x006f1924: addiu $sp, $sp, 0xe0
}