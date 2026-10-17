void func_006b01c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b01c8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b01cc: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x006b01d0: move $s3, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b01d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b01d8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b01dc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b01e0: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b01e4: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b01e8: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b01ec: sd $s7, 0x38($sp)
    if (s3 == 0) goto label_0x6b0da8;                           // 0x006b01f0: beqz $s3, 0x6b0da8
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b01f4: sd $ra, 0x40($sp)
    v1 = 0x6b << 16;                                            // 0x006b01f8: lui $v1, 0x6b
    v1 = 0x006b0244;  // v1 + 0x244                             // 0x006b01fc: addiu $v1, $v1, 0x244
    v0 = g_006b0244;  // Global at 0x006b0244                   // 0x006b0200: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b0224;                           // 0x006b0204: bnez $v0, 0x6b0224
    /* nop */                                                   // 0x006b0208: nop 
    a0 = 0x6b << 16;                                            // 0x006b020c: lui $a0, 0x6b
    a0 = 0x006b0258;  // a0 + 0x258                             // 0x006b0210: addiu $a0, $a0, 0x258
    a3 = g_006b024c;  // Global at 0x006b024c                   // 0x006b0214: lw $a3, 8($v1)
    a1 = g_006b0250;  // Global at 0x006b0250                   // 0x006b0218: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b021c: jal 0x6b1ab8
    a2 = g_006b0248;  // Global at 0x006b0248                   // 0x006b0220: lw $a2, 4($v1)
label_0x6b0224:
    goto label_0x6b0258;                                        // 0x006b0224: b 0x6b0258
    /* nop */                                                   // 0x006b0228: nop 
    *(uint8_t*)((k1) + -0x1397) = t4;                           // 0x006b022c: sb $t4, -0x1397($k1)
    *(uint8_t*)((fp) + 0x11d1) = s1;                            // 0x006b0230: sb $s1, 0x11d1($fp)
    s7 = s6 + 0x1770;                                           // 0x006b0234: addiu $s7, $s6, 0x1770
    s0 = *(int64_t*)((t0) + 0x29ff);                            // 0x006b0238: ld $s0, 0x29ff($t0)
    t3 = *(int64_t*)((s1) + 0x6fbf);                            // 0x006b023c: ld $t3, 0x6fbf($s1)
    v1 = *(int64_t*)((t8) + 0x4e3f);                            // 0x006b0240: ld $v1, 0x4e3f($t8)
    /* nop */                                                   // 0x006b0244: nop 
    if (s4 > 0) { /* sdl $a2, 0x3154($t0) */ goto label_0x69b9a4; }  // 0x006b0248: bgtzl $s4, 0x69b9a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b024c: sdl $a2, 0x3154($t0)
    if (s4 > 0) { goto label_0x69b44c; }                        // 0x006b0250: bgtzl $s4, 0x69b44c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0254: nop 
label_0x6b0258:
    v0 = 0x6e << 16;                                            // 0x006b0258: lui $v0, 0x6e
    v1 = g_006d8c80;  // Global at 0x006d8c80                   // 0x006b025c: lw $v1, -0x7380($v0)
    t7 = t2 & 0x675e;                                           // 0x006b0260: andi $t7, $t2, 0x675e
    v0 = 0x6e << 16;                                            // 0x006b0264: lui $v0, 0x6e
    ra = t3 ^ 0x675c;                                           // 0x006b0268: xori $ra, $t3, 0x675c
    ra = 0x67d4 << 16;                                          // 0x006b026c: lui $ra, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b0270: lui $ra, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b0274: lui $ra, 0x67d4
    /* lwl $t1, 0x5762($s2) */                                  // 0x006b0278: lwl $t1, 0x5762($s2)
    /* lwl $t3, 0x5640($ra) */                                  // 0x006b027c: lwl $t3, 0x5640($ra)
    t7 = ((unsigned)a2 < (unsigned)-0x2c13) ? 1 : 0;            // 0x006b0280: sltiu $t7, $a2, -0x2c13
    t5 = ((unsigned)v0 < (unsigned)-0x2f11) ? 1 : 0;            // 0x006b0284: sltiu $t5, $v0, -0x2f11
    func_09bd7994();  // 9bd7994                                // 0x006b0288: jal 0x9bd7994
    t0 = *(int32_t*)((s2) + 0x5544);                            // 0x006b028c: lw $t0, 0x5544($s2)
    t1 = *(int32_t*)((t2) + 0x5762);                            // 0x006b0290: lw $t1, 0x5762($t2)
    func_09a15550();  // 9a15550                                // 0x006b0294: jal 0x9a15550
    ra = 0x67d4 << 16;                                          // 0x006b0298: lui $ra, 0x67d4
    a0 = 0x6b << 16;                                            // 0x006b029c: lui $a0, 0x6b
    a0 = 0x006b0278;  // a0 + 0x278                             // 0x006b02a0: addiu $a0, $a0, 0x278
    a3 = 0x67bb << 16;                                          // 0x006b02a4: lui $a3, 0x67bb
    a3 = a1 ^ 0xe7bb;                                           // 0x006b02a8: xori $a3, $a1, 0xe7bb
    a2 = a1 | 0x67bb;                                           // 0x006b02ac: ori $a2, $a1, 0x67bb
    a2 = a1 & 0xe7bb;                                           // 0x006b02b0: andi $a2, $a1, 0xe7bb
    a1 = ((unsigned)a1 < (unsigned)0x67bb) ? 1 : 0;             // 0x006b02b4: sltiu $a1, $a1, 0x67bb
    a1 = (a1 < -0x1845) ? 1 : 0;                                // 0x006b02b8: slti $a1, $a1, -0x1845
    a0 = a1 + 0x67bb;                                           // 0x006b02bc: addiu $a0, $a1, 0x67bb
    a0 = a1 + -0x1845;                                          // 0x006b02c0: addi $a0, $a1, -0x1845
    if (a1 > 0) goto label_0x6aa1b4;                            // 0x006b02c4: bgtz $a1, 0x6aa1b4
    return func_006af318();  // Tail call                       // 0x006b02c8: j 0x6af318
    if (a1 != at) goto label_0x6aa1ec;                          // 0x006b02cc: bne $a1, $at, 0x6aa1ec
    v1 = *(int32_t*)((v0) + 0xad0);                             // 0x006b02d0: lw $v1, 0xad0($v0)
    t7 = s2 + 0x665e;                                           // 0x006b02d4: daddiu $t7, $s2, 0x665e
    a3 = 0x67bb << 16;                                          // 0x006b02d8: lui $a3, 0x67bb
    v0 = 0x6e << 16;                                            // 0x006b02dc: lui $v0, 0x6e
    t3 = 0x6e << 16;                                            // 0x006b02e0: lui $t3, 0x6e
    a1 = g_006e0aa0;  // Global at 0x006e0aa0                   // 0x006b02e4: lw $a1, 0xaa0($v0)
    a2 = 0x6e << 16;                                            // 0x006b02e8: lui $a2, 0x6e
    v1 = g_006e0a90;  // Global at 0x006e0a90                   // 0x006b02ec: lw $v1, 0xa90($t3)
    t5 = ((unsigned)v0 < (unsigned)-0xcab) ? 1 : 0;             // 0x006b02f0: sltiu $t5, $v0, -0xcab
    a0 = g_006e0aa4;  // Global at 0x006e0aa4                   // 0x006b02f4: lw $a0, 0xaa4($a2)
    t5 = 0xefd4 << 16;                                          // 0x006b02f8: lui $t5, 0xefd4
    sp = ((unsigned)t2 < (unsigned)0x4754) ? 1 : 0;             // 0x006b02fc: sltiu $sp, $t2, 0x4754
    fp = (t7 < -0x14ac) ? 1 : 0;                                // 0x006b0300: slti $fp, $t7, -0x14ac
    t7 = k0 & 0x67dc;                                           // 0x006b0304: andi $t7, $k0, 0x67dc
    v1 = 0x6e << 16;                                            // 0x006b0308: lui $v1, 0x6e
    ra = k1 ^ 0x67dc;                                           // 0x006b030c: xori $ra, $k1, 0x67dc
    ra = 0x67d4 << 16;                                          // 0x006b0310: lui $ra, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b0314: lui $ra, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b0318: lui $ra, 0x67d4
    /* lwl $t0, 0x5de1($t6) */                                  // 0x006b031c: lwl $t0, 0x5de1($t6)
    t0 = ((unsigned)a2 < (unsigned)-0x2020) ? 1 : 0;            // 0x006b0320: sltiu $t0, $a2, -0x2020
    return func_0d3777b4();  // Tail call                       // 0x006b0324: j 0xd3777b4
    a1 = (s6 < 0x77e3) ? 1 : 0;                                 // 0x006b0328: slti $a1, $s6, 0x77e3
    return func_0f25dd8c();  // Tail call                       // 0x006b032c: j 0xf25dd8c
    /* .word 0x07c57763 (not an instruction) */                 // 0x006b0330: .word 0x07c57763
    g_006dd1e1 = t7;  // Global at 0x006dd1e1                   // 0x006b0334: sw $t7, -0x2e1f($a2)
    func_0b1bdd98();  // b1bdd98                                // 0x006b0338: jal 0xb1bdd98
    /* lwl $t5, -0x213d($k0) */                                 // 0x006b033c: lwl $t5, -0x213d($k0)
    ra = 0x67d4 << 16;                                          // 0x006b0340: lui $ra, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b0344: lui $ra, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b0348: lui $ra, 0x67d4
    a0 = 0x6b << 16;                                            // 0x006b034c: lui $a0, 0x6b
    a0 = 0x006b031c;  // a0 + 0x31c                             // 0x006b0350: addiu $a0, $a0, 0x31c
    a3 = 0x67bb << 16;                                          // 0x006b0354: lui $a3, 0x67bb
    a3 = a1 ^ 0xe7bb;                                           // 0x006b0358: xori $a3, $a1, 0xe7bb
    a2 = a1 | 0x67bb;                                           // 0x006b035c: ori $a2, $a1, 0x67bb
    a2 = a1 & 0xe7bb;                                           // 0x006b0360: andi $a2, $a1, 0xe7bb
    a1 = ((unsigned)a1 < (unsigned)0x67bb) ? 1 : 0;             // 0x006b0364: sltiu $a1, $a1, 0x67bb
    a1 = (a1 < -0x1845) ? 1 : 0;                                // 0x006b0368: slti $a1, $a1, -0x1845
    a0 = a1 + 0x67bb;                                           // 0x006b036c: addiu $a0, $a1, 0x67bb
    a0 = a1 + -0x1845;                                          // 0x006b0370: addi $a0, $a1, -0x1845
    if (a1 > 0) goto label_0x6aa264;                            // 0x006b0374: bgtz $a1, 0x6aa264
    return func_006af318();  // Tail call                       // 0x006b0378: j 0x6af318
    if (a1 != at) goto label_0x6aa29c;                          // 0x006b037c: bne $a1, $at, 0x6aa29c
    v0 = *(int32_t*)((v1) + 0xaa8);                             // 0x006b0380: lw $v0, 0xaa8($v1)
    k1 = (t2 < 0x6f54) ? 1 : 0;                                 // 0x006b0384: slti $k1, $t2, 0x6f54
    ra = s2 & 0x675c;                                           // 0x006b0388: andi $ra, $s2, 0x675c
    ra = 0x67d4 << 16;                                          // 0x006b038c: lui $ra, 0x67d4
    ra = s3 ^ 0x675c;                                           // 0x006b0390: xori $ra, $s3, 0x675c
    ra = 0x67d4 << 16;                                          // 0x006b0394: lui $ra, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b0398: lui $ra, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b039c: lui $ra, 0x67d4
    /* lwl $t0, 0x5de1($t6) */                                  // 0x006b03a0: lwl $t0, 0x5de1($t6)
    t0 = ((unsigned)a2 < (unsigned)-0x2020) ? 1 : 0;            // 0x006b03a4: sltiu $t0, $a2, -0x2020
    return func_0d3777b4();  // Tail call                       // 0x006b03a8: j 0xd3777b4
    a1 = (s6 < 0x77e3) ? 1 : 0;                                 // 0x006b03ac: slti $a1, $s6, 0x77e3
    return func_0f2ddd80();  // Tail call                       // 0x006b03b0: j 0xf2ddd80
    func_0dbd4db8();  // dbd4db8                                // 0x006b03b4: jal 0xdbd4db8
    return func_0f27dd90();  // Tail call                       // 0x006b03b8: j 0xf27dd90
    /* lwl $t7, 0x556d($t7) */                                  // 0x006b03bc: lwl $t7, 0x556d($t7)
    func_0b1b4198();  // b1b4198                                // 0x006b03c0: jal 0xb1b4198
    ra = (k1 < 0x67d4) ? 1 : 0;                                 // 0x006b03c4: slti $ra, $k1, 0x67d4
    ra = 0x67d4 << 16;                                          // 0x006b03c8: lui $ra, 0x67d4
    a0 = 0x6b << 16;                                            // 0x006b03cc: lui $a0, 0x6b
    a0 = 0x006b03a0;  // a0 + 0x3a0                             // 0x006b03d0: addiu $a0, $a0, 0x3a0
    a3 = 0x67bb << 16;                                          // 0x006b03d4: lui $a3, 0x67bb
    a3 = a1 ^ 0xe7bb;                                           // 0x006b03d8: xori $a3, $a1, 0xe7bb
    a2 = a1 | 0x67bb;                                           // 0x006b03dc: ori $a2, $a1, 0x67bb
    a2 = a1 & 0xe7bb;                                           // 0x006b03e0: andi $a2, $a1, 0xe7bb
    a1 = ((unsigned)a1 < (unsigned)0x67bb) ? 1 : 0;             // 0x006b03e4: sltiu $a1, $a1, 0x67bb
    a1 = (a1 < -0x1845) ? 1 : 0;                                // 0x006b03e8: slti $a1, $a1, -0x1845
    a0 = a1 + 0x67bb;                                           // 0x006b03ec: addiu $a0, $a1, 0x67bb
    a0 = a1 + -0x1845;                                          // 0x006b03f0: addi $a0, $a1, -0x1845
    if (a1 > 0) goto label_0x6aa2e4;                            // 0x006b03f4: bgtz $a1, 0x6aa2e4
    return func_006af318();  // Tail call                       // 0x006b03f8: j 0x6af318
    if (a1 != at) goto label_0x6aa31c;                          // 0x006b03fc: bne $a1, $at, 0x6aa31c
    goto label_0x6b0430;                                        // 0x006b0400: b 0x6b0430
    /* nop */                                                   // 0x006b0404: nop 
    v0 = g_67d433ef;  // Global at 0x67d433ef                   // 0x006b0408: ld $v0, 0x33ef($ra)
    t2 = *(int32_t*)((a0) + 0x55fd);                            // 0x006b040c: lw $t2, 0x55fd($a0)
    func_019d07fc();  // 19d07fc                                // 0x006b0410: jal 0x19d07fc
    t2 = *(int32_t*)((fp) + -0x7943);                           // 0x006b0414: lw $t2, -0x7943($fp)
    *(uint8_t*)((s7) + 0x2eb1) = s5;                            // 0x006b0418: sb $s5, 0x2eb1($s7)
    k1 = g_0024c13d;  // Global at 0x0024c13d (gp-0x4fb3)       // 0x006b041c: lw $k1, -0x4fb3($gp)
    if (s4 > 0) { /* sdl $a2, 0x3155($t0) */ goto label_0x6a7ac8; }  // 0x006b0420: bgtzl $s4, 0x6a7ac8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0424: sdl $a2, 0x3155($t0)
    if (s4 > 0) { goto label_0x6a7430; }                        // 0x006b0428: bgtzl $s4, 0x6a7430
    /* (delay slot executed only when the branch above is taken) */  // 0x006b042c: nop 
label_0x6b0430:
    s7 = 0x6e << 16;                                            // 0x006b0430: lui $s7, 0x6e
    s4 = 0x006e0aac;  // s7 + 0xaac                             // 0x006b0434: addiu $s4, $s7, 0xaac
    s5 = t0 << 2;                                               // 0x006b0438: sll $s5, $t0, 2
    v0 = g_006e0aac;  // Global at 0x006e0aac                   // 0x006b043c: lw $v0, 0($s4)
    a0 = s5 + v0;                                               // 0x006b0440: addu $a0, $s5, $v0
    s0 = *(int32_t*)(a0);                                       // 0x006b0444: lw $s0, 0($a0)
    v0 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x006b0448: sltiu $v0, $s0, 4
    if (v0 == 0) goto label_0x6b0a58;                           // 0x006b044c: beqz $v0, 0x6b0a58
    v0 = 0x6e << 16;                                            // 0x006b0450: lui $v0, 0x6e
    a2 = 1;                                                     // 0x006b0454: addiu $a2, $zero, 1
    if (s0 != a2) goto label_0x6b0538;                          // 0x006b0458: bne $s0, $a2, 0x6b0538
    s5 = 0;                                                     // 0x006b045c: move $s5, $zero
    v1 = 0x6b << 16;                                            // 0x006b0460: lui $v1, 0x6b
    v1 = 0x006b04ac;  // v1 + 0x4ac                             // 0x006b0464: addiu $v1, $v1, 0x4ac
    v0 = g_006b04ac;  // Global at 0x006b04ac                   // 0x006b0468: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b048c;                           // 0x006b046c: bnez $v0, 0x6b048c
    /* nop */                                                   // 0x006b0470: nop 
    a0 = 0x6b << 16;                                            // 0x006b0474: lui $a0, 0x6b
    a0 = 0x006b04c0;  // a0 + 0x4c0                             // 0x006b0478: addiu $a0, $a0, 0x4c0
    a3 = g_006b04b4;  // Global at 0x006b04b4                   // 0x006b047c: lw $a3, 8($v1)
    a1 = g_006b04b8;  // Global at 0x006b04b8                   // 0x006b0480: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b0484: jal 0x6b1ab8
    a2 = g_006b04b0;  // Global at 0x006b04b0                   // 0x006b0488: lw $a2, 4($v1)
label_0x6b048c:
    goto label_0x6b04c0;                                        // 0x006b048c: b 0x6b04c0
    /* nop */                                                   // 0x006b0490: nop 
    func_00348298();  // 348298                                 // 0x006b0494: jal 0x348298
    *(uint8_t*)((v0) + -0x43f7) = t6;                           // 0x006b0498: sb $t6, -0x43f7($v0)
    *(uint64_t*)((s0) + -0x76e) = t8;                           // 0x006b049c: sd $t8, -0x76e($s0)
    func_024137d0();  // 24137d0                                // 0x006b04a0: jal 0x24137d0
    g_006da859 = s3;  // Global at 0x006da859                   // 0x006b04a4: sb $s3, -0x57a7($s7)
    s7 = s6 + 0x1700;                                           // 0x006b04a8: addiu $s7, $s6, 0x1700
    /* nop */                                                   // 0x006b04ac: nop 
    if (s4 != t3) { /* sdl $a2, 0x32e4($t0) */ goto label_0x6cee94; }  // 0x006b04b0: bnel $s4, $t3, 0x6cee94
    /* (delay slot executed only when the branch above is taken) */  // 0x006b04b4: sdl $a2, 0x32e4($t0)
    if (s4 != t3) { goto label_0x6cedcc; }                      // 0x006b04b8: bnel $s4, $t3, 0x6cedcc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b04bc: nop 
label_0x6b04c0:
    /* cache 0x1c, 0x4363($at) */                               // 0x006b04c0: cache 0x1c, 0x4363($at)
    /* cache 0x14, 0x47e3($at) */                               // 0x006b04c4: cache 0x14, 0x47e3($at)
    /* cache 0x14, 0x47e3($at) */                               // 0x006b04c8: cache 0x14, 0x47e3($at)
    /* cache 0x14, 0x47e3($at) */                               // 0x006b04cc: cache 0x14, 0x47e3($at)
    func_0e1bff4c();  // e1bff4c                                // 0x006b04d0: jal 0xe1bff4c
    a0 = t5 + 0x77d7;                                           // 0x006b04d4: addiu $a0, $t5, 0x77d7
    a2 = *(int16_t*)((t0) + -0x8ab);                            // 0x006b04d8: lh $a2, -0x8ab($t0)
    *(uint8_t*)((a0) + 0x7751) = a0;                            // 0x006b04dc: sb $a0, 0x7751($a0)
    a2 = g_006dff86;  // Global at 0x006dff86                   // 0x006b04e0: lw $a2, -0xb26($s4)
    /* cache 0x14, 0x50e3($at) */                               // 0x006b04e4: cache 0x14, 0x50e3($at)
    /* cache 0x14, 0x47e3($at) */                               // 0x006b04e8: cache 0x14, 0x47e3($at)
    a0 = 0x6b << 16;                                            // 0x006b04ec: lui $a0, 0x6b
    a0 = 0x006b04d0;  // a0 + 0x4d0                             // 0x006b04f0: addiu $a0, $a0, 0x4d0
    func_006af318();  // 6af318                                 // 0x006b04f4: jal 0x6af318
    /* cache 0x14, 0x47e3($at) */                               // 0x006b04f8: cache 0x14, 0x47e3($at)
    goto label_0x6b052c;                                        // 0x006b04fc: b 0x6b052c
    /* nop */                                                   // 0x006b0500: nop 
    t9 = s3 + gp;                                               // 0x006b0504: add $t9, $s3, $gp
    func_03ed8678();  // 3ed8678                                // 0x006b0508: jal 0x3ed8678
    func_03042608();  // 3042608                                // 0x006b050c: jal 0x3042608
    v0 = v0 + t1;                                               // 0x006b0510: add $v0, $v0, $t1
    func_03e5f9bc();  // 3e5f9bc                                // 0x006b0514: jal 0x3e5f9bc
    t5 = *(int16_t*)((v1) + 0x585b);                            // 0x006b0518: lh $t5, 0x585b($v1)
    if (s4 != t0) { /* sdl $a2, 0x32e5($t0) */ goto label_0x6cef0c; }  // 0x006b051c: bnel $s4, $t0, 0x6cef0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0520: sdl $a2, 0x32e5($t0)
    if (s4 != t0) { goto label_0x6cee44; }                      // 0x006b0524: bnel $s4, $t0, 0x6cee44
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0528: nop 
label_0x6b052c:
    goto label_0x6b0dac;                                        // 0x006b052c: b 0x6b0dac
    s0 = *(int64_t*)(sp);                                       // 0x006b0530: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b0534: nop 
label_0x6b0538:
    v0 = 2;                                                     // 0x006b0538: addiu $v0, $zero, 2
    if (s0 == v0) goto label_0x6b0620;                          // 0x006b053c: beq $s0, $v0, 0x6b0620
    v1 = 0x6e << 16;                                            // 0x006b0540: lui $v1, 0x6e
    v1 = 0x6b << 16;                                            // 0x006b0544: lui $v1, 0x6b
    v1 = 0x006b0590;  // v1 + 0x590                             // 0x006b0548: addiu $v1, $v1, 0x590
    v0 = g_006b0590;  // Global at 0x006b0590                   // 0x006b054c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b0570;                           // 0x006b0550: bnez $v0, 0x6b0570
    /* nop */                                                   // 0x006b0554: nop 
    a0 = 0x6b << 16;                                            // 0x006b0558: lui $a0, 0x6b
    a0 = 0x006b05a4;  // a0 + 0x5a4                             // 0x006b055c: addiu $a0, $a0, 0x5a4
    a3 = g_006b0598;  // Global at 0x006b0598                   // 0x006b0560: lw $a3, 8($v1)
    a1 = g_006b059c;  // Global at 0x006b059c                   // 0x006b0564: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b0568: jal 0x6b1ab8
    a2 = g_006b0594;  // Global at 0x006b0594                   // 0x006b056c: lw $a2, 4($v1)
label_0x6b0570:
    goto label_0x6b05a4;                                        // 0x006b0570: b 0x6b05a4
    /* nop */                                                   // 0x006b0574: nop 
    *(uint8_t*)((fp) + -0x4b0f) = ra;                           // 0x006b0578: sb $ra, -0x4b0f($fp)
    s1 = *(int32_t*)((t2) + -0xe03);                            // 0x006b057c: lw $s1, -0xe03($t2)
    s6 = t5 + -0x5450;                                          // 0x006b0580: addiu $s6, $t5, -0x5450
    t2 = s2 + s5;                                               // 0x006b0584: add $t2, $s2, $s5
    v1 = *(int32_t*)((s3) + 0x315);                             // 0x006b0588: lw $v1, 0x315($s3)
    t8 = *(int32_t*)((v1) + 0x7ca5);                            // 0x006b058c: lw $t8, 0x7ca5($v1)
    /* nop */                                                   // 0x006b0590: nop 
    /* .word 0x475ddcf2 (not an instruction) */                 // 0x006b0594: .word 0x475ddcf2
    /* sdl $a2, 0x3490($t0) */                                  // 0x006b0598: sdl $a2, 0x3490($t0)
    /* .word 0x475ddcb2 (not an instruction) */                 // 0x006b059c: .word 0x475ddcb2
    /* nop */                                                   // 0x006b05a0: nop 
label_0x6b05a4:
    /* .word 0x431d051b (not an instruction) */                 // 0x006b05a4: .word 0x431d051b
    /* .word 0x4215011b (not an instruction) */                 // 0x006b05a8: .word 0x4215011b
    /* .word 0x4215011b (not an instruction) */                 // 0x006b05ac: .word 0x4215011b
    /* .word 0x4215011b (not an instruction) */                 // 0x006b05b0: .word 0x4215011b
    /* .word 0x7622b9ac (not an instruction) */                 // 0x006b05b4: .word 0x7622b9ac
    a3 = *(vec128_t*)0xffffb82b;                                // 0x006b05b8: lq $a3, -0x47d5($zero)
    /* .word 0xd02eb92c (not an instruction) */                 // 0x006b05bc: .word 0xd02eb92c
    /* .word 0xf726ba2c (not an instruction) */                 // 0x006b05c0: .word 0xf726ba2c
    /* .word 0xf22511a0 (not an instruction) */                 // 0x006b05c4: .word 0xf22511a0
    COP0_REG6 = s6;  // Write system control register           // 0x006b05c8: mtc0 $s6, $6
    /* .word 0x4215011b (not an instruction) */                 // 0x006b05cc: .word 0x4215011b
    /* .word 0x4215011b (not an instruction) */                 // 0x006b05d0: .word 0x4215011b
    a0 = 0x6b << 16;                                            // 0x006b05d4: lui $a0, 0x6b
    a0 = 0x006b05b4;  // a0 + 0x5b4                             // 0x006b05d8: addiu $a0, $a0, 0x5b4
    func_006af318();  // 6af318                                 // 0x006b05dc: jal 0x6af318
    /* .word 0x4215011b (not an instruction) */                 // 0x006b05e0: .word 0x4215011b
    goto label_0x6b0614;                                        // 0x006b05e4: b 0x6b0614
    /* nop */                                                   // 0x006b05e8: nop 
    t2 = *(int16_t*)((fp) + 0xad3);                             // 0x006b05ec: lh $t2, 0xad3($fp)
    s6 = *(int64_t*)((t0) + 0x2f7f);                            // 0x006b05f0: ld $s6, 0x2f7f($t0)
    func_01c38d90();  // 1c38d90                                // 0x006b05f4: jal 0x1c38d90
    *(uint8_t*)((a3) + -0x6e3f) = s5;                           // 0x006b05f8: sb $s5, -0x6e3f($a3)
    t6 = t3 + 0x7208;                                           // 0x006b05fc: addiu $t6, $t3, 0x7208
    k0 = v1 + s3;                                               // 0x006b0600: add $k0, $v1, $s3
    /* .word 0x475d2fcd (not an instruction) */                 // 0x006b0604: .word 0x475d2fcd
    /* sdl $a2, 0x3491($t0) */                                  // 0x006b0608: sdl $a2, 0x3491($t0)
    /* .word 0x475d2f8d (not an instruction) */                 // 0x006b060c: .word 0x475d2f8d
    /* nop */                                                   // 0x006b0610: nop 
label_0x6b0614:
    goto label_0x6b0dac;                                        // 0x006b0614: b 0x6b0dac
    s0 = *(int64_t*)(sp);                                       // 0x006b0618: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b061c: nop 
label_0x6b0620:
    v0 = *(int32_t*)((v1) + 0xa94);                             // 0x006b0620: lw $v0, 0xa94($v1)
    v0 = a1 & v0;                                               // 0x006b0624: and $v0, $a1, $v0
    if (v0 == 0) { *(uint32_t*)(a0) = a2; goto label_0x6b0710; }  // 0x006b0628: beqzl $v0, 0x6b0710
    /* (delay slot executed only when the branch above is taken) */  // 0x006b062c: sw $a2, 0($a0)
    v1 = 0x6b << 16;                                            // 0x006b0630: lui $v1, 0x6b
    v1 = 0x006b067c;  // v1 + 0x67c                             // 0x006b0634: addiu $v1, $v1, 0x67c
    v0 = g_006b067c;  // Global at 0x006b067c                   // 0x006b0638: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b065c;                           // 0x006b063c: bnez $v0, 0x6b065c
    /* nop */                                                   // 0x006b0640: nop 
    a0 = 0x6b << 16;                                            // 0x006b0644: lui $a0, 0x6b
    a0 = 0x006b0690;  // a0 + 0x690                             // 0x006b0648: addiu $a0, $a0, 0x690
    a3 = g_006b0684;  // Global at 0x006b0684                   // 0x006b064c: lw $a3, 8($v1)
    a1 = g_006b0688;  // Global at 0x006b0688                   // 0x006b0650: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b0654: jal 0x6b1ab8
    a2 = g_006b0680;  // Global at 0x006b0680                   // 0x006b0658: lw $a2, 4($v1)
label_0x6b065c:
    goto label_0x6b0690;                                        // 0x006b065c: b 0x6b0690
    /* nop */                                                   // 0x006b0660: nop 
    func_02b24878();  // 2b24878                                // 0x006b0664: jal 0x2b24878
    func_03e8a070();  // 3e8a070                                // 0x006b0668: jal 0x3e8a070
    s7 = *(int32_t*)((a0) + -0x863);                            // 0x006b066c: lw $s7, -0x863($a0)
    v1 = *(int16_t*)((t0) + 0x1ccb);                            // 0x006b0670: lh $v1, 0x1ccb($t0)
    *(uint64_t*)((a3) + 0x60ba) = s5;                           // 0x006b0674: sd $s5, 0x60ba($a3)
    t8 = *(int16_t*)((s2) + 0x7cf3);                            // 0x006b0678: lh $t8, 0x7cf3($s2)
    /* nop */                                                   // 0x006b067c: nop 
    VPU_VF2 = *(vec128_t*)((t3) + -0x3e81);  // Load 128-bit vector  // 0x006b0680: lqc2 $vf2, -0x3e81($t3)
    /* sdl $a2, 0x3626($t0) */                                  // 0x006b0684: sdl $a2, 0x3626($t0)
    VPU_VF2 = *(vec128_t*)((t3) + -0x3ec5);  // Load 128-bit vector  // 0x006b0688: lqc2 $vf2, -0x3ec5($t3)
    /* nop */                                                   // 0x006b068c: nop 
label_0x6b0690:
    a2 = *(uint8_t*)((s6) + -0x56aa);                           // 0x006b0690: lbu $a2, -0x56aa($s6)
    a2 = *(uint8_t*)((k0) + -0x5eae);                           // 0x006b0694: lbu $a2, -0x5eae($k0)
    a2 = *(uint8_t*)((k0) + -0x5eae);                           // 0x006b0698: lbu $a2, -0x5eae($k0)
    a2 = *(uint8_t*)((k0) + -0x5eae);                           // 0x006b069c: lbu $a2, -0x5eae($k0)
    *(uint8_t*)((t7) + 0x16e4) = s2;                            // 0x006b06a0: sb $s2, 0x16e4($t7)
    s0 = v1 + -0x6e20;                                          // 0x006b06a4: addi $s0, $v1, -0x6e20
    /* lwl $s2, 0x1142($k1) */                                  // 0x006b06a8: lwl $s2, 0x1142($k1)
    s6 = a2 + 0x37e0;                                           // 0x006b06ac: addiu $s6, $a2, 0x37e0
    fp = k1 + 0x1541;                                           // 0x006b06b0: addiu $fp, $k1, 0x1541
    ra = v1 + -0x649c;                                          // 0x006b06b4: addi $ra, $v1, -0x649c
    a2 = *(uint8_t*)((v0) + -0x5eba);                           // 0x006b06b8: lbu $a2, -0x5eba($v0)
    a2 = *(uint8_t*)((k0) + -0x5eae);                           // 0x006b06bc: lbu $a2, -0x5eae($k0)
    a2 = *(uint8_t*)((k0) + -0x5eae);                           // 0x006b06c0: lbu $a2, -0x5eae($k0)
    a0 = 0x6b << 16;                                            // 0x006b06c4: lui $a0, 0x6b
    a0 = 0x006b06a0;  // a0 + 0x6a0                             // 0x006b06c8: addiu $a0, $a0, 0x6a0
    func_006af318();  // 6af318                                 // 0x006b06cc: jal 0x6af318
    a2 = *(uint8_t*)((k0) + -0x5eae);                           // 0x006b06d0: lbu $a2, -0x5eae($k0)
    goto label_0x6b0704;                                        // 0x006b06d4: b 0x6b0704
    /* nop */                                                   // 0x006b06d8: nop 
    gp = *(int32_t*)((t6) + -0x3eb);                            // 0x006b06dc: lw $gp, -0x3eb($t6)
    s6 = *(int32_t*)((a2) + -0x548b);                           // 0x006b06e0: lw $s6, -0x548b($a2)
    gp = *(int16_t*)((fp) + -0x35c5);                           // 0x006b06e4: lh $gp, -0x35c5($fp)
    s4 = *(int32_t*)((fp) + 0x5f1d);                            // 0x006b06e8: lw $s4, 0x5f1d($fp)
    t4 = t4 + -0x45d0;                                          // 0x006b06ec: addiu $t4, $t4, -0x45d0
    *(uint8_t*)((s5) + -0x377) = gp;                            // 0x006b06f0: sb $gp, -0x377($s5)
    VPU_VF15 = *(vec128_t*)((t3) + 0x71c2);  // Load 128-bit vector  // 0x006b06f4: lqc2 $vf15, 0x71c2($t3)
    /* sdl $a2, 0x3627($t0) */                                  // 0x006b06f8: sdl $a2, 0x3627($t0)
    VPU_VF15 = *(vec128_t*)((t3) + 0x7186);  // Load 128-bit vector  // 0x006b06fc: lqc2 $vf15, 0x7186($t3)
    /* nop */                                                   // 0x006b0700: nop 
label_0x6b0704:
    goto label_0x6b0dac;                                        // 0x006b0704: b 0x6b0dac
    s0 = *(int64_t*)(sp);                                       // 0x006b0708: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b070c: nop 
label_0x6b0710:
    t2 = 1;                                                     // 0x006b0710: addiu $t2, $zero, 1
    a3 = t0 + t2;                                               // 0x006b0714: addu $a3, $t0, $t2
    a1 = 3;                                                     // 0x006b0718: addiu $a1, $zero, 3
    a0 = *(int32_t*)(s4);                                       // 0x006b071c: lw $a0, 0($s4)
    v0 = a3 << 2;                                               // 0x006b0720: sll $v0, $a3, 2
    v0 = v0 + a0;                                               // 0x006b0724: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x006b0728: lw $v1, 0($v0)
    if (v1 != a1) goto label_0x6b0770;                          // 0x006b072c: bne $v1, $a1, 0x6b0770
    v0 = 0x6e << 16;                                            // 0x006b0730: lui $v0, 0x6e
    a2 = s4;                                                    // 0x006b0734: move $a2, $s4
    t1 = 1;                                                     // 0x006b0738: addiu $t1, $zero, 1
    /* nop */                                                   // 0x006b073c: nop 
label_0x6b0740:
    v0 = *(int32_t*)(a2);                                       // 0x006b0740: lw $v0, 0($a2)
    v1 = a3 << 2;                                               // 0x006b0744: sll $v1, $a3, 2
    t2 = t2 + 1;                                                // 0x006b0748: addiu $t2, $t2, 1
    v1 = v1 + v0;                                               // 0x006b074c: addu $v1, $v1, $v0
    a3 = t0 + t2;                                               // 0x006b0750: addu $a3, $t0, $t2
    *(uint32_t*)(v1) = t1;                                      // 0x006b0754: sw $t1, 0($v1)
    v0 = a3 << 2;                                               // 0x006b0758: sll $v0, $a3, 2
    v1 = *(int32_t*)(a2);                                       // 0x006b075c: lw $v1, 0($a2)
    v0 = v0 + v1;                                               // 0x006b0760: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006b0764: lw $a0, 0($v0)
    if (a0 == a1) goto label_0x6b0740;                          // 0x006b0768: beq $a0, $a1, 0x6b0740
    v0 = 0x6e << 16;                                            // 0x006b076c: lui $v0, 0x6e
label_0x6b0770:
    a1 = 0x6e << 16;                                            // 0x006b0770: lui $a1, 0x6e
    a2 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006b0774: lw $a2, 0xa8c($v0)
    a0 = 0x6e << 16;                                            // 0x006b0778: lui $a0, 0x6e
    a1 = 0x006e0b00;  // a1 + 0xb00                             // 0x006b077c: addiu $a1, $a1, 0xb00
    a0 = 0x006e0afc;  // a0 + 0xafc                             // 0x006b0780: addiu $a0, $a0, 0xafc
    a2 = lo = (uint64_t)t2 * a2; hi = high32;                   // 0x006b0784: mult $a2, $t2, $a2
    v0 = g_006e0b00;  // Global at 0x006e0b00                   // 0x006b0788: lw $v0, 0($a1)
    v1 = g_006e0afc;  // Global at 0x006e0afc                   // 0x006b078c: lw $v1, 0($a0)
    a3 = 0x6e << 16;                                            // 0x006b0790: lui $a3, 0x6e
    t1 = *(int32_t*)((t3) + 0xa90);                             // 0x006b0794: lw $t1, 0xa90($t3)
    v0 = v0 - t2;                                               // 0x006b0798: subu $v0, $v0, $t2
    t0 = g_006e0ae4;  // Global at 0x006e0ae4                   // 0x006b079c: lw $t0, 0xae4($a3)
    v1 = v1 - a2;                                               // 0x006b07a0: subu $v1, $v1, $a2
    s2 = t2 << t1;                                              // 0x006b07a4: sllv $s2, $t2, $t1
    g_006e0b00 = v0;  // Global at 0x006e0b00                   // 0x006b07a8: sw $v0, 0($a1)
    if (t0 == 0) goto label_0x6b07c4;                           // 0x006b07ac: beqz $t0, 0x6b07c4
    g_006e0afc = v1;  // Global at 0x006e0afc                   // 0x006b07b0: sw $v1, 0($a0)
    a0 = s3;                                                    // 0x006b07b4: move $a0, $s3
    a1 = 0xd0;                                                  // 0x006b07b8: addiu $a1, $zero, 0xd0
    func_00107c70();  // 107c70                                 // 0x006b07bc: jal 0x107c70
    a2 = s2;                                                    // 0x006b07c0: move $a2, $s2
label_0x6b07c4:
    s4 = 0x6e << 16;                                            // 0x006b07c4: lui $s4, 0x6e
    s0 = 0x006e0ae8;  // s4 + 0xae8                             // 0x006b07c8: addiu $s0, $s4, 0xae8
    v0 = g_006e0ae8;  // Global at 0x006e0ae8                   // 0x006b07cc: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x6b07e4;                           // 0x006b07d0: bnez $v0, 0x6b07e4
    s1 = s3 + s2;                                               // 0x006b07d4: addu $s1, $s3, $s2
    func_006af928();  // 6af928                                 // 0x006b07d8: jal 0x6af928
    a0 = 0x14;                                                  // 0x006b07dc: addiu $a0, $zero, 0x14
    g_006e0ae8 = v0;  // Global at 0x006e0ae8                   // 0x006b07e0: sw $v0, 0($s0)
label_0x6b07e4:
    *(uint32_t*)((v0) + 8) = s3;                                // 0x006b07e4: sw $s3, 8($v0)
    v0 = 0x6e << 16;                                            // 0x006b07e8: lui $v0, 0x6e
    a0 = 0x006e0ab8;  // v0 + 0xab8                             // 0x006b07ec: addiu $a0, $v0, 0xab8
    v1 = g_006e0ae8;  // Global at 0x006e0ae8                   // 0x006b07f0: lw $v1, 0($s0)
    *(uint32_t*)((v1) + 0xc) = s1;                              // 0x006b07f4: sw $s1, 0xc($v1)
    v0 = g_006e0ae8;  // Global at 0x006e0ae8                   // 0x006b07f8: lw $v0, 0($s0)
    *(uint32_t*)((v0) + 0x10) = s2;                             // 0x006b07fc: sw $s2, 0x10($v0)
    v0 = g_006e0ab8;  // Global at 0x006e0ab8                   // 0x006b0800: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x6b0830;                           // 0x006b0804: bnez $v0, 0x6b0830
    a3 = v0;                                                    // 0x006b0808: move $a3, $v0
    v0 = g_006e0ae8;  // Global at 0x006e0ae8                   // 0x006b080c: lw $v0, 0($s0)
    *(uint32_t*)(v0) = 0;                                       // 0x006b0810: sw $zero, 0($v0)
    v1 = g_006e0ae8;  // Global at 0x006e0ae8                   // 0x006b0814: lw $v1, 0($s0)
    *(uint32_t*)((v1) + 4) = a0;                                // 0x006b0818: sw $a0, 4($v1)
    v0 = g_006e0ae8;  // Global at 0x006e0ae8                   // 0x006b081c: lw $v0, 0($s0)
    g_006e0ae8 = 0;  // Global at 0x006e0ae8                    // 0x006b0820: sw $zero, 0($s0)
    goto label_0x6b0a24;                                        // 0x006b0824: b 0x6b0a24
    g_006e0ab8 = v0;  // Global at 0x006e0ab8                   // 0x006b0828: sw $v0, 0($a0)
    /* nop */                                                   // 0x006b082c: nop 
label_0x6b0830:
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x006b0830: lw $a0, 0xc($a3)
    v0 = ((unsigned)a0 < (unsigned)s3) ? 1 : 0;                 // 0x006b0834: sltu $v0, $a0, $s3
    if (v0 == 0) { v1 = *(int32_t*)((a3) + 8); goto label_0x6b0878; }  // 0x006b0838: beqzl $v0, 0x6b0878
    /* (delay slot executed only when the branch above is taken) */  // 0x006b083c: lw $v1, 8($a3)
    v0 = *(int32_t*)(a3);                                       // 0x006b0840: lw $v0, 0($a3)
    if (v0 == 0) goto label_0x6b0874;                           // 0x006b0844: beqz $v0, 0x6b0874
    v1 = v0;                                                    // 0x006b0848: move $v1, $v0
    /* nop */                                                   // 0x006b084c: nop 
label_0x6b0850:
    a3 = v1;                                                    // 0x006b0850: move $a3, $v1
    a0 = *(int32_t*)((a3) + 0xc);                               // 0x006b0854: lw $a0, 0xc($a3)
    v0 = ((unsigned)a0 < (unsigned)s3) ? 1 : 0;                 // 0x006b0858: sltu $v0, $a0, $s3
    if (v0 == 0) { v1 = *(int32_t*)((a3) + 8); goto label_0x6b0878; }  // 0x006b085c: beqzl $v0, 0x6b0878
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0860: lw $v1, 8($a3)
    v0 = *(int32_t*)(a3);                                       // 0x006b0864: lw $v0, 0($a3)
    /* nop */                                                   // 0x006b0868: nop 
    if (v0 != 0) goto label_0x6b0850;                           // 0x006b086c: bnez $v0, 0x6b0850
    v1 = v0;                                                    // 0x006b0870: move $v1, $v0
label_0x6b0874:
    v1 = *(int32_t*)((a3) + 8);                                 // 0x006b0874: lw $v1, 8($a3)
label_0x6b0878:
    v0 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006b0878: sltu $v0, $s1, $v1
    if (v0 == 0) goto label_0x6b08b8;                           // 0x006b087c: beqz $v0, 0x6b08b8
    a1 = s4 + 0xae8;                                            // 0x006b0880: addiu $a1, $s4, 0xae8
    v0 = *(int32_t*)(a1);                                       // 0x006b0884: lw $v0, 0($a1)
    *(uint32_t*)(v0) = a3;                                      // 0x006b0888: sw $a3, 0($v0)
    a0 = *(int32_t*)(a1);                                       // 0x006b088c: lw $a0, 0($a1)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006b0890: lw $v0, 4($a3)
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006b0894: sw $v0, 4($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006b0898: lw $v1, 0($a1)
    *(uint32_t*)((a3) + 4) = v1;                                // 0x006b089c: sw $v1, 4($a3)
    a0 = *(int32_t*)(a1);                                       // 0x006b08a0: lw $a0, 0($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006b08a4: lw $v0, 4($a0)
    *(uint32_t*)(v0) = a0;                                      // 0x006b08a8: sw $a0, 0($v0)
    goto label_0x6b0a24;                                        // 0x006b08ac: b 0x6b0a24
    *(uint32_t*)(a1) = 0;                                       // 0x006b08b0: sw $zero, 0($a1)
    /* nop */                                                   // 0x006b08b4: nop 
label_0x6b08b8:
    if (a0 != s3) goto label_0x6b0910;                          // 0x006b08b8: bne $a0, $s3, 0x6b0910
    /* nop */                                                   // 0x006b08bc: nop 
    v0 = *(int32_t*)((a3) + 0x10);                              // 0x006b08c0: lw $v0, 0x10($a3)
    v1 = *(int32_t*)(a3);                                       // 0x006b08c4: lw $v1, 0($a3)
    a2 = v0 + s2;                                               // 0x006b08c8: addu $a2, $v0, $s2
    *(uint32_t*)((a3) + 0xc) = s1;                              // 0x006b08cc: sw $s1, 0xc($a3)
    if (v1 == 0) goto label_0x6b0a24;                           // 0x006b08d0: beqz $v1, 0x6b0a24
    *(uint32_t*)((a3) + 0x10) = a2;                             // 0x006b08d4: sw $a2, 0x10($a3)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006b08d8: lw $v0, 8($v1)
    if (s1 != v0) goto label_0x6b0a24;                          // 0x006b08dc: bne $s1, $v0, 0x6b0a24
    /* nop */                                                   // 0x006b08e0: nop 
    s5 = v1;                                                    // 0x006b08e4: move $s5, $v1
    v1 = *(int32_t*)((s5) + 0xc);                               // 0x006b08e8: lw $v1, 0xc($s5)
    *(uint32_t*)((a3) + 0xc) = v1;                              // 0x006b08ec: sw $v1, 0xc($a3)
    v0 = *(int32_t*)((s5) + 0x10);                              // 0x006b08f0: lw $v0, 0x10($s5)
    v0 = a2 + v0;                                               // 0x006b08f4: addu $v0, $a2, $v0
    *(uint32_t*)((a3) + 0x10) = v0;                             // 0x006b08f8: sw $v0, 0x10($a3)
    v0 = *(int32_t*)(s5);                                       // 0x006b08fc: lw $v0, 0($s5)
    if (v0 == 0) goto label_0x6b0a24;                           // 0x006b0900: beqz $v0, 0x6b0a24
    *(uint32_t*)(a3) = v0;                                      // 0x006b0904: sw $v0, 0($a3)
    goto label_0x6b0a24;                                        // 0x006b0908: b 0x6b0a24
    *(uint32_t*)((v0) + 4) = a3;                                // 0x006b090c: sw $a3, 4($v0)
label_0x6b0910:
    if (v1 != s1) { v0 = *(int32_t*)(a3); goto label_0x6b0930; }  // 0x006b0910: bnel $v1, $s1, 0x6b0930
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0914: lw $v0, 0($a3)
    v0 = *(int32_t*)((a3) + 0x10);                              // 0x006b0918: lw $v0, 0x10($a3)
    *(uint32_t*)((a3) + 8) = s3;                                // 0x006b091c: sw $s3, 8($a3)
    v0 = v0 + s2;                                               // 0x006b0920: addu $v0, $v0, $s2
    goto label_0x6b0a24;                                        // 0x006b0924: b 0x6b0a24
    *(uint32_t*)((a3) + 0x10) = v0;                             // 0x006b0928: sw $v0, 0x10($a3)
    /* nop */                                                   // 0x006b092c: nop 
label_0x6b0930:
    if (v0 != 0) goto label_0x6b0958;                           // 0x006b0930: bnez $v0, 0x6b0958
    a0 = s4 + 0xae8;                                            // 0x006b0934: addiu $a0, $s4, 0xae8
    v0 = *(int32_t*)(a0);                                       // 0x006b0938: lw $v0, 0($a0)
    *(uint32_t*)(v0) = 0;                                       // 0x006b093c: sw $zero, 0($v0)
    v1 = *(int32_t*)(a0);                                       // 0x006b0940: lw $v1, 0($a0)
    *(uint32_t*)((v1) + 4) = a3;                                // 0x006b0944: sw $a3, 4($v1)
    v0 = *(int32_t*)(a0);                                       // 0x006b0948: lw $v0, 0($a0)
    *(uint32_t*)(a3) = v0;                                      // 0x006b094c: sw $v0, 0($a3)
    goto label_0x6b0a24;                                        // 0x006b0950: b 0x6b0a24
    *(uint32_t*)(a0) = 0;                                       // 0x006b0954: sw $zero, 0($a0)
label_0x6b0958:
    v1 = 0x6b << 16;                                            // 0x006b0958: lui $v1, 0x6b
    v1 = 0x006b09a4;  // v1 + 0x9a4                             // 0x006b095c: addiu $v1, $v1, 0x9a4
    v0 = g_006b09a4;  // Global at 0x006b09a4                   // 0x006b0960: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b0984;                           // 0x006b0964: bnez $v0, 0x6b0984
    /* nop */                                                   // 0x006b0968: nop 
    a0 = 0x6b << 16;                                            // 0x006b096c: lui $a0, 0x6b
    a0 = 0x006b09b8;  // a0 + 0x9b8                             // 0x006b0970: addiu $a0, $a0, 0x9b8
    a3 = g_006b09ac;  // Global at 0x006b09ac                   // 0x006b0974: lw $a3, 8($v1)
    a1 = g_006b09b0;  // Global at 0x006b09b0                   // 0x006b0978: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b097c: jal 0x6b1ab8
    a2 = g_006b09a8;  // Global at 0x006b09a8                   // 0x006b0980: lw $a2, 4($v1)
label_0x6b0984:
    goto label_0x6b09b8;                                        // 0x006b0984: b 0x6b09b8
    /* nop */                                                   // 0x006b0988: nop 
    func_010d7194();  // 10d7194                                // 0x006b098c: jal 0x10d7194
    s6 = g_0025596d;  // Global at 0x0025596d (gp+0x487d)       // 0x006b0990: lw $s6, 0x487d($gp)
    s7 = *(int32_t*)((t0) + -0x6cfb);                           // 0x006b0994: lw $s7, -0x6cfb($t0)
    s7 = t4 + 0x7bf0;                                           // 0x006b0998: addiu $s7, $t4, 0x7bf0
    s2 = *(int32_t*)((t1) + 0x2b15);                            // 0x006b099c: lw $s2, 0x2b15($t1)
    func_00ce2c28();  // ce2c28                                 // 0x006b09a0: jal 0xce2c28
    /* nop */                                                   // 0x006b09a4: nop 
    t9 = t8 + 0x1203;                                           // 0x006b09a8: addi $t9, $t8, 0x1203
    /* sdl $a2, 0x37b6($t0) */                                  // 0x006b09ac: sdl $a2, 0x37b6($t0)
    t9 = t8 + 0x123f;                                           // 0x006b09b0: addi $t9, $t8, 0x123f
    /* nop */                                                   // 0x006b09b4: nop 
label_0x6b09b8:
    *(vec128_t*)((a3) + 0x1e19) = VPU_VF13;  // Store 128-bit vector  // 0x006b09b8: sqc2 $vf13, 0x1e19($a3)
    *(vec128_t*)((a3) + 0x1709) = VPU_VF13;  // Store 128-bit vector  // 0x006b09bc: sqc2 $vf13, 0x1709($a3)
    *(vec128_t*)((a3) + 0x1709) = VPU_VF13;  // Store 128-bit vector  // 0x006b09c0: sqc2 $vf13, 0x1709($a3)
    *(vec128_t*)((a3) + 0x1709) = VPU_VF13;  // Store 128-bit vector  // 0x006b09c4: sqc2 $vf13, 0x1709($a3)
    ra = *(uint32_t*)((t4) + 0x716c);                           // 0x006b09c8: lwu $ra, 0x716c($t4)
    /* lwl $a0, 0x7b7d($gp) */                                  // 0x006b09cc: lwl $a0, 0x7b7d($gp)
    /* lwl $a0, 0x3729($gp) */                                  // 0x006b09d0: lwl $a0, 0x3729($gp)
    /* lwl $t0, 0x737d($gp) */                                  // 0x006b09d4: lwl $t0, 0x737d($gp)
    v0 = *(int8_t*)((t4) + 0x656c);                             // 0x006b09d8: lb $v0, 0x656c($t4)
    *(vec128_t*)((a2) + 0x7309) = VPU_VF3;  // Store 128-bit vector  // 0x006b09dc: sqc2 $vf3, 0x7309($a2)
    *(vec128_t*)((a3) + 0x1709) = VPU_VF13;  // Store 128-bit vector  // 0x006b09e0: sqc2 $vf13, 0x1709($a3)
    a0 = 0x6b << 16;                                            // 0x006b09e4: lui $a0, 0x6b
    a0 = 0x006b09c8;  // a0 + 0x9c8                             // 0x006b09e8: addiu $a0, $a0, 0x9c8
    func_006af310();  // 6af310                                 // 0x006b09ec: jal 0x6af310
    *(vec128_t*)((a3) + 0x1709) = VPU_VF13;  // Store 128-bit vector  // 0x006b09f0: sqc2 $vf13, 0x1709($a3)
    goto label_0x6b0a24;                                        // 0x006b09f4: b 0x6b0a24
    /* nop */                                                   // 0x006b09f8: nop 
    *(uint8_t*)((t6) + 0x561) = a1;                             // 0x006b09fc: sb $a1, 0x561($t6)
    t2 = *(int16_t*)((fp) + -0x15d5);                           // 0x006b0a00: lh $t2, -0x15d5($fp)
    v0 = *(int16_t*)((t7) + 0x7fab);                            // 0x006b0a04: lh $v0, 0x7fab($t7)
    func_00a71fb4();  // a71fb4                                 // 0x006b0a08: jal 0xa71fb4
    t5 = *(int32_t*)((t8) + -0x5d23);                           // 0x006b0a0c: lw $t5, -0x5d23($t8)
    *(uint8_t*)((sp) + -0x326f) = ra;                           // 0x006b0a10: sb $ra, -0x326f($sp)
    t9 = t8 + 0x1230;                                           // 0x006b0a14: addi $t9, $t8, 0x1230
    /* sdl $a2, 0x37b7($t0) */                                  // 0x006b0a18: sdl $a2, 0x37b7($t0)
    t9 = t8 + 0x120c;                                           // 0x006b0a1c: addi $t9, $t8, 0x120c
    /* nop */                                                   // 0x006b0a20: nop 
label_0x6b0a24:
    if (s5 == 0) goto label_0x6b0da8;                           // 0x006b0a24: beqz $s5, 0x6b0da8
    a0 = s5;                                                    // 0x006b0a28: move $a0, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b0a2c: ld $s5, 0x28($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b0a30: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b0a34: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b0a38: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b0a3c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b0a40: ld $s4, 0x20($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b0a44: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b0a48: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b0a4c: ld $ra, 0x40($sp)
    goto label_0x6b01c8;  // loop to function start             // 0x006b0a50: j 0x6b01c8
    sp = sp + 0x50;                                             // 0x006b0a54: addiu $sp, $sp, 0x50
label_0x6b0a58:
    a2 = *(uint16_t*)((s0) + 8);                                // 0x006b0a58: lhu $a2, 8($s0)
    v1 = g_006e0a94;  // Global at 0x006e0a94                   // 0x006b0a5c: lw $v1, 0xa94($v0)
    a0 = *(uint16_t*)((s0) + 0xa);                              // 0x006b0a60: lhu $a0, 0xa($s0)
    v0 = a2 + -1;                                               // 0x006b0a64: addiu $v0, $a2, -1
    v1 = a1 & v1;                                               // 0x006b0a68: and $v1, $a1, $v1
    v0 = a1 & v0;                                               // 0x006b0a6c: and $v0, $a1, $v0
    if (v0 == 0) goto label_0x6b0b58;                           // 0x006b0a70: beqz $v0, 0x6b0b58
    v1 = (unsigned)v1 >> a0;                                    // 0x006b0a74: srlv $v1, $v1, $a0
    v1 = 0x6b << 16;                                            // 0x006b0a78: lui $v1, 0x6b
    v1 = 0x006b0ac4;  // v1 + 0xac4                             // 0x006b0a7c: addiu $v1, $v1, 0xac4
    v0 = g_006b0ac4;  // Global at 0x006b0ac4                   // 0x006b0a80: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b0aa4;                           // 0x006b0a84: bnez $v0, 0x6b0aa4
    /* nop */                                                   // 0x006b0a88: nop 
    a0 = 0x6b << 16;                                            // 0x006b0a8c: lui $a0, 0x6b
    a0 = 0x006b0ad8;  // a0 + 0xad8                             // 0x006b0a90: addiu $a0, $a0, 0xad8
    a3 = g_006b0acc;  // Global at 0x006b0acc                   // 0x006b0a94: lw $a3, 8($v1)
    a1 = g_006b0ad0;  // Global at 0x006b0ad0                   // 0x006b0a98: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b0a9c: jal 0x6b1ab8
    a2 = g_006b0ac8;  // Global at 0x006b0ac8                   // 0x006b0aa0: lw $a2, 4($v1)
label_0x6b0aa4:
    goto label_0x6b0ad8;                                        // 0x006b0aa4: b 0x6b0ad8
    /* nop */                                                   // 0x006b0aa8: nop 
    t2 = t9 + s1;                                               // 0x006b0aac: add $t2, $t9, $s1
    s0 = *(int64_t*)((t8) + 0x4267);                            // 0x006b0ab0: ld $s0, 0x4267($t8)
    s2 = s5 + k0;                                               // 0x006b0ab4: add $s2, $s5, $k0
    s1 = sp + t3;                                               // 0x006b0ab8: add $s1, $sp, $t3
    v0 = a3 + a3;                                               // 0x006b0abc: add $v0, $a3, $a3
    a3 = *(int32_t*)((v1) + 0x6b0d);                            // 0x006b0ac0: lw $a3, 0x6b0d($v1)
    /* nop */                                                   // 0x006b0ac4: nop 
    /* .word 0x4584be32 (not an instruction) */                 // 0x006b0ac8: .word 0x4584be32
    /* sdl $a2, 0x3948($t0) */                                  // 0x006b0acc: sdl $a2, 0x3948($t0)
    /* .word 0x4584be76 (not an instruction) */                 // 0x006b0ad0: .word 0x4584be76
    /* nop */                                                   // 0x006b0ad4: nop 
label_0x6b0ad8:
    t3 = t8 + 0x5875;                                           // 0x006b0ad8: addiu $t3, $t8, 0x5875
    t2 = t0 + 0x3875;                                           // 0x006b0adc: addiu $t2, $t0, 0x3875
    t2 = t0 + 0x3875;                                           // 0x006b0ae0: addiu $t2, $t0, 0x3875
    t2 = t0 + 0x3875;                                           // 0x006b0ae4: addiu $t2, $t0, 0x3875
    /* .word 0xc82794f8 (not an instruction) */                 // 0x006b0ae8: .word 0xc82794f8
    return func_061bd360();  // Tail call                       // 0x006b0aec: j 0x61bd360
    t6 = (t1 < 0x3670) ? 1 : 0;                                 // 0x006b0af0: slti $t6, $t1, 0x3670
    a2 = *(int8_t*)((at) + -0x2227);                            // 0x006b0af4: lb $a2, -0x2227($at)
    t6 = (at < 0x359b) ? 1 : 0;                                 // 0x006b0af8: slti $t6, $at, 0x359b
    /* swl $a3, -0xb25($k0) */                                  // 0x006b0afc: swl $a3, -0xb25($k0)
    t7 = t0 + -0x78b;                                           // 0x006b0b00: addiu $t7, $t0, -0x78b
    t2 = t0 + 0x3875;                                           // 0x006b0b04: addiu $t2, $t0, 0x3875
    t2 = t0 + 0x3875;                                           // 0x006b0b08: addiu $t2, $t0, 0x3875
    a0 = 0x6b << 16;                                            // 0x006b0b0c: lui $a0, 0x6b
    a0 = 0x006b0ae8;  // a0 + 0xae8                             // 0x006b0b10: addiu $a0, $a0, 0xae8
    func_006af318();  // 6af318                                 // 0x006b0b14: jal 0x6af318
    t2 = t0 + 0x3875;                                           // 0x006b0b18: addiu $t2, $t0, 0x3875
    goto label_0x6b0b4c;                                        // 0x006b0b1c: b 0x6b0b4c
    /* nop */                                                   // 0x006b0b20: nop 
    t3 = *(int16_t*)((t5) + -0x14cd);                           // 0x006b0b24: lh $t3, -0x14cd($t5)
    s6 = g_006dcf3b;  // Global at 0x006dcf3b                   // 0x006b0b28: ld $s6, -0x3b71($s4)
    a0 = a3 + sp;                                               // 0x006b0b2c: add $a0, $a3, $sp
    t0 = *(int32_t*)((a0) + -0x62f3);                           // 0x006b0b30: lw $t0, -0x62f3($a0)
    *(uint8_t*)((t4) + -0x632f) = v0;                           // 0x006b0b34: sb $v0, -0x632f($t4)
    s4 = t3 + 0x78f8;                                           // 0x006b0b38: addiu $s4, $t3, 0x78f8
    /* .word 0x458423eb (not an instruction) */                 // 0x006b0b3c: .word 0x458423eb
    /* sdl $a2, 0x3949($t0) */                                  // 0x006b0b40: sdl $a2, 0x3949($t0)
    /* .word 0x458423af (not an instruction) */                 // 0x006b0b44: .word 0x458423af
    /* nop */                                                   // 0x006b0b48: nop 
label_0x6b0b4c:
    goto label_0x6b0dac;                                        // 0x006b0b4c: b 0x6b0dac
    s0 = *(int64_t*)(sp);                                       // 0x006b0b50: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b0b54: nop 
label_0x6b0b58:
    v0 = (unsigned)v1 >> 5;                                     // 0x006b0b58: srl $v0, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x006b0b5c: andi $v1, $v1, 0x1f
    v0 = v0 << 2;                                               // 0x006b0b60: sll $v0, $v0, 2
    s6 = 1;                                                     // 0x006b0b64: addiu $s6, $zero, 1
    v0 = v0 + 0x10;                                             // 0x006b0b68: addiu $v0, $v0, 0x10
    s2 = s6 << v1;                                              // 0x006b0b6c: sllv $s2, $s6, $v1
    s1 = s0 + v0;                                               // 0x006b0b70: addu $s1, $s0, $v0
    a0 = *(int32_t*)(s1);                                       // 0x006b0b74: lw $a0, 0($s1)
    v0 = a0 & s2;                                               // 0x006b0b78: and $v0, $a0, $s2
    if (v0 == 0) goto label_0x6b0c60;                           // 0x006b0b7c: beqz $v0, 0x6b0c60
    v0 = 0x6e << 16;                                            // 0x006b0b80: lui $v0, 0x6e
    v1 = 0x6b << 16;                                            // 0x006b0b84: lui $v1, 0x6b
    v1 = 0x006b0bd0;  // v1 + 0xbd0                             // 0x006b0b88: addiu $v1, $v1, 0xbd0
    v0 = g_006b0bd0;  // Global at 0x006b0bd0                   // 0x006b0b8c: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b0bb0;                           // 0x006b0b90: bnez $v0, 0x6b0bb0
    /* nop */                                                   // 0x006b0b94: nop 
    a0 = 0x6b << 16;                                            // 0x006b0b98: lui $a0, 0x6b
    a0 = 0x006b0be4;  // a0 + 0xbe4                             // 0x006b0b9c: addiu $a0, $a0, 0xbe4
    a3 = g_006b0bd8;  // Global at 0x006b0bd8                   // 0x006b0ba0: lw $a3, 8($v1)
    a1 = g_006b0bdc;  // Global at 0x006b0bdc                   // 0x006b0ba4: lw $a1, 0xc($v1)
    func_006b1ab8();  // 6b1ab8                                 // 0x006b0ba8: jal 0x6b1ab8
    a2 = g_006b0bd4;  // Global at 0x006b0bd4                   // 0x006b0bac: lw $a2, 4($v1)
label_0x6b0bb0:
    goto label_0x6b0be4;                                        // 0x006b0bb0: b 0x6b0be4
    /* nop */                                                   // 0x006b0bb4: nop 
    t8 = 0x0024d780;  // gp-0x3970                              // 0x006b0bb8: addiu $t8, $gp, -0x3970
    at = t8 + t0;                                               // 0x006b0bbc: add $at, $t8, $t0
    *(uint64_t*)((fp) + -0x4e96) = gp;                          // 0x006b0bc0: sd $gp, -0x4e96($fp)
    t9 = g_00250ae3;  // Global at 0x00250ae3 (gp-0x60d)        // 0x006b0bc4: lh $t9, -0x60d($gp)
    s1 = g_006e2a27;  // Global at 0x006e2a27                   // 0x006b0bc8: ld $s1, 0x2a27($s7)
    v1 = k0 + 0x35c0;                                           // 0x006b0bcc: addiu $v1, $k0, 0x35c0
    /* nop */                                                   // 0x006b0bd0: nop 
    if (gp > 0) { /* sdl $a2, 0x3ada($t0) */ goto label_0x69db10; }  // 0x006b0bd4: bgtzl $gp, 0x69db10
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0bd8: sdl $a2, 0x3ada($t0)
    if (gp > 0) { goto label_0x69da18; }                        // 0x006b0bdc: bgtzl $gp, 0x69da18
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0be0: nop 
label_0x6b0be4:
    /* cache 0x16, 0x5121($t4) */                               // 0x006b0be4: cache 0x16, 0x5121($t4)
    /* cache 0x14, 0x5121($a2) */                               // 0x006b0be8: cache 0x14, 0x5121($a2)
    /* cache 0x14, 0x5121($a2) */                               // 0x006b0bec: cache 0x14, 0x5121($a2)
    /* cache 0x14, 0x5121($a2) */                               // 0x006b0bf0: cache 0x14, 0x5121($a2)
    if (s6 == t8) { VPU_VF16 = *(vec128_t*)((a2) + 0x7f2c);  // Load 128-bit vector goto label_0x6d022c; }  // 0x006b0bf4: beql $s6, $t8, 0x6d022c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0bf8: lqc2 $vf16, 0x7f2c($a2)
    /* .word 0xf0f8df8c (not an instruction) */                 // 0x006b0bfc: .word 0xf0f8df8c
    s0 = *(uint8_t*)((a3) + -0x21d3);                           // 0x006b0c00: lbu $s0, -0x21d3($a3)
    if (0 == t8) goto label_0x6b8244;                           // 0x006b0c04: beq $zero, $t8, 0x6b8244
    /* swr $s4, 0x5121($t0) */                                  // 0x006b0c08: swr $s4, 0x5121($t0)
    /* cache 0x14, 0x5121($a2) */                               // 0x006b0c0c: cache 0x14, 0x5121($a2)
    /* cache 0x14, 0x5121($a2) */                               // 0x006b0c10: cache 0x14, 0x5121($a2)
    a0 = 0x6b << 16;                                            // 0x006b0c14: lui $a0, 0x6b
    a0 = 0x006b0bf4;  // a0 + 0xbf4                             // 0x006b0c18: addiu $a0, $a0, 0xbf4
    func_006af318();  // 6af318                                 // 0x006b0c1c: jal 0x6af318
    /* cache 0x14, 0x5121($a2) */                               // 0x006b0c20: cache 0x14, 0x5121($a2)
    goto label_0x6b0c54;                                        // 0x006b0c24: b 0x6b0c54
    /* nop */                                                   // 0x006b0c28: nop 
    s4 = t2 + s6;                                               // 0x006b0c2c: add $s4, $t2, $s6
    t5 = *(int64_t*)((t2) + 0x3fb7);                            // 0x006b0c30: ld $t5, 0x3fb7($t2)
    *(uint64_t*)((a1) + 0x471a) = s5;                           // 0x006b0c34: sd $s5, 0x471a($a1)
    s2 = sp + gp;                                               // 0x006b0c38: add $s2, $sp, $gp
    t9 = t8 + k0;                                               // 0x006b0c3c: add $t9, $t8, $k0
    *(uint64_t*)((t9) + -0x5d5e) = t5;                          // 0x006b0c40: sd $t5, -0x5d5e($t9)
    if (gp > 0) { /* sdl $a2, 0x3adb($t0) */ goto label_0x6a1b44; }  // 0x006b0c44: bgtzl $gp, 0x6a1b44
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0c48: sdl $a2, 0x3adb($t0)
    if (gp > 0) { goto label_0x6a1c4c; }                        // 0x006b0c4c: bgtzl $gp, 0x6a1c4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0c50: nop 
label_0x6b0c54:
    goto label_0x6b0dac;                                        // 0x006b0c54: b 0x6b0dac
    s0 = *(int64_t*)(sp);                                       // 0x006b0c58: ld $s0, 0($sp)
    /* nop */                                                   // 0x006b0c5c: nop 
label_0x6b0c60:
    v1 = *(int32_t*)((v0) + 0xae4);                             // 0x006b0c60: lw $v1, 0xae4($v0)
    if (v1 == 0) { v0 = a0 | s2; goto label_0x6b0c80; }         // 0x006b0c64: beqzl $v1, 0x6b0c80
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0c68: or $v0, $a0, $s2
    a0 = s3;                                                    // 0x006b0c6c: move $a0, $s3
    func_00107c70();  // 107c70                                 // 0x006b0c70: jal 0x107c70
    a1 = 0xd0;                                                  // 0x006b0c74: addiu $a1, $zero, 0xd0
    a0 = *(int32_t*)(s1);                                       // 0x006b0c78: lw $a0, 0($s1)
    v0 = a0 | s2;                                               // 0x006b0c7c: or $v0, $a0, $s2
label_0x6b0c80:
    s2 = 0x6e << 16;                                            // 0x006b0c80: lui $s2, 0x6e
    *(uint32_t*)(s1) = v0;                                      // 0x006b0c84: sw $v0, 0($s1)
    a1 = 0x006e0afc;  // s2 + 0xafc                             // 0x006b0c88: addiu $a1, $s2, 0xafc
    v0 = *(uint16_t*)((s0) + 0xc);                              // 0x006b0c8c: lhu $v0, 0xc($s0)
    a0 = *(uint16_t*)((s0) + 8);                                // 0x006b0c90: lhu $a0, 8($s0)
    v0 = v0 + 1;                                                // 0x006b0c94: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006b0c98: sh $v0, 0xc($s0)
    v1 = g_006e0afc;  // Global at 0x006e0afc                   // 0x006b0c9c: lw $v1, 0($a1)
    a2 = *(int32_t*)(s4);                                       // 0x006b0ca0: lw $a2, 0($s4)
    v1 = v1 - a0;                                               // 0x006b0ca4: subu $v1, $v1, $a0
    g_006e0afc = v1;  // Global at 0x006e0afc                   // 0x006b0ca8: sw $v1, 0($a1)
    v0 = *(uint16_t*)((s0) + 0xa);                              // 0x006b0cac: lhu $v0, 0xa($s0)
    a0 = *(uint16_t*)((s0) + 0xc);                              // 0x006b0cb0: lhu $a0, 0xc($s0)
    v0 = v0 << 2;                                               // 0x006b0cb4: sll $v0, $v0, 2
    if (a0 != s6) goto label_0x6b0d28;                          // 0x006b0cb8: bne $a0, $s6, 0x6b0d28
    v1 = a2 + v0;                                               // 0x006b0cbc: addu $v1, $a2, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b0cc0: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6b0d1c;                           // 0x006b0cc4: beqz $a0, 0x6b0d1c
    a2 = a0;                                                    // 0x006b0cc8: move $a2, $a0
    v0 = *(int32_t*)(a0);                                       // 0x006b0ccc: lw $v0, 0($a0)
    if (v0 == 0) { *(uint32_t*)(s0) = a0; goto label_0x6b0d20; }  // 0x006b0cd0: beqzl $v0, 0x6b0d20
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0cd4: sw $a0, 0($s0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006b0cd8: lw $v0, 4($v0)
    a1 = *(int32_t*)((s0) + 4);                                 // 0x006b0cdc: lw $a1, 4($s0)
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006b0ce0: sltu $v0, $v0, $a1
    if (v0 == 0) { *(uint32_t*)(s0) = a0; goto label_0x6b0d20; }  // 0x006b0ce4: beqzl $v0, 0x6b0d20
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0ce8: sw $a0, 0($s0)
    v1 = a2;                                                    // 0x006b0cec: move $v1, $a2
label_0x6b0cf0:
    a0 = *(int32_t*)(v1);                                       // 0x006b0cf0: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6b0d1c;                           // 0x006b0cf4: beqz $a0, 0x6b0d1c
    a2 = a0;                                                    // 0x006b0cf8: move $a2, $a0
    v0 = *(int32_t*)(a0);                                       // 0x006b0cfc: lw $v0, 0($a0)
    if (v0 == 0) { *(uint32_t*)(s0) = a0; goto label_0x6b0d20; }  // 0x006b0d00: beqzl $v0, 0x6b0d20
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0d04: sw $a0, 0($s0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x006b0d08: lw $v0, 4($v0)
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006b0d0c: sltu $v0, $v0, $a1
    /* nop */                                                   // 0x006b0d10: nop 
    if (v0 != 0) { v1 = a2; goto label_0x6b0cf0; }              // 0x006b0d14: bnezl $v0, 0x6b0cf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0d18: move $v1, $a2
label_0x6b0d1c:
    *(uint32_t*)(s0) = a0;                                      // 0x006b0d1c: sw $a0, 0($s0)
label_0x6b0d20:
    goto label_0x6b0da8;                                        // 0x006b0d20: b 0x6b0da8
    *(uint32_t*)(v1) = s0;                                      // 0x006b0d24: sw $s0, 0($v1)
label_0x6b0d28:
    v0 = *(uint16_t*)((s0) + 0xe);                              // 0x006b0d28: lhu $v0, 0xe($s0)
    if (a0 != v0) { s0 = *(int64_t*)(sp); goto label_0x6b0dac; }  // 0x006b0d2c: bnel $a0, $v0, 0x6b0dac
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0d30: ld $s0, 0($sp)
    a0 = *(int32_t*)(v1);                                       // 0x006b0d34: lw $a0, 0($v1)
    if (a0 == s0) { v0 = *(int32_t*)(s0); goto label_0x6b0d60; }  // 0x006b0d38: beql $a0, $s0, 0x6b0d60
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0d3c: lw $v0, 0($s0)
label_0x6b0d40:
    v1 = a0;                                                    // 0x006b0d40: move $v1, $a0
    v0 = *(int32_t*)(v1);                                       // 0x006b0d44: lw $v0, 0($v1)
    /* nop */                                                   // 0x006b0d48: nop 
    /* nop */                                                   // 0x006b0d4c: nop 
    /* nop */                                                   // 0x006b0d50: nop 
    if (v0 != s0) goto label_0x6b0d40;                          // 0x006b0d54: bne $v0, $s0, 0x6b0d40
    a0 = v0;                                                    // 0x006b0d58: move $a0, $v0
    v0 = *(int32_t*)(s0);                                       // 0x006b0d5c: lw $v0, 0($s0)
label_0x6b0d60:
    a0 = 2;                                                     // 0x006b0d60: addiu $a0, $zero, 2
    *(uint32_t*)(v1) = v0;                                      // 0x006b0d64: sw $v0, 0($v1)
    v1 = *(int32_t*)((s7) + 0xaac);                             // 0x006b0d68: lw $v1, 0xaac($s7)
    v1 = s5 + v1;                                               // 0x006b0d6c: addu $v1, $s5, $v1
    *(uint32_t*)(v1) = a0;                                      // 0x006b0d70: sw $a0, 0($v1)
    s1 = *(int32_t*)((s0) + 4);                                 // 0x006b0d74: lw $s1, 4($s0)
    if (s1 == s0) goto label_0x6b0d8c;                          // 0x006b0d78: beq $s1, $s0, 0x6b0d8c
    a1 = s2 + 0xafc;                                            // 0x006b0d7c: addiu $a1, $s2, 0xafc
    func_006b01c8();  // 6b01c8                                 // 0x006b0d80: jal 0x6b01c8
    a0 = s0;                                                    // 0x006b0d84: move $a0, $s0
    a1 = s2 + 0xafc;                                            // 0x006b0d88: addiu $a1, $s2, 0xafc
label_0x6b0d8c:
    v0 = 0x6e << 16;                                            // 0x006b0d8c: lui $v0, 0x6e
    v1 = g_006e0a8c;  // Global at 0x006e0a8c                   // 0x006b0d90: lw $v1, 0xa8c($v0)
    a0 = s1;                                                    // 0x006b0d94: move $a0, $s1
    v0 = *(int32_t*)(a1);                                       // 0x006b0d98: lw $v0, 0($a1)
    v0 = v0 + v1;                                               // 0x006b0d9c: addu $v0, $v0, $v1
    func_006b01c8();  // 6b01c8                                 // 0x006b0da0: jal 0x6b01c8
    *(uint32_t*)(a1) = v0;                                      // 0x006b0da4: sw $v0, 0($a1)
label_0x6b0da8:
    s0 = *(int64_t*)(sp);                                       // 0x006b0da8: ld $s0, 0($sp)
label_0x6b0dac:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b0dac: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b0db0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b0db4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b0db8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b0dbc: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b0dc0: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b0dc4: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b0dc8: ld $ra, 0x40($sp)
    return;                                                     // 0x006b0dcc: jr $ra
    sp = sp + 0x50;                                             // 0x006b0dd0: addiu $sp, $sp, 0x50
}