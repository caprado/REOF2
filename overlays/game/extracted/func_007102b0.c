void func_007102b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007102b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007102b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007102b8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007102bc: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x007102c0: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x007102c4: lhu $v1, 0x1f2($a0)
    v1 = v1 + -0x64;                                            // 0x007102c8: addi $v1, $v1, -0x64
    at = ((unsigned)v1 < (unsigned)0x20) ? 1 : 0;               // 0x007102cc: sltiu $at, $v1, 0x20
    if (at == 0) goto label_0x710acc;                           // 0x007102d0: beqz $at, 0x710acc
    FPU_F20 = FPU_F12;                                          // 0x007102d4: mov.s $f20, $f12
    a0 = 0x75 << 16;                                            // 0x007102d8: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x007102dc: sll $v1, $v1, 2
    a0 = 0x00755770;  // a0 + 0x5770                            // 0x007102e0: addiu $a0, $a0, 0x5770
    v1 = v1 + a0;                                               // 0x007102e4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007102e8: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007102ec: jr $v1
    /* nop */                                                   // 0x007102f0: nop 
    a0 = 0xc8;                                                  // 0x007102f4: addiu $a0, $zero, 0xc8
    a1 = s0;                                                    // 0x007102f8: move $a1, $s0
    a2 = 0x35;                                                  // 0x007102fc: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x00710300: jal 0x57d7b0
    a3 = 2;                                                     // 0x00710304: addiu $a3, $zero, 2
    a0 = 0x186;                                                 // 0x00710308: addiu $a0, $zero, 0x186
    a1 = s0;                                                    // 0x0071030c: move $a1, $s0
    a2 = 0x35;                                                  // 0x00710310: addiu $a2, $zero, 0x35
    a3 = 2;                                                     // 0x00710314: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00710318: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0071031c: mov.s $f12, $f20
    goto label_0x710ad0;                                        // 0x00710320: b 0x710ad0
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00710324: lh $v1, 0x540($s0)
    v1 = *(int16_t*)((s0) + 0x542);                             // 0x00710328: lh $v1, 0x542($s0)
    a0 = *(int16_t*)((s0) + 0x540);                             // 0x0071032c: lh $a0, 0x540($s0)
    if (v1 >= 0) goto label_0x710340;                           // 0x00710330: bgez $v1, 0x710340
    v0 = v1 >> 1;                                               // 0x00710334: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00710338: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0071033c: sra $v0, $v0, 1
label_0x710340:
    at = (v0 < a0) ? 1 : 0;                                     // 0x00710340: slt $at, $v0, $a0
    if (at == 0) goto label_0x71039c;                           // 0x00710344: beqz $at, 0x71039c
    /* nop */                                                   // 0x00710348: nop 
    a0 = 0x8c;                                                  // 0x0071034c: addiu $a0, $zero, 0x8c
    a1 = s0;                                                    // 0x00710350: move $a1, $s0
    a2 = 0;                                                     // 0x00710354: move $a2, $zero
    a3 = 0;                                                     // 0x00710358: move $a3, $zero
    func_00710c80();  // 710c80                                 // 0x0071035c: jal 0x710c80
    FPU_F12 = FPU_F20;                                          // 0x00710360: mov.s $f12, $f20
    a0 = 0x8e;                                                  // 0x00710364: addiu $a0, $zero, 0x8e
    a1 = s0;                                                    // 0x00710368: move $a1, $s0
    a2 = 0;                                                     // 0x0071036c: move $a2, $zero
    a3 = 1;                                                     // 0x00710370: addiu $a3, $zero, 1
    func_00710c80();  // 710c80                                 // 0x00710374: jal 0x710c80
    FPU_F12 = FPU_F20;                                          // 0x00710378: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x0071037c: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x00710380: move $a1, $s0
    a2 = 0;                                                     // 0x00710384: move $a2, $zero
    a3 = 0xcc;                                                  // 0x00710388: addiu $a3, $zero, 0xcc
    func_0057dc40();  // 57dc40                                 // 0x0071038c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00710390: mov.s $f12, $f20
    goto label_0x7103e8;                                        // 0x00710394: b 0x7103e8
    a0 = 0x46;                                                  // 0x00710398: addiu $a0, $zero, 0x46
label_0x71039c:
    a0 = 0x8c;                                                  // 0x0071039c: addiu $a0, $zero, 0x8c
    a1 = s0;                                                    // 0x007103a0: move $a1, $s0
    a2 = 1;                                                     // 0x007103a4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x007103a8: move $a3, $zero
    func_00710c80();  // 710c80                                 // 0x007103ac: jal 0x710c80
    FPU_F12 = FPU_F20;                                          // 0x007103b0: mov.s $f12, $f20
    a2 = 1;                                                     // 0x007103b4: addiu $a2, $zero, 1
    a0 = 0x8e;                                                  // 0x007103b8: addiu $a0, $zero, 0x8e
    a1 = s0;                                                    // 0x007103bc: move $a1, $s0
    a3 = a2;                                                    // 0x007103c0: move $a3, $a2
    func_00710c80();  // 710c80                                 // 0x007103c4: jal 0x710c80
    FPU_F12 = FPU_F20;                                          // 0x007103c8: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x007103cc: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x007103d0: move $a1, $s0
    a2 = 0;                                                     // 0x007103d4: move $a2, $zero
    a3 = 0x1f;                                                  // 0x007103d8: addiu $a3, $zero, 0x1f
    func_0057dc40();  // 57dc40                                 // 0x007103dc: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x007103e0: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x007103e4: addiu $a0, $zero, 0x46
label_0x7103e8:
    a1 = s0;                                                    // 0x007103e8: move $a1, $s0
    a2 = 0x35;                                                  // 0x007103ec: addiu $a2, $zero, 0x35
    a3 = 2;                                                     // 0x007103f0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x007103f4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x007103f8: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x007103fc: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x00710400: move $a1, $s0
    a2 = 1;                                                     // 0x00710404: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00710408: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0071040c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710410: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x00710414: addiu $a0, $zero, 0xd2
    a1 = s0;                                                    // 0x00710418: move $a1, $s0
    a2 = 0x35;                                                  // 0x0071041c: addiu $a2, $zero, 0x35
    a3 = 2;                                                     // 0x00710420: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00710424: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710428: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x0071042c: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x00710430: move $a1, $s0
    a2 = 0;                                                     // 0x00710434: move $a2, $zero
    func_00710c10();  // 710c10                                 // 0x00710438: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x0071043c: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x00710440: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x00710444: move $a1, $s0
    a2 = 0xc2;                                                  // 0x00710448: addiu $a2, $zero, 0xc2
    a3 = 0xc;                                                   // 0x0071044c: addiu $a3, $zero, 0xc
    func_00710d60();  // 710d60                                 // 0x00710450: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x00710454: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x00710458: b 0x710acc
    /* nop */                                                   // 0x0071045c: nop 
    a0 = 0x46;                                                  // 0x00710460: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00710464: move $a1, $s0
    a2 = 0x35;                                                  // 0x00710468: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x0071046c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00710470: addiu $a3, $zero, 2
    a0 = 0xa6;                                                  // 0x00710474: addiu $a0, $zero, 0xa6
    a1 = s0;                                                    // 0x00710478: move $a1, $s0
    a2 = 0;                                                     // 0x0071047c: move $a2, $zero
    a3 = 0;                                                     // 0x00710480: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710484: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710488: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x0071048c: addiu $a0, $zero, 0xd2
    a1 = s0;                                                    // 0x00710490: move $a1, $s0
    a2 = 0x35;                                                  // 0x00710494: addiu $a2, $zero, 0x35
    a3 = 2;                                                     // 0x00710498: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0071049c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x007104a0: mov.s $f12, $f20
    a0 = 0xa6;                                                  // 0x007104a4: addiu $a0, $zero, 0xa6
    a1 = s0;                                                    // 0x007104a8: move $a1, $s0
    a2 = 0;                                                     // 0x007104ac: move $a2, $zero
    func_00710c10();  // 710c10                                 // 0x007104b0: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x007104b4: mov.s $f12, $f20
    a0 = 0xa6;                                                  // 0x007104b8: addiu $a0, $zero, 0xa6
    a1 = s0;                                                    // 0x007104bc: move $a1, $s0
    a2 = 0x92;                                                  // 0x007104c0: addiu $a2, $zero, 0x92
    a3 = 6;                                                     // 0x007104c4: addiu $a3, $zero, 6
    func_00710d60();  // 710d60                                 // 0x007104c8: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007104cc: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x007104d0: b 0x710acc
    /* nop */                                                   // 0x007104d4: nop 
    a2 = 2;                                                     // 0x007104d8: addiu $a2, $zero, 2
    a0 = 0x30;                                                  // 0x007104dc: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x007104e0: move $a1, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x007104e4: jal 0x57d7b0
    a3 = a2;                                                    // 0x007104e8: move $a3, $a2
    a0 = 0x40;                                                  // 0x007104ec: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x007104f0: move $a1, $s0
    a2 = 0;                                                     // 0x007104f4: move $a2, $zero
    a3 = 0;                                                     // 0x007104f8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x007104fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710500: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00710504: addiu $a2, $zero, 2
    a0 = 0x4a;                                                  // 0x00710508: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x0071050c: move $a1, $s0
    a3 = a2;                                                    // 0x00710510: move $a3, $a2
    func_0057d7b0();  // 57d7b0                                 // 0x00710514: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710518: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0071051c: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x00710520: move $a1, $s0
    a2 = 1;                                                     // 0x00710524: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00710528: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0071052c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710530: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x00710534: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x00710538: move $a1, $s0
    a2 = 0;                                                     // 0x0071053c: move $a2, $zero
    func_00710c10();  // 710c10                                 // 0x00710540: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x00710544: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x00710548: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0071054c: move $a1, $s0
    a2 = 0;                                                     // 0x00710550: move $a2, $zero
    func_00710c10();  // 710c10                                 // 0x00710554: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x00710558: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x0071055c: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00710560: move $a1, $s0
    a2 = 0x92;                                                  // 0x00710564: addiu $a2, $zero, 0x92
    a3 = 0x26;                                                  // 0x00710568: addiu $a3, $zero, 0x26
    func_00710d60();  // 710d60                                 // 0x0071056c: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x00710570: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x00710574: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x00710578: move $a1, $s0
    a2 = 0x92;                                                  // 0x0071057c: addiu $a2, $zero, 0x92
    a3 = 6;                                                     // 0x00710580: addiu $a3, $zero, 6
    func_00710d60();  // 710d60                                 // 0x00710584: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x00710588: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x0071058c: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00710590: move $a1, $s0
    a2 = 0x92;                                                  // 0x00710594: addiu $a2, $zero, 0x92
    a3 = 0x26;                                                  // 0x00710598: addiu $a3, $zero, 0x26
    func_00710d60();  // 710d60                                 // 0x0071059c: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007105a0: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x007105a4: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x007105a8: move $a1, $s0
    a2 = 0x92;                                                  // 0x007105ac: addiu $a2, $zero, 0x92
    a3 = 0x22;                                                  // 0x007105b0: addiu $a3, $zero, 0x22
    func_00710d60();  // 710d60                                 // 0x007105b4: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007105b8: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x007105bc: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x007105c0: move $a1, $s0
    a2 = 0xc2;                                                  // 0x007105c4: addiu $a2, $zero, 0xc2
    a3 = 0xc;                                                   // 0x007105c8: addiu $a3, $zero, 0xc
    func_00710d60();  // 710d60                                 // 0x007105cc: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007105d0: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x007105d4: b 0x710acc
    /* nop */                                                   // 0x007105d8: nop 
    a2 = 2;                                                     // 0x007105dc: addiu $a2, $zero, 2
    a0 = 0x30;                                                  // 0x007105e0: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x007105e4: move $a1, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x007105e8: jal 0x57d7b0
    a3 = a2;                                                    // 0x007105ec: move $a3, $a2
    a0 = 0x40;                                                  // 0x007105f0: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x007105f4: move $a1, $s0
    a2 = 1;                                                     // 0x007105f8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x007105fc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710600: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710604: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00710608: addiu $a2, $zero, 2
    a0 = 0x4a;                                                  // 0x0071060c: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00710610: move $a1, $s0
    a3 = a2;                                                    // 0x00710614: move $a3, $a2
    func_0057d7b0();  // 57d7b0                                 // 0x00710618: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0071061c: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x00710620: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x00710624: move $a1, $s0
    a2 = 0;                                                     // 0x00710628: move $a2, $zero
    a3 = 0;                                                     // 0x0071062c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710630: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710634: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x00710638: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0071063c: move $a1, $s0
    a2 = 0;                                                     // 0x00710640: move $a2, $zero
    func_00710c10();  // 710c10                                 // 0x00710644: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x00710648: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x0071064c: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x00710650: move $a1, $s0
    a2 = 0;                                                     // 0x00710654: move $a2, $zero
    func_00710c10();  // 710c10                                 // 0x00710658: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x0071065c: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x00710660: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00710664: move $a1, $s0
    a2 = 0x92;                                                  // 0x00710668: addiu $a2, $zero, 0x92
    a3 = 0x26;                                                  // 0x0071066c: addiu $a3, $zero, 0x26
    func_00710d60();  // 710d60                                 // 0x00710670: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x00710674: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x00710678: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x0071067c: move $a1, $s0
    a2 = 0x92;                                                  // 0x00710680: addiu $a2, $zero, 0x92
    a3 = 0x26;                                                  // 0x00710684: addiu $a3, $zero, 0x26
    func_00710d60();  // 710d60                                 // 0x00710688: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x0071068c: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00710690: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00710694: move $a1, $s0
    a2 = 0x92;                                                  // 0x00710698: addiu $a2, $zero, 0x92
    a3 = 0x22;                                                  // 0x0071069c: addiu $a3, $zero, 0x22
    func_00710d60();  // 710d60                                 // 0x007106a0: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007106a4: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x007106a8: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x007106ac: move $a1, $s0
    a2 = 0xc2;                                                  // 0x007106b0: addiu $a2, $zero, 0xc2
    a3 = 0xc;                                                   // 0x007106b4: addiu $a3, $zero, 0xc
    func_00710d60();  // 710d60                                 // 0x007106b8: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007106bc: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x007106c0: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x007106c4: move $a1, $s0
    a2 = 0x92;                                                  // 0x007106c8: addiu $a2, $zero, 0x92
    a3 = 6;                                                     // 0x007106cc: addiu $a3, $zero, 6
    func_00710d60();  // 710d60                                 // 0x007106d0: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007106d4: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x007106d8: b 0x710acc
    /* nop */                                                   // 0x007106dc: nop 
    a0 = 0x14;                                                  // 0x007106e0: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x007106e4: move $a1, $s0
    a2 = 0x12;                                                  // 0x007106e8: addiu $a2, $zero, 0x12
    func_0057d7b0();  // 57d7b0                                 // 0x007106ec: jal 0x57d7b0
    a3 = 0;                                                     // 0x007106f0: move $a3, $zero
    a0 = 0x64;                                                  // 0x007106f4: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x007106f8: move $a1, $s0
    a2 = 0x12;                                                  // 0x007106fc: addiu $a2, $zero, 0x12
    a3 = 0;                                                     // 0x00710700: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710704: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710708: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0071070c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00710710: move $a1, $s0
    a2 = 0xc2;                                                  // 0x00710714: addiu $a2, $zero, 0xc2
    a3 = 0;                                                     // 0x00710718: move $a3, $zero
    func_00710d60();  // 710d60                                 // 0x0071071c: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x00710720: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x00710724: b 0x710acc
    /* nop */                                                   // 0x00710728: nop 
    a0 = 0x34;                                                  // 0x0071072c: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00710730: move $a1, $s0
    a2 = 0x14;                                                  // 0x00710734: addiu $a2, $zero, 0x14
    func_0057d7b0();  // 57d7b0                                 // 0x00710738: jal 0x57d7b0
    a3 = 0;                                                     // 0x0071073c: move $a3, $zero
    a0 = 0x72;                                                  // 0x00710740: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x00710744: move $a1, $s0
    a2 = 0x14;                                                  // 0x00710748: addiu $a2, $zero, 0x14
    a3 = 0;                                                     // 0x0071074c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710750: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710754: mov.s $f12, $f20
    a0 = 0xc8;                                                  // 0x00710758: addiu $a0, $zero, 0xc8
    a1 = s0;                                                    // 0x0071075c: move $a1, $s0
    a2 = 0x35;                                                  // 0x00710760: addiu $a2, $zero, 0x35
    a3 = 2;                                                     // 0x00710764: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00710768: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0071076c: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00710770: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00710774: move $a1, $s0
    a2 = 0xc2;                                                  // 0x00710778: addiu $a2, $zero, 0xc2
    a3 = 0;                                                     // 0x0071077c: move $a3, $zero
    func_00710d60();  // 710d60                                 // 0x00710780: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x00710784: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x00710788: b 0x710acc
    /* nop */                                                   // 0x0071078c: nop 
    a0 = 0x12;                                                  // 0x00710790: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00710794: move $a1, $s0
    a2 = 0x35;                                                  // 0x00710798: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x0071079c: jal 0x57d7b0
    a3 = 2;                                                     // 0x007107a0: addiu $a3, $zero, 2
    a0 = 0x70;                                                  // 0x007107a4: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x007107a8: move $a1, $s0
    a2 = 0;                                                     // 0x007107ac: move $a2, $zero
    a3 = 0;                                                     // 0x007107b0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x007107b4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x007107b8: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x007107bc: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x007107c0: move $a1, $s0
    a2 = 0;                                                     // 0x007107c4: move $a2, $zero
    func_00710c10();  // 710c10                                 // 0x007107c8: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x007107cc: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x007107d0: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x007107d4: move $a1, $s0
    a2 = 0x92;                                                  // 0x007107d8: addiu $a2, $zero, 0x92
    a3 = 6;                                                     // 0x007107dc: addiu $a3, $zero, 6
    func_00710d60();  // 710d60                                 // 0x007107e0: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007107e4: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x007107e8: b 0x710acc
    /* nop */                                                   // 0x007107ec: nop 
    a0 = 0;                                                     // 0x007107f0: move $a0, $zero
    a1 = s0;                                                    // 0x007107f4: move $a1, $s0
    a2 = 2;                                                     // 0x007107f8: addiu $a2, $zero, 2
    func_00710c80();  // 710c80                                 // 0x007107fc: jal 0x710c80
    a3 = 0;                                                     // 0x00710800: move $a3, $zero
    a0 = 0;                                                     // 0x00710804: move $a0, $zero
    a1 = s0;                                                    // 0x00710808: move $a1, $s0
    a2 = 2;                                                     // 0x0071080c: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x00710810: addiu $a3, $zero, 1
    func_00710c80();  // 710c80                                 // 0x00710814: jal 0x710c80
    FPU_F12 = FPU_F20;                                          // 0x00710818: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x0071081c: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x00710820: move $a1, $s0
    a2 = 4;                                                     // 0x00710824: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00710828: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0071082c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710830: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x00710834: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x00710838: move $a1, $s0
    a2 = 4;                                                     // 0x0071083c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00710840: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710844: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710848: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x0071084c: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x00710850: move $a1, $s0
    a2 = 1;                                                     // 0x00710854: addiu $a2, $zero, 1
    func_00710c10();  // 710c10                                 // 0x00710858: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x0071085c: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x00710860: addiu $a0, $zero, 0x92
    a1 = s0;                                                    // 0x00710864: move $a1, $s0
    a2 = 0x11;                                                  // 0x00710868: addiu $a2, $zero, 0x11
    a3 = 0;                                                     // 0x0071086c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710870: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710874: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x00710878: b 0x710acc
    /* nop */                                                   // 0x0071087c: nop 
    a0 = 0x24;                                                  // 0x00710880: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00710884: move $a1, $s0
    a2 = 1;                                                     // 0x00710888: addiu $a2, $zero, 1
    func_0057d7b0();  // 57d7b0                                 // 0x0071088c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00710890: move $a3, $zero
    a0 = 0x64;                                                  // 0x00710894: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00710898: move $a1, $s0
    a2 = 0x35;                                                  // 0x0071089c: addiu $a2, $zero, 0x35
    a3 = 2;                                                     // 0x007108a0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x007108a4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x007108a8: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x007108ac: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x007108b0: move $a1, $s0
    a2 = 0;                                                     // 0x007108b4: move $a2, $zero
    func_00710c10();  // 710c10                                 // 0x007108b8: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x007108bc: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x007108c0: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x007108c4: move $a1, $s0
    a2 = 0xc2;                                                  // 0x007108c8: addiu $a2, $zero, 0xc2
    a3 = 0xc;                                                   // 0x007108cc: addiu $a3, $zero, 0xc
    func_00710d60();  // 710d60                                 // 0x007108d0: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007108d4: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x007108d8: b 0x710acc
    /* nop */                                                   // 0x007108dc: nop 
    a0 = 2;                                                     // 0x007108e0: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x007108e4: move $a1, $s0
    a2 = 0x33;                                                  // 0x007108e8: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x007108ec: jal 0x57d7b0
    a3 = a0;                                                    // 0x007108f0: move $a3, $a0
    a0 = 0x6e;                                                  // 0x007108f4: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x007108f8: move $a1, $s0
    a2 = 9;                                                     // 0x007108fc: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x00710900: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710904: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710908: mov.s $f12, $f20
    a0 = 0xc8;                                                  // 0x0071090c: addiu $a0, $zero, 0xc8
    a1 = s0;                                                    // 0x00710910: move $a1, $s0
    a2 = 8;                                                     // 0x00710914: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x00710918: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0071091c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710920: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x00710924: b 0x710acc
    /* nop */                                                   // 0x00710928: nop 
    a0 = 2;                                                     // 0x0071092c: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x00710930: move $a1, $s0
    a2 = 0x33;                                                  // 0x00710934: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x00710938: jal 0x57d7b0
    a3 = a0;                                                    // 0x0071093c: move $a3, $a0
    a0 = 0x9c;                                                  // 0x00710940: addiu $a0, $zero, 0x9c
    a1 = s0;                                                    // 0x00710944: move $a1, $s0
    a2 = 0x17;                                                  // 0x00710948: addiu $a2, $zero, 0x17
    a3 = 0;                                                     // 0x0071094c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710950: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710954: mov.s $f12, $f20
    a0 = 0xae;                                                  // 0x00710958: addiu $a0, $zero, 0xae
    a1 = s0;                                                    // 0x0071095c: move $a1, $s0
    a2 = 0xb;                                                   // 0x00710960: addiu $a2, $zero, 0xb
    a3 = 0;                                                     // 0x00710964: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710968: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0071096c: mov.s $f12, $f20
    a0 = 0xae;                                                  // 0x00710970: addiu $a0, $zero, 0xae
    a1 = s0;                                                    // 0x00710974: move $a1, $s0
    a2 = 1;                                                     // 0x00710978: addiu $a2, $zero, 1
    func_00710c10();  // 710c10                                 // 0x0071097c: jal 0x710c10
    FPU_F12 = FPU_F20;                                          // 0x00710980: mov.s $f12, $f20
    a0 = 0xae;                                                  // 0x00710984: addiu $a0, $zero, 0xae
    a1 = s0;                                                    // 0x00710988: move $a1, $s0
    a2 = 0x81;                                                  // 0x0071098c: addiu $a2, $zero, 0x81
    a3 = 0x1e;                                                  // 0x00710990: addiu $a3, $zero, 0x1e
    func_00710d60();  // 710d60                                 // 0x00710994: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x00710998: mov.s $f12, $f20
    a0 = 0xae;                                                  // 0x0071099c: addiu $a0, $zero, 0xae
    a1 = s0;                                                    // 0x007109a0: move $a1, $s0
    a2 = 0x81;                                                  // 0x007109a4: addiu $a2, $zero, 0x81
    a3 = 0x22;                                                  // 0x007109a8: addiu $a3, $zero, 0x22
    func_00710d60();  // 710d60                                 // 0x007109ac: jal 0x710d60
    FPU_F12 = FPU_F20;                                          // 0x007109b0: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x007109b4: b 0x710acc
    /* nop */                                                   // 0x007109b8: nop 
    a0 = 0x1e;                                                  // 0x007109bc: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x007109c0: move $a1, $s0
    a2 = 0x16;                                                  // 0x007109c4: addiu $a2, $zero, 0x16
    func_0057d7b0();  // 57d7b0                                 // 0x007109c8: jal 0x57d7b0
    a3 = 0;                                                     // 0x007109cc: move $a3, $zero
    a0 = 0x6e;                                                  // 0x007109d0: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x007109d4: move $a1, $s0
    a2 = 0x35;                                                  // 0x007109d8: addiu $a2, $zero, 0x35
    a3 = 2;                                                     // 0x007109dc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x007109e0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x007109e4: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x007109e8: b 0x710acc
    /* nop */                                                   // 0x007109ec: nop 
    a0 = 0xa;                                                   // 0x007109f0: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x007109f4: move $a1, $s0
    a2 = 0x12;                                                  // 0x007109f8: addiu $a2, $zero, 0x12
    func_0057d7b0();  // 57d7b0                                 // 0x007109fc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00710a00: move $a3, $zero
    goto label_0x710acc;                                        // 0x00710a04: b 0x710acc
    /* nop */                                                   // 0x00710a08: nop 
    a0 = 2;                                                     // 0x00710a0c: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x00710a10: move $a1, $s0
    a2 = 0x37;                                                  // 0x00710a14: addiu $a2, $zero, 0x37
    func_0057d7b0();  // 57d7b0                                 // 0x00710a18: jal 0x57d7b0
    a3 = 0;                                                     // 0x00710a1c: move $a3, $zero
    a0 = 0x1e;                                                  // 0x00710a20: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00710a24: move $a1, $s0
    a2 = 0x11;                                                  // 0x00710a28: addiu $a2, $zero, 0x11
    a3 = 0;                                                     // 0x00710a2c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710a30: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710a34: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00710a38: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00710a3c: move $a1, $s0
    a2 = 0x11;                                                  // 0x00710a40: addiu $a2, $zero, 0x11
    a3 = 0;                                                     // 0x00710a44: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710a48: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710a4c: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00710a50: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x00710a54: move $a1, $s0
    a2 = 0x11;                                                  // 0x00710a58: addiu $a2, $zero, 0x11
    a3 = 0;                                                     // 0x00710a5c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710a60: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710a64: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00710a68: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00710a6c: move $a1, $s0
    a2 = 0x11;                                                  // 0x00710a70: addiu $a2, $zero, 0x11
    a3 = 0;                                                     // 0x00710a74: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710a78: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710a7c: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x00710a80: addiu $a0, $zero, 0x82
    a1 = s0;                                                    // 0x00710a84: move $a1, $s0
    a2 = 0x11;                                                  // 0x00710a88: addiu $a2, $zero, 0x11
    a3 = 0;                                                     // 0x00710a8c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710a90: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710a94: mov.s $f12, $f20
    a0 = 0x92;                                                  // 0x00710a98: addiu $a0, $zero, 0x92
    a1 = s0;                                                    // 0x00710a9c: move $a1, $s0
    a2 = 0x11;                                                  // 0x00710aa0: addiu $a2, $zero, 0x11
    a3 = 0;                                                     // 0x00710aa4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00710aa8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00710aac: mov.s $f12, $f20
    goto label_0x710acc;                                        // 0x00710ab0: b 0x710acc
    /* nop */                                                   // 0x00710ab4: nop 
    a0 = 0x5a;                                                  // 0x00710ab8: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x00710abc: move $a1, $s0
    a2 = 0x35;                                                  // 0x00710ac0: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x00710ac4: jal 0x57d7b0
    a3 = 2;                                                     // 0x00710ac8: addiu $a3, $zero, 2
label_0x710acc:
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x00710acc: lh $v1, 0x540($s0)
label_0x710ad0:
    if (v1 <= 0) goto label_0x710bf4;                           // 0x00710ad0: blez $v1, 0x710bf4
    /* nop */                                                   // 0x00710ad4: nop 
    a0 = *(uint16_t*)((s0) + 0x252);                            // 0x00710ad8: lhu $a0, 0x252($s0)
    v1 = 0x12d;                                                 // 0x00710adc: addiu $v1, $zero, 0x12d
    if (a0 != v1) goto label_0x710b14;                          // 0x00710ae0: bne $a0, $v1, 0x710b14
    /* nop */                                                   // 0x00710ae4: nop 
    v0 = 0x4208 << 16;                                          // 0x00710ae8: lui $v0, 0x4208
    a0 = s0;                                                    // 0x00710aec: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00710af0: mtc1 $v0, $f12
    a1 = 3;                                                     // 0x00710af4: addiu $a1, $zero, 3
    func_00545580();  // 545580                                 // 0x00710af8: jal 0x545580
    FPU_F13 = FPU_F20;                                          // 0x00710afc: mov.s $f13, $f20
    if (v0 == 0) goto label_0x710b14;                           // 0x00710b00: beqz $v0, 0x710b14
    a0 = s0;                                                    // 0x00710b04: move $a0, $s0
    a1 = 0x13;                                                  // 0x00710b08: addiu $a1, $zero, 0x13
    func_001b8a80();  // 1b8a80                                 // 0x00710b0c: jal 0x1b8a80
    a2 = 0;                                                     // 0x00710b10: move $a2, $zero
label_0x710b14:
    a0 = *(uint16_t*)((s0) + 0x272);                            // 0x00710b14: lhu $a0, 0x272($s0)
    v1 = 0x192;                                                 // 0x00710b18: addiu $v1, $zero, 0x192
    if (a0 != v1) goto label_0x710b84;                          // 0x00710b1c: bne $a0, $v1, 0x710b84
    /* nop */                                                   // 0x00710b20: nop 
    v0 = 0x4140 << 16;                                          // 0x00710b24: lui $v0, 0x4140
    a0 = s0;                                                    // 0x00710b28: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00710b2c: mtc1 $v0, $f12
    a1 = 4;                                                     // 0x00710b30: addiu $a1, $zero, 4
    func_00545580();  // 545580                                 // 0x00710b34: jal 0x545580
    FPU_F13 = FPU_F20;                                          // 0x00710b38: mov.s $f13, $f20
    if (v0 == 0) goto label_0x710b58;                           // 0x00710b3c: beqz $v0, 0x710b58
    a0 = s0;                                                    // 0x00710b40: move $a0, $s0
    a1 = 0x17;                                                  // 0x00710b44: addiu $a1, $zero, 0x17
    func_001b8a80();  // 1b8a80                                 // 0x00710b48: jal 0x1b8a80
    a2 = 0;                                                     // 0x00710b4c: move $a2, $zero
    goto label_0x710b88;                                        // 0x00710b50: b 0x710b88
    a0 = *(uint16_t*)((s0) + 0x292);                            // 0x00710b54: lhu $a0, 0x292($s0)
label_0x710b58:
    v0 = 0x41d0 << 16;                                          // 0x00710b58: lui $v0, 0x41d0
    a0 = s0;                                                    // 0x00710b5c: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00710b60: mtc1 $v0, $f12
    a1 = 4;                                                     // 0x00710b64: addiu $a1, $zero, 4
    func_00545580();  // 545580                                 // 0x00710b68: jal 0x545580
    FPU_F13 = FPU_F20;                                          // 0x00710b6c: mov.s $f13, $f20
    if (v0 == 0) goto label_0x710b84;                           // 0x00710b70: beqz $v0, 0x710b84
    a0 = s0;                                                    // 0x00710b74: move $a0, $s0
    a1 = 0x17;                                                  // 0x00710b78: addiu $a1, $zero, 0x17
    func_001b8a80();  // 1b8a80                                 // 0x00710b7c: jal 0x1b8a80
    a2 = 0;                                                     // 0x00710b80: move $a2, $zero
label_0x710b84:
    a0 = *(uint16_t*)((s0) + 0x292);                            // 0x00710b84: lhu $a0, 0x292($s0)
label_0x710b88:
    v1 = 0x192;                                                 // 0x00710b88: addiu $v1, $zero, 0x192
    if (a0 != v1) goto label_0x710bf4;                          // 0x00710b8c: bne $a0, $v1, 0x710bf4
    /* nop */                                                   // 0x00710b90: nop 
    v0 = 0x4140 << 16;                                          // 0x00710b94: lui $v0, 0x4140
    a0 = s0;                                                    // 0x00710b98: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00710b9c: mtc1 $v0, $f12
    a1 = 5;                                                     // 0x00710ba0: addiu $a1, $zero, 5
    func_00545580();  // 545580                                 // 0x00710ba4: jal 0x545580
    FPU_F13 = FPU_F20;                                          // 0x00710ba8: mov.s $f13, $f20
    if (v0 == 0) goto label_0x710bc8;                           // 0x00710bac: beqz $v0, 0x710bc8
    a0 = s0;                                                    // 0x00710bb0: move $a0, $s0
    a1 = 0x17;                                                  // 0x00710bb4: addiu $a1, $zero, 0x17
    func_001b8a80();  // 1b8a80                                 // 0x00710bb8: jal 0x1b8a80
    a2 = 0;                                                     // 0x00710bbc: move $a2, $zero
    goto label_0x710bf8;                                        // 0x00710bc0: b 0x710bf8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00710bc4: ld $ra, 0x20($sp)
label_0x710bc8:
    v0 = 0x41d0 << 16;                                          // 0x00710bc8: lui $v0, 0x41d0
    a0 = s0;                                                    // 0x00710bcc: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00710bd0: mtc1 $v0, $f12
    a1 = 5;                                                     // 0x00710bd4: addiu $a1, $zero, 5
    func_00545580();  // 545580                                 // 0x00710bd8: jal 0x545580
    FPU_F13 = FPU_F20;                                          // 0x00710bdc: mov.s $f13, $f20
    if (v0 == 0) goto label_0x710bf4;                           // 0x00710be0: beqz $v0, 0x710bf4
    a0 = s0;                                                    // 0x00710be4: move $a0, $s0
    a1 = 0x17;                                                  // 0x00710be8: addiu $a1, $zero, 0x17
    func_001b8a80();  // 1b8a80                                 // 0x00710bec: jal 0x1b8a80
    a2 = 0;                                                     // 0x00710bf0: move $a2, $zero
label_0x710bf4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00710bf4: ld $ra, 0x20($sp)
label_0x710bf8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00710bf8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00710bfc: lq $s0, 0x10($sp)
    return;                                                     // 0x00710c00: jr $ra
    sp = sp + 0x30;                                             // 0x00710c04: addiu $sp, $sp, 0x30
}