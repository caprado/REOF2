void func_006b1210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b1210: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x006b1214: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b1218: sd $s0, 0($sp)
    s0 = 0x73 << 16;                                            // 0x006b121c: lui $s0, 0x73
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1220: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b1224: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1228: sd $s2, 0x10($sp)
    s2 = 0x0072ff30;  // s0 + -0xd0                             // 0x006b122c: addiu $s2, $s0, -0xd0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1230: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b1234: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1238: sd $s3, 0x18($sp)
    s3 = 1 << 16;                                               // 0x006b123c: lui $s3, 1
    s3 = 0x00010700;  // s3 | 0x700                             // 0x006b1240: ori $s3, $s3, 0x700
    s3 = s3 + s2;                                               // 0x006b1244: addu $s3, $s3, $s2
    if (v1 == 0) goto label_0x6b13c8;                           // 0x006b1248: beqz $v1, 0x6b13c8
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b124c: sd $ra, 0x20($sp)
    func_00717000();  // 717000                                 // 0x006b1250: jal 0x717000
    /* nop */                                                   // 0x006b1254: nop 
    v1 = v0;                                                    // 0x006b1258: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1288;                           // 0x006b125c: blez $v1, 0x6b1288
    /* nop */                                                   // 0x006b1260: nop 
    func_007172b8();  // 7172b8                                 // 0x006b1264: jal 0x7172b8
    /* nop */                                                   // 0x006b1268: nop 
    v1 = v0;                                                    // 0x006b126c: move $v1, $v0
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b13cc; }  // 0x006b1270: bltzl $v1, 0x6b13cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1274: ld $s0, 0($sp)
    if (v1 != 0) goto label_0x6b1290;                           // 0x006b1278: bnez $v1, 0x6b1290
    /* nop */                                                   // 0x006b127c: nop 
    goto label_0x6b13c8;                                        // 0x006b1280: b 0x6b13c8
    v0 = -0x194;                                                // 0x006b1284: addiu $v0, $zero, -0x194
label_0x6b1288:
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b13cc; }  // 0x006b1288: bltzl $v1, 0x6b13cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b128c: ld $s0, 0($sp)
label_0x6b1290:
    func_006afc70();  // 6afc70                                 // 0x006b1290: jal 0x6afc70
    /* nop */                                                   // 0x006b1294: nop 
    if (v0 != 0) { a0 = *(int32_t*)(s1); goto label_0x6b12a8; } // 0x006b1298: bnezl $v0, 0x6b12a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b129c: lw $a0, 0($s1)
    goto label_0x6b13c8;                                        // 0x006b12a0: b 0x6b13c8
    v0 = -3;                                                    // 0x006b12a4: addiu $v0, $zero, -3
label_0x6b12a8:
    v1 = 0 | 0xffff;                                            // 0x006b12a8: ori $v1, $zero, 0xffff
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006b12ac: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x6b13c8;                           // 0x006b12b0: bnez $v1, 0x6b13c8
    v0 = -4;                                                    // 0x006b12b4: addiu $v0, $zero, -4
    v0 = 1 << 16;                                               // 0x006b12b8: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b12bc: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b12c0: ld $v0, 0x688($v0)
    v1 = -0x3801;                                               // 0x006b12c4: addiu $v1, $zero, -0x3801
    a0 = 0x2000;                                                // 0x006b12c8: addiu $a0, $zero, 0x2000
    a2 = -0x701;                                                // 0x006b12cc: addiu $a2, $zero, -0x701
    v0 = v0 & v1;                                               // 0x006b12d0: and $v0, $v0, $v1
    a1 = 0x200;                                                 // 0x006b12d4: addiu $a1, $zero, 0x200
    v0 = v0 | a0;                                               // 0x006b12d8: or $v0, $v0, $a0
    at = 1 << 16;                                               // 0x006b12dc: lui $at, 1
    at = at + s2;                                               // 0x006b12e0: addu $at, $at, $s2
    *(uint32_t*)((at) + 0x690) = s1;                            // 0x006b12e4: sw $s1, 0x690($at)
    v0 = v0 & a2;                                               // 0x006b12e8: and $v0, $v0, $a2
    v0 = v0 | a1;                                               // 0x006b12ec: or $v0, $v0, $a1
    at = 1 << 16;                                               // 0x006b12f0: lui $at, 1
    at = at + s2;                                               // 0x006b12f4: addu $at, $at, $s2
    func_00717000();  // 717000                                 // 0x006b12f8: jal 0x717000
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b12fc: sd $v0, 0x688($at)
    v1 = v0;                                                    // 0x006b1300: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1348;                           // 0x006b1304: blez $v1, 0x6b1348
    /* nop */                                                   // 0x006b1308: nop 
    v1 = s0 + -0xd0;                                            // 0x006b130c: addiu $v1, $s0, -0xd0
    v0 = 1 << 16;                                               // 0x006b1310: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006b1314: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x6b8);                             // 0x006b1318: lw $v0, 0x6b8($v0)
    v0 = v0 & 1;                                                // 0x006b131c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6b1350;                           // 0x006b1320: bnez $v0, 0x6b1350
    a0 = 0 | 0x8000;                                            // 0x006b1324: ori $a0, $zero, 0x8000
    v0 = 1 << 16;                                               // 0x006b1328: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b132c: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1330: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b1334: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b1338: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b133c: and $v0, $v0, $v1
    goto label_0x6b1368;                                        // 0x006b1340: b 0x6b1368
    v0 = v0 | a0;                                               // 0x006b1344: or $v0, $v0, $a0
label_0x6b1348:
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b13cc; } // 0x006b1348: bnezl $v1, 0x6b13cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b134c: ld $s0, 0($sp)
label_0x6b1350:
    v0 = 1 << 16;                                               // 0x006b1350: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b1354: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1358: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b135c: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b1360: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b1364: and $v0, $v0, $v1
label_0x6b1368:
    at = 1 << 16;                                               // 0x006b1368: lui $at, 1
    at = at + s2;                                               // 0x006b136c: addu $at, $at, $s2
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b1370: sd $v0, 0x688($at)
    s0 = s0 + -0xd0;                                            // 0x006b1374: addiu $s0, $s0, -0xd0
    s1 = 1;                                                     // 0x006b1378: addiu $s1, $zero, 1
    a0 = 1 << 16;                                               // 0x006b137c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1380: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1384: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b1388: lui $at, 1
    at = at + s2;                                               // 0x006b138c: addu $at, $at, $s2
    func_00114320();  // 114320                                 // 0x006b1390: jal 0x114320
    *(uint32_t*)((at) + 0x6e0) = s1;                            // 0x006b1394: sw $s1, 0x6e0($at)
    v1 = 4;                                                     // 0x006b1398: addiu $v1, $zero, 4
    a0 = 1 << 16;                                               // 0x006b139c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b13a0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b13a4: lw $a0, 0x6c8($a0)
    *(uint32_t*)(s3) = v1;                                      // 0x006b13a8: sw $v1, 0($s3)
    func_00114300();  // 114300                                 // 0x006b13ac: jal 0x114300
    *(uint32_t*)((s3) + 8) = s1;                                // 0x006b13b0: sw $s1, 8($s3)
    func_006afc90();  // 6afc90                                 // 0x006b13b4: jal 0x6afc90
    /* nop */                                                   // 0x006b13b8: nop 
    func_006afcb8();  // 6afcb8                                 // 0x006b13bc: jal 0x6afcb8
    /* nop */                                                   // 0x006b13c0: nop 
    v0 = 0;                                                     // 0x006b13c4: move $v0, $zero
label_0x6b13c8:
    s0 = *(int64_t*)(sp);                                       // 0x006b13c8: ld $s0, 0($sp)
label_0x6b13cc:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b13cc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b13d0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b13d4: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b13d8: ld $ra, 0x20($sp)
    return;                                                     // 0x006b13dc: jr $ra
    sp = sp + 0x30;                                             // 0x006b13e0: addiu $sp, $sp, 0x30
}