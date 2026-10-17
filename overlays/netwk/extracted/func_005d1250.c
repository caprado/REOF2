void func_005d1250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1250: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x005d1254: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d1258: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d125c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005d1260: lbu $v1, 1($a1)
    if (v1 == v0) goto label_0x5d12b0;                          // 0x005d1264: beq $v1, $v0, 0x5d12b0
    s0 = a1;                                                    // 0x005d1268: move $s0, $a1
    if (v1 == 0) goto label_0x5d127c;                           // 0x005d126c: beqz $v1, 0x5d127c
    a0 = 0x60 << 16;                                            // 0x005d1270: lui $a0, 0x60
    goto label_0x5d1360;                                        // 0x005d1274: b 0x5d1360
    v0 = 0;                                                     // 0x005d1278: move $v0, $zero
label_0x5d127c:
    a1 = 0x32;                                                  // 0x005d127c: addiu $a1, $zero, 0x32
    func_005b2510();  // 5b2510                                 // 0x005d1280: jal 0x5b2510
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005d1284: addiu $a0, $a0, -0x2c80
    *(uint16_t*)((s0) + 8) = v0;                                // 0x005d1288: sh $v0, 8($s0)
    a0 = -0x51;                                                 // 0x005d128c: addiu $a0, $zero, -0x51
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005d1290: sh $zero, 0x10($s0)
    a1 = s0 + 0x10;                                             // 0x005d1294: addiu $a1, $s0, 0x10
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005d1298: lbu $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005d129c: addiu $v0, $v0, 1
    func_00550230();  // 550230                                 // 0x005d12a0: jal 0x550230
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d12a4: sb $v0, 1($s0)
    goto label_0x5d135c;                                        // 0x005d12a8: b 0x5d135c
    /* nop */                                                   // 0x005d12ac: nop 
label_0x5d12b0:
    func_00548290();  // 548290                                 // 0x005d12b0: jal 0x548290
    a0 = 0x20;                                                  // 0x005d12b4: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5d1314;                           // 0x005d12b8: beqz $v0, 0x5d1314
    a0 = 0x10;                                                  // 0x005d12bc: addiu $a0, $zero, 0x10
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x005d12c0: lh $v0, 0x10($s0)
    if (v0 != 0) goto label_0x5d12ec;                           // 0x005d12c4: bnez $v0, 0x5d12ec
    v0 = 2;                                                     // 0x005d12c8: addiu $v0, $zero, 2
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d12cc: lh $v0, 8($s0)
    if (v0 == 0) goto label_0x5d135c;                           // 0x005d12d0: beqz $v0, 0x5d135c
    a0 = 1;                                                     // 0x005d12d4: addiu $a0, $zero, 1
    *(uint8_t*)(s0) = a0;                                       // 0x005d12d8: sb $a0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005d12dc: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d12e0: sb $zero, 1($s0)
    goto label_0x5d135c;                                        // 0x005d12e4: b 0x5d135c
    /* nop */                                                   // 0x005d12e8: nop 
label_0x5d12ec:
    a0 = 1;                                                     // 0x005d12ec: addiu $a0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005d12f0: sb $v0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005d12f4: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d12f8: sb $zero, 1($s0)
    v0 = 6;                                                     // 0x005d12fc: addiu $v0, $zero, 6
    a0 = 0x4c;                                                  // 0x005d1300: addiu $a0, $zero, 0x4c
    func_00550570();  // 550570                                 // 0x005d1304: jal 0x550570
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005d1308: sh $v0, 4($s0)
    goto label_0x5d135c;                                        // 0x005d130c: b 0x5d135c
    /* nop */                                                   // 0x005d1310: nop 
label_0x5d1314:
    func_00548290();  // 548290                                 // 0x005d1314: jal 0x548290
    /* nop */                                                   // 0x005d1318: nop 
    if (v0 == 0) goto label_0x5d1334;                           // 0x005d131c: beqz $v0, 0x5d1334
    a0 = 2;                                                     // 0x005d1320: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005d1324: jal 0x1b8010
    /* nop */                                                   // 0x005d1328: nop 
    goto label_0x5d1360;                                        // 0x005d132c: b 0x5d1360
    v0 = 1;                                                     // 0x005d1330: addiu $v0, $zero, 1
label_0x5d1334:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005d1334: lh $v0, 8($s0)
    if (v0 == 0) goto label_0x5d1358;                           // 0x005d1338: beqz $v0, 0x5d1358
    v0 = 1;                                                     // 0x005d133c: addiu $v0, $zero, 1
    a0 = s0 + 0x10;                                             // 0x005d1340: addiu $a0, $s0, 0x10
    a1 = 1;                                                     // 0x005d1344: addiu $a1, $zero, 1
    func_005477b0();  // 5477b0                                 // 0x005d1348: jal 0x5477b0
    a2 = 2;                                                     // 0x005d134c: addiu $a2, $zero, 2
    goto label_0x5d135c;                                        // 0x005d1350: b 0x5d135c
    /* nop */                                                   // 0x005d1354: nop 
label_0x5d1358:
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005d1358: sh $v0, 0x10($s0)
label_0x5d135c:
    v0 = 0;                                                     // 0x005d135c: move $v0, $zero
label_0x5d1360:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1360: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d1364: lq $s0, 0($sp)
    return;                                                     // 0x005d1368: jr $ra
    sp = sp + 0x20;                                             // 0x005d136c: addiu $sp, $sp, 0x20
}