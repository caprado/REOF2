void func_00145208() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00145208: addiu $sp, $sp, -0xc0
    v0 = 0x1000 << 16;                                          // 0x0014520c: lui $v0, 0x1000
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00145210: sd $s0, 0x20($sp)
    v0 = 0x10002010;  // v0 | 0x2010                            // 0x00145214: ori $v0, $v0, 0x2010
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x00145218: sd $ra, 0xb0($sp)
    v1 = 0x8000 << 16;                                          // 0x0014521c: lui $v1, 0x8000
    *(uint64_t*)((sp) + 0xa0) = fp;                             // 0x00145220: sd $fp, 0xa0($sp)
    v1 = 0x80004000;  // v1 | 0x4000                            // 0x00145224: ori $v1, $v1, 0x4000
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x00145228: sd $s7, 0x90($sp)
    s0 = a0;                                                    // 0x0014522c: move $s0, $a0
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x00145230: sd $s6, 0x80($sp)
    t0 = 0;                                                     // 0x00145234: move $t0, $zero
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x00145238: sd $s5, 0x70($sp)
    a3 = 0;                                                     // 0x0014523c: move $a3, $zero
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x00145240: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x00145244: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00145248: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x0014524c: sd $s1, 0x30($sp)
    a2 = g_10002010;  // Global at 0x10002010                   // 0x00145250: lw $a2, 0($v0)
    v0 = 0x8000 << 16;                                          // 0x00145254: lui $v0, 0x8000
    a2 = a2 & v1;                                               // 0x00145258: and $a2, $a2, $v1
    if (a2 != v0) goto label_0x1452d0;                          // 0x0014525c: bne $a2, $v0, 0x1452d0
    s1 = a1 << 0x1a;                                            // 0x00145260: sll $s1, $a1, 0x1a
    v0 = *(int32_t*)((s0) + 0x10a0);                            // 0x00145264: lw $v0, 0x10a0($s0)
    if (v0 != 0) goto label_0x1452d4;                           // 0x00145268: bnez $v0, 0x1452d4
    s2 = 0x21 << 16;                                            // 0x0014526c: lui $s2, 0x21
    s1 = a1 << 0x1a;                                            // 0x00145270: sll $s1, $a1, 0x1a
    v0 = a3;                                                    // 0x00145274: move $v0, $a3
label_0x145278:
    v0 = (v0 < 0x1389) ? 1 : 0;                                 // 0x00145278: slti $v0, $v0, 0x1389
    if (v0 != 0) goto label_0x145298;                           // 0x0014527c: bnez $v0, 0x145298
    a3 = a3 + 1;                                                // 0x00145280: addiu $a3, $a3, 1
    a0 = *(int32_t*)((s0) + 0x870);                             // 0x00145284: lw $a0, 0x870($s0)
    func_00147ca0();  // 147ca0                                 // 0x00145288: jal 0x147ca0
    *(vec128_t*)((sp) + 0x10) = t0;                             // 0x0014528c: sq $t0, 0x10($sp)
    t0 = *(vec128_t*)((sp) + 0x10);                             // 0x00145290: lq $t0, 0x10($sp)
    a3 = 0;                                                     // 0x00145294: move $a3, $zero
label_0x145298:
    v1 = 0x1000 << 16;                                          // 0x00145298: lui $v1, 0x1000
    a0 = 0x8000 << 16;                                          // 0x0014529c: lui $a0, 0x8000
    v1 = 0x10002010;  // v1 | 0x2010                            // 0x001452a0: ori $v1, $v1, 0x2010
    a0 = 0x80004000;  // a0 | 0x4000                            // 0x001452a4: ori $a0, $a0, 0x4000
    v0 = g_10002010;  // Global at 0x10002010                   // 0x001452a8: lw $v0, 0($v1)
    a1 = 0x8000 << 16;                                          // 0x001452ac: lui $a1, 0x8000
    v0 = v0 & a0;                                               // 0x001452b0: and $v0, $v0, $a0
    if (v0 != a1) goto label_0x1452d8;                          // 0x001452b4: bne $v0, $a1, 0x1452d8
    v1 = 0x3000 << 16;                                          // 0x001452b8: lui $v1, 0x3000
    v0 = *(int32_t*)((s0) + 0x10a0);                            // 0x001452bc: lw $v0, 0x10a0($s0)
    if (v0 == 0) goto label_0x145278;                           // 0x001452c0: beqz $v0, 0x145278
    v0 = a3;                                                    // 0x001452c4: move $v0, $a3
    goto label_0x1452dc;                                        // 0x001452c8: b 0x1452dc
    a0 = 0x1000 << 16;                                          // 0x001452cc: lui $a0, 0x1000
label_0x1452d0:
    s2 = 0x21 << 16;                                            // 0x001452d0: lui $s2, 0x21
label_0x1452d4:
    v1 = 0x3000 << 16;                                          // 0x001452d4: lui $v1, 0x3000
label_0x1452d8:
    a0 = 0x1000 << 16;                                          // 0x001452d8: lui $a0, 0x1000
label_0x1452dc:
    v1 = s1 | v1;                                               // 0x001452dc: or $v1, $s1, $v1
    a0 = 0x10002000;  // a0 | 0x2000                            // 0x001452e0: ori $a0, $a0, 0x2000
    v0 = v1 >> 0x1c;                                            // 0x001452e4: sra $v0, $v1, 0x1c
    g_10002000 = v1;  // Global at 0x10002000                   // 0x001452e8: sw $v1, 0($a0)
    a1 = s2 + 0xcf8;                                            // 0x001452ec: addiu $a1, $s2, 0xcf8
    v0 = v0 << 2;                                               // 0x001452f0: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x001452f4: addu $v0, $v0, $a1
    a2 = g_10002000;  // Global at 0x10002000                   // 0x001452f8: ld $a2, 0($a0)
    v1 = *(int32_t*)(v0);                                       // 0x001452fc: lw $v1, 0($v0)
    if (a2 >= 0) goto label_0x1453ec;                           // 0x00145300: bgez $a2, 0x1453ec
    *(uint32_t*)((s0) + 0x830) = v1;                            // 0x00145304: sw $v1, 0x830($s0)
    v0 = 0x1000 << 16;                                          // 0x00145308: lui $v0, 0x1000
    s3 = 0x1000 << 16;                                          // 0x0014530c: lui $s3, 0x1000
    *(uint32_t*)(sp) = v0;                                      // 0x00145310: sw $v0, 0($sp)
    s2 = 0x1000 << 16;                                          // 0x00145314: lui $s2, 0x1000
    v0 = 0x10002010;  // v0 | 0x2010                            // 0x00145318: ori $v0, $v0, 0x2010
    s4 = 0x1000 << 16;                                          // 0x0014531c: lui $s4, 0x1000
    s5 = 0x1000 << 16;                                          // 0x00145320: lui $s5, 0x1000
    s6 = 0xfffe << 16;                                          // 0x00145324: lui $s6, 0xfffe
    s7 = 0x1000 << 16;                                          // 0x00145328: lui $s7, 0x1000
    fp = 0x1000 << 16;                                          // 0x0014532c: lui $fp, 0x1000
    s1 = 0x1000 << 16;                                          // 0x00145330: lui $s1, 0x1000
    *(uint32_t*)(sp) = v0;                                      // 0x00145334: sw $v0, 0($sp)
    s3 = 0x1000f590;  // s3 | 0xf590                            // 0x00145338: ori $s3, $s3, 0xf590
    s2 = 0x1000f520;  // s2 | 0xf520                            // 0x0014533c: ori $s2, $s2, 0xf520
    s4 = 0x1000b400;  // s4 | 0xb400                            // 0x00145340: ori $s4, $s4, 0xb400
    s5 = 0x1000b000;  // s5 | 0xb000                            // 0x00145344: ori $s5, $s5, 0xb000
    s6 = 0xfffeffff;  // s6 | 0xffff                            // 0x00145348: ori $s6, $s6, 0xffff
    s7 = 0x1000b020;  // s7 | 0xb020                            // 0x0014534c: ori $s7, $s7, 0xb020
    fp = 0x1000b420;  // fp | 0xb420                            // 0x00145350: ori $fp, $fp, 0xb420
    s1 = 0x10002000;  // s1 | 0x2000                            // 0x00145354: ori $s1, $s1, 0x2000
    v0 = *(int32_t*)((s0) + 0x10a0);                            // 0x00145358: lw $v0, 0x10a0($s0)
    /* nop */                                                   // 0x0014535c: nop 
label_0x145360:
    if (v0 == 0) goto label_0x1453c0;                           // 0x00145360: beqz $v0, 0x1453c0
    v0 = t0;                                                    // 0x00145364: move $v0, $t0
    func_0011d320();  // 11d320                                 // 0x00145368: jal 0x11d320
    /* nop */                                                   // 0x0014536c: nop 
    v1 = *(int32_t*)(s2);                                       // 0x00145370: lw $v1, 0($s2)
    a0 = 1 << 16;                                               // 0x00145374: lui $a0, 1
    v1 = v1 | a0;                                               // 0x00145378: or $v1, $v1, $a0
    *(uint32_t*)(s3) = v1;                                      // 0x0014537c: sw $v1, 0($s3)
    *(uint32_t*)(s4) = 0;                                       // 0x00145380: sw $zero, 0($s4)
    *(uint32_t*)(s5) = 0;                                       // 0x00145384: sw $zero, 0($s5)
    v1 = *(int32_t*)(s2);                                       // 0x00145388: lw $v1, 0($s2)
    v1 = v1 & s6;                                               // 0x0014538c: and $v1, $v1, $s6
    if (v0 == 0) goto label_0x1453a0;                           // 0x00145390: beqz $v0, 0x1453a0
    *(uint32_t*)(s3) = v1;                                      // 0x00145394: sw $v1, 0($s3)
    func_0011d378();  // 11d378                                 // 0x00145398: jal 0x11d378
    /* nop */                                                   // 0x0014539c: nop 
label_0x1453a0:
    *(uint32_t*)(s7) = 0;                                       // 0x001453a0: sw $zero, 0($s7)
    a0 = 0x4000 << 16;                                          // 0x001453a4: lui $a0, 0x4000
    *(uint32_t*)(fp) = 0;                                       // 0x001453a8: sw $zero, 0($fp)
    v0 = 0;                                                     // 0x001453ac: move $v0, $zero
    v1 = *(int32_t*)(sp);                                       // 0x001453b0: lw $v1, 0($sp)
    *(uint32_t*)(v1) = a0;                                      // 0x001453b4: sw $a0, 0($v1)
    goto label_0x145448;                                        // 0x001453b8: b 0x145448
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x001453bc: ld $ra, 0xb0($sp)
label_0x1453c0:
    v0 = (v0 < 0x1389) ? 1 : 0;                                 // 0x001453c0: slti $v0, $v0, 0x1389
    if (v0 != 0) goto label_0x1453e0;                           // 0x001453c4: bnez $v0, 0x1453e0
    t0 = t0 + 1;                                                // 0x001453c8: addiu $t0, $t0, 1
    a0 = *(int32_t*)((s0) + 0x870);                             // 0x001453cc: lw $a0, 0x870($s0)
    t0 = 0;                                                     // 0x001453d0: move $t0, $zero
    func_00147ca0();  // 147ca0                                 // 0x001453d4: jal 0x147ca0
    *(vec128_t*)((sp) + 0x10) = t0;                             // 0x001453d8: sq $t0, 0x10($sp)
    t0 = *(vec128_t*)((sp) + 0x10);                             // 0x001453dc: lq $t0, 0x10($sp)
label_0x1453e0:
    a2 = *(int64_t*)(s1);                                       // 0x001453e0: ld $a2, 0($s1)
    if (a2 < 0) { v0 = *(int32_t*)((s0) + 0x10a0); goto label_0x145360; }  // 0x001453e4: bltzl $a2, 0x145360
    /* (delay slot executed only when the branch above is taken) */  // 0x001453e8: lw $v0, 0x10a0($s0)
label_0x1453ec:
    v0 = 0x1000 << 16;                                          // 0x001453ec: lui $v0, 0x1000
    a0 = 0x1000 << 16;                                          // 0x001453f0: lui $a0, 0x1000
    a0 = *(int64_t*)((a0) + 0x2030);                            // 0x001453f4: ld $a0, 0x2030($a0)
    v0 = 0x10002020;  // v0 | 0x2020                            // 0x001453f8: ori $v0, $v0, 0x2020
    v0 = *(int32_t*)(v0);                                       // 0x001453fc: lw $v0, 0($v0)
    v1 = (int64_t)a0 << 0x20;                                   // 0x00145400: dsll32 $v1, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00145404: dsra32 $v1, $v1, 0
    if (a0 >= 0) goto label_0x145420;                           // 0x00145408: bgez $a0, 0x145420
    *(uint32_t*)((s0) + 0x850) = v1;                            // 0x0014540c: sw $v1, 0x850($s0)
    v0 = v0 & 0x1f;                                             // 0x00145410: andi $v0, $v0, 0x1f
    v0 = -v0;                                                   // 0x00145414: negu $v0, $v0
    goto label_0x145424;                                        // 0x00145418: b 0x145424
    v0 = v0 & 0x1f;                                             // 0x0014541c: andi $v0, $v0, 0x1f
label_0x145420:
    v0 = 0x20;                                                  // 0x00145420: addiu $v0, $zero, 0x20
label_0x145424:
    *(uint32_t*)((s0) + 0x854) = v0;                            // 0x00145424: sw $v0, 0x854($s0)
    v1 = (int64_t)a2 << 0x20;                                   // 0x00145428: dsll32 $v1, $a2, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0014542c: dsra32 $v1, $v1, 0
    v0 = a2 & 0xffff;                                           // 0x00145430: andi $v0, $a2, 0xffff
    v1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00145434: sltiu $v1, $v1, 1
    v0 = v0 << 0x10;                                            // 0x00145438: sll $v0, $v0, 0x10
    *(uint32_t*)((s0) + 0x134) = v1;                            // 0x0014543c: sw $v1, 0x134($s0)
    v0 = v0 >> 0x10;                                            // 0x00145440: sra $v0, $v0, 0x10
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x00145444: ld $ra, 0xb0($sp)
label_0x145448:
    fp = *(int64_t*)((sp) + 0xa0);                              // 0x00145448: ld $fp, 0xa0($sp)
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x0014544c: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x00145450: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x00145454: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x00145458: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x0014545c: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x00145460: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x00145464: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00145468: ld $s0, 0x20($sp)
    return;                                                     // 0x0014546c: jr $ra
    sp = sp + 0xc0;                                             // 0x00145470: addiu $sp, $sp, 0xc0
}