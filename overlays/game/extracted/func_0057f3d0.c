void func_0057f3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0057f3d0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0057f3d4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0057f3d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057f3dc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0057f3e0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x57f49c;                          // 0x0057f3e4: beq $a1, $v1, 0x57f49c
    s0 = a0;                                                    // 0x0057f3e8: move $s0, $a0
    if (a1 == 0) goto label_0x57f3fc;                           // 0x0057f3ec: beqz $a1, 0x57f3fc
    /* nop */                                                   // 0x0057f3f0: nop 
    goto label_0x57f510;                                        // 0x0057f3f4: b 0x57f510
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f3f8: ld $ra, 0x10($sp)
label_0x57f3fc:
    v0 = a1 + 1;                                                // 0x0057f3fc: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0057f400: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x0057f404: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x57f450;                           // 0x0057f408: beqz $v0, 0x57f450
    /* nop */                                                   // 0x0057f40c: nop 
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0057f410: lh $v0, 0xbf4($s0)
    if (v0 >= 0) goto label_0x57f430;                           // 0x0057f414: bgez $v0, 0x57f430
    /* nop */                                                   // 0x0057f418: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f41c: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f420: jal 0x582bf0
    a1 = 9;                                                     // 0x0057f424: addiu $a1, $zero, 9
    goto label_0x57f440;                                        // 0x0057f428: b 0x57f440
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057f42c: lbu $v1, -0x5f20($gp)
label_0x57f430:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f430: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f434: jal 0x582bf0
    a1 = 0xa;                                                   // 0x0057f438: addiu $a1, $zero, 0xa
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057f43c: lbu $v1, -0x5f20($gp)
label_0x57f440:
    v0 = 0xb6;                                                  // 0x0057f440: addiu $v0, $zero, 0xb6
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0057f444: mult $v0, $v1, $v0
    goto label_0x57f48c;                                        // 0x0057f448: b 0x57f48c
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0057f44c: sh $v0, 0x9a($s0)
label_0x57f450:
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0057f450: lh $v0, 0xbf4($s0)
    if (v0 >= 0) goto label_0x57f470;                           // 0x0057f454: bgez $v0, 0x57f470
    /* nop */                                                   // 0x0057f458: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f45c: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f460: jal 0x582bf0
    a1 = 7;                                                     // 0x0057f464: addiu $a1, $zero, 7
    goto label_0x57f480;                                        // 0x0057f468: b 0x57f480
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057f46c: lbu $v1, -0x5f20($gp)
label_0x57f470:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057f470: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0057f474: jal 0x582bf0
    a1 = 8;                                                     // 0x0057f478: addiu $a1, $zero, 8
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057f47c: lbu $v1, -0x5f20($gp)
label_0x57f480:
    v0 = 0xa3;                                                  // 0x0057f480: addiu $v0, $zero, 0xa3
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x0057f484: mult $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x0057f488: sh $v0, 0x9a($s0)
label_0x57f48c:
    func_0055efb0();  // 55efb0                                 // 0x0057f48c: jal 0x55efb0
    a0 = s0;                                                    // 0x0057f490: move $a0, $s0
    goto label_0x57f50c;                                        // 0x0057f494: b 0x57f50c
    /* nop */                                                   // 0x0057f498: nop 
label_0x57f49c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0057f49c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0057f4a0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0057f4a4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0057f4a8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0057f4ac: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x57f4d0;                            // 0x0057f4b0: bltz $v0, 0x57f4d0
    /* nop */                                                   // 0x0057f4b4: nop 
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x0057f4b8: lh $a0, 0xbf4($s0)
    at = (a0 < 0x800) ? 1 : 0;                                  // 0x0057f4bc: slti $at, $a0, 0x800
    if (at == 0) goto label_0x57f4e8;                           // 0x0057f4c0: beqz $at, 0x57f4e8
    at = (a0 < -0x7ff) ? 1 : 0;                                 // 0x0057f4c4: slti $at, $a0, -0x7ff
    if (at != 0) goto label_0x57f4e8;                           // 0x0057f4c8: bnez $at, 0x57f4e8
    /* nop */                                                   // 0x0057f4cc: nop 
label_0x57f4d0:
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x0057f4d0: lbu $a2, 0xb($s0)
    a0 = s0;                                                    // 0x0057f4d4: move $a0, $s0
    func_00582310();  // 582310                                 // 0x0057f4d8: jal 0x582310
    a1 = 1;                                                     // 0x0057f4dc: addiu $a1, $zero, 1
    goto label_0x57f500;                                        // 0x0057f4e0: b 0x57f500
    v0 = 0x3f80 << 16;                                          // 0x0057f4e4: lui $v0, 0x3f80
label_0x57f4e8:
    func_006115b0();  // 6115b0                                 // 0x0057f4e8: jal 0x6115b0
    a1 = *(int16_t*)((s0) + 0x9a);                              // 0x0057f4ec: lh $a1, 0x9a($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0057f4f0: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0057f4f4: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0057f4f8: sh $v0, 0x92($s0)
    v0 = 0x3f80 << 16;                                          // 0x0057f4fc: lui $v0, 0x3f80
label_0x57f500:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057f500: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057f504: jal 0x55eb00
    a0 = s0;                                                    // 0x0057f508: move $a0, $s0
label_0x57f50c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0057f50c: ld $ra, 0x10($sp)
label_0x57f510:
    s0 = *(vec128_t*)(sp);                                      // 0x0057f510: lq $s0, 0($sp)
    return;                                                     // 0x0057f514: jr $ra
    sp = sp + 0x20;                                             // 0x0057f518: addiu $sp, $sp, 0x20
}