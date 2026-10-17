void func_006d1360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d1360: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d1364: sd $ra, 0x20($sp)
    v0 = sp + 0x30;                                             // 0x006d1368: addiu $v0, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d136c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d1370: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006d1374: move $s1, $a2
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006d1378: lwc1 $f2, 0($a1)
    s0 = a0;                                                    // 0x006d137c: move $s0, $a0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006d1380: lwc1 $f1, 4($a1)
    a0 = s0 + 0x38;                                             // 0x006d1384: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006d1388: lwc1 $f0, 8($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x006d138c: swc1 $f2, 0($v0)
    a1 = v0;                                                    // 0x006d1390: move $a1, $v0
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x006d1394: swc1 $f1, 4($v0)
    func_00349ed0();  // 349ed0                                 // 0x006d1398: jal 0x349ed0
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x006d139c: swc1 $f0, 8($v0)
    a0 = *(uint16_t*)((s0) + 0x92);                             // 0x006d13a0: lhu $a0, 0x92($s0)
    a2 = v0 & 0xffff;                                           // 0x006d13a4: andi $a2, $v0, 0xffff
    at = ((unsigned)a2 < (unsigned)a0) ? 1 : 0;                 // 0x006d13a8: sltu $at, $a2, $a0
    if (at == 0) goto label_0x6d13b8;                           // 0x006d13ac: beqz $at, 0x6d13b8
    v1 = 1 << 16;                                               // 0x006d13b0: lui $v1, 1
    a2 = a2 + v1;                                               // 0x006d13b4: addu $a2, $a2, $v1
label_0x6d13b8:
    a2 = a2 - a0;                                               // 0x006d13b8: subu $a2, $a2, $a0
    at = 0 | 0x8001;                                            // 0x006d13bc: ori $at, $zero, 0x8001
    at = ((unsigned)a2 < (unsigned)at) ? 1 : 0;                 // 0x006d13c0: sltu $at, $a2, $at
    if (at != 0) goto label_0x6d1400;                           // 0x006d13c4: bnez $at, 0x6d1400
    /* nop */                                                   // 0x006d13c8: nop 
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d13cc: lbu $a0, -0x5f20($gp)
    a1 = (int64_t)s1 << 0x30;                                   // 0x006d13d0: dsll32 $a1, $s1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006d13d4: dsra32 $a1, $a1, 0x10
    v1 = a2 + -0x8000;                                          // 0x006d13d8: addiu $v1, $a2, -0x8000
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x006d13dc: mult $a0, $a1, $a0
    lo = (unsigned)v1 / (unsigned)a0; hi = (unsigned)v1 % (unsigned)a0;  // 0x006d13e0: divu $zero, $v1, $a0
    /* nop */                                                   // 0x006d13e4: nop 
    /* nop */                                                   // 0x006d13e8: nop 
    v1 = lo;                                                    // 0x006d13ec: mflo $v1
    a0 = -a0;                                                   // 0x006d13f0: negu $a0, $a0
    *(uint16_t*)((s0) + 0x9a) = a0;                             // 0x006d13f4: sh $a0, 0x9a($s0)
    goto label_0x6d1424;                                        // 0x006d13f8: b 0x6d1424
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006d13fc: sh $v1, 0xc($s0)
label_0x6d1400:
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d1400: lbu $v1, -0x5f20($gp)
    a0 = (int64_t)s1 << 0x30;                                   // 0x006d1404: dsll32 $a0, $s1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006d1408: dsra32 $a0, $a0, 0x10
    a0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x006d140c: mult $a0, $a0, $v1
    lo = (unsigned)a2 / (unsigned)a0; hi = (unsigned)a2 % (unsigned)a0;  // 0x006d1410: divu $zero, $a2, $a0
    *(uint16_t*)((s0) + 0x9a) = a0;                             // 0x006d1414: sh $a0, 0x9a($s0)
    /* nop */                                                   // 0x006d1418: nop 
    v1 = lo;                                                    // 0x006d141c: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006d1420: sh $v1, 0xc($s0)
label_0x6d1424:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1424: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d1428: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d142c: lq $s0, 0($sp)
    return;                                                     // 0x006d1430: jr $ra
    sp = sp + 0x40;                                             // 0x006d1434: addiu $sp, $sp, 0x40
}