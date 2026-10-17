void func_006f1020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f1020: addiu $sp, $sp, -0x60
    v1 = 3;                                                     // 0x006f1024: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f1028: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f102c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f1030: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006f1034: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 0xa);                               // 0x006f1038: lbu $a0, 0xa($a0)
    if (a0 == v1) goto label_0x6f139c;                          // 0x006f103c: beq $a0, $v1, 0x6f139c
    v1 = 2;                                                     // 0x006f1040: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6f12d0;                          // 0x006f1044: beq $a0, $v1, 0x6f12d0
    /* nop */                                                   // 0x006f1048: nop 
    v1 = 1;                                                     // 0x006f104c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6f1144;                          // 0x006f1050: beq $a0, $v1, 0x6f1144
    /* nop */                                                   // 0x006f1054: nop 
    if (a0 == 0) goto label_0x6f1068;                           // 0x006f1058: beqz $a0, 0x6f1068
    /* nop */                                                   // 0x006f105c: nop 
    goto label_0x6f14f0;                                        // 0x006f1060: b 0x6f14f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f1064: ld $ra, 0x20($sp)
label_0x6f1068:
    v0 = a0 + 1;                                                // 0x006f1068: addiu $v0, $a0, 1
    a1 = -1;                                                    // 0x006f106c: addiu $a1, $zero, -1
    a0 = s1 + 0x38;                                             // 0x006f1070: addiu $a0, $s1, 0x38
    func_00610370();  // 610370                                 // 0x006f1074: jal 0x610370
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006f1078: sb $v0, 0xa($s1)
    a1 = v0 & 0xff;                                             // 0x006f107c: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x006f1080: jal 0x610320
    a0 = sp + 0x50;                                             // 0x006f1084: addiu $a0, $sp, 0x50
    a0 = 0x75 << 16;                                            // 0x006f1088: lui $a0, 0x75
    v0 = 0x4248 << 16;                                          // 0x006f108c: lui $v0, 0x4248
    a0 = 0x0074e948;  // a0 + -0x16b8                           // 0x006f1090: addiu $a0, $a0, -0x16b8
    a1 = sp + 0x40;                                             // 0x006f1094: addiu $a1, $sp, 0x40
    v1 = g_0074e948;  // Global at 0x0074e948                   // 0x006f1098: ld $v1, 0($a0)
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x006f109c: lwc1 $f1, 8($a0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f10a0: mtc1 $v0, $f0
    a3 = 0;                                                     // 0x006f10a4: move $a3, $zero
    t0 = sp + 0x5c;                                             // 0x006f10a8: addiu $t0, $sp, 0x5c
    v0 = 0x20 << 16;                                            // 0x006f10ac: lui $v0, 0x20
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x006f10b0: ori $a2, $v0, 0xffff
    *(uint64_t*)(a1) = v1;                                      // 0x006f10b4: sd $v1, 0($a1)
    a0 = sp + 0x50;                                             // 0x006f10b8: addiu $a0, $sp, 0x50
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x006f10bc: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x006f10c0: lwc1 $f1, 0x44($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f10c4: add.s $f0, $f1, $f0
    func_00549a00();  // 549a00                                 // 0x006f10c8: jal 0x549a00
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x006f10cc: swc1 $f0, 0x44($sp)
    v1 = 1;                                                     // 0x006f10d0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6f10f8;                          // 0x006f10d4: bne $v0, $v1, 0x6f10f8
    a1 = 0x75 << 16;                                            // 0x006f10d8: lui $a1, 0x75
    a0 = s1 + 0xc60;                                            // 0x006f10dc: addiu $a0, $s1, 0xc60
    a1 = 0x0074e948;  // a1 + -0x16b8                           // 0x006f10e0: addiu $a1, $a1, -0x16b8
    func_00610b10();  // 610b10                                 // 0x006f10e4: jal 0x610b10
    a2 = s1 + 0x38;                                             // 0x006f10e8: addiu $a2, $s1, 0x38
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006f10ec: sb $v0, 0xcb7($s1)
    goto label_0x6f111c;                                        // 0x006f10f0: b 0x6f111c
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006f10f4: sh $zero, 0xc($s1)
label_0x6f10f8:
    v0 = 0x75 << 16;                                            // 0x006f10f8: lui $v0, 0x75
    v0 = 0x0074e948;  // v0 + -0x16b8                           // 0x006f10fc: addiu $v0, $v0, -0x16b8
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006f1100: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006f1104: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006f1108: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x006f110c: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x006f1110: swc1 $f1, 0xc64($s1)
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x006f1114: swc1 $f0, 0xc68($s1)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006f1118: sh $v1, 0xc($s1)
label_0x6f111c:
    FPU_F1 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f111c: lwc1 $f1, 0xc64($s1)
    v0 = 0x4248 << 16;                                          // 0x006f1120: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f1124: mtc1 $v0, $f0
    a0 = s1;                                                    // 0x006f1128: move $a0, $s1
    a1 = 0;                                                     // 0x006f112c: move $a1, $zero
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f1130: add.s $f0, $f1, $f0
    func_006f1f50();  // 6f1f50                                 // 0x006f1134: jal 0x6f1f50
    *(float*)((s1) + 0xc64) = FPU_F0;  // Store float           // 0x006f1138: swc1 $f0, 0xc64($s1)
    func_0055efb0();  // 55efb0                                 // 0x006f113c: jal 0x55efb0
    a0 = s1;                                                    // 0x006f1140: move $a0, $s1
label_0x6f1144:
    v0 = 0x3f80 << 16;                                          // 0x006f1144: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f1148: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f114c: jal 0x55eb00
    a0 = s1;                                                    // 0x006f1150: move $a0, $s1
    a0 = s1;                                                    // 0x006f1154: move $a0, $s1
    a1 = s1 + 0xc60;                                            // 0x006f1158: addiu $a1, $s1, 0xc60
    func_00614d70();  // 614d70                                 // 0x006f115c: jal 0x614d70
    a2 = 0x1000;                                                // 0x006f1160: addiu $a2, $zero, 0x1000
    a1 = 0x75 << 16;                                            // 0x006f1164: lui $a1, 0x75
    v0 = 0x4780 << 16;                                          // 0x006f1168: lui $v0, 0x4780
    a1 = 0x0074e958;  // a1 + -0x16a8                           // 0x006f116c: addiu $a1, $a1, -0x16a8
    a0 = sp + 0x30;                                             // 0x006f1170: addiu $a0, $sp, 0x30
    v1 = g_0074e958;  // Global at 0x0074e958                   // 0x006f1174: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006f1178: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f117c: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x006f1180: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f1184: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x006f1188: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006f118c: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006f1190: mtc1 $v0, $f2
    /* nop */                                                   // 0x006f1194: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006f1198: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006f119c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006f11a0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006f11a4: nop 
    /* nop */                                                   // 0x006f11a8: nop 
    func_00191970();  // 191970                                 // 0x006f11ac: jal 0x191970
    /* nop */                                                   // 0x006f11b0: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006f11b4: lwc1 $f2, 0x38($s1)
    v1 = 0x42c8 << 16;                                          // 0x006f11b8: lui $v1, 0x42c8
    FPU_F1 = *(float*)((sp) + 0x30);  // Load float             // 0x006f11bc: lwc1 $f1, 0x30($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f11c0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f11c4: nop 
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006f11c8: add.s $f1, $f2, $f1
    *(float*)((s1) + 0x38) = FPU_F1;  // Store float            // 0x006f11cc: swc1 $f1, 0x38($s1)
    FPU_F2 = *(float*)((s1) + 0x40);  // Load float             // 0x006f11d0: lwc1 $f2, 0x40($s1)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x006f11d4: lwc1 $f1, 0x38($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006f11d8: add.s $f1, $f2, $f1
    *(float*)((s1) + 0x40) = FPU_F1;  // Store float            // 0x006f11dc: swc1 $f1, 0x40($s1)
    FPU_F2 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f11e0: lwc1 $f2, 0xc64($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006f11e4: lwc1 $f1, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006f11e8: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f11ec: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6f120c;                          // 0x006f11f0: bc1t 0x6f120c
    v1 = 0x4140 << 16;                                          // 0x006f11f4: lui $v1, 0x4140
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f11f8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f11fc: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f1200: sub.s $f0, $f1, $f0
    goto label_0x6f1228;                                        // 0x006f1204: b 0x6f1228
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006f1208: swc1 $f0, 0x3c($s1)
label_0x6f120c:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x006f120c: c.lt.s $f1, $f2
    if (!FPU_cond) goto label_0x6f1228;                         // 0x006f1210: bc1f 0x6f1228
    v1 = 0x4140 << 16;                                          // 0x006f1214: lui $v1, 0x4140
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f1218: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f121c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f1220: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x006f1224: swc1 $f0, 0x3c($s1)
label_0x6f1228:
    FPU_F2 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f1228: lwc1 $f2, 0xc64($s1)
    v1 = 0x42c8 << 16;                                          // 0x006f122c: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f1230: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006f1234: lwc1 $f1, 0x3c($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006f1238: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006f123c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6f12a4;                         // 0x006f1240: bc1f 0x6f12a4
    /* nop */                                                   // 0x006f1244: nop 
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x006f1248: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x6f12a4;                          // 0x006f124c: bc1t 0x6f12a4
    /* nop */                                                   // 0x006f1250: nop 
    v0 = 0x42a0 << 16;                                          // 0x006f1254: lui $v0, 0x42a0
    a0 = s1 + 0xc60;                                            // 0x006f1258: addiu $a0, $s1, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f125c: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x006f1260: jal 0x615c30
    a1 = s1 + 0x38;                                             // 0x006f1264: addiu $a1, $s1, 0x38
    if (v0 == 0) goto label_0x6f12a4;                           // 0x006f1268: beqz $v0, 0x6f12a4
    /* nop */                                                   // 0x006f126c: nop 
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006f1270: lh $v1, 0xc($s1)
    if (v1 == 0) goto label_0x6f1290;                           // 0x006f1274: beqz $v1, 0x6f1290
    a0 = s1;                                                    // 0x006f1278: move $a0, $s1
    a1 = 1;                                                     // 0x006f127c: addiu $a1, $zero, 1
    func_006f1cb0();  // 6f1cb0                                 // 0x006f1280: jal 0x6f1cb0
    a2 = 0;                                                     // 0x006f1284: move $a2, $zero
    goto label_0x6f12a4;                                        // 0x006f1288: b 0x6f12a4
    /* nop */                                                   // 0x006f128c: nop 
label_0x6f1290:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x006f1290: lbu $a0, 0xa($s1)
    v1 = 0x400;                                                 // 0x006f1294: addiu $v1, $zero, 0x400
    a0 = a0 + 1;                                                // 0x006f1298: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x006f129c: sb $a0, 0xa($s1)
    *(uint16_t*)((s1) + 0x9a) = v1;                             // 0x006f12a0: sh $v1, 0x9a($s1)
label_0x6f12a4:
    at = 0x49 << 16;                                            // 0x006f12a4: lui $at, 0x49
    v1 = 0x20 << 16;                                            // 0x006f12a8: lui $v1, 0x20
    a0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x006f12ac: lw $a0, -8($at)
    v1 = a0 & v1;                                               // 0x006f12b0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6f14ec;                           // 0x006f12b4: beqz $v1, 0x6f14ec
    a0 = s1;                                                    // 0x006f12b8: move $a0, $s1
    a1 = 1;                                                     // 0x006f12bc: addiu $a1, $zero, 1
    func_006f1cb0();  // 6f1cb0                                 // 0x006f12c0: jal 0x6f1cb0
    a2 = 2;                                                     // 0x006f12c4: addiu $a2, $zero, 2
    goto label_0x6f14ec;                                        // 0x006f12c8: b 0x6f14ec
    /* nop */                                                   // 0x006f12cc: nop 
label_0x6f12d0:
    v0 = a0 + 1;                                                // 0x006f12d0: addiu $v0, $a0, 1
    v1 = 0x75 << 16;                                            // 0x006f12d4: lui $v1, 0x75
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006f12d8: sb $v0, 0xa($s1)
    a0 = sp + 0x50;                                             // 0x006f12dc: addiu $a0, $sp, 0x50
    FPU_F3 = *(float*)((s1) + 0xc60);  // Load float            // 0x006f12e0: lwc1 $f3, 0xc60($s1)
    v0 = 0x4248 << 16;                                          // 0x006f12e4: lui $v0, 0x4248
    FPU_F2 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f12e8: lwc1 $f2, 0xc64($s1)
    v1 = 0x0074e948;  // v1 + -0x16b8                           // 0x006f12ec: addiu $v1, $v1, -0x16b8
    FPU_F1 = *(float*)((s1) + 0xc68);  // Load float            // 0x006f12f0: lwc1 $f1, 0xc68($s1)
    a1 = sp + 0x40;                                             // 0x006f12f4: addiu $a1, $sp, 0x40
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f12f8: mtc1 $v0, $f0
    a3 = 0;                                                     // 0x006f12fc: move $a3, $zero
    t0 = sp + 0x5c;                                             // 0x006f1300: addiu $t0, $sp, 0x5c
    v0 = 0x20 << 16;                                            // 0x006f1304: lui $v0, 0x20
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x006f1308: ori $a2, $v0, 0xffff
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006f130c: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006f1310: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f1314: swc1 $f1, 8($a0)
    v0 = g_0074e948;  // Global at 0x0074e948                   // 0x006f1318: ld $v0, 0($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x006f131c: lwc1 $f1, 8($v1)
    *(uint64_t*)(a1) = v0;                                      // 0x006f1320: sd $v0, 0($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x006f1324: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x006f1328: lwc1 $f1, 0x44($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f132c: add.s $f0, $f1, $f0
    func_00549a00();  // 549a00                                 // 0x006f1330: jal 0x549a00
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x006f1334: swc1 $f0, 0x44($sp)
    v1 = 1;                                                     // 0x006f1338: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6f1360;                          // 0x006f133c: bne $v0, $v1, 0x6f1360
    a1 = 0x75 << 16;                                            // 0x006f1340: lui $a1, 0x75
    a0 = s1 + 0xc60;                                            // 0x006f1344: addiu $a0, $s1, 0xc60
    a1 = 0x0074e948;  // a1 + -0x16b8                           // 0x006f1348: addiu $a1, $a1, -0x16b8
    func_00610b10();  // 610b10                                 // 0x006f134c: jal 0x610b10
    a2 = sp + 0x50;                                             // 0x006f1350: addiu $a2, $sp, 0x50
    *(uint8_t*)((s1) + 0xcb7) = v0;                             // 0x006f1354: sb $v0, 0xcb7($s1)
    goto label_0x6f1384;                                        // 0x006f1358: b 0x6f1384
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006f135c: sh $zero, 0xc($s1)
label_0x6f1360:
    v0 = 0x75 << 16;                                            // 0x006f1360: lui $v0, 0x75
    v0 = 0x0074e948;  // v0 + -0x16b8                           // 0x006f1364: addiu $v0, $v0, -0x16b8
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006f1368: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006f136c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006f1370: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xc60) = FPU_F2;  // Store float           // 0x006f1374: swc1 $f2, 0xc60($s1)
    *(float*)((s1) + 0xc64) = FPU_F1;  // Store float           // 0x006f1378: swc1 $f1, 0xc64($s1)
    *(float*)((s1) + 0xc68) = FPU_F0;  // Store float           // 0x006f137c: swc1 $f0, 0xc68($s1)
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006f1380: sh $v1, 0xc($s1)
label_0x6f1384:
    FPU_F1 = *(float*)((s1) + 0xc64);  // Load float            // 0x006f1384: lwc1 $f1, 0xc64($s1)
    v0 = 0x4248 << 16;                                          // 0x006f1388: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f138c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006f1390: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f1394: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xc64) = FPU_F0;  // Store float           // 0x006f1398: swc1 $f0, 0xc64($s1)
label_0x6f139c:
    v0 = 0x3f80 << 16;                                          // 0x006f139c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f13a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f13a4: jal 0x55eb00
    a0 = s1;                                                    // 0x006f13a8: move $a0, $s1
    v0 = *(int16_t*)((s1) + 0x9a);                              // 0x006f13ac: lh $v0, 0x9a($s1)
    v0 = v0 + 0x80;                                             // 0x006f13b0: addiu $v0, $v0, 0x80
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x006f13b4: sh $v0, 0x9a($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f13b8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f13bc: dsra32 $v0, $v0, 0x10
    v0 = (v0 < 0x2000) ? 1 : 0;                                 // 0x006f13c0: slti $v0, $v0, 0x2000
    if (v0 != 0) goto label_0x6f146c;                           // 0x006f13c4: bnez $v0, 0x6f146c
    v0 = 0x2000;                                                // 0x006f13c8: addiu $v0, $zero, 0x2000
    a0 = s1 + 0x38;                                             // 0x006f13cc: addiu $a0, $s1, 0x38
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x006f13d0: sh $v0, 0x9a($s1)
    func_00349ed0();  // 349ed0                                 // 0x006f13d4: jal 0x349ed0
    a1 = s1 + 0xc60;                                            // 0x006f13d8: addiu $a1, $s1, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x006f13dc: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006f13e0: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f13e4: dsra32 $v1, $v1, 0x10
    s0 = v1 - v0;                                               // 0x006f13e8: subu $s0, $v1, $v0
    if (s0 >= 0) goto label_0x6f13fc;                           // 0x006f13ec: bgez $s0, 0x6f13fc
    /* nop */                                                   // 0x006f13f0: nop 
    v0 = 1 << 16;                                               // 0x006f13f4: lui $v0, 1
    s0 = s0 + v0;                                               // 0x006f13f8: addu $s0, $s0, $v0
label_0x6f13fc:
    v1 = *(int16_t*)((s1) + 0x9a);                              // 0x006f13fc: lh $v1, 0x9a($s1)
    v0 = s0 + -0x100;                                           // 0x006f1400: addiu $v0, $s0, -0x100
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006f1404: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x6f1418;                           // 0x006f1408: bnez $v0, 0x6f1418
    v0 = s0 + 0x100;                                            // 0x006f140c: addiu $v0, $s0, 0x100
    goto label_0x6f1454;                                        // 0x006f1410: b 0x6f1454
    s0 = v1;                                                    // 0x006f1414: move $s0, $v1
label_0x6f1418:
    at = (v0 < v1) ? 1 : 0;                                     // 0x006f1418: slt $at, $v0, $v1
    if (at == 0) goto label_0x6f1448;                           // 0x006f141c: beqz $at, 0x6f1448
    a0 = 0x200;                                                 // 0x006f1420: addiu $a0, $zero, 0x200
    func_001ae5c0();  // 1ae5c0                                 // 0x006f1424: jal 0x1ae5c0
    /* nop */                                                   // 0x006f1428: nop 
    v0 = v0 & 0xffff;                                           // 0x006f142c: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x006f1430: move $a0, $s1
    v0 = v0 + -0x100;                                           // 0x006f1434: addiu $v0, $v0, -0x100
    func_006f1c10();  // 6f1c10                                 // 0x006f1438: jal 0x6f1c10
    s0 = s0 + v0;                                               // 0x006f143c: addu $s0, $s0, $v0
    goto label_0x6f1458;                                        // 0x006f1440: b 0x6f1458
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006f1444: lh $v0, 0x92($s1)
label_0x6f1448:
    s0 = v1;                                                    // 0x006f1448: move $s0, $v1
    func_006f1c10();  // 6f1c10                                 // 0x006f144c: jal 0x6f1c10
    a0 = s1;                                                    // 0x006f1450: move $a0, $s1
label_0x6f1454:
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x006f1454: lh $v0, 0x92($s1)
label_0x6f1458:
    v1 = (int64_t)s0 << 0x30;                                   // 0x006f1458: dsll32 $v1, $s0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f145c: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x006f1460: addu $v0, $v0, $v1
    goto label_0x6f147c;                                        // 0x006f1464: b 0x6f147c
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006f1468: sh $v0, 0x92($s1)
label_0x6f146c:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006f146c: lh $v1, 0x92($s1)
    v0 = *(int16_t*)((s1) + 0x9a);                              // 0x006f1470: lh $v0, 0x9a($s1)
    v0 = v1 + v0;                                               // 0x006f1474: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006f1478: sh $v0, 0x92($s1)
label_0x6f147c:
    a1 = 0x75 << 16;                                            // 0x006f147c: lui $a1, 0x75
    v0 = 0x4780 << 16;                                          // 0x006f1480: lui $v0, 0x4780
    a1 = 0x0074e958;  // a1 + -0x16a8                           // 0x006f1484: addiu $a1, $a1, -0x16a8
    a0 = sp + 0x30;                                             // 0x006f1488: addiu $a0, $sp, 0x30
    v1 = g_0074e958;  // Global at 0x0074e958                   // 0x006f148c: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006f1490: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f1494: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x006f1498: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f149c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x006f14a0: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006f14a4: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006f14a8: mtc1 $v0, $f2
    /* nop */                                                   // 0x006f14ac: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006f14b0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006f14b4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006f14b8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006f14bc: nop 
    /* nop */                                                   // 0x006f14c0: nop 
    func_00191970();  // 191970                                 // 0x006f14c4: jal 0x191970
    /* nop */                                                   // 0x006f14c8: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x006f14cc: lwc1 $f1, 0x38($s1)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x006f14d0: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f14d4: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x006f14d8: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x006f14dc: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x006f14e0: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f14e4: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x006f14e8: swc1 $f0, 0x40($s1)
label_0x6f14ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f14ec: ld $ra, 0x20($sp)
label_0x6f14f0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f14f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f14f4: lq $s0, 0($sp)
    return;                                                     // 0x006f14f8: jr $ra
    sp = sp + 0x60;                                             // 0x006f14fc: addiu $sp, $sp, 0x60
}