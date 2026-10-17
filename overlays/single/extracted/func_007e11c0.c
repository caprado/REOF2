void func_007e11c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e11c0: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x007e11c4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e11c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e11cc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x1026);                            // 0x007e11d0: lbu $v1, 0x1026($a0)
    if (v1 == v0) goto label_0x7e1380;                          // 0x007e11d4: beq $v1, $v0, 0x7e1380
    s0 = a0;                                                    // 0x007e11d8: move $s0, $a0
    v0 = 2;                                                     // 0x007e11dc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e1280;                          // 0x007e11e0: beq $v1, $v0, 0x7e1280
    v0 = 1;                                                     // 0x007e11e4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e1204;                          // 0x007e11e8: beq $v1, $v0, 0x7e1204
    /* nop */                                                   // 0x007e11ec: nop 
    if (v1 == 0) goto label_0x7e1200;                           // 0x007e11f0: beqz $v1, 0x7e1200
    v0 = v1 + 1;                                                // 0x007e11f4: addiu $v0, $v1, 1
    goto label_0x7e143c;                                        // 0x007e11f8: b 0x7e143c
    v0 = 0xff;                                                  // 0x007e11fc: addiu $v0, $zero, 0xff
label_0x7e1200:
    *(uint8_t*)((s0) + 0x1026) = v0;                            // 0x007e1200: sb $v0, 0x1026($s0)
label_0x7e1204:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007e1204: lw $v1, 0xf90($s0)
    v0 = 0x80;                                                  // 0x007e1208: addiu $v0, $zero, 0x80
    v1 = v1 | 0x400;                                            // 0x007e120c: ori $v1, $v1, 0x400
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007e1210: sw $v1, 0xf90($s0)
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007e1214: lbu $v1, 0x54b($s0)
    if (v1 != v0) goto label_0x7e1440;                          // 0x007e1218: bne $v1, $v0, 0x7e1440
    /* nop */                                                   // 0x007e121c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x007e1220: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x007e1224: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e1264;                          // 0x007e1228: beq $v1, $v0, 0x7e1264
    /* nop */                                                   // 0x007e122c: nop 
    if (v1 != 0) goto label_0x7e1440;                           // 0x007e1230: bnez $v1, 0x7e1440
    /* nop */                                                   // 0x007e1234: nop 
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e1238: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x007e123c: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e1240: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x007e1244: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e1248: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e124c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e1250: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e1254: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x007e1258: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x7e1440;                           // 0x007e125c: bnez $v0, 0x7e1440
    /* nop */                                                   // 0x007e1260: nop 
label_0x7e1264:
    v0 = *(uint8_t*)((s0) + 0x1026);                            // 0x007e1264: lbu $v0, 0x1026($s0)
    v0 = v0 + 1;                                                // 0x007e1268: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x1026) = v0;                            // 0x007e126c: sb $v0, 0x1026($s0)
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x007e1270: lw $v0, 0xf88($s0)
    v0 = v0 | 0x800;                                            // 0x007e1274: ori $v0, $v0, 0x800
    goto label_0x7e1440;                                        // 0x007e1278: b 0x7e1440
    *(uint32_t*)((s0) + 0xf88) = v0;                            // 0x007e127c: sw $v0, 0xf88($s0)
label_0x7e1280:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007e1280: lw $v1, 0xf90($s0)
    v0 = 0x80;                                                  // 0x007e1284: addiu $v0, $zero, 0x80
    v1 = v1 | 0x400;                                            // 0x007e1288: ori $v1, $v1, 0x400
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007e128c: sw $v1, 0xf90($s0)
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007e1290: lbu $v1, 0x54b($s0)
    if (v1 != v0) goto label_0x7e1440;                          // 0x007e1294: bne $v1, $v0, 0x7e1440
    /* nop */                                                   // 0x007e1298: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x007e129c: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x007e12a0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e12e0;                          // 0x007e12a4: beq $v1, $v0, 0x7e12e0
    v0 = 0xa;                                                   // 0x007e12a8: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x7e1440;                          // 0x007e12ac: beq $v1, $v0, 0x7e1440
    /* nop */                                                   // 0x007e12b0: nop 
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e12b4: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x007e12b8: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e12bc: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x007e12c0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e12c4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e12c8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e12cc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e12d0: lw $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x007e12d4: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x7e1440;                           // 0x007e12d8: bnez $v0, 0x7e1440
    /* nop */                                                   // 0x007e12dc: nop 
label_0x7e12e0:
    v0 = *(uint8_t*)((s0) + 0x1026);                            // 0x007e12e0: lbu $v0, 0x1026($s0)
    a0 = s0;                                                    // 0x007e12e4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x007e12e8: addiu $v0, $v0, 1
    func_007e29a0();  // 7e29a0                                 // 0x007e12ec: jal 0x7e29a0
    *(uint8_t*)((s0) + 0x1026) = v0;                            // 0x007e12f0: sb $v0, 0x1026($s0)
    a0 = *(uint8_t*)((s0) + 0xce4);                             // 0x007e12f4: lbu $a0, 0xce4($s0)
    v1 = 0xff;                                                  // 0x007e12f8: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7e1308;                          // 0x007e12fc: bne $a0, $v1, 0x7e1308
    v1 = 2;                                                     // 0x007e1300: addiu $v1, $zero, 2
    v0 = 2;                                                     // 0x007e1304: addiu $v0, $zero, 2
label_0x7e1308:
    if (v0 == v1) goto label_0x7e136c;                          // 0x007e1308: beq $v0, $v1, 0x7e136c
    /* nop */                                                   // 0x007e130c: nop 
    v1 = 1;                                                     // 0x007e1310: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x7e134c;                          // 0x007e1314: beq $v0, $v1, 0x7e134c
    /* nop */                                                   // 0x007e1318: nop 
    if (v0 == 0) goto label_0x7e132c;                           // 0x007e131c: beqz $v0, 0x7e132c
    /* nop */                                                   // 0x007e1320: nop 
    goto label_0x7e1370;                                        // 0x007e1324: b 0x7e1370
    *(uint16_t*)((s0) + 0x108c) = 0;                            // 0x007e1328: sh $zero, 0x108c($s0)
label_0x7e132c:
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x007e132c: lw $v1, 0xf88($s0)
    v0 = -0x21;                                                 // 0x007e1330: addiu $v0, $zero, -0x21
    v1 = v1 | 0x20;                                             // 0x007e1334: ori $v1, $v1, 0x20
    *(uint32_t*)((s0) + 0xf88) = v1;                            // 0x007e1338: sw $v1, 0xf88($s0)
    v1 = *(int32_t*)((s0) + 0xf94);                             // 0x007e133c: lw $v1, 0xf94($s0)
    v0 = v1 & v0;                                               // 0x007e1340: and $v0, $v1, $v0
    goto label_0x7e1440;                                        // 0x007e1344: b 0x7e1440
    *(uint32_t*)((s0) + 0xf94) = v0;                            // 0x007e1348: sw $v0, 0xf94($s0)
label_0x7e134c:
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x007e134c: lw $v1, 0xf88($s0)
    v0 = -0x11;                                                 // 0x007e1350: addiu $v0, $zero, -0x11
    v1 = v1 | 0x10;                                             // 0x007e1354: ori $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xf88) = v1;                            // 0x007e1358: sw $v1, 0xf88($s0)
    v1 = *(int32_t*)((s0) + 0xf94);                             // 0x007e135c: lw $v1, 0xf94($s0)
    v0 = v1 & v0;                                               // 0x007e1360: and $v0, $v1, $v0
    goto label_0x7e1440;                                        // 0x007e1364: b 0x7e1440
    *(uint32_t*)((s0) + 0xf94) = v0;                            // 0x007e1368: sw $v0, 0xf94($s0)
label_0x7e136c:
    *(uint16_t*)((s0) + 0x108c) = 0;                            // 0x007e136c: sh $zero, 0x108c($s0)
label_0x7e1370:
    v0 = 0xff;                                                  // 0x007e1370: addiu $v0, $zero, 0xff
    *(uint16_t*)((s0) + 0x105e) = 0;                            // 0x007e1374: sh $zero, 0x105e($s0)
    goto label_0x7e1440;                                        // 0x007e1378: b 0x7e1440
    *(uint8_t*)((s0) + 0x1026) = v0;                            // 0x007e137c: sb $v0, 0x1026($s0)
label_0x7e1380:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007e1380: lw $v1, 0xf90($s0)
    v0 = 0x72 << 16;                                            // 0x007e1384: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e1388: addiu $v0, $v0, 0x6f90
    v1 = v1 | 0x400;                                            // 0x007e138c: ori $v1, $v1, 0x400
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007e1390: sw $v1, 0xf90($s0)
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007e1394: lhu $a0, 0xcb8($s0)
    v1 = a0 << 4;                                               // 0x007e1398: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007e139c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e13a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e13a4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e13a8: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x007e13ac: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x7e1418;                           // 0x007e13b0: beqz $v0, 0x7e1418
    /* nop */                                                   // 0x007e13b4: nop 
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007e13b8: lbu $a0, 0xc8c($s0)
    v0 = 0x39 << 16;                                            // 0x007e13bc: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x007e13c0: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x007e13c4: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x007e13c8: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e13cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e13d0: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x007e13d4: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x7e1418;                           // 0x007e13d8: beqz $v0, 0x7e1418
    /* nop */                                                   // 0x007e13dc: nop 
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e13e0: lhu $v0, 0x105e($s0)
    if (v0 == 0) goto label_0x7e13f8;                           // 0x007e13e4: beqz $v0, 0x7e13f8
    /* nop */                                                   // 0x007e13e8: nop 
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x007e13ec: lw $v0, 0xf90($s0)
    v0 = v0 | 0x20;                                             // 0x007e13f0: ori $v0, $v0, 0x20
    *(uint32_t*)((s0) + 0xf90) = v0;                            // 0x007e13f4: sw $v0, 0xf90($s0)
label_0x7e13f8:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x007e13f8: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x7e1418;                           // 0x007e13fc: bnez $v0, 0x7e1418
    /* nop */                                                   // 0x007e1400: nop 
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007e1404: lhu $v0, 0x105e($s0)
    if (v0 == 0) goto label_0x7e1418;                           // 0x007e1408: beqz $v0, 0x7e1418
    /* nop */                                                   // 0x007e140c: nop 
    v0 = v0 + -1;                                               // 0x007e1410: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007e1414: sh $v0, 0x105e($s0)
label_0x7e1418:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007e1418: lbu $v1, 0x54b($s0)
    v0 = 0x80;                                                  // 0x007e141c: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x7e1440;                          // 0x007e1420: bne $v1, $v0, 0x7e1440
    /* nop */                                                   // 0x007e1424: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x007e1428: lbu $v1, 9($s0)
    v0 = 1;                                                     // 0x007e142c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e1440;                          // 0x007e1430: bne $v1, $v0, 0x7e1440
    /* nop */                                                   // 0x007e1434: nop 
    v0 = 0xff;                                                  // 0x007e1438: addiu $v0, $zero, 0xff
label_0x7e143c:
    *(uint8_t*)((s0) + 0x1026) = v0;                            // 0x007e143c: sb $v0, 0x1026($s0)
label_0x7e1440:
    v1 = *(uint8_t*)((s0) + 0x1026);                            // 0x007e1440: lbu $v1, 0x1026($s0)
    v0 = 0xff;                                                  // 0x007e1444: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e1458;                          // 0x007e1448: bne $v1, $v0, 0x7e1458
    v0 = 0;                                                     // 0x007e144c: move $v0, $zero
    *(uint8_t*)((s0) + 0x1026) = 0;                             // 0x007e1450: sb $zero, 0x1026($s0)
    v0 = 1;                                                     // 0x007e1454: addiu $v0, $zero, 1
label_0x7e1458:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e1458: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e145c: lq $s0, 0($sp)
    return;                                                     // 0x007e1460: jr $ra
    sp = sp + 0x20;                                             // 0x007e1464: addiu $sp, $sp, 0x20
}