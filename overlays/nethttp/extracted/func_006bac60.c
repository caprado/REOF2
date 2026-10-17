void func_006bac60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bac60: addiu $sp, $sp, -0x50
    v0 = 0x70 << 16;                                            // 0x006bac64: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bac68: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006bac6c: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006bac70: sd $s3, 0x30($sp)
    a0 = g_00704220;  // Global at 0x00704220                   // 0x006bac74: lw $a0, 0x4220($v0)
    s3 = 0;                                                     // 0x006bac78: move $s3, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bac7c: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bac80: sd $s2, 0x20($sp)
    func_006ec970();  // 6ec970                                 // 0x006bac84: jal 0x6ec970
    *(uint64_t*)(sp) = s0;                                      // 0x006bac88: sd $s0, 0($sp)
    if (v0 != 0) goto label_0x6bacac;                           // 0x006bac8c: bnez $v0, 0x6bacac
    *(uint32_t*)((s1) + 0x16c) = v0;                            // 0x006bac90: sw $v0, 0x16c($s1)
    a0 = 0x71 << 16;                                            // 0x006bac94: lui $a0, 0x71
    s2 = -0x7d3;                                                // 0x006bac98: addiu $s2, $zero, -0x7d3
    func_00116508();  // 116508                                 // 0x006bac9c: jal 0x116508
    a0 = 0x00709ad8;  // a0 + -0x6528                           // 0x006baca0: addiu $a0, $a0, -0x6528
    goto label_0x6bb000;                                        // 0x006baca4: b 0x6bb000
    /* nop */                                                   // 0x006baca8: nop 
label_0x6bacac:
    a0 = v0;                                                    // 0x006bacac: move $a0, $v0
    a1 = 0x20;                                                  // 0x006bacb0: addiu $a1, $zero, 0x20
    a2 = 0 | 0xffff;                                            // 0x006bacb4: ori $a2, $zero, 0xffff
    func_006ec468();  // 6ec468                                 // 0x006bacb8: jal 0x6ec468
    a3 = 0;                                                     // 0x006bacbc: move $a3, $zero
    s2 = 0x70 << 16;                                            // 0x006bacc0: lui $s2, 0x70
    v1 = g_00704224;  // Global at 0x00704224                   // 0x006bacc4: lw $v1, 0x4224($s2)
    v0 = 2;                                                     // 0x006bacc8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6bad2c;                          // 0x006baccc: bne $v1, $v0, 0x6bad2c
    v0 = 1;                                                     // 0x006bacd0: addiu $v0, $zero, 1
    v1 = 0x71 << 16;                                            // 0x006bacd4: lui $v1, 0x71
    v0 = g_0070f030;  // Global at 0x0070f030                   // 0x006bacd8: lb $v0, -0xfd0($v1)
    if (v0 == 0) goto label_0x6bad24;                           // 0x006bacdc: beqz $v0, 0x6bad24
    s0 = 0x0070f030;  // v1 + -0xfd0                            // 0x006bace0: addiu $s0, $v1, -0xfd0
    a0 = 0x71 << 16;                                            // 0x006bace4: lui $a0, 0x71
    a1 = s0;                                                    // 0x006bace8: move $a1, $s0
    func_00116508();  // 116508                                 // 0x006bacec: jal 0x116508
    a0 = 0x00709af0;  // a0 + -0x6510                           // 0x006bacf0: addiu $a0, $a0, -0x6510
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bacf4: lw $a0, 0x16c($s1)
    a1 = s0;                                                    // 0x006bacf8: move $a1, $s0
    func_006edd70();  // 6edd70                                 // 0x006bacfc: jal 0x6edd70
    a2 = 1;                                                     // 0x006bad00: addiu $a2, $zero, 1
    if (v0 != 0) goto label_0x6bad6c;                           // 0x006bad04: bnez $v0, 0x6bad6c
    v1 = g_00704224;  // Global at 0x00704224                   // 0x006bad08: lw $v1, 0x4224($s2)
    a0 = 0x71 << 16;                                            // 0x006bad0c: lui $a0, 0x71
    s2 = -0x7d3;                                                // 0x006bad10: addiu $s2, $zero, -0x7d3
    func_00116508();  // 116508                                 // 0x006bad14: jal 0x116508
    a0 = 0x00709b00;  // a0 + -0x6500                           // 0x006bad18: addiu $a0, $a0, -0x6500
    goto label_0x6bb000;                                        // 0x006bad1c: b 0x6bb000
    /* nop */                                                   // 0x006bad20: nop 
label_0x6bad24:
    v1 = g_00704224;  // Global at 0x00704224                   // 0x006bad24: lw $v1, 0x4224($s2)
    v0 = 1;                                                     // 0x006bad28: addiu $v0, $zero, 1
label_0x6bad2c:
    if (v1 != v0) goto label_0x6bad6c;                          // 0x006bad2c: bne $v1, $v0, 0x6bad6c
    v1 = g_00704224;  // Global at 0x00704224                   // 0x006bad30: lw $v1, 0x4224($s2)
    v0 = 0x70 << 16;                                            // 0x006bad34: lui $v0, 0x70
    a1 = g_00704228;  // Global at 0x00704228                   // 0x006bad38: lw $a1, 0x4228($v0)
    if (a1 == 0) goto label_0x6bad70;                           // 0x006bad3c: beqz $a1, 0x6bad70
    v0 = 2;                                                     // 0x006bad40: addiu $v0, $zero, 2
    func_006edb40();  // 6edb40                                 // 0x006bad44: jal 0x6edb40
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bad48: lw $a0, 0x16c($s1)
    if (v0 != 0) goto label_0x6bad6c;                           // 0x006bad4c: bnez $v0, 0x6bad6c
    v1 = g_00704224;  // Global at 0x00704224                   // 0x006bad50: lw $v1, 0x4224($s2)
    a0 = 0x71 << 16;                                            // 0x006bad54: lui $a0, 0x71
    s2 = -0x7d3;                                                // 0x006bad58: addiu $s2, $zero, -0x7d3
    func_00116508();  // 116508                                 // 0x006bad5c: jal 0x116508
    a0 = 0x00709b20;  // a0 + -0x64e0                           // 0x006bad60: addiu $a0, $a0, -0x64e0
    goto label_0x6bb000;                                        // 0x006bad64: b 0x6bb000
    /* nop */                                                   // 0x006bad68: nop 
label_0x6bad6c:
    v0 = 2;                                                     // 0x006bad6c: addiu $v0, $zero, 2
label_0x6bad70:
    if (v1 != v0) goto label_0x6badcc;                          // 0x006bad70: bne $v1, $v0, 0x6badcc
    v1 = g_00704224;  // Global at 0x00704224                   // 0x006bad74: lw $v1, 0x4224($s2)
    v1 = 0x71 << 16;                                            // 0x006bad78: lui $v1, 0x71
    v0 = g_0070f130;  // Global at 0x0070f130                   // 0x006bad7c: lb $v0, -0xed0($v1)
    if (v0 == 0) goto label_0x6badc8;                           // 0x006bad80: beqz $v0, 0x6badc8
    s0 = 0x0070f130;  // v1 + -0xed0                            // 0x006bad84: addiu $s0, $v1, -0xed0
    a0 = 0x71 << 16;                                            // 0x006bad88: lui $a0, 0x71
    a1 = s0;                                                    // 0x006bad8c: move $a1, $s0
    func_00116508();  // 116508                                 // 0x006bad90: jal 0x116508
    a0 = 0x00709b40;  // a0 + -0x64c0                           // 0x006bad94: addiu $a0, $a0, -0x64c0
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bad98: lw $a0, 0x16c($s1)
    a1 = s0;                                                    // 0x006bad9c: move $a1, $s0
    func_006edf70();  // 6edf70                                 // 0x006bada0: jal 0x6edf70
    a2 = 1;                                                     // 0x006bada4: addiu $a2, $zero, 1
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x174); goto label_0x6bae10; }  // 0x006bada8: bnezl $v0, 0x6bae10
    /* (delay slot executed only when the branch above is taken) */  // 0x006badac: lw $v0, 0x174($s1)
    a0 = 0x71 << 16;                                            // 0x006badb0: lui $a0, 0x71
    s2 = -0x7d3;                                                // 0x006badb4: addiu $s2, $zero, -0x7d3
    func_00116508();  // 116508                                 // 0x006badb8: jal 0x116508
    a0 = 0x00709b50;  // a0 + -0x64b0                           // 0x006badbc: addiu $a0, $a0, -0x64b0
    goto label_0x6bb000;                                        // 0x006badc0: b 0x6bb000
    /* nop */                                                   // 0x006badc4: nop 
label_0x6badc8:
    v1 = g_00704224;  // Global at 0x00704224                   // 0x006badc8: lw $v1, 0x4224($s2)
label_0x6badcc:
    v0 = 1;                                                     // 0x006badcc: addiu $v0, $zero, 1
    if (v1 != v0) { v0 = *(int32_t*)((s1) + 0x174); goto label_0x6bae10; }  // 0x006badd0: bnel $v1, $v0, 0x6bae10
    /* (delay slot executed only when the branch above is taken) */  // 0x006badd4: lw $v0, 0x174($s1)
    v0 = 0x70 << 16;                                            // 0x006badd8: lui $v0, 0x70
    a1 = g_0070422c;  // Global at 0x0070422c                   // 0x006baddc: lw $a1, 0x422c($v0)
    if (a1 == 0) { v0 = *(int32_t*)((s1) + 0x174); goto label_0x6bae10; }  // 0x006bade0: beqzl $a1, 0x6bae10
    /* (delay slot executed only when the branch above is taken) */  // 0x006bade4: lw $v0, 0x174($s1)
    func_006edee8();  // 6edee8                                 // 0x006bade8: jal 0x6edee8
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006badec: lw $a0, 0x16c($s1)
    if (v0 != 0) { v0 = *(int32_t*)((s1) + 0x174); goto label_0x6bae10; }  // 0x006badf0: bnezl $v0, 0x6bae10
    /* (delay slot executed only when the branch above is taken) */  // 0x006badf4: lw $v0, 0x174($s1)
    a0 = 0x71 << 16;                                            // 0x006badf8: lui $a0, 0x71
    s2 = -0x7d3;                                                // 0x006badfc: addiu $s2, $zero, -0x7d3
    func_00116508();  // 116508                                 // 0x006bae00: jal 0x116508
    a0 = 0x00709b68;  // a0 + -0x6498                           // 0x006bae04: addiu $a0, $a0, -0x6498
    goto label_0x6bb000;                                        // 0x006bae08: b 0x6bb000
    /* nop */                                                   // 0x006bae0c: nop 
label_0x6bae10:
    v0 = v0 & 1;                                                // 0x006bae10: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6bae44;                           // 0x006bae14: beqz $v0, 0x6bae44
    a1 = 5;                                                     // 0x006bae18: addiu $a1, $zero, 5
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bae1c: lw $a0, 0x16c($s1)
    func_006ecd68();  // 6ecd68                                 // 0x006bae20: jal 0x6ecd68
    a2 = 0;                                                     // 0x006bae24: move $a2, $zero
    a1 = 0x6c << 16;                                            // 0x006bae28: lui $a1, 0x6c
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bae2c: lw $a0, 0x16c($s1)
    a1 = 0x006bc388;  // a1 + -0x3c78                           // 0x006bae30: addiu $a1, $a1, -0x3c78
    func_006ecd58();  // 6ecd58                                 // 0x006bae34: jal 0x6ecd58
    a2 = s1;                                                    // 0x006bae38: move $a2, $s1
    goto label_0x6bae58;                                        // 0x006bae3c: b 0x6bae58
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bae40: lw $a0, 0x16c($s1)
label_0x6bae44:
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bae44: lw $a0, 0x16c($s1)
    a1 = 0;                                                     // 0x006bae48: move $a1, $zero
    func_006ecd68();  // 6ecd68                                 // 0x006bae4c: jal 0x6ecd68
    a2 = 0;                                                     // 0x006bae50: move $a2, $zero
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bae54: lw $a0, 0x16c($s1)
label_0x6bae58:
    a1 = 0x20;                                                  // 0x006bae58: addiu $a1, $zero, 0x20
    a2 = 4 << 16;                                               // 0x006bae5c: lui $a2, 4
    func_006ec468();  // 6ec468                                 // 0x006bae60: jal 0x6ec468
    a3 = 0;                                                     // 0x006bae64: move $a3, $zero
    func_006ebc50();  // 6ebc50                                 // 0x006bae68: jal 0x6ebc50
    a0 = *(int32_t*)((s1) + 0x16c);                             // 0x006bae6c: lw $a0, 0x16c($s1)
    if (v0 != 0) goto label_0x6bae90;                           // 0x006bae70: bnez $v0, 0x6bae90
    *(uint32_t*)((s1) + 0x170) = v0;                            // 0x006bae74: sw $v0, 0x170($s1)
    a0 = 0x71 << 16;                                            // 0x006bae78: lui $a0, 0x71
    s2 = -0x7d3;                                                // 0x006bae7c: addiu $s2, $zero, -0x7d3
    func_00116508();  // 116508                                 // 0x006bae80: jal 0x116508
    a0 = 0x00709b90;  // a0 + -0x6470                           // 0x006bae84: addiu $a0, $a0, -0x6470
    goto label_0x6bb000;                                        // 0x006bae88: b 0x6bb000
    /* nop */                                                   // 0x006bae8c: nop 
label_0x6bae90:
    a1 = 0x6c << 16;                                            // 0x006bae90: lui $a1, 0x6c
    a0 = v0;                                                    // 0x006bae94: move $a0, $v0
    func_006ed740();  // 6ed740                                 // 0x006bae98: jal 0x6ed740
    a1 = 0x006bb250;  // a1 + -0x4db0                           // 0x006bae9c: addiu $a1, $a1, -0x4db0
    a1 = 0x6c << 16;                                            // 0x006baea0: lui $a1, 0x6c
    a0 = *(int32_t*)((s1) + 0x170);                             // 0x006baea4: lw $a0, 0x170($s1)
    a1 = 0x006bb700;  // a1 + -0x4900                           // 0x006baea8: addiu $a1, $a1, -0x4900
    func_006ed748();  // 6ed748                                 // 0x006baeac: jal 0x6ed748
    a2 = 0;                                                     // 0x006baeb0: move $a2, $zero
    func_006ed430();  // 6ed430                                 // 0x006baeb4: jal 0x6ed430
    a0 = *(int32_t*)((s1) + 0x170);                             // 0x006baeb8: lw $a0, 0x170($s1)
    a0 = *(int32_t*)((s1) + 0x13c);                             // 0x006baebc: lw $a0, 0x13c($s1)
    func_006ca020();  // 6ca020                                 // 0x006baec0: jal 0x6ca020
    a1 = 0;                                                     // 0x006baec4: move $a1, $zero
    s0 = v0;                                                    // 0x006baec8: move $s0, $v0
    if (s0 != 0) goto label_0x6baeec;                           // 0x006baecc: bnez $s0, 0x6baeec
    a1 = 0x6c << 16;                                            // 0x006baed0: lui $a1, 0x6c
    a0 = 0x71 << 16;                                            // 0x006baed4: lui $a0, 0x71
    s2 = -0x7d3;                                                // 0x006baed8: addiu $s2, $zero, -0x7d3
    func_00116508();  // 116508                                 // 0x006baedc: jal 0x116508
    a0 = 0x00709ba8;  // a0 + -0x6458                           // 0x006baee0: addiu $a0, $a0, -0x6458
    goto label_0x6bb000;                                        // 0x006baee4: b 0x6bb000
    /* nop */                                                   // 0x006baee8: nop 
label_0x6baeec:
    a0 = s0;                                                    // 0x006baeec: move $a0, $s0
    func_006c2838();  // 6c2838                                 // 0x006baef0: jal 0x6c2838
    a1 = 0x006bc5e0;  // a1 + -0x3a20                           // 0x006baef4: addiu $a1, $a1, -0x3a20
    a1 = s0;                                                    // 0x006baef8: move $a1, $s0
    a0 = *(int32_t*)((s1) + 0x170);                             // 0x006baefc: lw $a0, 0x170($s1)
    func_006ec028();  // 6ec028                                 // 0x006baf00: jal 0x6ec028
    a2 = a1;                                                    // 0x006baf04: move $a2, $a1
    v0 = *(int32_t*)((s1) + 0x174);                             // 0x006baf08: lw $v0, 0x174($s1)
    v0 = v0 & 0x40;                                             // 0x006baf0c: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x6baf20;                           // 0x006baf10: beqz $v0, 0x6baf20
    a0 = 0x71 << 16;                                            // 0x006baf14: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006baf18: jal 0x116508
    a0 = 0x00709bc8;  // a0 + -0x6438                           // 0x006baf1c: addiu $a0, $a0, -0x6438
label_0x6baf20:
    v0 = -0x7d1;                                                // 0x006baf20: addiu $v0, $zero, -0x7d1
    *(uint32_t*)((s1) + 0x168) = v0;                            // 0x006baf24: sw $v0, 0x168($s1)
label_0x6baf28:
    func_006ed390();  // 6ed390                                 // 0x006baf28: jal 0x6ed390
    a0 = *(int32_t*)((s1) + 0x170);                             // 0x006baf2c: lw $a0, 0x170($s1)
    a0 = *(int32_t*)((s1) + 0x170);                             // 0x006baf30: lw $a0, 0x170($s1)
    func_006ed1f8();  // 6ed1f8                                 // 0x006baf34: jal 0x6ed1f8
    a1 = v0;                                                    // 0x006baf38: move $a1, $v0
    v1 = v0;                                                    // 0x006baf3c: move $v1, $v0
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006baf40: sltiu $v0, $v1, 8
    if (v0 == 0) goto label_0x6bafcc;                           // 0x006baf44: beqz $v0, 0x6bafcc
    v0 = 0x71 << 16;                                            // 0x006baf48: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006baf4c: sll $v1, $v1, 2
    v0 = 0x00709c50;  // v0 + -0x63b0                           // 0x006baf50: addiu $v0, $v0, -0x63b0
    v1 = v1 + v0;                                               // 0x006baf54: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006baf58: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006baf5c: jr $a0
    /* nop */                                                   // 0x006baf60: nop 
label_0x6baf64:
    goto label_0x6bafd4;                                        // 0x006baf64: b 0x6bafd4
    s3 = 1;                                                     // 0x006baf68: addiu $s3, $zero, 1
label_0x6baf6c:
    s0 = 0x71 << 16;                                            // 0x006baf6c: lui $s0, 0x71
    s2 = -0x7d1;                                                // 0x006baf70: addiu $s2, $zero, -0x7d1
    func_006d3410();  // 6d3410                                 // 0x006baf74: jal 0x6d3410
    s0 = 0x00709be0;  // s0 + -0x6420                           // 0x006baf78: addiu $s0, $s0, -0x6420
    a0 = s0;                                                    // 0x006baf7c: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006baf80: jal 0x116508
    a1 = v0;                                                    // 0x006baf84: move $a1, $v0
    v0 = *(int32_t*)((s1) + 0x174);                             // 0x006baf88: lw $v0, 0x174($s1)
    v0 = v0 & 1;                                                // 0x006baf8c: andi $v0, $v0, 1
    if (v0 != 0) { s2 = *(int32_t*)((s1) + 0x168); goto label_0x6bb000; }  // 0x006baf90: bnezl $v0, 0x6bb000
    /* (delay slot executed only when the branch above is taken) */  // 0x006baf94: lw $s2, 0x168($s1)
    goto label_0x6bb000;                                        // 0x006baf98: b 0x6bb000
    /* nop */                                                   // 0x006baf9c: nop 
label_0x6bafa0:
    a0 = 0x71 << 16;                                            // 0x006bafa0: lui $a0, 0x71
    s2 = -0x7d3;                                                // 0x006bafa4: addiu $s2, $zero, -0x7d3
    func_00116508();  // 116508                                 // 0x006bafa8: jal 0x116508
    a0 = 0x00709c08;  // a0 + -0x63f8                           // 0x006bafac: addiu $a0, $a0, -0x63f8
    goto label_0x6bb000;                                        // 0x006bafb0: b 0x6bb000
    /* nop */                                                   // 0x006bafb4: nop 
label_0x6bafb8:
    a0 = 0x71 << 16;                                            // 0x006bafb8: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006bafbc: jal 0x116508
    a0 = 0x00709c20;  // a0 + -0x63e0                           // 0x006bafc0: addiu $a0, $a0, -0x63e0
    goto label_0x6bafd4;                                        // 0x006bafc4: b 0x6bafd4
    /* nop */                                                   // 0x006bafc8: nop 
label_0x6bafcc:
    goto label_0x6bb000;                                        // 0x006bafcc: b 0x6bb000
    s2 = -0x7d3;                                                // 0x006bafd0: addiu $s2, $zero, -0x7d3
label_0x6bafd4:
    if (s3 == 0) goto label_0x6baf28;                           // 0x006bafd4: beqz $s3, 0x6baf28
    /* nop */                                                   // 0x006bafd8: nop 
    v0 = *(int32_t*)((s1) + 0x174);                             // 0x006bafdc: lw $v0, 0x174($s1)
    v0 = v0 & 0x40;                                             // 0x006bafe0: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x6baff8;                           // 0x006bafe4: beqz $v0, 0x6baff8
    *(uint32_t*)((s1) + 0x168) = 0;                             // 0x006bafe8: sw $zero, 0x168($s1)
    a0 = 0x71 << 16;                                            // 0x006bafec: lui $a0, 0x71
    func_00116508();  // 116508                                 // 0x006baff0: jal 0x116508
    a0 = 0x00709c30;  // a0 + -0x63d0                           // 0x006baff4: addiu $a0, $a0, -0x63d0
label_0x6baff8:
    goto label_0x6bb010;                                        // 0x006baff8: b 0x6bb010
    v0 = 0;                                                     // 0x006baffc: move $v0, $zero
label_0x6bb000:
    func_006bb0e0();  // 6bb0e0                                 // 0x006bb000: jal 0x6bb0e0
    a0 = s1;                                                    // 0x006bb004: move $a0, $s1
    *(uint32_t*)((s1) + 0x168) = s2;                            // 0x006bb008: sw $s2, 0x168($s1)
    v0 = -1;                                                    // 0x006bb00c: addiu $v0, $zero, -1
label_0x6bb010:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bb010: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006bb014: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bb018: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bb01c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bb020: ld $s0, 0($sp)
    return;                                                     // 0x006bb024: jr $ra
    sp = sp + 0x50;                                             // 0x006bb028: addiu $sp, $sp, 0x50
}