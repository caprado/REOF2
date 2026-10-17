void func_006b12f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b12f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b12f4: sd $ra, 0($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x006b12f8: mtc1 $zero, $f13
    a2 = *(int16_t*)((a0) + 0x520);                             // 0x006b12fc: lh $a2, 0x520($a0)
    if (a2 == a1) goto label_0x6b1408;                          // 0x006b1300: beq $a2, $a1, 0x6b1408
    v0 = 0x3f80 << 16;                                          // 0x006b1304: lui $v0, 0x3f80
    v0 = 0x11;                                                  // 0x006b1308: addiu $v0, $zero, 0x11
    if (a2 != v0) goto label_0x6b1324;                          // 0x006b130c: bne $a2, $v0, 0x6b1324
    v0 = 0x18;                                                  // 0x006b1310: addiu $v0, $zero, 0x18
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006b1314: lh $v0, 0x92($a0)
    v0 = v0 + -0x8000;                                          // 0x006b1318: addiu $v0, $v0, -0x8000
    goto label_0x6b136c;                                        // 0x006b131c: b 0x6b136c
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x006b1320: sh $v0, 0x92($a0)
label_0x6b1324:
    if (a2 != v0) goto label_0x6b133c;                          // 0x006b1324: bne $a2, $v0, 0x6b133c
    /* nop */                                                   // 0x006b1328: nop 
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006b132c: lh $v0, 0x92($a0)
    v0 = v0 + -0x8000;                                          // 0x006b1330: addiu $v0, $v0, -0x8000
    goto label_0x6b136c;                                        // 0x006b1334: b 0x6b136c
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x006b1338: sh $v0, 0x92($a0)
label_0x6b133c:
    v0 = 0x1b;                                                  // 0x006b133c: addiu $v0, $zero, 0x1b
    if (a2 != v0) goto label_0x6b1358;                          // 0x006b1340: bne $a2, $v0, 0x6b1358
    v0 = 0xc;                                                   // 0x006b1344: addiu $v0, $zero, 0xc
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006b1348: lh $v0, 0x92($a0)
    v0 = v0 + -0x8000;                                          // 0x006b134c: addiu $v0, $v0, -0x8000
    goto label_0x6b136c;                                        // 0x006b1350: b 0x6b136c
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x006b1354: sh $v0, 0x92($a0)
label_0x6b1358:
    if (a2 != v0) goto label_0x6b136c;                          // 0x006b1358: bne $a2, $v0, 0x6b136c
    /* nop */                                                   // 0x006b135c: nop 
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x006b1360: lh $v0, 0x92($a0)
    v0 = v0 + -0x8000;                                          // 0x006b1364: addiu $v0, $v0, -0x8000
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x006b1368: sh $v0, 0x92($a0)
label_0x6b136c:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006b136c: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x006b1370: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6b13f4;                          // 0x006b1374: bne $v1, $v0, 0x6b13f4
    v0 = 2;                                                     // 0x006b1378: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x6b13f4;                          // 0x006b137c: beq $a2, $v0, 0x6b13f4
    /* nop */                                                   // 0x006b1380: nop 
    v0 = 3;                                                     // 0x006b1384: addiu $v0, $zero, 3
    if (a2 == v0) goto label_0x6b13f4;                          // 0x006b1388: beq $a2, $v0, 0x6b13f4
    v0 = 0x11;                                                  // 0x006b138c: addiu $v0, $zero, 0x11
    if (a2 == v0) goto label_0x6b13f4;                          // 0x006b1390: beq $a2, $v0, 0x6b13f4
    /* nop */                                                   // 0x006b1394: nop 
    v0 = 0x16;                                                  // 0x006b1398: addiu $v0, $zero, 0x16
    if (a2 == v0) goto label_0x6b13f4;                          // 0x006b139c: beq $a2, $v0, 0x6b13f4
    v0 = 5;                                                     // 0x006b13a0: addiu $v0, $zero, 5
    if (a2 == v0) goto label_0x6b13f4;                          // 0x006b13a4: beq $a2, $v0, 0x6b13f4
    /* nop */                                                   // 0x006b13a8: nop 
    v0 = 0xc;                                                   // 0x006b13ac: addiu $v0, $zero, 0xc
    if (a2 == v0) goto label_0x6b13f4;                          // 0x006b13b0: beq $a2, $v0, 0x6b13f4
    /* nop */                                                   // 0x006b13b4: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006b13b8: lbu $v0, -0x5f20($gp)
    v1 = 0x40a0 << 16;                                          // 0x006b13bc: lui $v1, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006b13c0: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x6b13d8;                            // 0x006b13c4: bltz $v0, 0x6b13d8
    v1 = (unsigned)v0 >> 1;                                     // 0x006b13c8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006b13cc: mtc1 $v0, $f0
    goto label_0x6b13f0;                                        // 0x006b13d0: b 0x6b13f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b13d4: cvt.s.w $f0, $f0
label_0x6b13d8:
    v0 = v0 & 1;                                                // 0x006b13d8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006b13dc: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006b13e0: mtc1 $v1, $f0
    /* nop */                                                   // 0x006b13e4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b13e8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x006b13ec: add.s $f0, $f0, $f0
label_0x6b13f0:
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x006b13f0: mul.s $f13, $f1, $f0
label_0x6b13f4:
    a1 = (int64_t)a1 << 0x30;                                   // 0x006b13f4: dsll32 $a1, $a1, 0x10
    func_0057cc60();  // 57cc60                                 // 0x006b13f8: jal 0x57cc60
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006b13fc: dsra32 $a1, $a1, 0x10
    goto label_0x6b1418;                                        // 0x006b1400: b 0x6b1418
    ra = *(int64_t*)(sp);                                       // 0x006b1404: ld $ra, 0($sp)
label_0x6b1408:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006b1408: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006b140c: jal 0x55eb00
    /* nop */                                                   // 0x006b1410: nop 
    ra = *(int64_t*)(sp);                                       // 0x006b1414: ld $ra, 0($sp)
label_0x6b1418:
    return;                                                     // 0x006b1418: jr $ra
    sp = sp + 0x10;                                             // 0x006b141c: addiu $sp, $sp, 0x10
}