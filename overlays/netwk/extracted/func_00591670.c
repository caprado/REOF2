void func_00591670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00591670: addiu $sp, $sp, -0x20
    at = 0x6b << 16;                                            // 0x00591674: lui $at, 0x6b
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00591678: sd $ra, 0x10($sp)
    v0 = 0x29;                                                  // 0x0059167c: addiu $v0, $zero, 0x29
    *(vec128_t*)(sp) = s0;                                      // 0x00591680: sq $s0, 0($sp)
    v1 = g_006ae222;  // Global at 0x006ae222                   // 0x00591684: lbu $v1, -0x1dde($at)
    if (v1 == v0) goto label_0x591d3c;                          // 0x00591688: beq $v1, $v0, 0x591d3c
    s0 = 0;                                                     // 0x0059168c: move $s0, $zero
    v0 = 0x28;                                                  // 0x00591690: addiu $v0, $zero, 0x28
    if (v1 == v0) goto label_0x591c94;                          // 0x00591694: beq $v1, $v0, 0x591c94
    a0 = 0xb;                                                   // 0x00591698: addiu $a0, $zero, 0xb
    v0 = 0x23;                                                  // 0x0059169c: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x591be0;                          // 0x005916a0: beq $v1, $v0, 0x591be0
    a0 = 0xf;                                                   // 0x005916a4: addiu $a0, $zero, 0xf
    v0 = 0x1e;                                                  // 0x005916a8: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x591b2c;                          // 0x005916ac: beq $v1, $v0, 0x591b2c
    v0 = -0xfd;                                                 // 0x005916b0: addiu $v0, $zero, -0xfd
    v0 = 0x19;                                                  // 0x005916b4: addiu $v0, $zero, 0x19
    if (v1 == v0) goto label_0x591af0;                          // 0x005916b8: beq $v1, $v0, 0x591af0
    at = 0x6b << 16;                                            // 0x005916bc: lui $at, 0x6b
    v0 = 0x15;                                                  // 0x005916c0: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x591ae8;                          // 0x005916c4: beq $v1, $v0, 0x591ae8
    v0 = 0x14;                                                  // 0x005916c8: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x591a2c;                          // 0x005916cc: beq $v1, $v0, 0x591a2c
    /* nop */                                                   // 0x005916d0: nop 
    v0 = 5;                                                     // 0x005916d4: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x591a24;                          // 0x005916d8: beq $v1, $v0, 0x591a24
    v0 = 4;                                                     // 0x005916dc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5919ac;                          // 0x005916e0: beq $v1, $v0, 0x5919ac
    a0 = 0xa;                                                   // 0x005916e4: addiu $a0, $zero, 0xa
    v0 = 3;                                                     // 0x005916e8: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5918e8;                          // 0x005916ec: beq $v1, $v0, 0x5918e8
    a0 = 9;                                                     // 0x005916f0: addiu $a0, $zero, 9
    v0 = 2;                                                     // 0x005916f4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5917c4;                          // 0x005916f8: beq $v1, $v0, 0x5917c4
    a0 = 8;                                                     // 0x005916fc: addiu $a0, $zero, 8
    v0 = 1;                                                     // 0x00591700: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x59174c;                          // 0x00591704: beq $v1, $v0, 0x59174c
    a0 = 0;                                                     // 0x00591708: move $a0, $zero
    if (v1 == 0) goto label_0x59171c;                           // 0x0059170c: beqz $v1, 0x59171c
    at = 0x6b << 16;                                            // 0x00591710: lui $at, 0x6b
    goto label_0x591d44;                                        // 0x00591714: b 0x591d44
    v0 = s0;                                                    // 0x00591718: move $v0, $s0
label_0x59171c:
    v0 = v1 + 1;                                                // 0x0059171c: addiu $v0, $v1, 1
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x00591720: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x00591724: lui $at, 0x6b
    func_0058d680();  // 58d680                                 // 0x00591728: jal 0x58d680
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x0059172c: sb $v0, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x00591730: lui $at, 0x6b
    g_006ae228 = 0;  // Global at 0x006ae228                    // 0x00591734: sh $zero, -0x1dd8($at)
    at = 0x6b << 16;                                            // 0x00591738: lui $at, 0x6b
    v0 = g_006ae22d;  // Global at 0x006ae22d                   // 0x0059173c: lbu $v0, -0x1dd3($at)
    at = 0x6b << 16;                                            // 0x00591740: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591744: b 0x591d40
    g_006ae299 = v0;  // Global at 0x006ae299                   // 0x00591748: sb $v0, -0x1d67($at)
label_0x59174c:
    func_00591660();  // 591660                                 // 0x0059174c: jal 0x591660
    /* nop */                                                   // 0x00591750: nop 
    if (v0 == 0) goto label_0x591d40;                           // 0x00591754: beqz $v0, 0x591d40
    at = 0x6b << 16;                                            // 0x00591758: lui $at, 0x6b
    v0 = 0x14;                                                  // 0x0059175c: addiu $v0, $zero, 0x14
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x00591760: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x00591764: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591768: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x0059176c: lui $at, 0x6b
    v0 = g_006ae222;  // Global at 0x006ae222                   // 0x00591770: lbu $v0, -0x1dde($at)
    v0 = v0 + 1;                                                // 0x00591774: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x00591778: lui $at, 0x6b
    func_00592cb0();  // 592cb0                                 // 0x0059177c: jal 0x592cb0
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591780: sb $v0, -0x1dde($at)
    at = 0x31 << 16;                                            // 0x00591784: lui $at, 0x31
    v0 = 0x33 << 16;                                            // 0x00591788: lui $v0, 0x33
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x0059178c: lw $v1, 0x37fc($at)
    v0 = 0x0033f000;  // v0 | 0xf000                            // 0x00591790: ori $v0, $v0, 0xf000
    func_001c7310();  // 1c7310                                 // 0x00591794: jal 0x1c7310
    a0 = v1 + v0;                                               // 0x00591798: addu $a0, $v1, $v0
    at = 0x6b << 16;                                            // 0x0059179c: lui $at, 0x6b
    g_006ae29a = v0;  // Global at 0x006ae29a                   // 0x005917a0: sh $v0, -0x1d66($at)
    at = 0x31 << 16;                                            // 0x005917a4: lui $at, 0x31
    v0 = 0x31 << 16;                                            // 0x005917a8: lui $v0, 0x31
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005917ac: lw $v1, 0x37fc($at)
    v0 = 0x0031f000;  // v0 | 0xf000                            // 0x005917b0: ori $v0, $v0, 0xf000
    func_00592cc0();  // 592cc0                                 // 0x005917b4: jal 0x592cc0
    a0 = v1 + v0;                                               // 0x005917b8: addu $a0, $v1, $v0
    goto label_0x591d40;                                        // 0x005917bc: b 0x591d40
    /* nop */                                                   // 0x005917c0: nop 
label_0x5917c4:
    func_0058dd40();  // 58dd40                                 // 0x005917c4: jal 0x58dd40
    /* nop */                                                   // 0x005917c8: nop 
    at = 0x6b << 16;                                            // 0x005917cc: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x005917d0: lh $v0, -0x1ddc($at)
    if (v0 == 0) goto label_0x5917ec;                           // 0x005917d4: beqz $v0, 0x5917ec
    /* nop */                                                   // 0x005917d8: nop 
    v0 = v0 + -1;                                               // 0x005917dc: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x005917e0: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x005917e4: b 0x591d40
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005917e8: sh $v0, -0x1ddc($at)
label_0x5917ec:
    func_00592cd0();  // 592cd0                                 // 0x005917ec: jal 0x592cd0
    /* nop */                                                   // 0x005917f0: nop 
    v1 = -0x100;                                                // 0x005917f4: addiu $v1, $zero, -0x100
    if (v0 == v1) goto label_0x5918a8;                          // 0x005917f8: beq $v0, $v1, 0x5918a8
    v1 = 0x28;                                                  // 0x005917fc: addiu $v1, $zero, 0x28
    v1 = -0xff;                                                 // 0x00591800: addiu $v1, $zero, -0xff
    if (v0 == v1) goto label_0x591888;                          // 0x00591804: beq $v0, $v1, 0x591888
    v1 = 0x14;                                                  // 0x00591808: addiu $v1, $zero, 0x14
    v1 = -1;                                                    // 0x0059180c: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x591d40;                          // 0x00591810: beq $v0, $v1, 0x591d40
    /* nop */                                                   // 0x00591814: nop 
    if (v0 == 0) goto label_0x591834;                           // 0x00591818: beqz $v0, 0x591834
    at = 0x6b << 16;                                            // 0x0059181c: lui $at, 0x6b
    v1 = -0xfb;                                                 // 0x00591820: addiu $v1, $zero, -0xfb
    if (v0 == v1) goto label_0x591834;                          // 0x00591824: beq $v0, $v1, 0x591834
    /* nop */                                                   // 0x00591828: nop 
    goto label_0x5918c8;                                        // 0x0059182c: b 0x5918c8
    v1 = 0x1e;                                                  // 0x00591830: addiu $v1, $zero, 0x1e
label_0x591834:
    v0 = 0x3c;                                                  // 0x00591834: addiu $v0, $zero, 0x3c
    a1 = g_006ae222;  // Global at 0x006ae222                   // 0x00591838: lbu $a1, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x0059183c: lui $at, 0x6b
    a1 = a1 + 1;                                                // 0x00591840: addiu $a1, $a1, 1
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591844: sh $v0, -0x1ddc($at)
    at = 0x6b << 16;                                            // 0x00591848: lui $at, 0x6b
    v0 = 0x31 << 16;                                            // 0x0059184c: lui $v0, 0x31
    a0 = g_006ae22d;  // Global at 0x006ae22d                   // 0x00591850: lbu $a0, -0x1dd3($at)
    v0 = 0x0031f000;  // v0 | 0xf000                            // 0x00591854: ori $v0, $v0, 0xf000
    at = 0x31 << 16;                                            // 0x00591858: lui $at, 0x31
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x0059185c: lw $v1, 0x37fc($at)
    at = 0x6b << 16;                                            // 0x00591860: lui $at, 0x6b
    g_006ae222 = a1;  // Global at 0x006ae222                   // 0x00591864: sb $a1, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x00591868: lui $at, 0x6b
    g_006ae299 = a0;  // Global at 0x006ae299                   // 0x0059186c: sb $a0, -0x1d67($at)
    func_00592d00();  // 592d00                                 // 0x00591870: jal 0x592d00
    a0 = v1 + v0;                                               // 0x00591874: addu $a0, $v1, $v0
    func_001c0bf0();  // 1c0bf0                                 // 0x00591878: jal 0x1c0bf0
    /* nop */                                                   // 0x0059187c: nop 
    goto label_0x591d40;                                        // 0x00591880: b 0x591d40
    /* nop */                                                   // 0x00591884: nop 
label_0x591888:
    at = 0x6b << 16;                                            // 0x00591888: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x0059188c: sb $v1, -0x1dde($at)
    v0 = 0x384;                                                 // 0x00591890: addiu $v0, $zero, 0x384
    at = 0x6b << 16;                                            // 0x00591894: lui $at, 0x6b
    func_00592d50();  // 592d50                                 // 0x00591898: jal 0x592d50
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0059189c: sh $v0, -0x1ddc($at)
    goto label_0x591d40;                                        // 0x005918a0: b 0x591d40
    /* nop */                                                   // 0x005918a4: nop 
label_0x5918a8:
    at = 0x6b << 16;                                            // 0x005918a8: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x005918ac: sb $v1, -0x1dde($at)
    v0 = 0x384;                                                 // 0x005918b0: addiu $v0, $zero, 0x384
    at = 0x6b << 16;                                            // 0x005918b4: lui $at, 0x6b
    func_00592d50();  // 592d50                                 // 0x005918b8: jal 0x592d50
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005918bc: sh $v0, -0x1ddc($at)
    goto label_0x591d40;                                        // 0x005918c0: b 0x591d40
    /* nop */                                                   // 0x005918c4: nop 
label_0x5918c8:
    at = 0x6b << 16;                                            // 0x005918c8: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x005918cc: sb $v1, -0x1dde($at)
    v0 = 0x384;                                                 // 0x005918d0: addiu $v0, $zero, 0x384
    at = 0x6b << 16;                                            // 0x005918d4: lui $at, 0x6b
    func_00592d50();  // 592d50                                 // 0x005918d8: jal 0x592d50
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005918dc: sh $v0, -0x1ddc($at)
    goto label_0x591d40;                                        // 0x005918e0: b 0x591d40
    /* nop */                                                   // 0x005918e4: nop 
label_0x5918e8:
    func_0058dd40();  // 58dd40                                 // 0x005918e8: jal 0x58dd40
    /* nop */                                                   // 0x005918ec: nop 
    at = 0x6b << 16;                                            // 0x005918f0: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x005918f4: lh $v0, -0x1ddc($at)
    if (v0 == 0) goto label_0x591910;                           // 0x005918f8: beqz $v0, 0x591910
    /* nop */                                                   // 0x005918fc: nop 
    v0 = v0 + -1;                                               // 0x00591900: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00591904: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591908: b 0x591d40
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x0059190c: sh $v0, -0x1ddc($at)
label_0x591910:
    func_00592cd0();  // 592cd0                                 // 0x00591910: jal 0x592cd0
    /* nop */                                                   // 0x00591914: nop 
    v1 = -0x100;                                                // 0x00591918: addiu $v1, $zero, -0x100
    if (v0 == v1) goto label_0x591994;                          // 0x0059191c: beq $v0, $v1, 0x591994
    v1 = 0x28;                                                  // 0x00591920: addiu $v1, $zero, 0x28
    v1 = -0xff;                                                 // 0x00591924: addiu $v1, $zero, -0xff
    if (v0 == v1) goto label_0x591974;                          // 0x00591928: beq $v0, $v1, 0x591974
    v1 = 0x14;                                                  // 0x0059192c: addiu $v1, $zero, 0x14
    v1 = -1;                                                    // 0x00591930: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x591d40;                          // 0x00591934: beq $v0, $v1, 0x591d40
    /* nop */                                                   // 0x00591938: nop 
    if (v0 == 0) goto label_0x59194c;                           // 0x0059193c: beqz $v0, 0x59194c
    at = 0x6b << 16;                                            // 0x00591940: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591944: b 0x591d40
    /* nop */                                                   // 0x00591948: nop 
label_0x59194c:
    v0 = 0x3c;                                                  // 0x0059194c: addiu $v0, $zero, 0x3c
    v1 = g_006ae222;  // Global at 0x006ae222                   // 0x00591950: lbu $v1, -0x1dde($at)
    at = 0x6b << 16;                                            // 0x00591954: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591958: sh $v0, -0x1ddc($at)
    v0 = v1 + 1;                                                // 0x0059195c: addiu $v0, $v1, 1
    at = 0x6b << 16;                                            // 0x00591960: lui $at, 0x6b
    func_001c0bf0();  // 1c0bf0                                 // 0x00591964: jal 0x1c0bf0
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591968: sb $v0, -0x1dde($at)
    goto label_0x591d40;                                        // 0x0059196c: b 0x591d40
    /* nop */                                                   // 0x00591970: nop 
label_0x591974:
    at = 0x6b << 16;                                            // 0x00591974: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x00591978: sb $v1, -0x1dde($at)
    v0 = 0x384;                                                 // 0x0059197c: addiu $v0, $zero, 0x384
    at = 0x6b << 16;                                            // 0x00591980: lui $at, 0x6b
    func_00592d50();  // 592d50                                 // 0x00591984: jal 0x592d50
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591988: sh $v0, -0x1ddc($at)
    goto label_0x591d40;                                        // 0x0059198c: b 0x591d40
    /* nop */                                                   // 0x00591990: nop 
label_0x591994:
    at = 0x6b << 16;                                            // 0x00591994: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x00591998: sb $v1, -0x1dde($at)
    v0 = 0x384;                                                 // 0x0059199c: addiu $v0, $zero, 0x384
    at = 0x6b << 16;                                            // 0x005919a0: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x005919a4: b 0x591d40
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005919a8: sh $v0, -0x1ddc($at)
label_0x5919ac:
    func_0058dd40();  // 58dd40                                 // 0x005919ac: jal 0x58dd40
    /* nop */                                                   // 0x005919b0: nop 
    at = 0x6b << 16;                                            // 0x005919b4: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x005919b8: lh $v0, -0x1ddc($at)
    v0 = v0 + -1;                                               // 0x005919bc: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x005919c0: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x005919c4: sh $v0, -0x1ddc($at)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005919c8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005919cc: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x591a10;                           // 0x005919d0: blez $v0, 0x591a10
    at = 0x6b << 16;                                            // 0x005919d4: lui $at, 0x6b
    at = 0x6b << 16;                                            // 0x005919d8: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x005919dc: lh $v0, -0x1ddc($at)
    at = (v0 < 0xb) ? 1 : 0;                                    // 0x005919e0: slti $at, $v0, 0xb
    if (at == 0) goto label_0x591d40;                           // 0x005919e4: beqz $at, 0x591d40
    /* nop */                                                   // 0x005919e8: nop 
    func_0058d450();  // 58d450                                 // 0x005919ec: jal 0x58d450
    /* nop */                                                   // 0x005919f0: nop 
    if (v0 == 0) goto label_0x591d40;                           // 0x005919f4: beqz $v0, 0x591d40
    at = 0x6b << 16;                                            // 0x005919f8: lui $at, 0x6b
    v0 = g_006ae222;  // Global at 0x006ae222                   // 0x005919fc: lbu $v0, -0x1dde($at)
    v0 = v0 + 1;                                                // 0x00591a00: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x00591a04: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591a08: b 0x591d40
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591a0c: sb $v0, -0x1dde($at)
label_0x591a10:
    v0 = g_006ae222;  // Global at 0x006ae222                   // 0x00591a10: lbu $v0, -0x1dde($at)
    v0 = v0 + 1;                                                // 0x00591a14: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x00591a18: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591a1c: b 0x591d40
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591a20: sb $v0, -0x1dde($at)
label_0x591a24:
    goto label_0x591d40;                                        // 0x00591a24: b 0x591d40
    s0 = 1;                                                     // 0x00591a28: addiu $s0, $zero, 1
label_0x591a2c:
    v0 = -0xff;                                                 // 0x00591a2c: addiu $v0, $zero, -0xff
    at = 0x6b << 16;                                            // 0x00591a30: lui $at, 0x6b
    a0 = 0xd;                                                   // 0x00591a34: addiu $a0, $zero, 0xd
    func_0058dd40();  // 58dd40                                 // 0x00591a38: jal 0x58dd40
    g_006ae228 = v0;  // Global at 0x006ae228                   // 0x00591a3c: sh $v0, -0x1dd8($at)
    func_0058dd40();  // 58dd40                                 // 0x00591a40: jal 0x58dd40
    a0 = 0xe;                                                   // 0x00591a44: addiu $a0, $zero, 0xe
    at = 0x6b << 16;                                            // 0x00591a48: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00591a4c: lh $v0, -0x1ddc($at)
    if (v0 <= 0) goto label_0x591a64;                           // 0x00591a50: blez $v0, 0x591a64
    /* nop */                                                   // 0x00591a54: nop 
    v0 = v0 + -1;                                               // 0x00591a58: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00591a5c: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591a60: sh $v0, -0x1ddc($at)
label_0x591a64:
    at = 0x6b << 16;                                            // 0x00591a64: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00591a68: lh $v0, -0x1ddc($at)
    at = (v0 < 0x349) ? 1 : 0;                                  // 0x00591a6c: slti $at, $v0, 0x349
    if (at == 0) goto label_0x591aac;                           // 0x00591a70: beqz $at, 0x591aac
    /* nop */                                                   // 0x00591a74: nop 
    func_0058d450();  // 58d450                                 // 0x00591a78: jal 0x58d450
    /* nop */                                                   // 0x00591a7c: nop 
    if (v0 == 0) goto label_0x591aac;                           // 0x00591a80: beqz $v0, 0x591aac
    at = 0x6b << 16;                                            // 0x00591a84: lui $at, 0x6b
    v0 = g_006ae222;  // Global at 0x006ae222                   // 0x00591a88: lbu $v0, -0x1dde($at)
    v0 = v0 + 1;                                                // 0x00591a8c: addiu $v0, $v0, 1
    at = 0x6b << 16;                                            // 0x00591a90: lui $at, 0x6b
    func_001bfbc0();  // 1bfbc0                                 // 0x00591a94: jal 0x1bfbc0
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591a98: sb $v0, -0x1dde($at)
    func_0058d9c0();  // 58d9c0                                 // 0x00591a9c: jal 0x58d9c0
    a0 = 0x400;                                                 // 0x00591aa0: addiu $a0, $zero, 0x400
    goto label_0x591d40;                                        // 0x00591aa4: b 0x591d40
    /* nop */                                                   // 0x00591aa8: nop 
label_0x591aac:
    func_00592cd0();  // 592cd0                                 // 0x00591aac: jal 0x592cd0
    /* nop */                                                   // 0x00591ab0: nop 
    func_001c0bd0();  // 1c0bd0                                 // 0x00591ab4: jal 0x1c0bd0
    a0 = 0;                                                     // 0x00591ab8: move $a0, $zero
    if (v0 == 0) goto label_0x591d40;                           // 0x00591abc: beqz $v0, 0x591d40
    /* nop */                                                   // 0x00591ac0: nop 
    func_001bfbc0();  // 1bfbc0                                 // 0x00591ac4: jal 0x1bfbc0
    /* nop */                                                   // 0x00591ac8: nop 
    v1 = 0x19;                                                  // 0x00591acc: addiu $v1, $zero, 0x19
    at = 0x6b << 16;                                            // 0x00591ad0: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x00591ad4: sb $v1, -0x1dde($at)
    v0 = 0x14;                                                  // 0x00591ad8: addiu $v0, $zero, 0x14
    at = 0x6b << 16;                                            // 0x00591adc: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591ae0: b 0x591d40
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591ae4: sh $v0, -0x1ddc($at)
label_0x591ae8:
    goto label_0x591d40;                                        // 0x00591ae8: b 0x591d40
    s0 = -1;                                                    // 0x00591aec: addiu $s0, $zero, -1
label_0x591af0:
    v0 = 2;                                                     // 0x00591af0: addiu $v0, $zero, 2
    g_006ae223 = 0;  // Global at 0x006ae223                    // 0x00591af4: sb $zero, -0x1ddd($at)
    at = 0x6b << 16;                                            // 0x00591af8: lui $at, 0x6b
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591afc: sb $v0, -0x1dde($at)
    v0 = 0x14;                                                  // 0x00591b00: addiu $v0, $zero, 0x14
    at = 0x6b << 16;                                            // 0x00591b04: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591b08: sh $v0, -0x1ddc($at)
    at = 0x31 << 16;                                            // 0x00591b0c: lui $at, 0x31
    v0 = 0x31 << 16;                                            // 0x00591b10: lui $v0, 0x31
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x00591b14: lw $v1, 0x37fc($at)
    v0 = 0x0031f000;  // v0 | 0xf000                            // 0x00591b18: ori $v0, $v0, 0xf000
    func_00592cc0();  // 592cc0                                 // 0x00591b1c: jal 0x592cc0
    a0 = v1 + v0;                                               // 0x00591b20: addu $a0, $v1, $v0
    goto label_0x591d40;                                        // 0x00591b24: b 0x591d40
    /* nop */                                                   // 0x00591b28: nop 
label_0x591b2c:
    at = 0x6b << 16;                                            // 0x00591b2c: lui $at, 0x6b
    a0 = 0xf;                                                   // 0x00591b30: addiu $a0, $zero, 0xf
    func_0058dd40();  // 58dd40                                 // 0x00591b34: jal 0x58dd40
    g_006ae228 = v0;  // Global at 0x006ae228                   // 0x00591b38: sh $v0, -0x1dd8($at)
    func_0058dd40();  // 58dd40                                 // 0x00591b3c: jal 0x58dd40
    a0 = 0x10;                                                  // 0x00591b40: addiu $a0, $zero, 0x10
    at = 0x6b << 16;                                            // 0x00591b44: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00591b48: lh $v0, -0x1ddc($at)
    if (v0 <= 0) goto label_0x591b60;                           // 0x00591b4c: blez $v0, 0x591b60
    /* nop */                                                   // 0x00591b50: nop 
    v0 = v0 + -1;                                               // 0x00591b54: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00591b58: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591b5c: sh $v0, -0x1ddc($at)
label_0x591b60:
    at = 0x6b << 16;                                            // 0x00591b60: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00591b64: lh $v0, -0x1ddc($at)
    at = (v0 < 0x349) ? 1 : 0;                                  // 0x00591b68: slti $at, $v0, 0x349
    if (at == 0) goto label_0x591ba4;                           // 0x00591b6c: beqz $at, 0x591ba4
    /* nop */                                                   // 0x00591b70: nop 
    func_0058d450();  // 58d450                                 // 0x00591b74: jal 0x58d450
    /* nop */                                                   // 0x00591b78: nop 
    if (v0 == 0) goto label_0x591ba4;                           // 0x00591b7c: beqz $v0, 0x591ba4
    /* nop */                                                   // 0x00591b80: nop 
    v0 = 0x15;                                                  // 0x00591b84: addiu $v0, $zero, 0x15
    at = 0x6b << 16;                                            // 0x00591b88: lui $at, 0x6b
    func_001bfbc0();  // 1bfbc0                                 // 0x00591b8c: jal 0x1bfbc0
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591b90: sb $v0, -0x1dde($at)
    func_0058d9c0();  // 58d9c0                                 // 0x00591b94: jal 0x58d9c0
    a0 = 0x400;                                                 // 0x00591b98: addiu $a0, $zero, 0x400
    goto label_0x591d40;                                        // 0x00591b9c: b 0x591d40
    /* nop */                                                   // 0x00591ba0: nop 
label_0x591ba4:
    func_00592cd0();  // 592cd0                                 // 0x00591ba4: jal 0x592cd0
    /* nop */                                                   // 0x00591ba8: nop 
    func_001c0bd0();  // 1c0bd0                                 // 0x00591bac: jal 0x1c0bd0
    a0 = 0;                                                     // 0x00591bb0: move $a0, $zero
    if (v0 != 0) goto label_0x591d40;                           // 0x00591bb4: bnez $v0, 0x591d40
    /* nop */                                                   // 0x00591bb8: nop 
    func_001bfbc0();  // 1bfbc0                                 // 0x00591bbc: jal 0x1bfbc0
    /* nop */                                                   // 0x00591bc0: nop 
    v1 = 0x19;                                                  // 0x00591bc4: addiu $v1, $zero, 0x19
    at = 0x6b << 16;                                            // 0x00591bc8: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x00591bcc: sb $v1, -0x1dde($at)
    v0 = 0x14;                                                  // 0x00591bd0: addiu $v0, $zero, 0x14
    at = 0x6b << 16;                                            // 0x00591bd4: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591bd8: b 0x591d40
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591bdc: sh $v0, -0x1ddc($at)
label_0x591be0:
    func_0058dd40();  // 58dd40                                 // 0x00591be0: jal 0x58dd40
    /* nop */                                                   // 0x00591be4: nop 
    func_0058dd40();  // 58dd40                                 // 0x00591be8: jal 0x58dd40
    a0 = 0x10;                                                  // 0x00591bec: addiu $a0, $zero, 0x10
    at = 0x6b << 16;                                            // 0x00591bf0: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00591bf4: lh $v0, -0x1ddc($at)
    if (v0 <= 0) goto label_0x591c0c;                           // 0x00591bf8: blez $v0, 0x591c0c
    /* nop */                                                   // 0x00591bfc: nop 
    v0 = v0 + -1;                                               // 0x00591c00: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00591c04: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591c08: sh $v0, -0x1ddc($at)
label_0x591c0c:
    at = 0x6b << 16;                                            // 0x00591c0c: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00591c10: lh $v0, -0x1ddc($at)
    at = (v0 < 0xb) ? 1 : 0;                                    // 0x00591c14: slti $at, $v0, 0xb
    if (at == 0) goto label_0x591c50;                           // 0x00591c18: beqz $at, 0x591c50
    /* nop */                                                   // 0x00591c1c: nop 
    func_0058d450();  // 58d450                                 // 0x00591c20: jal 0x58d450
    /* nop */                                                   // 0x00591c24: nop 
    if (v0 == 0) goto label_0x591c50;                           // 0x00591c28: beqz $v0, 0x591c50
    /* nop */                                                   // 0x00591c2c: nop 
    v0 = 0x15;                                                  // 0x00591c30: addiu $v0, $zero, 0x15
    at = 0x6b << 16;                                            // 0x00591c34: lui $at, 0x6b
    func_001bfbc0();  // 1bfbc0                                 // 0x00591c38: jal 0x1bfbc0
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591c3c: sb $v0, -0x1dde($at)
    func_0058d9c0();  // 58d9c0                                 // 0x00591c40: jal 0x58d9c0
    a0 = 0x400;                                                 // 0x00591c44: addiu $a0, $zero, 0x400
    goto label_0x591d40;                                        // 0x00591c48: b 0x591d40
    /* nop */                                                   // 0x00591c4c: nop 
label_0x591c50:
    func_00592d60();  // 592d60                                 // 0x00591c50: jal 0x592d60
    /* nop */                                                   // 0x00591c54: nop 
    if (v0 == 0) goto label_0x591d40;                           // 0x00591c58: beqz $v0, 0x591d40
    v1 = 1;                                                     // 0x00591c5c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x591c70;                          // 0x00591c60: beq $v0, $v1, 0x591c70
    /* nop */                                                   // 0x00591c64: nop 
    goto label_0x591d40;                                        // 0x00591c68: b 0x591d40
    /* nop */                                                   // 0x00591c6c: nop 
label_0x591c70:
    func_001bfbc0();  // 1bfbc0                                 // 0x00591c70: jal 0x1bfbc0
    /* nop */                                                   // 0x00591c74: nop 
    v1 = 0x19;                                                  // 0x00591c78: addiu $v1, $zero, 0x19
    at = 0x6b << 16;                                            // 0x00591c7c: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x00591c80: sb $v1, -0x1dde($at)
    v0 = 0x14;                                                  // 0x00591c84: addiu $v0, $zero, 0x14
    at = 0x6b << 16;                                            // 0x00591c88: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591c8c: b 0x591d40
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591c90: sh $v0, -0x1ddc($at)
label_0x591c94:
    func_0058dd40();  // 58dd40                                 // 0x00591c94: jal 0x58dd40
    /* nop */                                                   // 0x00591c98: nop 
    func_0058dd40();  // 58dd40                                 // 0x00591c9c: jal 0x58dd40
    a0 = 0xc;                                                   // 0x00591ca0: addiu $a0, $zero, 0xc
    at = 0x6b << 16;                                            // 0x00591ca4: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00591ca8: lh $v0, -0x1ddc($at)
    if (v0 <= 0) goto label_0x591cc0;                           // 0x00591cac: blez $v0, 0x591cc0
    /* nop */                                                   // 0x00591cb0: nop 
    v0 = v0 + -1;                                               // 0x00591cb4: addiu $v0, $v0, -1
    at = 0x6b << 16;                                            // 0x00591cb8: lui $at, 0x6b
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591cbc: sh $v0, -0x1ddc($at)
label_0x591cc0:
    at = 0x6b << 16;                                            // 0x00591cc0: lui $at, 0x6b
    v0 = g_006ae224;  // Global at 0x006ae224                   // 0x00591cc4: lh $v0, -0x1ddc($at)
    at = (v0 < 0x349) ? 1 : 0;                                  // 0x00591cc8: slti $at, $v0, 0x349
    if (at == 0) goto label_0x591d00;                           // 0x00591ccc: beqz $at, 0x591d00
    /* nop */                                                   // 0x00591cd0: nop 
    func_0058d450();  // 58d450                                 // 0x00591cd4: jal 0x58d450
    /* nop */                                                   // 0x00591cd8: nop 
    if (v0 == 0) goto label_0x591d00;                           // 0x00591cdc: beqz $v0, 0x591d00
    /* nop */                                                   // 0x00591ce0: nop 
    v0 = 0x15;                                                  // 0x00591ce4: addiu $v0, $zero, 0x15
    at = 0x6b << 16;                                            // 0x00591ce8: lui $at, 0x6b
    a0 = 0x400;                                                 // 0x00591cec: addiu $a0, $zero, 0x400
    func_0058d9c0();  // 58d9c0                                 // 0x00591cf0: jal 0x58d9c0
    g_006ae222 = v0;  // Global at 0x006ae222                   // 0x00591cf4: sb $v0, -0x1dde($at)
    goto label_0x591d40;                                        // 0x00591cf8: b 0x591d40
    /* nop */                                                   // 0x00591cfc: nop 
label_0x591d00:
    func_00592cd0();  // 592cd0                                 // 0x00591d00: jal 0x592cd0
    /* nop */                                                   // 0x00591d04: nop 
    func_001c0bd0();  // 1c0bd0                                 // 0x00591d08: jal 0x1c0bd0
    a0 = 0;                                                     // 0x00591d0c: move $a0, $zero
    if (v0 != 0) goto label_0x591d40;                           // 0x00591d10: bnez $v0, 0x591d40
    /* nop */                                                   // 0x00591d14: nop 
    func_001bfbc0();  // 1bfbc0                                 // 0x00591d18: jal 0x1bfbc0
    /* nop */                                                   // 0x00591d1c: nop 
    v1 = 0x19;                                                  // 0x00591d20: addiu $v1, $zero, 0x19
    at = 0x6b << 16;                                            // 0x00591d24: lui $at, 0x6b
    g_006ae222 = v1;  // Global at 0x006ae222                   // 0x00591d28: sb $v1, -0x1dde($at)
    v0 = 0x14;                                                  // 0x00591d2c: addiu $v0, $zero, 0x14
    at = 0x6b << 16;                                            // 0x00591d30: lui $at, 0x6b
    goto label_0x591d40;                                        // 0x00591d34: b 0x591d40
    g_006ae224 = v0;  // Global at 0x006ae224                   // 0x00591d38: sh $v0, -0x1ddc($at)
label_0x591d3c:
    s0 = -1;                                                    // 0x00591d3c: addiu $s0, $zero, -1
label_0x591d40:
    v0 = s0;                                                    // 0x00591d40: move $v0, $s0
label_0x591d44:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00591d44: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00591d48: lq $s0, 0($sp)
    return;                                                     // 0x00591d4c: jr $ra
    sp = sp + 0x20;                                             // 0x00591d50: addiu $sp, $sp, 0x20
}