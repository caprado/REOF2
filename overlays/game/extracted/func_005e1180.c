void func_005e1180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1180: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1184: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e1188: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005e118c: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x005e1190: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005e1194: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x005e1198: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x005e119c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x005e11a0: addiu $a3, $s0, 0x50
    v0 = 1;                                                     // 0x005e11a4: addiu $v0, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x005e11a8: lui $v1, 0x3f80
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005e11ac: sb $v0, 1($s0)
    a0 = -1;                                                    // 0x005e11b0: addiu $a0, $zero, -1
    *(uint8_t*)((s0) + 0x54f) = v0;                             // 0x005e11b4: sb $v0, 0x54f($s0)
    at = 0x25 << 16;                                            // 0x005e11b8: lui $at, 0x25
    *(uint32_t*)((s0) + 0xf0) = v1;                             // 0x005e11bc: sw $v1, 0xf0($s0)
    v0 = 0x20 << 16;                                            // 0x005e11c0: lui $v0, 0x20
    *(uint8_t*)((s0) + 0xc9c) = 0;                              // 0x005e11c4: sb $zero, 0xc9c($s0)
    a3 = 0x0020ffff;  // v0 | 0xffff                            // 0x005e11c8: ori $a3, $v0, 0xffff
    *(uint16_t*)((s0) + 0x520) = a0;                            // 0x005e11cc: sh $a0, 0x520($s0)
    v1 = 3;                                                     // 0x005e11d0: addiu $v1, $zero, 3
    t0 = g_00249c28;  // Global at 0x00249c28                   // 0x005e11d4: lw $t0, -0x63d8($at)
    v0 = 0xb;                                                   // 0x005e11d8: addiu $v0, $zero, 0xb
    a0 = s0 + 0xbfc;                                            // 0x005e11dc: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x005e11e0: move $a1, $zero
    a2 = 4;                                                     // 0x005e11e4: addiu $a2, $zero, 4
    *(uint32_t*)((s0) + 0x1a8) = t0;                            // 0x005e11e8: sw $t0, 0x1a8($s0)
    at = 0x25 << 16;                                            // 0x005e11ec: lui $at, 0x25
    t0 = g_00249c2c;  // Global at 0x00249c2c                   // 0x005e11f0: lw $t0, -0x63d4($at)
    *(uint32_t*)((s0) + 0x1d8) = t0;                            // 0x005e11f4: sw $t0, 0x1d8($s0)
    at = 0x25 << 16;                                            // 0x005e11f8: lui $at, 0x25
    t0 = g_00249c30;  // Global at 0x00249c30                   // 0x005e11fc: lw $t0, -0x63d0($at)
    FPU_F3 = *(float*)(t0);  // Load float                      // 0x005e1200: lwc1 $f3, 0($t0)
    FPU_F2 = *(float*)((t0) + 4);  // Load float                // 0x005e1204: lwc1 $f2, 4($t0)
    FPU_F1 = *(float*)((t0) + 8);  // Load float                // 0x005e1208: lwc1 $f1, 8($t0)
    FPU_F0 = *(float*)((t0) + 0xc);  // Load float              // 0x005e120c: lwc1 $f0, 0xc($t0)
    *(float*)((s0) + 0xc8c) = FPU_F3;  // Store float           // 0x005e1210: swc1 $f3, 0xc8c($s0)
    *(float*)((s0) + 0xc90) = FPU_F2;  // Store float           // 0x005e1214: swc1 $f2, 0xc90($s0)
    *(float*)((s0) + 0xc94) = FPU_F1;  // Store float           // 0x005e1218: swc1 $f1, 0xc94($s0)
    *(float*)((s0) + 0xc98) = FPU_F0;  // Store float           // 0x005e121c: swc1 $f0, 0xc98($s0)
    FPU_F3 = *(float*)((s0) + 0xc8c);  // Load float            // 0x005e1220: lwc1 $f3, 0xc8c($s0)
    FPU_F2 = *(float*)((s0) + 0xc90);  // Load float            // 0x005e1224: lwc1 $f2, 0xc90($s0)
    FPU_F1 = *(float*)((s0) + 0xc94);  // Load float            // 0x005e1228: lwc1 $f1, 0xc94($s0)
    FPU_F0 = *(float*)((s0) + 0xc98);  // Load float            // 0x005e122c: lwc1 $f0, 0xc98($s0)
    *(float*)((s0) + 0x1ac) = FPU_F3;  // Store float           // 0x005e1230: swc1 $f3, 0x1ac($s0)
    *(float*)((s0) + 0x1b0) = FPU_F2;  // Store float           // 0x005e1234: swc1 $f2, 0x1b0($s0)
    *(float*)((s0) + 0x1b4) = FPU_F1;  // Store float           // 0x005e1238: swc1 $f1, 0x1b4($s0)
    *(float*)((s0) + 0x1b8) = FPU_F0;  // Store float           // 0x005e123c: swc1 $f0, 0x1b8($s0)
    FPU_F3 = *(float*)((s0) + 0x1ac);  // Load float            // 0x005e1240: lwc1 $f3, 0x1ac($s0)
    FPU_F2 = *(float*)((s0) + 0x1b0);  // Load float            // 0x005e1244: lwc1 $f2, 0x1b0($s0)
    FPU_F1 = *(float*)((s0) + 0x1b4);  // Load float            // 0x005e1248: lwc1 $f1, 0x1b4($s0)
    FPU_F0 = *(float*)((s0) + 0x1b8);  // Load float            // 0x005e124c: lwc1 $f0, 0x1b8($s0)
    *(float*)((s0) + 0x1bc) = FPU_F3;  // Store float           // 0x005e1250: swc1 $f3, 0x1bc($s0)
    *(float*)((s0) + 0x1c0) = FPU_F2;  // Store float           // 0x005e1254: swc1 $f2, 0x1c0($s0)
    *(float*)((s0) + 0x1c4) = FPU_F1;  // Store float           // 0x005e1258: swc1 $f1, 0x1c4($s0)
    *(float*)((s0) + 0x1c8) = FPU_F0;  // Store float           // 0x005e125c: swc1 $f0, 0x1c8($s0)
    t0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e1260: lw $t0, 0xcb0($s0)
    t0 = t0 | 0x201;                                            // 0x005e1264: ori $t0, $t0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = t0;                            // 0x005e1268: sw $t0, 0xcb0($s0)
    *(uint32_t*)((s0) + 0x190) = a3;                            // 0x005e126c: sw $a3, 0x190($s0)
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x005e1270: sw $zero, 0x194($s0)
    *(uint8_t*)((s0) + 0x54d) = v1;                             // 0x005e1274: sb $v1, 0x54d($s0)
    *(uint8_t*)((s0) + 0x54e) = v0;                             // 0x005e1278: sb $v0, 0x54e($s0)
    *(uint8_t*)((s0) + 0xd00) = 0;                              // 0x005e127c: sb $zero, 0xd00($s0)
    func_00107c70();  // 107c70                                 // 0x005e1280: jal 0x107c70
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x005e1284: sb $zero, 0xd14($s0)
    a0 = s0 + 0xc;                                              // 0x005e1288: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x005e128c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005e1290: jal 0x107c70
    a2 = 8;                                                     // 0x005e1294: addiu $a2, $zero, 8
    *(uint8_t*)((s0) + 0xd24) = 0;                              // 0x005e1298: sb $zero, 0xd24($s0)
    v0 = 0x38 << 16;                                            // 0x005e129c: lui $v0, 0x38
    *(uint8_t*)((s0) + 0xd25) = 0;                              // 0x005e12a0: sb $zero, 0xd25($s0)
    v0 = 0x00387a90;  // v0 + 0x7a90                            // 0x005e12a4: addiu $v0, $v0, 0x7a90
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005e12a8: lbu $v1, 0xbb0($s0)
    a1 = 0xff;                                                  // 0x005e12ac: addiu $a1, $zero, 0xff
    a0 = s0;                                                    // 0x005e12b0: move $a0, $s0
    v0 = v0 + v1;                                               // 0x005e12b4: addu $v0, $v0, $v1
    func_0057d400();  // 57d400                                 // 0x005e12b8: jal 0x57d400
    *(uint8_t*)(v0) = a1;                                       // 0x005e12bc: sb $a1, 0($v0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005e12c0: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005e12c4: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005e12c8: swc1 $f0, 0xb4($s0)
    *(uint8_t*)((s0) + 0xc44) = 0;                              // 0x005e12cc: sb $zero, 0xc44($s0)
    v0 = *(uint8_t*)((s0) + 0xc48);                             // 0x005e12d0: lbu $v0, 0xc48($s0)
    if (v0 == 0) goto label_0x5e12f0;                           // 0x005e12d4: beqz $v0, 0x5e12f0
    v0 = 5;                                                     // 0x005e12d8: addiu $v0, $zero, 5
    v0 = 1;                                                     // 0x005e12dc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005e12e0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005e12e4: sb $v0, 9($s0)
    goto label_0x5e1300;                                        // 0x005e12e8: b 0x5e1300
    *(uint8_t*)((s0) + 0xc48) = v0;                             // 0x005e12ec: sb $v0, 0xc48($s0)
label_0x5e12f0:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005e12f0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005e12f4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005e12f8: sb $zero, 0xc48($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005e12fc: sb $zero, 1($s0)
label_0x5e1300:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005e1300: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005e1304: move $a0, $s0
    a1 = 0;                                                     // 0x005e1308: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x005e130c: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x005e1310: mov.s $f13, $f12
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005e1314: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x005e1318: move $a0, $s0
    func_00613780();  // 613780                                 // 0x005e131c: jal 0x613780
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005e1320: sb $zero, 0xb($s0)
    func_005e3c80();  // 5e3c80                                 // 0x005e1324: jal 0x5e3c80
    a0 = s0;                                                    // 0x005e1328: move $a0, $s0
    v1 = 1;                                                     // 0x005e132c: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005e1330: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1334: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e1338: lq $s0, 0($sp)
    return;                                                     // 0x005e133c: jr $ra
    sp = sp + 0x20;                                             // 0x005e1340: addiu $sp, $sp, 0x20
}