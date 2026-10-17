void func_005b4350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005b4350: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b4354: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b4358: sq $s0, 0($sp)
    a0 = g_0024b4b2;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b435c: lh $a0, -0x5c3e($gp)
    v1 = a0 + -1;                                               // 0x005b4360: addiu $v1, $a0, -1
    if (a0 >= 0) goto label_0x5b4384;                           // 0x005b4364: bgez $a0, 0x5b4384
    g_0024b4b2 = v1;  // Global at 0x0024b4b2 (gp-0x5c3e)       // 0x005b4368: sh $v1, -0x5c3e($gp)
    a0 = 0x63;                                                  // 0x005b436c: addiu $a0, $zero, 0x63
    v1 = 5;                                                     // 0x005b4370: addiu $v1, $zero, 5
    at = 0x33 << 16;                                            // 0x005b4374: lui $at, 0x33
    g_0024b4b0 = a0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4378: sh $a0, -0x5c40($gp)
    goto label_0x5b4524;                                        // 0x005b437c: b 0x5b4524
    g_0032ce83 = v1;  // Global at 0x0032ce83                   // 0x005b4380: sb $v1, -0x317d($at)
label_0x5b4384:
    at = 0x33 << 16;                                            // 0x005b4384: lui $at, 0x33
    a1 = 0x67 << 16;                                            // 0x005b4388: lui $a1, 0x67
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b438c: lw $a0, -0x41ac($at)
    a2 = 0x67 << 16;                                            // 0x005b4390: lui $a2, 0x67
    a1 = 0x00672250;  // a1 + 0x2250                            // 0x005b4394: addiu $a1, $a1, 0x2250
    a2 = 0x00671c50;  // a2 + 0x1c50                            // 0x005b4398: addiu $a2, $a2, 0x1c50
    func_005b3a90();  // 5b3a90                                 // 0x005b439c: jal 0x5b3a90
    a3 = 0x600;                                                 // 0x005b43a0: addiu $a3, $zero, 0x600
    v1 = -1;                                                    // 0x005b43a4: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b43d0;                          // 0x005b43a8: beq $v0, $v1, 0x5b43d0
    a0 = 0x63;                                                  // 0x005b43ac: addiu $a0, $zero, 0x63
    if (v0 == 0) goto label_0x5b4524;                           // 0x005b43b0: beqz $v0, 0x5b4524
    /* nop */                                                   // 0x005b43b4: nop 
    v1 = 1;                                                     // 0x005b43b8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5b43e4;                          // 0x005b43bc: beq $v0, $v1, 0x5b43e4
    /* nop */                                                   // 0x005b43c0: nop 
    goto label_0x5b43e4;                                        // 0x005b43c4: b 0x5b43e4
    /* nop */                                                   // 0x005b43c8: nop 
    a0 = 0x63;                                                  // 0x005b43cc: addiu $a0, $zero, 0x63
label_0x5b43d0:
    v1 = 5;                                                     // 0x005b43d0: addiu $v1, $zero, 5
    at = 0x33 << 16;                                            // 0x005b43d4: lui $at, 0x33
    g_0024b4b0 = a0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b43d8: sh $a0, -0x5c40($gp)
    goto label_0x5b4524;                                        // 0x005b43dc: b 0x5b4524
    g_0032ce83 = v1;  // Global at 0x0032ce83                   // 0x005b43e0: sb $v1, -0x317d($at)
label_0x5b43e4:
    at = 0x67 << 16;                                            // 0x005b43e4: lui $at, 0x67
    v1 = 0x1031;                                                // 0x005b43e8: addiu $v1, $zero, 0x1031
    a1 = g_00672252;  // Global at 0x00672252                   // 0x005b43ec: lbu $a1, 0x2252($at)
    at = 0x67 << 16;                                            // 0x005b43f0: lui $at, 0x67
    a1 = a1 << 8;                                               // 0x005b43f4: sll $a1, $a1, 8
    a0 = g_00672253;  // Global at 0x00672253                   // 0x005b43f8: lbu $a0, 0x2253($at)
    a1 = a1 & 0xffff;                                           // 0x005b43fc: andi $a1, $a1, 0xffff
    a0 = a1 | a0;                                               // 0x005b4400: or $a0, $a1, $a0
    a0 = a0 & 0xffff;                                           // 0x005b4404: andi $a0, $a0, 0xffff
    if (a0 == v1) goto label_0x5b4418;                          // 0x005b4408: beq $a0, $v1, 0x5b4418
    /* nop */                                                   // 0x005b440c: nop 
    goto label_0x5b4528;                                        // 0x005b4410: b 0x5b4528
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b4414: ld $ra, 0x10($sp)
label_0x5b4418:
    at = 0x67 << 16;                                            // 0x005b4418: lui $at, 0x67
    a1 = 0x86 << 16;                                            // 0x005b441c: lui $a1, 0x86
    v1 = g_00672256;  // Global at 0x00672256                   // 0x005b4420: lbu $v1, 0x2256($at)
    a0 = sp + 0x20;                                             // 0x005b4424: addiu $a0, $sp, 0x20
    a1 = 0x00867e41;  // a1 + 0x7e41                            // 0x005b4428: addiu $a1, $a1, 0x7e41
    at = 0x67 << 16;                                            // 0x005b442c: lui $at, 0x67
    v1 = v1 << 8;                                               // 0x005b4430: sll $v1, $v1, 8
    v0 = g_00672257;  // Global at 0x00672257                   // 0x005b4434: lbu $v0, 0x2257($at)
    v1 = v1 & 0xffff;                                           // 0x005b4438: andi $v1, $v1, 0xffff
    v0 = v1 + v0;                                               // 0x005b443c: addu $v0, $v1, $v0
    func_001d3040();  // 1d3040                                 // 0x005b4440: jal 0x1d3040
    a2 = v0 & 0xffff;                                           // 0x005b4444: andi $a2, $v0, 0xffff
    a0 = 0x67 << 16;                                            // 0x005b4448: lui $a0, 0x67
    a1 = 0x1031;                                                // 0x005b444c: addiu $a1, $zero, 0x1031
    func_00558750();  // 558750                                 // 0x005b4450: jal 0x558750
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005b4454: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x005b4458: lui $a0, 0x67
    a1 = 2;                                                     // 0x005b445c: addiu $a1, $zero, 2
    func_005587e0();  // 5587e0                                 // 0x005b4460: jal 0x5587e0
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005b4464: addiu $a0, $a0, 0x2260
    at = 0x67 << 16;                                            // 0x005b4468: lui $at, 0x67
    a0 = 0x67 << 16;                                            // 0x005b446c: lui $a0, 0x67
    v1 = g_00672256;  // Global at 0x00672256                   // 0x005b4470: lbu $v1, 0x2256($at)
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005b4474: addiu $a0, $a0, 0x2260
    a1 = sp + 0x20;                                             // 0x005b4478: addiu $a1, $sp, 0x20
    a2 = 0xa;                                                   // 0x005b447c: addiu $a2, $zero, 0xa
    at = 0x67 << 16;                                            // 0x005b4480: lui $at, 0x67
    v0 = g_00672257;  // Global at 0x00672257                   // 0x005b4484: lbu $v0, 0x2257($at)
    at = 0x67 << 16;                                            // 0x005b4488: lui $at, 0x67
    g_0067226a = v1;  // Global at 0x0067226a                   // 0x005b448c: sb $v1, 0x226a($at)
    at = 0x67 << 16;                                            // 0x005b4490: lui $at, 0x67
    func_005588d0();  // 5588d0                                 // 0x005b4494: jal 0x5588d0
    g_0067226b = v0;  // Global at 0x0067226b                   // 0x005b4498: sb $v0, 0x226b($at)
    a0 = 0x67 << 16;                                            // 0x005b449c: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x005b44a0: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x005b44a4: addiu $a0, $a0, 0x2260
    a1 = 0x67 << 16;                                            // 0x005b44a8: lui $a1, 0x67
    a0 = sp + 0x30;                                             // 0x005b44ac: addiu $a0, $sp, 0x30
    a1 = 0x00672264;  // a1 + 0x2264                            // 0x005b44b0: addiu $a1, $a1, 0x2264
    func_00107ab8();  // 107ab8                                 // 0x005b44b4: jal 0x107ab8
    a2 = 0xc;                                                   // 0x005b44b8: addiu $a2, $zero, 0xc
    at = 0x67 << 16;                                            // 0x005b44bc: lui $at, 0x67
    a1 = 0x67 << 16;                                            // 0x005b44c0: lui $a1, 0x67
    a2 = g_00672260;  // Global at 0x00672260                   // 0x005b44c4: lhu $a2, 0x2260($at)
    a0 = sp + 0x3c;                                             // 0x005b44c8: addiu $a0, $sp, 0x3c
    func_00107ab8();  // 107ab8                                 // 0x005b44cc: jal 0x107ab8
    a1 = 0x00672270;  // a1 + 0x2270                            // 0x005b44d0: addiu $a1, $a1, 0x2270
    at = 0x67 << 16;                                            // 0x005b44d4: lui $at, 0x67
    a1 = sp + 0x30;                                             // 0x005b44d8: addiu $a1, $sp, 0x30
    v0 = g_00672260;  // Global at 0x00672260                   // 0x005b44dc: lhu $v0, 0x2260($at)
    at = 0x33 << 16;                                            // 0x005b44e0: lui $at, 0x33
    s0 = v0 + 0xc;                                              // 0x005b44e4: addiu $s0, $v0, 0xc
    a0 = g_0032be54;  // Global at 0x0032be54                   // 0x005b44e8: lw $a0, -0x41ac($at)
    a2 = (int64_t)s0 << 0x30;                                   // 0x005b44ec: dsll32 $a2, $s0, 0x10
    func_001c9220();  // 1c9220                                 // 0x005b44f0: jal 0x1c9220
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005b44f4: dsra32 $a2, $a2, 0x10
    if (s0 == v0) goto label_0x5b4518;                          // 0x005b44f8: beq $s0, $v0, 0x5b4518
    /* nop */                                                   // 0x005b44fc: nop 
    a0 = 0x63;                                                  // 0x005b4500: addiu $a0, $zero, 0x63
    v1 = 5;                                                     // 0x005b4504: addiu $v1, $zero, 5
    at = 0x33 << 16;                                            // 0x005b4508: lui $at, 0x33
    g_0024b4b0 = a0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b450c: sh $a0, -0x5c40($gp)
    goto label_0x5b4524;                                        // 0x005b4510: b 0x5b4524
    g_0032ce83 = v1;  // Global at 0x0032ce83                   // 0x005b4514: sb $v1, -0x317d($at)
label_0x5b4518:
    v1 = g_0024b4b0;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4518: lh $v1, -0x5c40($gp)
    v1 = v1 + 1;                                                // 0x005b451c: addiu $v1, $v1, 1
    g_0024b4b0 = v1;  // Global at 0x0024b4b0 (gp-0x5c40)       // 0x005b4520: sh $v1, -0x5c40($gp)
label_0x5b4524:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b4524: ld $ra, 0x10($sp)
label_0x5b4528:
    s0 = *(vec128_t*)(sp);                                      // 0x005b4528: lq $s0, 0($sp)
    return;                                                     // 0x005b452c: jr $ra
    sp = sp + 0x50;                                             // 0x005b4530: addiu $sp, $sp, 0x50
}