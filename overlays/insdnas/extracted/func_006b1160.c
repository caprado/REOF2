void func_006b1160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b1160: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1164: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b1168: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b116c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1170: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1174: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b1178: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b117c: sd $ra, 0x28($sp)
    v1 = 0x6b << 16;                                            // 0x006b1180: lui $v1, 0x6b
    v1 = 0x006b11cc;  // v1 + 0x11cc                            // 0x006b1184: addiu $v1, $v1, 0x11cc
    v0 = g_006b11cc;  // Global at 0x006b11cc                   // 0x006b1188: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b11ac;                           // 0x006b118c: bnez $v0, 0x6b11ac
    /* nop */                                                   // 0x006b1190: nop 
    a0 = 0x6b << 16;                                            // 0x006b1194: lui $a0, 0x6b
    a0 = 0x006b11e0;  // a0 + 0x11e0                            // 0x006b1198: addiu $a0, $a0, 0x11e0
    a3 = g_006b11d4;  // Global at 0x006b11d4                   // 0x006b119c: lw $a3, 8($v1)
    a1 = g_006b11d8;  // Global at 0x006b11d8                   // 0x006b11a0: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b11a4: jal 0x6b1ab8
    a2 = g_006b11d0;  // Global at 0x006b11d0                   // 0x006b11a8: lw $a2, 4($v1)
label_0x6b11ac:
    goto label_0x6b11e0;                                        // 0x006b11ac: b 0x6b11e0
    /* nop */                                                   // 0x006b11b0: nop 
    k1 = *(int16_t*)((t2) + -0x36f5);                           // 0x006b11b4: lh $k1, -0x36f5($t2)
    *(uint64_t*)((fp) + -0x333e) = fp;                          // 0x006b11b8: sd $fp, -0x333e($fp)
    t0 = s3 + 0x8f8;                                            // 0x006b11bc: addiu $t0, $s3, 0x8f8
    k0 = *(int32_t*)((t3) + -0x50c3);                           // 0x006b11c0: lw $k0, -0x50c3($t3)
    func_0163d934();  // 163d934                                // 0x006b11c4: jal 0x163d934
    k1 = *(int64_t*)((s0) + -0x4b9);                            // 0x006b11c8: ld $k1, -0x4b9($s0)
    /* nop */                                                   // 0x006b11cc: nop 
    k0 = t3 & 0x7f13;                                           // 0x006b11d0: andi $k0, $t3, 0x7f13
    /* sdl $a2, 0x3c70($t0) */                                  // 0x006b11d4: sdl $a2, 0x3c70($t0)
    k0 = t3 & 0x7e33;                                           // 0x006b11d8: andi $k0, $t3, 0x7e33
    /* nop */                                                   // 0x006b11dc: nop 
label_0x6b11e0:
    s3 = 0x6e << 16;                                            // 0x006b11e0: lui $s3, 0x6e
    func_00114320();  // 114320                                 // 0x006b11e4: jal 0x114320
    a0 = g_006e0a98;  // Global at 0x006e0a98                   // 0x006b11e8: lw $a0, 0xa98($s3)
    v1 = 0x6e << 16;                                            // 0x006b11ec: lui $v1, 0x6e
    v1 = 0x006e0af0;  // v1 + 0xaf0                             // 0x006b11f0: addiu $v1, $v1, 0xaf0
    *(uint16_t*)((t4) + -0x3ae0) = a1;                          // 0x006b11f4: sh $a1, -0x3ae0($t4)
    *(uint8_t*)((t4) + -0xfe0) = a1;                            // 0x006b11f8: sb $a1, -0xfe0($t4)
    *(uint16_t*)((t4) + -0x3ee0) = a1;                          // 0x006b11fc: sh $a1, -0x3ee0($t4)
    /* swl $a0, -0x960($t6) */                                  // 0x006b1200: swl $a0, -0x960($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b1204: swl $a1, -0x2b60($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b1208: swl $a1, -0x2b60($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b120c: swl $a1, -0x2b60($t6)
    at = *(int16_t*)0xffffd0ad;                                 // 0x006b1210: lh $at, -0x2f53($zero)
    FPU_F14 = *(float*)((t5) + 0x380e);  // Load float          // 0x006b1214: lwc1 $f14, 0x380e($t5)
    t6 = 0x388c;                                                // 0x006b1218: addiu $t6, $zero, 0x388c
    /* .word 0x446bb88b (not an instruction) */                 // 0x006b121c: .word 0x446bb88b
    t0 = at + 0x58cd;                                           // 0x006b1220: addiu $t0, $at, 0x58cd
    /* lw to $zero (prefetch) */                                // 0x006b1224: lw $zero, -0x2b5b($s4)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b1228: swl $a1, -0x2b60($t6)
    a1 = 0x6b << 16;                                            // 0x006b122c: lui $a1, 0x6b
    a1 = 0x006b1210;  // a1 + 0x1210                            // 0x006b1230: addiu $a1, $a1, 0x1210
    s4 = 0x6e << 16;                                            // 0x006b1234: lui $s4, 0x6e
    v1 = 0x6e << 16;                                            // 0x006b1238: lui $v1, 0x6e
    s0 = 0x006e0a9c;  // s4 + 0xa9c                             // 0x006b123c: addiu $s0, $s4, 0xa9c
    /* swl $a1, -0xfe0($t2) */                                  // 0x006b1240: swl $a1, -0xfe0($t2)
    /* swl $a1, -0x3aa0($ra) */                                 // 0x006b1244: swl $a1, -0x3aa0($ra)
    g_006e0aec = a1;  // Global at 0x006e0aec                   // 0x006b1248: sw $a1, 0xaec($v1)
    *(uint32_t*)((t4) + -0xfa0) = a1;                           // 0x006b124c: sw $a1, -0xfa0($t4)
    *(uint8_t*)((t2) + -0x960) = a3;                            // 0x006b1250: sb $a3, -0x960($t2)
    /* swl $a1, -0x3ea0($t4) */                                 // 0x006b1254: swl $a1, -0x3ea0($t4)
    /* swl $a1, 0x36a0($t6) */                                  // 0x006b1258: swl $a1, 0x36a0($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b125c: swl $a1, -0x2b60($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b1260: swl $a1, -0x2b60($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b1264: swl $a1, -0x2b60($t6)
    if (t5 < -0x65f4) trap();                                   // 0x006b1268: tltiu $t5, -0x65f4
    FPU_F11 = *(float*)((a3) + -0x6592);  // Load float         // 0x006b126c: lwc1 $f11, -0x6592($a3)
    *(uint16_t*)((t5) + 0x7884) = t1;                           // 0x006b1270: sh $t1, 0x7884($t5)
    t0 = ((unsigned)0 < (unsigned)0x54ad) ? 1 : 0;              // 0x006b1274: sltiu $t0, $zero, 0x54ad
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b1278: swl $a1, -0x2b60($t6)
    a0 = 0x6b << 16;                                            // 0x006b127c: lui $a0, 0x6b
    a0 = 0x006b1268;  // a0 + 0x1268                            // 0x006b1280: addiu $a0, $a0, 0x1268
    func_006af318();  // 6af318                                 // 0x006b1284: jal 0x6af318
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b1288: swl $a1, -0x2b60($t6)
    /* swl $t3, 0x16a0($t6) */                                  // 0x006b128c: swl $t3, 0x16a0($t6)
    /* swl $a1, -0x3ea0($ra) */                                 // 0x006b1290: swl $a1, -0x3ea0($ra)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b1294: swl $a1, -0x2b60($t6)
    v0 = 0x6e << 16;                                            // 0x006b1298: lui $v0, 0x6e
    v1 = g_006d8c80;  // Global at 0x006d8c80                   // 0x006b129c: lw $v1, -0x7380($v0)
    *(uint16_t*)((t6) + 0x3620) = a3;                           // 0x006b12a0: sh $a3, 0x3620($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12a4: swl $a1, -0x2b60($t6)
    /* swl $a0, 0x76a0($t6) */                                  // 0x006b12a8: swl $a0, 0x76a0($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12ac: swl $a1, -0x2b60($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12b0: swl $a1, -0x2b60($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12b4: swl $a1, -0x2b60($t6)
    t1 = g_006db92c;  // Global at 0x006db92c                   // 0x006b12b8: lh $t1, -0x46d4($v0)
    /* .word 0x47a1d8cb (not an instruction) */                 // 0x006b12bc: .word 0x47a1d8cb
    /* .word 0x4549796b (not an instruction) */                 // 0x006b12c0: .word 0x4549796b
    /* .word 0xc229f90e (not an instruction) */                 // 0x006b12c4: .word 0xc229f90e
    t1 = 0x006df94d;  // v0 + -0x6b3                            // 0x006b12c8: addiu $t1, $v0, -0x6b3
    /* .word 0x44e9b96b (not an instruction) */                 // 0x006b12cc: .word 0x44e9b96b
    t0 = ((unsigned)a2 < (unsigned)-0xe72) ? 1 : 0;             // 0x006b12d0: sltiu $t0, $a2, -0xe72
    at = a3 + -0x2514;                                          // 0x006b12d4: daddiu $at, $a3, -0x2514
    t3 = ((unsigned)0 < (unsigned)-0x4b52) ? 1 : 0;             // 0x006b12d8: sltiu $t3, $zero, -0x4b52
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12dc: swl $a1, -0x2b60($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12e0: swl $a1, -0x2b60($t6)
    a0 = 0x6b << 16;                                            // 0x006b12e4: lui $a0, 0x6b
    a0 = 0x006b12b8;  // a0 + 0x12b8                            // 0x006b12e8: addiu $a0, $a0, 0x12b8
    func_006af318();  // 6af318                                 // 0x006b12ec: jal 0x6af318
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12f0: swl $a1, -0x2b60($t6)
    /* swl $t6, 0x56a0($t6) */                                  // 0x006b12f4: swl $t6, 0x56a0($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12f8: swl $a1, -0x2b60($t6)
    /* swl $a1, -0x2b60($t6) */                                 // 0x006b12fc: swl $a1, -0x2b60($t6)
    goto label_0x6b1330;                                        // 0x006b1300: b 0x6b1330
    /* nop */                                                   // 0x006b1304: nop 
    func_03db70ec();  // 3db70ec                                // 0x006b1308: jal 0x3db70ec
    t1 = *(int16_t*)((s2) + -0x6175);                           // 0x006b130c: lh $t1, -0x6175($s2)
    *(uint8_t*)((t6) + -0x6907) = k0;                           // 0x006b1310: sb $k0, -0x6907($t6)
    a0 = s7 + t5;                                               // 0x006b1314: add $a0, $s7, $t5
    *(uint64_t*)((fp) + 0x2e2a) = s5;                           // 0x006b1318: sd $s5, 0x2e2a($fp)
    *(uint8_t*)((k1) + 0x6859) = a0;                            // 0x006b131c: sb $a0, 0x6859($k1)
    k0 = t3 & 0x731f;                                           // 0x006b1320: andi $k0, $t3, 0x731f
    /* sdl $a2, 0x3c71($t0) */                                  // 0x006b1324: sdl $a2, 0x3c71($t0)
    k0 = t3 & 0x723f;                                           // 0x006b1328: andi $k0, $t3, 0x723f
    /* nop */                                                   // 0x006b132c: nop 
label_0x6b1330:
    s1 = 0x6e << 16;                                            // 0x006b1330: lui $s1, 0x6e
    v0 = g_006e0adc;  // Global at 0x006e0adc                   // 0x006b1334: lw $v0, 0xadc($s1)
    if (v0 == 0) goto label_0x6b1348;                           // 0x006b1338: beqz $v0, 0x6b1348
    /* nop */                                                   // 0x006b133c: nop 
    if (s2 == 0) goto label_0x6b1354;                           // 0x006b1340: beqz $s2, 0x6b1354
    s0 = 0;                                                     // 0x006b1344: move $s0, $zero
label_0x6b1348:
    func_006af928();  // 6af928                                 // 0x006b1348: jal 0x6af928
    a0 = s2;                                                    // 0x006b134c: move $a0, $s2
    s0 = v0;                                                    // 0x006b1350: move $s0, $v0
label_0x6b1354:
    v1 = 0x006e0a9c;  // s4 + 0xa9c                             // 0x006b1354: addiu $v1, $s4, 0xa9c
    v0 = g_006e0a9c;  // Global at 0x006e0a9c                   // 0x006b1358: lw $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x006b135c: addiu $v0, $v0, -1
    g_006e0a9c = v0;  // Global at 0x006e0a9c                   // 0x006b1360: sw $v0, 0($v1)
    func_00114300();  // 114300                                 // 0x006b1364: jal 0x114300
    a0 = g_006e0a98;  // Global at 0x006e0a98                   // 0x006b1368: lw $a0, 0xa98($s3)
    if (s0 != 0) goto label_0x6b1474;                           // 0x006b136c: bnez $s0, 0x6b1474
    v0 = s0;                                                    // 0x006b1370: move $v0, $s0
    if (s2 != 0) goto label_0x6b138c;                           // 0x006b1374: bnez $s2, 0x6b138c
    v0 = 0x6e << 16;                                            // 0x006b1378: lui $v0, 0x6e
    v0 = g_006e0adc;  // Global at 0x006e0adc                   // 0x006b137c: lw $v0, 0xadc($s1)
    if (v0 != 0) goto label_0x6b1474;                           // 0x006b1380: bnez $v0, 0x6b1474
    v0 = s0;                                                    // 0x006b1384: move $v0, $s0
    v0 = 0x6e << 16;                                            // 0x006b1388: lui $v0, 0x6e
label_0x6b138c:
    v1 = g_006e0ad8;  // Global at 0x006e0ad8                   // 0x006b138c: lw $v1, 0xad8($v0)
    if (v1 == 0) goto label_0x6b1474;                           // 0x006b1390: beqz $v1, 0x6b1474
    v0 = s0;                                                    // 0x006b1394: move $v0, $s0
    v1 = 0x6b << 16;                                            // 0x006b1398: lui $v1, 0x6b
    v1 = 0x006b13e4;  // v1 + 0x13e4                            // 0x006b139c: addiu $v1, $v1, 0x13e4
    v0 = g_006b13e4;  // Global at 0x006b13e4                   // 0x006b13a0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b13c4;                           // 0x006b13a4: bnez $v0, 0x6b13c4
    /* nop */                                                   // 0x006b13a8: nop 
    a0 = 0x6b << 16;                                            // 0x006b13ac: lui $a0, 0x6b
    a0 = 0x006b13f8;  // a0 + 0x13f8                            // 0x006b13b0: addiu $a0, $a0, 0x13f8
    a3 = g_006b13ec;  // Global at 0x006b13ec                   // 0x006b13b4: lw $a3, 8($v1)
    a1 = g_006b13f0;  // Global at 0x006b13f0                   // 0x006b13b8: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b13bc: jal 0x6b1ab8
    a2 = g_006b13e8;  // Global at 0x006b13e8                   // 0x006b13c0: lw $a2, 4($v1)
label_0x6b13c4:
    goto label_0x6b13f8;                                        // 0x006b13c4: b 0x6b13f8
    /* nop */                                                   // 0x006b13c8: nop 
    t9 = s2 + s7;                                               // 0x006b13cc: add $t9, $s2, $s7
    func_03db6ac4();  // 3db6ac4                                // 0x006b13d0: jal 0x3db6ac4
    t0 = *(int64_t*)((t5) + -0x1791);                           // 0x006b13d4: ld $t0, -0x1791($t5)
    *(uint64_t*)((ra) + -0x516) = k0;                           // 0x006b13d8: sd $k0, -0x516($ra)
    sp = *(int32_t*)((t3) + -0x1bab);                           // 0x006b13dc: lw $sp, -0x1bab($t3)
    s0 = *(int32_t*)((t9) + -0x734b);                           // 0x006b13e0: lw $s0, -0x734b($t9)
    /* nop */                                                   // 0x006b13e4: nop 
    /* pref 0x12, -0x60c0($t7) */                               // 0x006b13e8: pref 0x12, -0x60c0($t7)
    /* sdl $a2, 0x3e0a($t0) */                                  // 0x006b13ec: sdl $a2, 0x3e0a($t0)
    /* pref 0x12, -0x608c($t7) */                               // 0x006b13f0: pref 0x12, -0x608c($t7)
    /* nop */                                                   // 0x006b13f4: nop 
label_0x6b13f8:
    *(vec128_t*)((k1) + -0x3e3e) = VPU_VF24;  // Store 128-bit vector  // 0x006b13f8: sqc2 $vf24, -0x3e3e($k1)
    *(vec128_t*)((gp) + -0x3e3e) = VPU_VF26;  // Store 128-bit vector  // 0x006b13fc: sqc2 $vf26, -0x3e3e($gp)
    *(vec128_t*)((gp) + -0x3e3e) = VPU_VF26;  // Store 128-bit vector  // 0x006b1400: sqc2 $vf26, -0x3e3e($gp)
    *(vec128_t*)((gp) + -0x3e3e) = VPU_VF26;  // Store 128-bit vector  // 0x006b1404: sqc2 $vf26, -0x3e3e($gp)
    if (t3 != fp) { s7 = 0x6dcf << 16; goto label_0x6a5148; }   // 0x006b1408: bnel $t3, $fp, 0x6a5148
    /* (delay slot executed only when the branch above is taken) */  // 0x006b140c: lui $s7, 0x6dcf
    if (s1 != s4) { k0 = sp ^ 0xc4cd; goto label_0x6944cc; }    // 0x006b1410: bnel $s1, $s4, 0x6944cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1414: xori $k0, $sp, 0xc4cd
    *(vec128_t*)((gp) + -0x3e3e) = VPU_VF26;  // Store 128-bit vector  // 0x006b1418: sqc2 $vf26, -0x3e3e($gp)
    a0 = 0x6b << 16;                                            // 0x006b141c: lui $a0, 0x6b
    a0 = 0x006b1408;  // a0 + 0x1408                            // 0x006b1420: addiu $a0, $a0, 0x1408
    func_006af310();  // 6af310                                 // 0x006b1424: jal 0x6af310
    *(vec128_t*)((gp) + -0x3e3e) = VPU_VF26;  // Store 128-bit vector  // 0x006b1428: sqc2 $vf26, -0x3e3e($gp)
    goto label_0x6b145c;                                        // 0x006b142c: b 0x6b145c
    /* nop */                                                   // 0x006b1430: nop 
    t9 = g_6dcee06f;  // Global at 0x6dcee06f                   // 0x006b1434: ld $t9, -0x1f91($s7)
    k1 = *(int32_t*)((t4) + -0x3693);                           // 0x006b1438: lw $k1, -0x3693($t4)
    *(uint8_t*)((v1) + 0x1cb9) = v1;                            // 0x006b143c: sb $v1, 0x1cb9($v1)
    s1 = 0x006da638;  // s3 + -0x59c8                           // 0x006b1440: addiu $s1, $s3, -0x59c8
    s3 = *(int64_t*)((t1) + -0x5779);                           // 0x006b1444: ld $s3, -0x5779($t1)
    t6 = g_002582f5;  // Global at 0x002582f5 (gp+0x7205)       // 0x006b1448: lw $t6, 0x7205($gp)
    /* pref 0x12, 0x4f9($t7) */                                 // 0x006b144c: pref 0x12, 0x4f9($t7)
    /* sdl $a2, 0x3e0b($t0) */                                  // 0x006b1450: sdl $a2, 0x3e0b($t0)
    /* pref 0x12, 0x4cd($t7) */                                 // 0x006b1454: pref 0x12, 0x4cd($t7)
    /* nop */                                                   // 0x006b1458: nop 
label_0x6b145c:
    goto label_0x6b1474;                                        // 0x006b145c: b 0x6b1474
    v0 = s0;                                                    // 0x006b1460: move $v0, $s0
    /* nop */                                                   // 0x006b1464: nop 
    func_00114300();  // 114300                                 // 0x006b1468: jal 0x114300
    a0 = *(int32_t*)((s3) + 0xa98);                             // 0x006b146c: lw $a0, 0xa98($s3)
    v0 = 0;                                                     // 0x006b1470: move $v0, $zero
label_0x6b1474:
    s0 = *(int64_t*)(sp);                                       // 0x006b1474: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1478: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b147c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b1480: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b1484: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b1488: ld $ra, 0x28($sp)
    return;                                                     // 0x006b148c: jr $ra
    sp = sp + 0x30;                                             // 0x006b1490: addiu $sp, $sp, 0x30
}