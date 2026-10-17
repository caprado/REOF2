void func_005c10c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c10c0: addiu $sp, $sp, -0x30
    a0 = 0xc;                                                   // 0x005c10c4: addiu $a0, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c10c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c10cc: sq $s1, 0x10($sp)
    func_001d3b80();  // 1d3b80                                 // 0x005c10d0: jal 0x1d3b80
    *(vec128_t*)(sp) = s0;                                      // 0x005c10d4: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x005c10d8: lui $at, 0x31
    v0 = 0x2f << 16;                                            // 0x005c10dc: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005c10e0: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005c10e4: ori $v0, $v0, 0xf000
    s0 = v1 + v0;                                               // 0x005c10e8: addu $s0, $v1, $v0
    func_001b11d0();  // 1b11d0                                 // 0x005c10ec: jal 0x1b11d0
    a0 = s0;                                                    // 0x005c10f0: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x808);                             // 0x005c10f4: lw $a0, 0x808($s0)
    if (a0 == 0) goto label_0x5c110c;                           // 0x005c10f8: beqz $a0, 0x5c110c
    /* nop */                                                   // 0x005c10fc: nop 
    func_001b28a0();  // 1b28a0                                 // 0x005c1100: jal 0x1b28a0
    /* nop */                                                   // 0x005c1104: nop 
    *(uint32_t*)((s0) + 0x808) = 0;                             // 0x005c1108: sw $zero, 0x808($s0)
label_0x5c110c:
    func_00626630();  // 626630                                 // 0x005c110c: jal 0x626630
    a0 = 0;                                                     // 0x005c1110: move $a0, $zero
    at = 0x31 << 16;                                            // 0x005c1114: lui $at, 0x31
    v0 = 0x100;                                                 // 0x005c1118: addiu $v0, $zero, 0x100
    a0 = g_00313830;  // Global at 0x00313830                   // 0x005c111c: lw $a0, 0x3830($at)
    a1 = 0;                                                     // 0x005c1120: move $a1, $zero
    g_0024af74 = v0;  // Global at 0x0024af74 (gp-0x617c)       // 0x005c1124: sh $v0, -0x617c($gp)
    func_00107c70();  // 107c70                                 // 0x005c1128: jal 0x107c70
    a2 = 1 << 16;                                               // 0x005c112c: lui $a2, 1
    at = 0x36 << 16;                                            // 0x005c1130: lui $at, 0x36
    s0 = g_00361914;  // Global at 0x00361914                   // 0x005c1134: lw $s0, 0x1914($at)
    if (s0 == 0) goto label_0x5c116c;                           // 0x005c1138: beqz $s0, 0x5c116c
    s1 = 0;                                                     // 0x005c113c: move $s1, $zero
    goto label_0x5c1158;                                        // 0x005c1140: b 0x5c1158
    /* nop */                                                   // 0x005c1144: nop 
label_0x5c1148:
    func_001b10e0();  // 1b10e0                                 // 0x005c1148: jal 0x1b10e0
    a0 = s0 + 0x70;                                             // 0x005c114c: addiu $a0, $s0, 0x70
    s1 = s1 + 1;                                                // 0x005c1150: addiu $s1, $s1, 1
    s0 = s0 + 0x11a0;                                           // 0x005c1154: addiu $s0, $s0, 0x11a0
label_0x5c1158:
    at = 0x36 << 16;                                            // 0x005c1158: lui $at, 0x36
    v0 = g_003617f8;  // Global at 0x003617f8                   // 0x005c115c: lh $v0, 0x17f8($at)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005c1160: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5c1148;                           // 0x005c1164: bnez $v0, 0x5c1148
    /* nop */                                                   // 0x005c1168: nop 
label_0x5c116c:
    t1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005c116c: lw $t1, -0x6124($gp)
    at = 0x36 << 16;                                            // 0x005c1170: lui $at, 0x36
    a1 = 0x48 << 16;                                            // 0x005c1174: lui $a1, 0x48
    t5 = 0x36 << 16;                                            // 0x005c1178: lui $t5, 0x36
    t6 = 0x49 << 16;                                            // 0x005c117c: lui $t6, 0x49
    g_0036190c = 0;  // Global at 0x0036190c                    // 0x005c1180: sw $zero, 0x190c($at)
    a2 = 0;                                                     // 0x005c1184: move $a2, $zero
    t2 = 0;                                                     // 0x005c1188: move $t2, $zero
    a0 = 4;                                                     // 0x005c118c: addiu $a0, $zero, 4
    v1 = 5;                                                     // 0x005c1190: addiu $v1, $zero, 5
    v0 = 6;                                                     // 0x005c1194: addiu $v0, $zero, 6
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x005c1198: addiu $a1, $a1, -0x42d0
    t5 = 0x003617e0;  // t5 + 0x17e0                            // 0x005c119c: addiu $t5, $t5, 0x17e0
    goto label_0x5c127c;                                        // 0x005c11a0: b 0x5c127c
    t6 = 0x0048fe70;  // t6 + -0x190                            // 0x005c11a4: addiu $t6, $t6, -0x190
label_0x5c11a8:
    a3 = a3 + a2;                                               // 0x005c11a8: addu $a3, $a3, $a2
    a3 = a3 << 8;                                               // 0x005c11ac: sll $a3, $a3, 8
    a3 = a1 + a3;                                               // 0x005c11b0: addu $a3, $a1, $a3
    *(uint8_t*)((a3) + 1) = 0;                                  // 0x005c11b4: sb $zero, 1($a3)
    t0 = *(int32_t*)((a3) + 0xbb8);                             // 0x005c11b8: lw $t0, 0xbb8($a3)
    t3 = t0 & 0x1f0;                                            // 0x005c11bc: andi $t3, $t0, 0x1f0
    if (t3 != 0) goto label_0x5c1278;                           // 0x005c11c0: bnez $t3, 0x5c1278
    at = 0x36 << 16;                                            // 0x005c11c4: lui $at, 0x36
    t3 = g_00361814;  // Global at 0x00361814                   // 0x005c11c8: lw $t3, 0x1814($at)
    if (t3 == a0) goto label_0x5c11dc;                          // 0x005c11cc: beq $t3, $a0, 0x5c11dc
    /* nop */                                                   // 0x005c11d0: nop 
    if (t3 != v1) goto label_0x5c1210;                          // 0x005c11d4: bne $t3, $v1, 0x5c1210
    /* nop */                                                   // 0x005c11d8: nop 
label_0x5c11dc:
    at = 0x36 << 16;                                            // 0x005c11dc: lui $at, 0x36
    t7 = g_0036181c;  // Global at 0x0036181c                   // 0x005c11e0: lw $t7, 0x181c($at)
    if (t7 == 0) goto label_0x5c1278;                           // 0x005c11e4: beqz $t7, 0x5c1278
    t4 = t7 << 4;                                               // 0x005c11e8: sll $t4, $t7, 4
    t3 = *(uint16_t*)((a3) + 0x1e2);                            // 0x005c11ec: lhu $t3, 0x1e2($a3)
    t4 = t4 + t7;                                               // 0x005c11f0: addu $t4, $t4, $t7
    t4 = t4 << 8;                                               // 0x005c11f4: sll $t4, $t4, 8
    t4 = a1 + t4;                                               // 0x005c11f8: addu $t4, $a1, $t4
    t4 = *(uint16_t*)((t4) + -0xf1e);                           // 0x005c11fc: lhu $t4, -0xf1e($t4)
    if (t4 == t3) goto label_0x5c1240;                          // 0x005c1200: beq $t4, $t3, 0x5c1240
    /* nop */                                                   // 0x005c1204: nop 
    goto label_0x5c127c;                                        // 0x005c1208: b 0x5c127c
    a2 = a2 + 1;                                                // 0x005c120c: addiu $a2, $a2, 1
label_0x5c1210:
    if (t3 != v0) goto label_0x5c1240;                          // 0x005c1210: bne $t3, $v0, 0x5c1240
    at = 0x36 << 16;                                            // 0x005c1214: lui $at, 0x36
    t7 = g_0036181c;  // Global at 0x0036181c                   // 0x005c1218: lw $t7, 0x181c($at)
    t3 = t7 + -1;                                               // 0x005c121c: addiu $t3, $t7, -1
    if (t3 == a2) goto label_0x5c1240;                          // 0x005c1220: beq $t3, $a2, 0x5c1240
    t4 = t7 << 1;                                               // 0x005c1224: sll $t4, $t7, 1
    t3 = *(uint16_t*)((a3) + 0x1e2);                            // 0x005c1228: lhu $t3, 0x1e2($a3)
    t4 = t4 + t7;                                               // 0x005c122c: addu $t4, $t4, $t7
    t4 = t6 + t4;                                               // 0x005c1230: addu $t4, $t6, $t4
    t4 = *(uint8_t*)((t4) + 0x27e);                             // 0x005c1234: lbu $t4, 0x27e($t4)
    if (t4 != t3) goto label_0x5c1278;                          // 0x005c1238: bne $t4, $t3, 0x5c1278
    /* nop */                                                   // 0x005c123c: nop 
label_0x5c1240:
    t4 = *(uint8_t*)((a3) + 0xbb0);                             // 0x005c1240: lbu $t4, 0xbb0($a3)
    t7 = t5 + t2;                                               // 0x005c1244: addu $t7, $t5, $t2
    t3 = t2 << 2;                                               // 0x005c1248: sll $t3, $t2, 2
    at = 0x36 << 16;                                            // 0x005c124c: lui $at, 0x36
    t3 = t5 + t3;                                               // 0x005c1250: addu $t3, $t5, $t3
    t2 = t2 + 1;                                                // 0x005c1254: addiu $t2, $t2, 1
    *(uint8_t*)((t7) + 0xf0) = t4;                              // 0x005c1258: sb $t4, 0xf0($t7)
    *(uint32_t*)((t3) + 0x48) = t0;                             // 0x005c125c: sw $t0, 0x48($t3)
    a3 = *(uint8_t*)((a3) + 3);                                 // 0x005c1260: lbu $a3, 3($a3)
    *(uint8_t*)((t7) + 0xe8) = a3;                              // 0x005c1264: sb $a3, 0xe8($t7)
    a3 = g_0036190c;  // Global at 0x0036190c                   // 0x005c1268: lw $a3, 0x190c($at)
    a3 = a3 + 1;                                                // 0x005c126c: addiu $a3, $a3, 1
    at = 0x36 << 16;                                            // 0x005c1270: lui $at, 0x36
    g_0036190c = a3;  // Global at 0x0036190c                   // 0x005c1274: sw $a3, 0x190c($at)
label_0x5c1278:
    a2 = a2 + 1;                                                // 0x005c1278: addiu $a2, $a2, 1
label_0x5c127c:
    a3 = (a2 < t1) ? 1 : 0;                                     // 0x005c127c: slt $a3, $a2, $t1
    if (a3 != 0) goto label_0x5c11a8;                           // 0x005c1280: bnez $a3, 0x5c11a8
    a3 = a2 << 4;                                               // 0x005c1284: sll $a3, $a2, 4
    at = 0x31 << 16;                                            // 0x005c1288: lui $at, 0x31
    v0 = 0x23;                                                  // 0x005c128c: addiu $v0, $zero, 0x23
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005c1290: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5c1360;                          // 0x005c1294: bne $v1, $v0, 0x5c1360
    /* nop */                                                   // 0x005c1298: nop 
    at = 0x36 << 16;                                            // 0x005c129c: lui $at, 0x36
    v0 = 6;                                                     // 0x005c12a0: addiu $v0, $zero, 6
    v1 = g_00361814;  // Global at 0x00361814                   // 0x005c12a4: lw $v1, 0x1814($at)
    if (v1 != v0) goto label_0x5c1360;                          // 0x005c12a8: bne $v1, $v0, 0x5c1360
    /* nop */                                                   // 0x005c12ac: nop 
    at = 0x36 << 16;                                            // 0x005c12b0: lui $at, 0x36
    v0 = 1;                                                     // 0x005c12b4: addiu $v0, $zero, 1
    v1 = g_0036190c;  // Global at 0x0036190c                   // 0x005c12b8: lw $v1, 0x190c($at)
    if (v1 != v0) goto label_0x5c1360;                          // 0x005c12bc: bne $v1, $v0, 0x5c1360
    /* nop */                                                   // 0x005c12c0: nop 
    a0 = 0x48 << 16;                                            // 0x005c12c4: lui $a0, 0x48
    a1 = 0;                                                     // 0x005c12c8: move $a1, $zero
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x005c12cc: addiu $a0, $a0, -0x42d0
    goto label_0x5c1354;                                        // 0x005c12d0: b 0x5c1354
    v1 = 0x13;                                                  // 0x005c12d4: addiu $v1, $zero, 0x13
label_0x5c12d8:
    v0 = v0 + a1;                                               // 0x005c12d8: addu $v0, $v0, $a1
    a2 = v0 << 8;                                               // 0x005c12dc: sll $a2, $v0, 8
    v0 = a0 + a2;                                               // 0x005c12e0: addu $v0, $a0, $a2
    v0 = *(uint16_t*)((v0) + 0x1e2);                            // 0x005c12e4: lhu $v0, 0x1e2($v0)
    if (v0 != v1) goto label_0x5c1350;                          // 0x005c12e8: bne $v0, $v1, 0x5c1350
    /* nop */                                                   // 0x005c12ec: nop 
    v1 = 0x48 << 16;                                            // 0x005c12f0: lui $v1, 0x48
    v0 = 0x48 << 16;                                            // 0x005c12f4: lui $v0, 0x48
    v1 = 0x0047c8e0;  // v1 + -0x3720                           // 0x005c12f8: addiu $v1, $v1, -0x3720
    v0 = 0x0047c8e8;  // v0 + -0x3718                           // 0x005c12fc: addiu $v0, $v0, -0x3718
    v1 = v1 + a2;                                               // 0x005c1300: addu $v1, $v1, $a2
    a0 = v0 + a2;                                               // 0x005c1304: addu $a0, $v0, $a2
    a1 = *(uint8_t*)(v1);                                       // 0x005c1308: lbu $a1, 0($v1)
    v0 = 0x48 << 16;                                            // 0x005c130c: lui $v0, 0x48
    v0 = 0x0047bd33;  // v0 + -0x42cd                           // 0x005c1310: addiu $v0, $v0, -0x42cd
    at = 0x36 << 16;                                            // 0x005c1314: lui $at, 0x36
    v1 = v0 + a2;                                               // 0x005c1318: addu $v1, $v0, $a2
    v0 = g_0036190c;  // Global at 0x0036190c                   // 0x005c131c: lw $v0, 0x190c($at)
    at = 0x36 << 16;                                            // 0x005c1320: lui $at, 0x36
    v0 = v0 + 1;                                                // 0x005c1324: addiu $v0, $v0, 1
    g_003618d1 = a1;  // Global at 0x003618d1                   // 0x005c1328: sb $a1, 0x18d1($at)
    a0 = *(int32_t*)(a0);                                       // 0x005c132c: lw $a0, 0($a0)
    at = 0x36 << 16;                                            // 0x005c1330: lui $at, 0x36
    g_0036182c = a0;  // Global at 0x0036182c                   // 0x005c1334: sw $a0, 0x182c($at)
    v1 = *(uint8_t*)(v1);                                       // 0x005c1338: lbu $v1, 0($v1)
    at = 0x36 << 16;                                            // 0x005c133c: lui $at, 0x36
    g_003618c9 = v1;  // Global at 0x003618c9                   // 0x005c1340: sb $v1, 0x18c9($at)
    at = 0x36 << 16;                                            // 0x005c1344: lui $at, 0x36
    goto label_0x5c1360;                                        // 0x005c1348: b 0x5c1360
    g_0036190c = v0;  // Global at 0x0036190c                   // 0x005c134c: sw $v0, 0x190c($at)
label_0x5c1350:
    a1 = a1 + 1;                                                // 0x005c1350: addiu $a1, $a1, 1
label_0x5c1354:
    v0 = (a1 < t1) ? 1 : 0;                                     // 0x005c1354: slt $v0, $a1, $t1
    if (v0 != 0) goto label_0x5c12d8;                           // 0x005c1358: bnez $v0, 0x5c12d8
    v0 = a1 << 4;                                               // 0x005c135c: sll $v0, $a1, 4
label_0x5c1360:
    at = 0x36 << 16;                                            // 0x005c1360: lui $at, 0x36
    v0 = g_0036181c;  // Global at 0x0036181c                   // 0x005c1364: lw $v0, 0x181c($at)
    if (v0 == 0) goto label_0x5c13b8;                           // 0x005c1368: beqz $v0, 0x5c13b8
    a0 = 0x10;                                                  // 0x005c136c: addiu $a0, $zero, 0x10
    at = 0x36 << 16;                                            // 0x005c1370: lui $at, 0x36
    v1 = 0x36 << 16;                                            // 0x005c1374: lui $v1, 0x36
    a1 = g_0036190c;  // Global at 0x0036190c                   // 0x005c1378: lw $a1, 0x190c($at)
    a2 = v0 + -1;                                               // 0x005c137c: addiu $a2, $v0, -1
    a0 = 0;                                                     // 0x005c1380: move $a0, $zero
    goto label_0x5c13a8;                                        // 0x005c1384: b 0x5c13a8
    v1 = 0x003617e0;  // v1 + 0x17e0                            // 0x005c1388: addiu $v1, $v1, 0x17e0
label_0x5c138c:
    v0 = *(uint8_t*)((v0) + 0xe8);                              // 0x005c138c: lbu $v0, 0xe8($v0)
    if (v0 != a2) goto label_0x5c13a4;                          // 0x005c1390: bne $v0, $a2, 0x5c13a4
    v0 = a0 + 1;                                                // 0x005c1394: addiu $v0, $a0, 1
    at = 0x36 << 16;                                            // 0x005c1398: lui $at, 0x36
    goto label_0x5c13b4;                                        // 0x005c139c: b 0x5c13b4
    g_0036181c = v0;  // Global at 0x0036181c                   // 0x005c13a0: sw $v0, 0x181c($at)
label_0x5c13a4:
    a0 = a0 + 1;                                                // 0x005c13a4: addiu $a0, $a0, 1
label_0x5c13a8:
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x005c13a8: slt $v0, $a0, $a1
    if (v0 != 0) goto label_0x5c138c;                           // 0x005c13ac: bnez $v0, 0x5c138c
    v0 = v1 + a0;                                               // 0x005c13b0: addu $v0, $v1, $a0
label_0x5c13b4:
    a0 = 0x10;                                                  // 0x005c13b4: addiu $a0, $zero, 0x10
label_0x5c13b8:
    func_001d3b80();  // 1d3b80                                 // 0x005c13b8: jal 0x1d3b80
    /* nop */                                                   // 0x005c13bc: nop 
    at = 0x36 << 16;                                            // 0x005c13c0: lui $at, 0x36
    s0 = g_00361914;  // Global at 0x00361914                   // 0x005c13c4: lw $s0, 0x1914($at)
    if (s0 == 0) goto label_0x5c1408;                           // 0x005c13c8: beqz $s0, 0x5c1408
    s1 = 0;                                                     // 0x005c13cc: move $s1, $zero
label_0x5c13d0:
    v0 = *(int32_t*)((s0) + 0x878);                             // 0x005c13d0: lw $v0, 0x878($s0)
    if (v0 == 0) goto label_0x5c13e4;                           // 0x005c13d4: beqz $v0, 0x5c13e4
    a0 = s0 + 0x70;                                             // 0x005c13d8: addiu $a0, $s0, 0x70
    func_001b13c0();  // 1b13c0                                 // 0x005c13dc: jal 0x1b13c0
    /* nop */                                                   // 0x005c13e0: nop 
label_0x5c13e4:
    v0 = *(uint16_t*)((s0) + 0x1170);                           // 0x005c13e4: lhu $v0, 0x1170($s0)
    if (v0 == 0) goto label_0x5c13f8;                           // 0x005c13e8: beqz $v0, 0x5c13f8
    a0 = v0 & 0xffff;                                           // 0x005c13ec: andi $a0, $v0, 0xffff
    func_00192350();  // 192350                                 // 0x005c13f0: jal 0x192350
    /* nop */                                                   // 0x005c13f4: nop 
label_0x5c13f8:
    s1 = s1 + 1;                                                // 0x005c13f8: addiu $s1, $s1, 1
    v0 = (s1 < 0x10) ? 1 : 0;                                   // 0x005c13fc: slti $v0, $s1, 0x10
    if (v0 != 0) goto label_0x5c13d0;                           // 0x005c1400: bnez $v0, 0x5c13d0
    s0 = s0 + 0x11a0;                                           // 0x005c1404: addiu $s0, $s0, 0x11a0
label_0x5c1408:
    func_001b1b40();  // 1b1b40                                 // 0x005c1408: jal 0x1b1b40
    /* nop */                                                   // 0x005c140c: nop 
    a0 = 0x4c << 16;                                            // 0x005c1410: lui $a0, 0x4c
    func_001b18e0();  // 1b18e0                                 // 0x005c1414: jal 0x1b18e0
    a0 = 0x004bee94;  // a0 + -0x116c                           // 0x005c1418: addiu $a0, $a0, -0x116c
    at = 0x4c << 16;                                            // 0x005c141c: lui $at, 0x4c
    a0 = 0x49 << 16;                                            // 0x005c1420: lui $a0, 0x49
    g_004bee90 = 0;  // Global at 0x004bee90                    // 0x005c1424: sb $zero, -0x1170($at)
    a0 = 0x00492cf4;  // a0 + 0x2cf4                            // 0x005c1428: addiu $a0, $a0, 0x2cf4
    at = 0x4c << 16;                                            // 0x005c142c: lui $at, 0x4c
    func_001b18e0();  // 1b18e0                                 // 0x005c1430: jal 0x1b18e0
    g_004bee91 = 0;  // Global at 0x004bee91                    // 0x005c1434: sb $zero, -0x116f($at)
    at = 0x49 << 16;                                            // 0x005c1438: lui $at, 0x49
    a0 = 0x49 << 16;                                            // 0x005c143c: lui $a0, 0x49
    g_00492cf0 = 0;  // Global at 0x00492cf0                    // 0x005c1440: sb $zero, 0x2cf0($at)
    a0 = 0x00492064;  // a0 + 0x2064                            // 0x005c1444: addiu $a0, $a0, 0x2064
    at = 0x49 << 16;                                            // 0x005c1448: lui $at, 0x49
    func_001b18e0();  // 1b18e0                                 // 0x005c144c: jal 0x1b18e0
    g_00492cf1 = 0;  // Global at 0x00492cf1                    // 0x005c1450: sb $zero, 0x2cf1($at)
    at = 0x49 << 16;                                            // 0x005c1454: lui $at, 0x49
    a0 = 0x49 << 16;                                            // 0x005c1458: lui $a0, 0x49
    g_00492060 = 0;  // Global at 0x00492060                    // 0x005c145c: sb $zero, 0x2060($at)
    a0 = 0x004913d4;  // a0 + 0x13d4                            // 0x005c1460: addiu $a0, $a0, 0x13d4
    at = 0x49 << 16;                                            // 0x005c1464: lui $at, 0x49
    func_001b18e0();  // 1b18e0                                 // 0x005c1468: jal 0x1b18e0
    g_00492061 = 0;  // Global at 0x00492061                    // 0x005c146c: sb $zero, 0x2061($at)
    at = 0x49 << 16;                                            // 0x005c1470: lui $at, 0x49
    g_004913d0 = 0;  // Global at 0x004913d0                    // 0x005c1474: sb $zero, 0x13d0($at)
    at = 0x49 << 16;                                            // 0x005c1478: lui $at, 0x49
    func_005c4dc0();  // 5c4dc0                                 // 0x005c147c: jal 0x5c4dc0
    g_004913d1 = 0;  // Global at 0x004913d1                    // 0x005c1480: sb $zero, 0x13d1($at)
    func_005bf650();  // 5bf650                                 // 0x005c1484: jal 0x5bf650
    a0 = 0;                                                     // 0x005c1488: move $a0, $zero
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005c148c: lh $v1, -0x6348($gp)
    v0 = 1;                                                     // 0x005c1490: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c14a4;                          // 0x005c1494: bne $v1, $v0, 0x5c14a4
    a0 = 0;                                                     // 0x005c1498: move $a0, $zero
    func_005bf760();  // 5bf760                                 // 0x005c149c: jal 0x5bf760
    /* nop */                                                   // 0x005c14a0: nop 
label_0x5c14a4:
    func_001b2940();  // 1b2940                                 // 0x005c14a4: jal 0x1b2940
    /* nop */                                                   // 0x005c14a8: nop 
    func_00652cb0();  // 652cb0                                 // 0x005c14ac: jal 0x652cb0
    /* nop */                                                   // 0x005c14b0: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c14b4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c14b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c14bc: lq $s0, 0($sp)
    return;                                                     // 0x005c14c0: jr $ra
    sp = sp + 0x30;                                             // 0x005c14c4: addiu $sp, $sp, 0x30
}