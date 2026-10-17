void func_001f1298() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001f1298: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x001f129c: sd $s3, 0x30($sp)
    s3 = 0x8007 << 16;                                          // 0x001f12a0: lui $s3, 0x8007
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x001f12a4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x001f12a8: sd $s5, 0x50($sp)
    s6 = a0;                                                    // 0x001f12ac: move $s6, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x001f12b0: sd $s0, 0($sp)
    s5 = a1;                                                    // 0x001f12b4: move $s5, $a1
    v0 = g_80076700;  // Global at 0x80076700                   // 0x001f12b8: lw $v0, 0x6700($s3)
    s0 = 0;                                                     // 0x001f12bc: move $s0, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001f12c0: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x001f12c4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001f12c8: sd $s2, 0x20($sp)
    if (v0 <= 0) goto label_0x1f1370;                           // 0x001f12cc: blez $v0, 0x1f1370
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001f12d0: sd $s1, 0x10($sp)
    s4 = 0x8007 << 16;                                          // 0x001f12d4: lui $s4, 0x8007
    s2 = 0x14;                                                  // 0x001f12d8: addiu $s2, $zero, 0x14
    /* nop */                                                   // 0x001f12dc: nop 
label_0x1f12e0:
    s1 = s4 + 0x6740;                                           // 0x001f12e0: addiu $s1, $s4, 0x6740
    v0 = lo = (uint64_t)s0 * s2; hi = high32;                   // 0x001f12e4: mult $v0, $s0, $s2
    a0 = s6;                                                    // 0x001f12e8: move $a0, $s6
    v0 = v0 + s1;                                               // 0x001f12ec: addu $v0, $v0, $s1
    func_00076038();  // 76038                                  // 0x001f12f0: jal 0x76038
    a1 = *(uint16_t*)(v0);                                      // 0x001f12f4: lhu $a1, 0($v0)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x001f12f8: slt $v0, $s5, $v0
    if (v0 == 0) goto label_0x1f1360;                           // 0x001f12fc: beqz $v0, 0x1f1360
    v0 = *(int32_t*)((s3) + 0x6700);                            // 0x001f1300: lw $v0, 0x6700($s3)
    a0 = v0 + -1;                                               // 0x001f1304: addiu $a0, $v0, -1
    v1 = (a0 < s0) ? 1 : 0;                                     // 0x001f1308: slt $v1, $a0, $s0
    if (v1 != 0) goto label_0x1f1370;                           // 0x001f130c: bnez $v1, 0x1f1370
    v0 = lo = (uint64_t)a0 * s2; hi = high32;                   // 0x001f1310: mult $v0, $a0, $s2
    v1 = v0 + s1;                                               // 0x001f1314: addu $v1, $v0, $s1
label_0x1f1318:
    /* ldl $a1, 7($v1) */                                       // 0x001f1318: ldl $a1, 7($v1)
    /* ldr $a1, 0($v1) */                                       // 0x001f131c: ldr $a1, 0($v1)
    /* ldl $a2, 0xf($v1) */                                     // 0x001f1320: ldl $a2, 0xf($v1)
    /* ldr $a2, 8($v1) */                                       // 0x001f1324: ldr $a2, 8($v1)
    a3 = *(int32_t*)((v1) + 0x10);                              // 0x001f1328: lw $a3, 0x10($v1)
    /* sdl $a1, 0x1b($v1) */                                    // 0x001f132c: sdl $a1, 0x1b($v1)
    /* sdr $a1, 0x14($v1) */                                    // 0x001f1330: sdr $a1, 0x14($v1)
    /* sdl $a2, 0x23($v1) */                                    // 0x001f1334: sdl $a2, 0x23($v1)
    /* sdr $a2, 0x1c($v1) */                                    // 0x001f1338: sdr $a2, 0x1c($v1)
    *(uint32_t*)((v1) + 0x24) = a3;                             // 0x001f133c: sw $a3, 0x24($v1)
    a0 = a0 + -1;                                               // 0x001f1340: addiu $a0, $a0, -1
    v1 = v1 + -0x14;                                            // 0x001f1344: addiu $v1, $v1, -0x14
    v0 = (a0 < s0) ? 1 : 0;                                     // 0x001f1348: slt $v0, $a0, $s0
    /* nop */                                                   // 0x001f134c: nop 
    if (v0 == 0) goto label_0x1f1318;                           // 0x001f1350: beqz $v0, 0x1f1318
    /* nop */                                                   // 0x001f1354: nop 
    goto label_0x1f1374;                                        // 0x001f1358: b 0x1f1374
    v0 = s0;                                                    // 0x001f135c: move $v0, $s0
label_0x1f1360:
    s0 = s0 + 1;                                                // 0x001f1360: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x001f1364: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x1f12e0;                           // 0x001f1368: bnez $v0, 0x1f12e0
    s2 = 0x14;                                                  // 0x001f136c: addiu $s2, $zero, 0x14
label_0x1f1370:
    v0 = s0;                                                    // 0x001f1370: move $v0, $s0
label_0x1f1374:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001f1374: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x001f1378: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x001f137c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x001f1380: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x001f1384: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001f1388: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x001f138c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001f1390: ld $s0, 0($sp)
    return;                                                     // 0x001f1394: jr $ra
    sp = sp + 0x80;                                             // 0x001f1398: addiu $sp, $sp, 0x80
}