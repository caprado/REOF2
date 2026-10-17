void func_006a11d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a11d0: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x006a11d4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a11d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006a11dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a11e0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a11e4: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6a12f4;                          // 0x006a11e8: beq $v1, $a1, 0x6a12f4
    s0 = a0;                                                    // 0x006a11ec: move $s0, $a0
    if (v1 == 0) goto label_0x6a1214;                           // 0x006a11f0: beqz $v1, 0x6a1214
    a0 = 1;                                                     // 0x006a11f4: addiu $a0, $zero, 1
    v0 = 0xff;                                                  // 0x006a11f8: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6a120c;                          // 0x006a11fc: beq $v1, $v0, 0x6a120c
    v0 = 0x3d;                                                  // 0x006a1200: addiu $v0, $zero, 0x3d
    goto label_0x6a1368;                                        // 0x006a1204: b 0x6a1368
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1208: lbu $a1, 0xbb9($s0)
label_0x6a120c:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006a120c: sb $v0, 0xc54($s0)
    a0 = 1;                                                     // 0x006a1210: addiu $a0, $zero, 1
label_0x6a1214:
    v0 = 3;                                                     // 0x006a1214: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006a1218: sb $a0, 0xa($s0)
    a1 = 0xa;                                                   // 0x006a121c: addiu $a1, $zero, 0xa
    *(uint32_t*)((s0) + 0xd00) = v0;                            // 0x006a1220: sw $v0, 0xd00($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a1224: lbu $v1, -0x5f20($gp)
    v0 = 0x25 << 16;                                            // 0x006a1228: lui $v0, 0x25
    v0 = 0x00249fd8;  // v0 + -0x6028                           // 0x006a122c: addiu $v0, $v0, -0x6028
    lo = a1 / v1; hi = a1 % v1;                                 // 0x006a1230: div $zero, $a1, $v1
    /* nop */                                                   // 0x006a1234: nop 
    /* nop */                                                   // 0x006a1238: nop 
    v1 = lo;                                                    // 0x006a123c: mflo $v1
    *(uint16_t*)((s0) + 0xd04) = v1;                            // 0x006a1240: sh $v1, 0xd04($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006a1244: lbu $v1, 9($s0)
    v0 = v0 + v1;                                               // 0x006a1248: addu $v0, $v0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x006a124c: jal 0x1ae5c0
    s1 = *(uint8_t*)(v0);                                       // 0x006a1250: lbu $s1, 0($v0)
    v0 = v0 & 0xffff;                                           // 0x006a1254: andi $v0, $v0, 0xffff
    a0 = 0x00249ff0;  // gp-0x7100                              // 0x006a1258: addiu $a0, $gp, -0x7100
    v0 = v0 & 3;                                                // 0x006a125c: andi $v0, $v0, 3
    v1 = s1 & 0xff;                                             // 0x006a1260: andi $v1, $s1, 0xff
    a1 = v0 << 1;                                               // 0x006a1264: sll $a1, $v0, 1
    a0 = a0 + a1;                                               // 0x006a1268: addu $a0, $a0, $a1
    v0 = v1 << 1;                                               // 0x006a126c: sll $v0, $v1, 1
    a0 = *(int16_t*)(a0);                                       // 0x006a1270: lh $a0, 0($a0)
    v0 = v0 + v1;                                               // 0x006a1274: addu $v0, $v0, $v1
    v1 = v0 << 1;                                               // 0x006a1278: sll $v1, $v0, 1
    v0 = 0x74 << 16;                                            // 0x006a127c: lui $v0, 0x74
    v0 = 0x0073cb54;  // v0 + -0x34ac                           // 0x006a1280: addiu $v0, $v0, -0x34ac
    v0 = v0 + v1;                                               // 0x006a1284: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x006a1288: sh $a0, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006a128c: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a1290: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006a1294: div $zero, $a0, $v1
    /* nop */                                                   // 0x006a1298: nop 
    /* nop */                                                   // 0x006a129c: nop 
    v1 = lo;                                                    // 0x006a12a0: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a12a4: sh $v1, 0xe($s0)
    v0 = *(int16_t*)(v0);                                       // 0x006a12a8: lh $v0, 0($v0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006a12ac: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x6a12e8;                          // 0x006a12b0: beq $v1, $v0, 0x6a12e8
    /* nop */                                                   // 0x006a12b4: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006a12b8: lbu $v1, 9($s0)
    v0 = 0x25 << 16;                                            // 0x006a12bc: lui $v0, 0x25
    v0 = 0x00249fd8;  // v0 + -0x6028                           // 0x006a12c0: addiu $v0, $v0, -0x6028
    a0 = s0;                                                    // 0x006a12c4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a12c8: mtc1 $zero, $f12
    a2 = 0xa;                                                   // 0x006a12cc: addiu $a2, $zero, 0xa
    v0 = v0 + v1;                                               // 0x006a12d0: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006a12d4: lbu $a1, 0($v0)
    func_006a2850();  // 6a2850                                 // 0x006a12d8: jal 0x6a2850
    a3 = 0;                                                     // 0x006a12dc: move $a3, $zero
    goto label_0x6a1390;                                        // 0x006a12e0: b 0x6a1390
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a12e4: ld $ra, 0x20($sp)
label_0x6a12e8:
    v0 = 1;                                                     // 0x006a12e8: addiu $v0, $zero, 1
    goto label_0x6a1364;                                        // 0x006a12ec: b 0x6a1364
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006a12f0: sh $v0, 0x12($s0)
label_0x6a12f4:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a12f4: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a12f8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a12fc: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a1300: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a1304: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a1318;                            // 0x006a1308: bgtz $v0, 0x6a1318
    /* nop */                                                   // 0x006a130c: nop 
    func_006a28d0();  // 6a28d0                                 // 0x006a1310: jal 0x6a28d0
    /* nop */                                                   // 0x006a1314: nop 
label_0x6a1318:
    a0 = s0;                                                    // 0x006a1318: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006a131c: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a1320: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a1364;                           // 0x006a1324: beqz $v0, 0x6a1364
    /* nop */                                                   // 0x006a1328: nop 
    v0 = 0x44c;                                                 // 0x006a132c: addiu $v0, $zero, 0x44c
    a1 = g_0024b208;  // Global at 0x0024b208 (gp-0x5ee8)       // 0x006a1330: lw $a1, -0x5ee8($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a1334: mtc1 $v0, $f0
    a0 = s0;                                                    // 0x006a1338: move $a0, $s0
    a2 = 0x2aa8;                                                // 0x006a133c: addiu $a2, $zero, 0x2aa8
    a3 = 0;                                                     // 0x006a1340: move $a3, $zero
    func_00611690();  // 611690                                 // 0x006a1344: jal 0x611690
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006a1348: cvt.s.w $f12, $f0
    if (v0 == 0) goto label_0x6a1364;                           // 0x006a134c: beqz $v0, 0x6a1364
    a0 = s0;                                                    // 0x006a1350: move $a0, $s0
    func_006a2fd0();  // 6a2fd0                                 // 0x006a1354: jal 0x6a2fd0
    /* nop */                                                   // 0x006a1358: nop 
    goto label_0x6a138c;                                        // 0x006a135c: b 0x6a138c
    /* nop */                                                   // 0x006a1360: nop 
label_0x6a1364:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006a1364: lbu $a1, 0xbb9($s0)
label_0x6a1368:
    v0 = 0x73 << 16;                                            // 0x006a1368: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006a136c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006a1370: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006a1374: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006a1378: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a137c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006a1380: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006a1384: jal 0x55eb00
    a0 = s0;                                                    // 0x006a1388: move $a0, $s0
label_0x6a138c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a138c: ld $ra, 0x20($sp)
label_0x6a1390:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006a1390: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a1394: lq $s0, 0($sp)
    return;                                                     // 0x006a1398: jr $ra
    sp = sp + 0x30;                                             // 0x006a139c: addiu $sp, $sp, 0x30
}