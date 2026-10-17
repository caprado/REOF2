void func_0068d350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0068d350: addiu $sp, $sp, -0x80
    at = 0x31 << 16;                                            // 0x0068d354: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0068d358: sd $ra, 0($sp)
    v1 = g_003134a8;  // Global at 0x003134a8                   // 0x0068d35c: lbu $v1, 0x34a8($at)
    at = 0x31 << 16;                                            // 0x0068d360: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d364: dsll32 $v1, $v1, 0x10
    v0 = g_003134ac;  // Global at 0x003134ac                   // 0x0068d368: lh $v0, 0x34ac($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d36c: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d370: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d374: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d378: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d38c;                           // 0x0068d37c: bgez $v0, 0x68d38c
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d380: slti $at, $v0, 0x100
    goto label_0x68d39c;                                        // 0x0068d384: b 0x68d39c
    v0 = 0;                                                     // 0x0068d388: move $v0, $zero
label_0x68d38c:
    if (at != 0) goto label_0x68d39c;                           // 0x0068d38c: bnez $at, 0x68d39c
    /* nop */                                                   // 0x0068d390: nop 
    goto label_0x68d39c;                                        // 0x0068d394: b 0x68d39c
    v0 = 0xff;                                                  // 0x0068d398: addiu $v0, $zero, 0xff
label_0x68d39c:
    at = 0x31 << 16;                                            // 0x0068d39c: lui $at, 0x31
    a0 = (int64_t)v0 << 0x30;                                   // 0x0068d3a0: dsll32 $a0, $v0, 0x10
    v1 = g_003134a9;  // Global at 0x003134a9                   // 0x0068d3a4: lbu $v1, 0x34a9($at)
    at = 0x31 << 16;                                            // 0x0068d3a8: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d3ac: dsll32 $v1, $v1, 0x10
    v0 = g_003134ae;  // Global at 0x003134ae                   // 0x0068d3b0: lh $v0, 0x34ae($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d3b4: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d3b8: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d3bc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d3c0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d3d4;                           // 0x0068d3c4: bgez $v0, 0x68d3d4
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0068d3c8: dsra32 $a0, $a0, 0x10
    goto label_0x68d3e8;                                        // 0x0068d3cc: b 0x68d3e8
    v0 = 0;                                                     // 0x0068d3d0: move $v0, $zero
label_0x68d3d4:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d3d4: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d3e8;                           // 0x0068d3d8: bnez $at, 0x68d3e8
    /* nop */                                                   // 0x0068d3dc: nop 
    goto label_0x68d3e8;                                        // 0x0068d3e0: b 0x68d3e8
    v0 = 0xff;                                                  // 0x0068d3e4: addiu $v0, $zero, 0xff
label_0x68d3e8:
    at = 0x31 << 16;                                            // 0x0068d3e8: lui $at, 0x31
    a2 = (int64_t)v0 << 0x30;                                   // 0x0068d3ec: dsll32 $a2, $v0, 0x10
    v1 = g_003134aa;  // Global at 0x003134aa                   // 0x0068d3f0: lbu $v1, 0x34aa($at)
    at = 0x31 << 16;                                            // 0x0068d3f4: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d3f8: dsll32 $v1, $v1, 0x10
    v0 = g_003134b0;  // Global at 0x003134b0                   // 0x0068d3fc: lh $v0, 0x34b0($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d400: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d404: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d408: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d40c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d420;                           // 0x0068d410: bgez $v0, 0x68d420
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0068d414: dsra32 $a2, $a2, 0x10
    goto label_0x68d434;                                        // 0x0068d418: b 0x68d434
    v0 = 0;                                                     // 0x0068d41c: move $v0, $zero
label_0x68d420:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d420: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d434;                           // 0x0068d424: bnez $at, 0x68d434
    /* nop */                                                   // 0x0068d428: nop 
    goto label_0x68d434;                                        // 0x0068d42c: b 0x68d434
    v0 = 0xff;                                                  // 0x0068d430: addiu $v0, $zero, 0xff
label_0x68d434:
    at = 0x31 << 16;                                            // 0x0068d434: lui $at, 0x31
    a1 = (int64_t)v0 << 0x30;                                   // 0x0068d438: dsll32 $a1, $v0, 0x10
    v1 = g_003134ab;  // Global at 0x003134ab                   // 0x0068d43c: lbu $v1, 0x34ab($at)
    at = 0x31 << 16;                                            // 0x0068d440: lui $at, 0x31
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068d444: dsll32 $v1, $v1, 0x10
    v0 = g_003134b2;  // Global at 0x003134b2                   // 0x0068d448: lh $v0, 0x34b2($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d44c: dsra32 $v1, $v1, 0x10
    v0 = v1 + v0;                                               // 0x0068d450: addu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0068d454: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d458: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x68d46c;                           // 0x0068d45c: bgez $v0, 0x68d46c
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0068d460: dsra32 $a1, $a1, 0x10
    goto label_0x68d480;                                        // 0x0068d464: b 0x68d480
    v0 = 0;                                                     // 0x0068d468: move $v0, $zero
label_0x68d46c:
    at = (v0 < 0x100) ? 1 : 0;                                  // 0x0068d46c: slti $at, $v0, 0x100
    if (at != 0) goto label_0x68d480;                           // 0x0068d470: bnez $at, 0x68d480
    /* nop */                                                   // 0x0068d474: nop 
    goto label_0x68d480;                                        // 0x0068d478: b 0x68d480
    v0 = 0xff;                                                  // 0x0068d47c: addiu $v0, $zero, 0xff
label_0x68d480:
    v1 = (int64_t)v0 << 0x30;                                   // 0x0068d480: dsll32 $v1, $v0, 0x10
    v0 = (int64_t)a0 << 0x30;                                   // 0x0068d484: dsll32 $v0, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068d488: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d48c: dsra32 $v0, $v0, 0x10
    v1 = v1 << 0x18;                                            // 0x0068d490: sll $v1, $v1, 0x18
    v0 = v0 << 0x10;                                            // 0x0068d494: sll $v0, $v0, 0x10
    a0 = v1 | v0;                                               // 0x0068d498: or $a0, $v1, $v0
    v0 = (int64_t)a2 << 0x30;                                   // 0x0068d49c: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d4a0: dsra32 $v0, $v0, 0x10
    v1 = v0 << 8;                                               // 0x0068d4a4: sll $v1, $v0, 8
    v0 = (int64_t)a1 << 0x30;                                   // 0x0068d4a8: dsll32 $v0, $a1, 0x10
    v1 = v1 | a0;                                               // 0x0068d4ac: or $v1, $v1, $a0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0068d4b0: dsra32 $v0, $v0, 0x10
    a0 = 0xe;                                                   // 0x0068d4b4: addiu $a0, $zero, 0xe
    func_001aefd0();  // 1aefd0                                 // 0x0068d4b8: jal 0x1aefd0
    a1 = v0 | v1;                                               // 0x0068d4bc: or $a1, $v0, $v1
    at = 0x31 << 16;                                            // 0x0068d4c0: lui $at, 0x31
    v1 = g_00313496;  // Global at 0x00313496                   // 0x0068d4c4: lhu $v1, 0x3496($at)
    if (v1 == 0) goto label_0x68d520;                           // 0x0068d4c8: beqz $v1, 0x68d520
    /* nop */                                                   // 0x0068d4cc: nop 
    a1 = 0x31 << 16;                                            // 0x0068d4d0: lui $a1, 0x31
    a0 = sp + 0x10;                                             // 0x0068d4d4: addiu $a0, $sp, 0x10
    a1 = 0x003132e8;  // a1 + 0x32e8                            // 0x0068d4d8: addiu $a1, $a1, 0x32e8
    func_00107ab8();  // 107ab8                                 // 0x0068d4dc: jal 0x107ab8
    a2 = 0x68;                                                  // 0x0068d4e0: addiu $a2, $zero, 0x68
    a1 = 0x31 << 16;                                            // 0x0068d4e4: lui $a1, 0x31
    a2 = 0x31 << 16;                                            // 0x0068d4e8: lui $a2, 0x31
    a0 = sp + 0x14;                                             // 0x0068d4ec: addiu $a0, $sp, 0x14
    a1 = 0x003132ec;  // a1 + 0x32ec                            // 0x0068d4f0: addiu $a1, $a1, 0x32ec
    func_0068efa0();  // 68efa0                                 // 0x0068d4f4: jal 0x68efa0
    a2 = 0x003134b4;  // a2 + 0x34b4                            // 0x0068d4f8: addiu $a2, $a2, 0x34b4
    a1 = 0x31 << 16;                                            // 0x0068d4fc: lui $a1, 0x31
    a2 = 0x31 << 16;                                            // 0x0068d500: lui $a2, 0x31
    a0 = sp + 0x34;                                             // 0x0068d504: addiu $a0, $sp, 0x34
    a1 = 0x0031330c;  // a1 + 0x330c                            // 0x0068d508: addiu $a1, $a1, 0x330c
    func_0068efa0();  // 68efa0                                 // 0x0068d50c: jal 0x68efa0
    a2 = 0x003134b4;  // a2 + 0x34b4                            // 0x0068d510: addiu $a2, $a2, 0x34b4
    a1 = sp + 0x10;                                             // 0x0068d514: addiu $a1, $sp, 0x10
    func_001aefd0();  // 1aefd0                                 // 0x0068d518: jal 0x1aefd0
    a0 = 0x5a;                                                  // 0x0068d51c: addiu $a0, $zero, 0x5a
label_0x68d520:
    at = 0x31 << 16;                                            // 0x0068d520: lui $at, 0x31
    v1 = g_00313498;  // Global at 0x00313498                   // 0x0068d524: lhu $v1, 0x3498($at)
    if (v1 == 0) goto label_0x68d540;                           // 0x0068d528: beqz $v1, 0x68d540
    /* nop */                                                   // 0x0068d52c: nop 
    a1 = 0x31 << 16;                                            // 0x0068d530: lui $a1, 0x31
    a0 = 0x5b;                                                  // 0x0068d534: addiu $a0, $zero, 0x5b
    func_001aefd0();  // 1aefd0                                 // 0x0068d538: jal 0x1aefd0
    a1 = 0x00313350;  // a1 + 0x3350                            // 0x0068d53c: addiu $a1, $a1, 0x3350
label_0x68d540:
    at = 0x31 << 16;                                            // 0x0068d540: lui $at, 0x31
    v1 = g_0031349a;  // Global at 0x0031349a                   // 0x0068d544: lhu $v1, 0x349a($at)
    if (v1 == 0) goto label_0x68d55c;                           // 0x0068d548: beqz $v1, 0x68d55c
    a1 = 0x31 << 16;                                            // 0x0068d54c: lui $a1, 0x31
    a0 = 0x5c;                                                  // 0x0068d550: addiu $a0, $zero, 0x5c
    func_001aefd0();  // 1aefd0                                 // 0x0068d554: jal 0x1aefd0
    a1 = 0x003133b8;  // a1 + 0x33b8                            // 0x0068d558: addiu $a1, $a1, 0x33b8
label_0x68d55c:
    ra = *(int64_t*)(sp);                                       // 0x0068d55c: ld $ra, 0($sp)
    return;                                                     // 0x0068d560: jr $ra
    sp = sp + 0x80;                                             // 0x0068d564: addiu $sp, $sp, 0x80
}