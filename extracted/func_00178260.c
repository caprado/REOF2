void func_00178260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x200;                                           // 0x00178260: addiu $sp, $sp, -0x200
    v1 = 0x21 << 16;                                            // 0x00178264: lui $v1, 0x21
    *(uint64_t*)((sp) + 0x1f0) = fp;                            // 0x00178268: sd $fp, 0x1f0($sp)
    *(uint64_t*)((sp) + 0x1b0) = s0;                            // 0x0017826c: sd $s0, 0x1b0($sp)
    v1 = 0x002157dc;  // v1 + 0x57dc                            // 0x00178270: addiu $v1, $v1, 0x57dc
    *(uint64_t*)((sp) + 0x1b8) = s1;                            // 0x00178274: sd $s1, 0x1b8($sp)
    *(uint64_t*)((sp) + 0x1c0) = s2;                            // 0x00178278: sd $s2, 0x1c0($sp)
    *(uint64_t*)((sp) + 0x1c8) = s3;                            // 0x0017827c: sd $s3, 0x1c8($sp)
    *(uint64_t*)((sp) + 0x1d0) = s4;                            // 0x00178280: sd $s4, 0x1d0($sp)
    *(uint64_t*)((sp) + 0x1d8) = s5;                            // 0x00178284: sd $s5, 0x1d8($sp)
    *(uint64_t*)((sp) + 0x1e0) = s6;                            // 0x00178288: sd $s6, 0x1e0($sp)
    *(uint64_t*)((sp) + 0x1e8) = s7;                            // 0x0017828c: sd $s7, 0x1e8($sp)
    *(uint64_t*)((sp) + 0x1f8) = ra;                            // 0x00178290: sd $ra, 0x1f8($sp)
    v0 = g_002157dc;  // Global at 0x002157dc                   // 0x00178294: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x178478;                           // 0x00178298: beqz $v0, 0x178478
    fp = a0;                                                    // 0x0017829c: move $fp, $a0
    s2 = *(int64_t*)((fp) + 0x118);                             // 0x001782a0: ld $s2, 0x118($fp)
    v0 = 0x23 << 16;                                            // 0x001782a4: lui $v0, 0x23
    s1 = *(int64_t*)((fp) + 0x120);                             // 0x001782a8: ld $s1, 0x120($fp)
    s4 = 0x002294f8;  // v0 + -0x6b08                           // 0x001782ac: addiu $s4, $v0, -0x6b08
    a0 = s2;                                                    // 0x001782b0: move $a0, $s2
    func_0010f7c0();  // 10f7c0                                 // 0x001782b4: jal 0x10f7c0
    a1 = s1;                                                    // 0x001782b8: move $a1, $s1
    a0 = s2;                                                    // 0x001782bc: move $a0, $s2
    v0 = (int64_t)v0 << 0x20;                                   // 0x001782c0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001782c4: dsra32 $v0, $v0, 0
    func_00110fd0();  // 110fd0                                 // 0x001782c8: jal 0x110fd0
    *(uint32_t*)((sp) + 0x1a0) = v0;                            // 0x001782cc: sw $v0, 0x1a0($sp)
    s0 = v0;                                                    // 0x001782d0: move $s0, $v0
    func_00110fd0();  // 110fd0                                 // 0x001782d4: jal 0x110fd0
    a0 = s1;                                                    // 0x001782d8: move $a0, $s1
    a0 = s0;                                                    // 0x001782dc: move $a0, $s0
    func_00111ce0();  // 111ce0                                 // 0x001782e0: jal 0x111ce0
    a1 = v0;                                                    // 0x001782e4: move $a1, $v0
    at = 0x23 << 16;                                            // 0x001782e8: lui $at, 0x23
    a1 = g_00229570;  // Global at 0x00229570                   // 0x001782ec: ld $a1, -0x6a90($at)
    func_00111a58();  // 111a58                                 // 0x001782f0: jal 0x111a58
    a0 = v0;                                                    // 0x001782f4: move $a0, $v0
    a1 = 0 | 0xff80;                                            // 0x001782f8: ori $a1, $zero, 0xff80
    a1 = (int64_t)a1 << 0x2e;                                   // 0x001782fc: dsll32 $a1, $a1, 0xe
    func_00111998();  // 111998                                 // 0x00178300: jal 0x111998
    a0 = v0;                                                    // 0x00178304: move $a0, $v0
    s0 = v0;                                                    // 0x00178308: move $s0, $v0
    func_00112048();  // 112048                                 // 0x0017830c: jal 0x112048
    a0 = s0;                                                    // 0x00178310: move $a0, $s0
    s1 = v0;                                                    // 0x00178314: move $s1, $v0
    func_00111f90();  // 111f90                                 // 0x00178318: jal 0x111f90
    a0 = s1;                                                    // 0x0017831c: move $a0, $s1
    a1 = s0;                                                    // 0x00178320: move $a1, $s0
    func_00111f40();  // 111f40                                 // 0x00178324: jal 0x111f40
    a0 = v0;                                                    // 0x00178328: move $a0, $v0
    t0 = s1 + -1;                                               // 0x0017832c: addiu $t0, $s1, -1
    v1 = *(int64_t*)((fp) + 0x128);                             // 0x00178330: ld $v1, 0x128($fp)
    v0 = (0 < v0) ? 1 : 0;                                      // 0x00178334: slt $v0, $zero, $v0
    t5 = *(int64_t*)((fp) + 0x108);                             // 0x00178338: ld $t5, 0x108($fp)
    t3 = 0x7fff << 16;                                          // 0x0017833c: lui $t3, 0x7fff
    t3 = 0x7fffffff;  // t3 | 0xffff                            // 0x00178340: ori $t3, $t3, 0xffff
    t4 = *(int64_t*)((fp) + 0x188);                             // 0x00178344: ld $t4, 0x188($fp)
    if (v0 == 0) t0 = s1;                                       // 0x00178348: movz $t0, $s1, $v0
    t9 = *(int32_t*)((fp) + 0x128);                             // 0x0017834c: lw $t9, 0x128($fp)
    a1 = s4;                                                    // 0x00178350: move $a1, $s4
    t8 = *(int32_t*)((fp) + 0x1b0);                             // 0x00178354: lw $t8, 0x1b0($fp)
    t1 = (int64_t)s2 >> 0x20;                                   // 0x00178358: dsra32 $t1, $s2, 0
    t7 = *(int32_t*)((fp) + 0x1a0);                             // 0x0017835c: lw $t7, 0x1a0($fp)
    t5 = t5 - v1;  // 64-bit                                    // 0x00178360: dsubu $t5, $t5, $v1
    t6 = *(int32_t*)((fp) + 0x190);                             // 0x00178364: lw $t6, 0x190($fp)
    t4 = t4 - v1;  // 64-bit                                    // 0x00178368: dsubu $t4, $t4, $v1
    s1 = *(int32_t*)((fp) + 8);                                 // 0x0017836c: lw $s1, 8($fp)
    t3 = s2 & t3;                                               // 0x00178370: and $t3, $s2, $t3
    v1 = *(int32_t*)((fp) + 0x198);                             // 0x00178374: lw $v1, 0x198($fp)
    t5 = (int64_t)t5 << 0x20;                                   // 0x00178378: dsll32 $t5, $t5, 0
    t5 = (int64_t)t5 >> 0x20;                                   // 0x0017837c: dsra32 $t5, $t5, 0
    s0 = *(int32_t*)((fp) + 0x19c);                             // 0x00178380: lw $s0, 0x19c($fp)
    t4 = (int64_t)t4 << 0x20;                                   // 0x00178384: dsll32 $t4, $t4, 0
    t4 = (int64_t)t4 >> 0x20;                                   // 0x00178388: dsra32 $t4, $t4, 0
    v0 = *(int32_t*)((fp) + 0x194);                             // 0x0017838c: lw $v0, 0x194($fp)
    a0 = sp + 0xa0;                                             // 0x00178390: addiu $a0, $sp, 0xa0
    s6 = *(int32_t*)((fp) + 0x108);                             // 0x00178394: lw $s6, 0x108($fp)
    a2 = fp;                                                    // 0x00178398: move $a2, $fp
    s3 = *(int32_t*)((fp) + 0x1ac);                             // 0x0017839c: lw $s3, 0x1ac($fp)
    t3 = (int64_t)t3 << 0x20;                                   // 0x001783a0: dsll32 $t3, $t3, 0
    t3 = (int64_t)t3 >> 0x20;                                   // 0x001783a4: dsra32 $t3, $t3, 0
    s7 = *(int32_t*)((fp) + 0x1b4);                             // 0x001783a8: lw $s7, 0x1b4($fp)
    s5 = *(int32_t*)((fp) + 0x1b8);                             // 0x001783ac: lw $s5, 0x1b8($fp)
    s4 = *(int32_t*)((fp) + 4);                                 // 0x001783b0: lw $s4, 4($fp)
    s2 = *(int32_t*)((fp) + 0x188);                             // 0x001783b4: lw $s2, 0x188($fp)
    t2 = *(int32_t*)((fp) + 0x118);                             // 0x001783b8: lw $t2, 0x118($fp)
    a3 = *(int32_t*)((sp) + 0x1a0);                             // 0x001783bc: lw $a3, 0x1a0($sp)
    *(uint32_t*)((sp) + 0x20) = t4;                             // 0x001783c0: sw $t4, 0x20($sp)
    *(uint32_t*)((sp) + 0x50) = s1;                             // 0x001783c4: sw $s1, 0x50($sp)
    *(uint32_t*)((sp) + 0x58) = s0;                             // 0x001783c8: sw $s0, 0x58($sp)
    *(uint32_t*)(sp) = s2;                                      // 0x001783cc: sw $s2, 0($sp)
    *(uint32_t*)((sp) + 8) = s6;                                // 0x001783d0: sw $s6, 8($sp)
    *(uint32_t*)((sp) + 0x10) = t9;                             // 0x001783d4: sw $t9, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = t5;                             // 0x001783d8: sw $t5, 0x18($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x001783dc: sw $s3, 0x28($sp)
    *(uint32_t*)((sp) + 0x30) = t8;                             // 0x001783e0: sw $t8, 0x30($sp)
    *(uint32_t*)((sp) + 0x38) = s7;                             // 0x001783e4: sw $s7, 0x38($sp)
    *(uint32_t*)((sp) + 0x40) = s5;                             // 0x001783e8: sw $s5, 0x40($sp)
    *(uint32_t*)((sp) + 0x48) = s4;                             // 0x001783ec: sw $s4, 0x48($sp)
    *(uint32_t*)((sp) + 0x60) = t7;                             // 0x001783f0: sw $t7, 0x60($sp)
    *(uint32_t*)((sp) + 0x68) = t6;                             // 0x001783f4: sw $t6, 0x68($sp)
    *(uint32_t*)((sp) + 0x70) = v0;                             // 0x001783f8: sw $v0, 0x70($sp)
    v0 = 0x21 << 16;                                            // 0x001783fc: lui $v0, 0x21
    *(uint32_t*)((sp) + 0x78) = v1;                             // 0x00178400: sw $v1, 0x78($sp)
    t4 = g_00215568;  // Global at 0x00215568                   // 0x00178404: lw $t4, 0x5568($v0)
    v1 = *(int32_t*)((fp) + 0x1a8);                             // 0x00178408: lw $v1, 0x1a8($fp)
    v0 = *(int32_t*)((fp) + 0x1a4);                             // 0x0017840c: lw $v0, 0x1a4($fp)
    *(uint32_t*)((sp) + 0x88) = v1;                             // 0x00178410: sw $v1, 0x88($sp)
    *(uint32_t*)((sp) + 0x80) = v0;                             // 0x00178414: sw $v0, 0x80($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x00178418: jal 0x10a4d8
    *(uint32_t*)((sp) + 0x90) = t4;                             // 0x0017841c: sw $t4, 0x90($sp)
    s0 = v0;                                                    // 0x00178420: move $s0, $v0
    v0 = 0x21 << 16;                                            // 0x00178424: lui $v0, 0x21
    s1 = 0x002157e4;  // v0 + 0x57e4                            // 0x00178428: addiu $s1, $v0, 0x57e4
    a1 = sp + 0xa0;                                             // 0x0017842c: addiu $a1, $sp, 0xa0
    func_0010ac68();  // 10ac68                                 // 0x00178430: jal 0x10ac68
    a0 = g_002157e4;  // Global at 0x002157e4                   // 0x00178434: lw $a0, 0($s1)
    v1 = g_002157e4;  // Global at 0x002157e4                   // 0x00178438: lw $v1, 0($s1)
    a1 = 0x21 << 16;                                            // 0x0017843c: lui $a1, 0x21
    a0 = 0x21 << 16;                                            // 0x00178440: lui $a0, 0x21
    a1 = 0x002157dc;  // a1 + 0x57dc                            // 0x00178444: addiu $a1, $a1, 0x57dc
    v1 = v1 + s0;                                               // 0x00178448: addu $v1, $v1, $s0
    v0 = g_002157dc;  // Global at 0x002157dc                   // 0x0017844c: lw $v0, 0($a1)
    a1 = g_002157d8;  // Global at 0x002157d8                   // 0x00178450: lw $a1, 0x57d8($a0)
    g_002157e4 = v1;  // Global at 0x002157e4                   // 0x00178454: sw $v1, 0($s1)
    v0 = v0 + a1;                                               // 0x00178458: addu $v0, $v0, $a1
    v0 = v0 + -0x400;                                           // 0x0017845c: addiu $v0, $v0, -0x400
    v1 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x00178460: sltu $v1, $v1, $v0
    if (v1 != 0) goto label_0x17847c;                           // 0x00178464: bnez $v1, 0x17847c
    s0 = *(int64_t*)((sp) + 0x1b0);                             // 0x00178468: ld $s0, 0x1b0($sp)
    v0 = 0x21 << 16;                                            // 0x0017846c: lui $v0, 0x21
    v1 = g_002157e8;  // Global at 0x002157e8                   // 0x00178470: lw $v1, 0x57e8($v0)
    g_002157e4 = v1;  // Global at 0x002157e4                   // 0x00178474: sw $v1, 0($s1)
label_0x178478:
    s0 = *(int64_t*)((sp) + 0x1b0);                             // 0x00178478: ld $s0, 0x1b0($sp)
label_0x17847c:
    s1 = *(int64_t*)((sp) + 0x1b8);                             // 0x0017847c: ld $s1, 0x1b8($sp)
    s2 = *(int64_t*)((sp) + 0x1c0);                             // 0x00178480: ld $s2, 0x1c0($sp)
    s3 = *(int64_t*)((sp) + 0x1c8);                             // 0x00178484: ld $s3, 0x1c8($sp)
    s4 = *(int64_t*)((sp) + 0x1d0);                             // 0x00178488: ld $s4, 0x1d0($sp)
    s5 = *(int64_t*)((sp) + 0x1d8);                             // 0x0017848c: ld $s5, 0x1d8($sp)
    s6 = *(int64_t*)((sp) + 0x1e0);                             // 0x00178490: ld $s6, 0x1e0($sp)
    s7 = *(int64_t*)((sp) + 0x1e8);                             // 0x00178494: ld $s7, 0x1e8($sp)
    fp = *(int64_t*)((sp) + 0x1f0);                             // 0x00178498: ld $fp, 0x1f0($sp)
    ra = *(int64_t*)((sp) + 0x1f8);                             // 0x0017849c: ld $ra, 0x1f8($sp)
    return;                                                     // 0x001784a0: jr $ra
    sp = sp + 0x200;                                            // 0x001784a4: addiu $sp, $sp, 0x200
}