void func_006e1230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e1230: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006e1234: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e1238: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006e123c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e1240: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e1244: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e1248: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e124c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e1250: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e1254: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e1258: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e125c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e1260: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e1264: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e1268: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e126c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e1298;                           // 0x006e1270: bnez $v1, 0x6e1298
    s0 = s1 + 0x60;                                             // 0x006e1274: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e1278: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e127c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e129c;                           // 0x006e1280: bnez $v1, 0x6e129c
    v1 = 2;                                                     // 0x006e1284: addiu $v1, $zero, 2
    v1 = 0x800 << 16;                                           // 0x006e1288: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e128c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e12a0;                           // 0x006e1290: beqz $v1, 0x6e12a0
    /* nop */                                                   // 0x006e1294: nop 
label_0x6e1298:
    v1 = 2;                                                     // 0x006e1298: addiu $v1, $zero, 2
label_0x6e129c:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e129c: sb $v1, 4($s1)
label_0x6e12a0:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e12a0: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006e12a4: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e12a8: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e12ac: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e12b0: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e12b4: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e12b8: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e12bc: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e12c0: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e12c4: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e12c8: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e12d8;                           // 0x006e12cc: beqz $v1, 0x6e12d8
    v1 = 2;                                                     // 0x006e12d0: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e12d4: sb $v1, 4($s1)
label_0x6e12d8:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e12d8: lb $v1, 4($s1)
    a0 = 2;                                                     // 0x006e12dc: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x6e13f4;                          // 0x006e12e0: beq $v1, $a0, 0x6e13f4
    a1 = 1;                                                     // 0x006e12e4: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6e1384;                          // 0x006e12e8: beq $v1, $a1, 0x6e1384
    /* nop */                                                   // 0x006e12ec: nop 
    if (v1 == 0) goto label_0x6e1300;                           // 0x006e12f0: beqz $v1, 0x6e1300
    /* nop */                                                   // 0x006e12f4: nop 
    goto label_0x6e149c;                                        // 0x006e12f8: b 0x6e149c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e12fc: ld $ra, 0x20($sp)
label_0x6e1300:
    v1 = v1 + 1;                                                // 0x006e1300: addiu $v1, $v1, 1
    v0 = 0xff;                                                  // 0x006e1304: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e1308: sb $v1, 4($s1)
    *(uint8_t*)((s1) + 3) = a0;                                 // 0x006e130c: sb $a0, 3($s1)
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e1310: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6e1328;                          // 0x006e1314: beq $v1, $v0, 0x6e1328
    /* nop */                                                   // 0x006e1318: nop 
    a0 = v1 & 0xff;                                             // 0x006e131c: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e1320: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e1324: ori $a1, $zero, 0xffff
label_0x6e1328:
    at = 0x49 << 16;                                            // 0x006e1328: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e132c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1330: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e1334: addiu $v0, $v0, -0x42d0
    a1 = 0x28;                                                  // 0x006e1338: addiu $a1, $zero, 0x28
    v1 = a0 << 4;                                               // 0x006e133c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e1340: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e1344: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e1348: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e134c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e1350: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e1354: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1358: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e135c: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e1360: addiu $a3, $zero, 2
    v1 = 0x3c;                                                  // 0x006e1364: addiu $v1, $zero, 0x3c
    a1 = a2 << 4;                                               // 0x006e1368: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e136c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e1370: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e1374: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e1378: sb $a3, 0($a0)
    goto label_0x6e1498;                                        // 0x006e137c: b 0x6e1498
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e1380: sh $v1, 0x18($s0)
label_0x6e1384:
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e1384: lw $a0, 0x70($s1)
    v1 = 0xff;                                                  // 0x006e1388: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x6e13cc;                          // 0x006e138c: beq $a0, $v1, 0x6e13cc
    /* nop */                                                   // 0x006e1390: nop 
    v1 = *(int32_t*)((s1) + 0x64);                              // 0x006e1394: lw $v1, 0x64($s1)
    a3 = 0x49 << 16;                                            // 0x006e1398: lui $a3, 0x49
    a3 = 0x0048fff0;  // a3 + -0x10                             // 0x006e139c: addiu $a3, $a3, -0x10
    a2 = (unsigned)v1 >> 5;                                     // 0x006e13a0: srl $a2, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006e13a4: andi $v1, $v1, 0x1f
    t0 = a2 << 2;                                               // 0x006e13a8: sll $t0, $a2, 2
    a2 = a1 << v1;                                              // 0x006e13ac: sllv $a2, $a1, $v1
    v1 = a3 + t0;                                               // 0x006e13b0: addu $v1, $a3, $t0
    v1 = *(int32_t*)(v1);                                       // 0x006e13b4: lw $v1, 0($v1)
    v1 = v1 & a2;                                               // 0x006e13b8: and $v1, $v1, $a2
    if (v1 != 0) goto label_0x6e13cc;                           // 0x006e13bc: bnez $v1, 0x6e13cc
    /* nop */                                                   // 0x006e13c0: nop 
    func_00579000();  // 579000                                 // 0x006e13c4: jal 0x579000
    /* nop */                                                   // 0x006e13c8: nop 
label_0x6e13cc:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e13cc: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e13d0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e13d4: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e13d8: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e1498;                           // 0x006e13dc: bnez $v1, 0x6e1498
    /* nop */                                                   // 0x006e13e0: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e13e4: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e13e8: addiu $v1, $v1, 1
    goto label_0x6e1498;                                        // 0x006e13ec: b 0x6e1498
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e13f0: sb $v1, 4($s1)
label_0x6e13f4:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e13f4: lw $a0, 0x64($s1)
    v0 = 0xff;                                                  // 0x006e13f8: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x6e140c;                          // 0x006e13fc: beq $a0, $v0, 0x6e140c
    a1 = 1;                                                     // 0x006e1400: addiu $a1, $zero, 1
    func_005433f0();  // 5433f0                                 // 0x006e1404: jal 0x5433f0
    /* nop */                                                   // 0x006e1408: nop 
label_0x6e140c:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e140c: lw $a0, 0x60($s1)
    v0 = 0xff;                                                  // 0x006e1410: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x6e1428;                          // 0x006e1414: beq $a0, $v0, 0x6e1428
    /* nop */                                                   // 0x006e1418: nop 
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e141c: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e1420: jal 0x543620
    a1 = 0;                                                     // 0x006e1424: move $a1, $zero
label_0x6e1428:
    at = 0x3b << 16;                                            // 0x006e1428: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e142c: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e1430: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e1468;                          // 0x006e1434: bne $v1, $v0, 0x6e1468
    /* nop */                                                   // 0x006e1438: nop 
    v0 = v1 << 4;                                               // 0x006e143c: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e1440: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e1444: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e1448: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e144c: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e1450: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e1454: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e1458: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e145c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e1460: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e1464: sb $zero, 0($v0)
label_0x6e1468:
    at = 0x49 << 16;                                            // 0x006e1468: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e146c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1470: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e1474: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e1478: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e147c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e1480: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e1484: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e1488: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e148c: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e1490: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e1494: move $a0, $s1
label_0x6e1498:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e1498: ld $ra, 0x20($sp)
label_0x6e149c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e149c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e14a0: lq $s0, 0($sp)
    return;                                                     // 0x006e14a4: jr $ra
    sp = sp + 0x30;                                             // 0x006e14a8: addiu $sp, $sp, 0x30
}