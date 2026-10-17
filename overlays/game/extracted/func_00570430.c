void func_00570430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00570430: addiu $sp, $sp, -0x30
    v1 = 0x26c;                                                 // 0x00570434: addiu $v1, $zero, 0x26c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00570438: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057043c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00570440: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00570444: move $s0, $a0
    v0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00570448: lhu $v0, 0x1f2($a0)
    if (v0 == v1) goto label_0x570948;                          // 0x0057044c: beq $v0, $v1, 0x570948
    FPU_F20 = FPU_F12;                                          // 0x00570450: mov.s $f20, $f12
    v1 = 0x262;                                                 // 0x00570454: addiu $v1, $zero, 0x262
    if (v0 == v1) goto label_0x570918;                          // 0x00570458: beq $v0, $v1, 0x570918
    a0 = 0x1a;                                                  // 0x0057045c: addiu $a0, $zero, 0x1a
    v1 = 0x261;                                                 // 0x00570460: addiu $v1, $zero, 0x261
    if (v0 == v1) goto label_0x5708e8;                          // 0x00570464: beq $v0, $v1, 0x5708e8
    a0 = 0x38;                                                  // 0x00570468: addiu $a0, $zero, 0x38
    v1 = 0x260;                                                 // 0x0057046c: addiu $v1, $zero, 0x260
    if (v0 == v1) goto label_0x5708b8;                          // 0x00570470: beq $v0, $v1, 0x5708b8
    a0 = 0x24;                                                  // 0x00570474: addiu $a0, $zero, 0x24
    v1 = 0x1a3;                                                 // 0x00570478: addiu $v1, $zero, 0x1a3
    if (v0 == v1) goto label_0x570888;                          // 0x0057047c: beq $v0, $v1, 0x570888
    a0 = 0x14;                                                  // 0x00570480: addiu $a0, $zero, 0x14
    v1 = 0x1a2;                                                 // 0x00570484: addiu $v1, $zero, 0x1a2
    if (v0 == v1) goto label_0x570858;                          // 0x00570488: beq $v0, $v1, 0x570858
    a0 = 0x14;                                                  // 0x0057048c: addiu $a0, $zero, 0x14
    v1 = 0x17b;                                                 // 0x00570490: addiu $v1, $zero, 0x17b
    if (v0 == v1) goto label_0x570828;                          // 0x00570494: beq $v0, $v1, 0x570828
    a0 = 0x12;                                                  // 0x00570498: addiu $a0, $zero, 0x12
    v1 = 0x17a;                                                 // 0x0057049c: addiu $v1, $zero, 0x17a
    if (v0 == v1) goto label_0x5707f8;                          // 0x005704a0: beq $v0, $v1, 0x5707f8
    a0 = 0x14;                                                  // 0x005704a4: addiu $a0, $zero, 0x14
    v1 = 0x122;                                                 // 0x005704a8: addiu $v1, $zero, 0x122
    if (v0 == v1) goto label_0x570798;                          // 0x005704ac: beq $v0, $v1, 0x570798
    a0 = 0x1a;                                                  // 0x005704b0: addiu $a0, $zero, 0x1a
    v1 = 0x121;                                                 // 0x005704b4: addiu $v1, $zero, 0x121
    if (v0 == v1) goto label_0x570768;                          // 0x005704b8: beq $v0, $v1, 0x570768
    a0 = 0x2e;                                                  // 0x005704bc: addiu $a0, $zero, 0x2e
    v1 = 0x120;                                                 // 0x005704c0: addiu $v1, $zero, 0x120
    if (v0 == v1) goto label_0x570738;                          // 0x005704c4: beq $v0, $v1, 0x570738
    a0 = 0x2c;                                                  // 0x005704c8: addiu $a0, $zero, 0x2c
    v1 = 0x11f;                                                 // 0x005704cc: addiu $v1, $zero, 0x11f
    if (v0 == v1) goto label_0x570708;                          // 0x005704d0: beq $v0, $v1, 0x570708
    a0 = 0xe;                                                   // 0x005704d4: addiu $a0, $zero, 0xe
    v1 = 0xc0;                                                  // 0x005704d8: addiu $v1, $zero, 0xc0
    if (v0 == v1) goto label_0x5706f0;                          // 0x005704dc: beq $v0, $v1, 0x5706f0
    a0 = 0x2e;                                                  // 0x005704e0: addiu $a0, $zero, 0x2e
    v1 = 0xbf;                                                  // 0x005704e4: addiu $v1, $zero, 0xbf
    if (v0 == v1) goto label_0x5706d8;                          // 0x005704e8: beq $v0, $v1, 0x5706d8
    a0 = 0x2c;                                                  // 0x005704ec: addiu $a0, $zero, 0x2c
    v1 = 0xb0;                                                  // 0x005704f0: addiu $v1, $zero, 0xb0
    if (v0 == v1) goto label_0x5706a8;                          // 0x005704f4: beq $v0, $v1, 0x5706a8
    a0 = 0x19;                                                  // 0x005704f8: addiu $a0, $zero, 0x19
    v1 = 0xaf;                                                  // 0x005704fc: addiu $v1, $zero, 0xaf
    if (v0 == v1) goto label_0x570678;                          // 0x00570500: beq $v0, $v1, 0x570678
    a0 = 1;                                                     // 0x00570504: addiu $a0, $zero, 1
    v1 = 0xa7;                                                  // 0x00570508: addiu $v1, $zero, 0xa7
    if (v0 == v1) goto label_0x570648;                          // 0x0057050c: beq $v0, $v1, 0x570648
    a0 = 0x16;                                                  // 0x00570510: addiu $a0, $zero, 0x16
    v1 = 0xa6;                                                  // 0x00570514: addiu $v1, $zero, 0xa6
    if (v0 == v1) goto label_0x570618;                          // 0x00570518: beq $v0, $v1, 0x570618
    a0 = 0x1e;                                                  // 0x0057051c: addiu $a0, $zero, 0x1e
    v1 = 0xa5;                                                  // 0x00570520: addiu $v1, $zero, 0xa5
    if (v0 == v1) goto label_0x570600;                          // 0x00570524: beq $v0, $v1, 0x570600
    a0 = 0x22;                                                  // 0x00570528: addiu $a0, $zero, 0x22
    v1 = 0xa4;                                                  // 0x0057052c: addiu $v1, $zero, 0xa4
    if (v0 == v1) goto label_0x5705d0;                          // 0x00570530: beq $v0, $v1, 0x5705d0
    a0 = 0x16;                                                  // 0x00570534: addiu $a0, $zero, 0x16
    v1 = 0xa3;                                                  // 0x00570538: addiu $v1, $zero, 0xa3
    if (v0 == v1) goto label_0x5705b8;                          // 0x0057053c: beq $v0, $v1, 0x5705b8
    a0 = 0x28;                                                  // 0x00570540: addiu $a0, $zero, 0x28
    v1 = 0xa2;                                                  // 0x00570544: addiu $v1, $zero, 0xa2
    if (v0 == v1) goto label_0x5705a0;                          // 0x00570548: beq $v0, $v1, 0x5705a0
    a0 = 0x22;                                                  // 0x0057054c: addiu $a0, $zero, 0x22
    v1 = 0xa1;                                                  // 0x00570550: addiu $v1, $zero, 0xa1
    if (v0 == v1) goto label_0x570588;                          // 0x00570554: beq $v0, $v1, 0x570588
    a0 = 0x28;                                                  // 0x00570558: addiu $a0, $zero, 0x28
    v1 = 0xa0;                                                  // 0x0057055c: addiu $v1, $zero, 0xa0
    if (v0 == v1) goto label_0x570570;                          // 0x00570560: beq $v0, $v1, 0x570570
    a0 = 0x26;                                                  // 0x00570564: addiu $a0, $zero, 0x26
    goto label_0x570978;                                        // 0x00570568: b 0x570978
    v0 = *(uint16_t*)((s0) + 0x212);                            // 0x0057056c: lhu $v0, 0x212($s0)
label_0x570570:
    a1 = s0;                                                    // 0x00570570: move $a1, $s0
    a2 = 0;                                                     // 0x00570574: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570578: jal 0x56ac10
    a3 = 0;                                                     // 0x0057057c: move $a3, $zero
    goto label_0x570974;                                        // 0x00570580: b 0x570974
    /* nop */                                                   // 0x00570584: nop 
label_0x570588:
    a1 = s0;                                                    // 0x00570588: move $a1, $s0
    a2 = 0;                                                     // 0x0057058c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570590: jal 0x56ac10
    a3 = 0;                                                     // 0x00570594: move $a3, $zero
    goto label_0x570974;                                        // 0x00570598: b 0x570974
    /* nop */                                                   // 0x0057059c: nop 
label_0x5705a0:
    a1 = s0;                                                    // 0x005705a0: move $a1, $s0
    a2 = 0;                                                     // 0x005705a4: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005705a8: jal 0x56ac10
    a3 = 0;                                                     // 0x005705ac: move $a3, $zero
    goto label_0x570974;                                        // 0x005705b0: b 0x570974
    /* nop */                                                   // 0x005705b4: nop 
label_0x5705b8:
    a1 = s0;                                                    // 0x005705b8: move $a1, $s0
    a2 = 0;                                                     // 0x005705bc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005705c0: jal 0x56ac10
    a3 = 0;                                                     // 0x005705c4: move $a3, $zero
    goto label_0x570974;                                        // 0x005705c8: b 0x570974
    /* nop */                                                   // 0x005705cc: nop 
label_0x5705d0:
    a1 = s0;                                                    // 0x005705d0: move $a1, $s0
    a2 = 0;                                                     // 0x005705d4: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005705d8: jal 0x56ac10
    a3 = 0;                                                     // 0x005705dc: move $a3, $zero
    a0 = 0x44;                                                  // 0x005705e0: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005705e4: move $a1, $s0
    a2 = 0;                                                     // 0x005705e8: move $a2, $zero
    a3 = 0;                                                     // 0x005705ec: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005705f0: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005705f4: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x005705f8: b 0x570974
    /* nop */                                                   // 0x005705fc: nop 
label_0x570600:
    a1 = s0;                                                    // 0x00570600: move $a1, $s0
    a2 = 0;                                                     // 0x00570604: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570608: jal 0x56ac10
    a3 = 0;                                                     // 0x0057060c: move $a3, $zero
    goto label_0x570974;                                        // 0x00570610: b 0x570974
    /* nop */                                                   // 0x00570614: nop 
label_0x570618:
    a1 = s0;                                                    // 0x00570618: move $a1, $s0
    a2 = 0;                                                     // 0x0057061c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570620: jal 0x56ac10
    a3 = 0;                                                     // 0x00570624: move $a3, $zero
    a0 = 0x42;                                                  // 0x00570628: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0057062c: move $a1, $s0
    a2 = 0;                                                     // 0x00570630: move $a2, $zero
    a3 = 0;                                                     // 0x00570634: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570638: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057063c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570640: b 0x570974
    /* nop */                                                   // 0x00570644: nop 
label_0x570648:
    a1 = s0;                                                    // 0x00570648: move $a1, $s0
    a2 = 0;                                                     // 0x0057064c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570650: jal 0x56ac10
    a3 = 0;                                                     // 0x00570654: move $a3, $zero
    a0 = 0x3e;                                                  // 0x00570658: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x0057065c: move $a1, $s0
    a2 = 0;                                                     // 0x00570660: move $a2, $zero
    a3 = 0;                                                     // 0x00570664: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570668: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057066c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570670: b 0x570974
    /* nop */                                                   // 0x00570674: nop 
label_0x570678:
    a1 = s0;                                                    // 0x00570678: move $a1, $s0
    a2 = 0;                                                     // 0x0057067c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570680: jal 0x56ac10
    a3 = 0;                                                     // 0x00570684: move $a3, $zero
    a0 = 0x1f;                                                  // 0x00570688: addiu $a0, $zero, 0x1f
    a1 = s0;                                                    // 0x0057068c: move $a1, $s0
    a2 = 0;                                                     // 0x00570690: move $a2, $zero
    a3 = 0;                                                     // 0x00570694: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570698: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057069c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x005706a0: b 0x570974
    /* nop */                                                   // 0x005706a4: nop 
label_0x5706a8:
    a1 = s0;                                                    // 0x005706a8: move $a1, $s0
    a2 = 0;                                                     // 0x005706ac: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005706b0: jal 0x56ac10
    a3 = 0;                                                     // 0x005706b4: move $a3, $zero
    a0 = 0x43;                                                  // 0x005706b8: addiu $a0, $zero, 0x43
    a1 = s0;                                                    // 0x005706bc: move $a1, $s0
    a2 = 0;                                                     // 0x005706c0: move $a2, $zero
    a3 = 0;                                                     // 0x005706c4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005706c8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005706cc: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x005706d0: b 0x570974
    /* nop */                                                   // 0x005706d4: nop 
label_0x5706d8:
    a1 = s0;                                                    // 0x005706d8: move $a1, $s0
    a2 = 0;                                                     // 0x005706dc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005706e0: jal 0x56ac10
    a3 = 0;                                                     // 0x005706e4: move $a3, $zero
    goto label_0x570974;                                        // 0x005706e8: b 0x570974
    /* nop */                                                   // 0x005706ec: nop 
label_0x5706f0:
    a1 = s0;                                                    // 0x005706f0: move $a1, $s0
    a2 = 0;                                                     // 0x005706f4: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005706f8: jal 0x56ac10
    a3 = 0;                                                     // 0x005706fc: move $a3, $zero
    goto label_0x570974;                                        // 0x00570700: b 0x570974
    /* nop */                                                   // 0x00570704: nop 
label_0x570708:
    a1 = s0;                                                    // 0x00570708: move $a1, $s0
    a2 = 0;                                                     // 0x0057070c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570710: jal 0x56ac10
    a3 = 0;                                                     // 0x00570714: move $a3, $zero
    a0 = 0x46;                                                  // 0x00570718: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0057071c: move $a1, $s0
    a2 = 0;                                                     // 0x00570720: move $a2, $zero
    a3 = 0;                                                     // 0x00570724: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570728: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057072c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570730: b 0x570974
    /* nop */                                                   // 0x00570734: nop 
label_0x570738:
    a1 = s0;                                                    // 0x00570738: move $a1, $s0
    a2 = 0;                                                     // 0x0057073c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570740: jal 0x56ac10
    a3 = 0;                                                     // 0x00570744: move $a3, $zero
    a0 = 0x50;                                                  // 0x00570748: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0057074c: move $a1, $s0
    a2 = 0;                                                     // 0x00570750: move $a2, $zero
    a3 = 0;                                                     // 0x00570754: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570758: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057075c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570760: b 0x570974
    /* nop */                                                   // 0x00570764: nop 
label_0x570768:
    a1 = s0;                                                    // 0x00570768: move $a1, $s0
    a2 = 0;                                                     // 0x0057076c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570770: jal 0x56ac10
    a3 = 0;                                                     // 0x00570774: move $a3, $zero
    a0 = 0x60;                                                  // 0x00570778: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x0057077c: move $a1, $s0
    a2 = 0;                                                     // 0x00570780: move $a2, $zero
    a3 = 0;                                                     // 0x00570784: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570788: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057078c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570790: b 0x570974
    /* nop */                                                   // 0x00570794: nop 
label_0x570798:
    a1 = s0;                                                    // 0x00570798: move $a1, $s0
    a2 = 0;                                                     // 0x0057079c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005707a0: jal 0x56ac10
    a3 = 0;                                                     // 0x005707a4: move $a3, $zero
    a0 = 0x50;                                                  // 0x005707a8: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x005707ac: move $a1, $s0
    a2 = 0;                                                     // 0x005707b0: move $a2, $zero
    a3 = 0;                                                     // 0x005707b4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005707b8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005707bc: mov.s $f12, $f20
    a0 = 0x7a;                                                  // 0x005707c0: addiu $a0, $zero, 0x7a
    a1 = s0;                                                    // 0x005707c4: move $a1, $s0
    a2 = 0;                                                     // 0x005707c8: move $a2, $zero
    a3 = 0;                                                     // 0x005707cc: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005707d0: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005707d4: mov.s $f12, $f20
    a0 = 0xae;                                                  // 0x005707d8: addiu $a0, $zero, 0xae
    a1 = s0;                                                    // 0x005707dc: move $a1, $s0
    a2 = 0;                                                     // 0x005707e0: move $a2, $zero
    a3 = 0;                                                     // 0x005707e4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005707e8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005707ec: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x005707f0: b 0x570974
    /* nop */                                                   // 0x005707f4: nop 
label_0x5707f8:
    a1 = s0;                                                    // 0x005707f8: move $a1, $s0
    a2 = 0;                                                     // 0x005707fc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570800: jal 0x56ac10
    a3 = 0;                                                     // 0x00570804: move $a3, $zero
    a0 = 0x20;                                                  // 0x00570808: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0057080c: move $a1, $s0
    a2 = 0;                                                     // 0x00570810: move $a2, $zero
    a3 = 0;                                                     // 0x00570814: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570818: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057081c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570820: b 0x570974
    /* nop */                                                   // 0x00570824: nop 
label_0x570828:
    a1 = s0;                                                    // 0x00570828: move $a1, $s0
    a2 = 0;                                                     // 0x0057082c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570830: jal 0x56ac10
    a3 = 0;                                                     // 0x00570834: move $a3, $zero
    a0 = 0x26;                                                  // 0x00570838: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0057083c: move $a1, $s0
    a2 = 0;                                                     // 0x00570840: move $a2, $zero
    a3 = 0;                                                     // 0x00570844: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570848: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057084c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570850: b 0x570974
    /* nop */                                                   // 0x00570854: nop 
label_0x570858:
    a1 = s0;                                                    // 0x00570858: move $a1, $s0
    a2 = 0;                                                     // 0x0057085c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570860: jal 0x56ac10
    a3 = 0;                                                     // 0x00570864: move $a3, $zero
    a0 = 0x2d;                                                  // 0x00570868: addiu $a0, $zero, 0x2d
    a1 = s0;                                                    // 0x0057086c: move $a1, $s0
    a2 = 0;                                                     // 0x00570870: move $a2, $zero
    a3 = 0;                                                     // 0x00570874: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570878: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057087c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570880: b 0x570974
    /* nop */                                                   // 0x00570884: nop 
label_0x570888:
    a1 = s0;                                                    // 0x00570888: move $a1, $s0
    a2 = 0;                                                     // 0x0057088c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570890: jal 0x56ac10
    a3 = 0;                                                     // 0x00570894: move $a3, $zero
    a0 = 0x2d;                                                  // 0x00570898: addiu $a0, $zero, 0x2d
    a1 = s0;                                                    // 0x0057089c: move $a1, $s0
    a2 = 0;                                                     // 0x005708a0: move $a2, $zero
    a3 = 0;                                                     // 0x005708a4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005708a8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005708ac: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x005708b0: b 0x570974
    /* nop */                                                   // 0x005708b4: nop 
label_0x5708b8:
    a1 = s0;                                                    // 0x005708b8: move $a1, $s0
    a2 = 0;                                                     // 0x005708bc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005708c0: jal 0x56ac10
    a3 = 0;                                                     // 0x005708c4: move $a3, $zero
    a0 = 0x54;                                                  // 0x005708c8: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x005708cc: move $a1, $s0
    a2 = 0;                                                     // 0x005708d0: move $a2, $zero
    a3 = 0;                                                     // 0x005708d4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005708d8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005708dc: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x005708e0: b 0x570974
    /* nop */                                                   // 0x005708e4: nop 
label_0x5708e8:
    a1 = s0;                                                    // 0x005708e8: move $a1, $s0
    a2 = 0;                                                     // 0x005708ec: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x005708f0: jal 0x56ac10
    a3 = 0;                                                     // 0x005708f4: move $a3, $zero
    a0 = 0x70;                                                  // 0x005708f8: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x005708fc: move $a1, $s0
    a2 = 0;                                                     // 0x00570900: move $a2, $zero
    a3 = 0;                                                     // 0x00570904: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570908: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057090c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570910: b 0x570974
    /* nop */                                                   // 0x00570914: nop 
label_0x570918:
    a1 = s0;                                                    // 0x00570918: move $a1, $s0
    a2 = 0;                                                     // 0x0057091c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570920: jal 0x56ac10
    a3 = 0;                                                     // 0x00570924: move $a3, $zero
    a0 = 0x52;                                                  // 0x00570928: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x0057092c: move $a1, $s0
    a2 = 0;                                                     // 0x00570930: move $a2, $zero
    a3 = 0;                                                     // 0x00570934: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570938: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x0057093c: mov.s $f12, $f20
    goto label_0x570974;                                        // 0x00570940: b 0x570974
    /* nop */                                                   // 0x00570944: nop 
label_0x570948:
    a0 = 0x1e;                                                  // 0x00570948: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0057094c: move $a1, $s0
    a2 = 0;                                                     // 0x00570950: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00570954: jal 0x56ac10
    a3 = 0;                                                     // 0x00570958: move $a3, $zero
    a0 = 0x50;                                                  // 0x0057095c: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00570960: move $a1, $s0
    a2 = 0;                                                     // 0x00570964: move $a2, $zero
    a3 = 0;                                                     // 0x00570968: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0057096c: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00570970: mov.s $f12, $f20
label_0x570974:
    v0 = *(uint16_t*)((s0) + 0x212);                            // 0x00570974: lhu $v0, 0x212($s0)
label_0x570978:
    v1 = 0x193;                                                 // 0x00570978: addiu $v1, $zero, 0x193
    if (v0 == v1) goto label_0x575558;                          // 0x0057097c: beq $v0, $v1, 0x575558
    a0 = 0xa;                                                   // 0x00570980: addiu $a0, $zero, 0xa
    v1 = 0x192;                                                 // 0x00570984: addiu $v1, $zero, 0x192
    if (v0 == v1) goto label_0x575500;                          // 0x00570988: beq $v0, $v1, 0x575500
    a0 = 0;                                                     // 0x0057098c: move $a0, $zero
    v1 = 0x191;                                                 // 0x00570990: addiu $v1, $zero, 0x191
    if (v0 == v1) goto label_0x5754e4;                          // 0x00570994: beq $v0, $v1, 0x5754e4
    a0 = 0x10;                                                  // 0x00570998: addiu $a0, $zero, 0x10
    v1 = 0x190;                                                 // 0x0057099c: addiu $v1, $zero, 0x190
    if (v0 == v1) goto label_0x575588;                          // 0x005709a0: beq $v0, $v1, 0x575588
    a0 = s0;                                                    // 0x005709a4: move $a0, $s0
    v1 = 0x18e;                                                 // 0x005709a8: addiu $v1, $zero, 0x18e
    if (v0 == v1) goto label_0x5754b0;                          // 0x005709ac: beq $v0, $v1, 0x5754b0
    a0 = 0xa;                                                   // 0x005709b0: addiu $a0, $zero, 0xa
    v1 = 0x18d;                                                 // 0x005709b4: addiu $v1, $zero, 0x18d
    if (v0 == v1) goto label_0x575464;                          // 0x005709b8: beq $v0, $v1, 0x575464
    a0 = 0x1e;                                                  // 0x005709bc: addiu $a0, $zero, 0x1e
    v1 = 0x39e;                                                 // 0x005709c0: addiu $v1, $zero, 0x39e
    if (v0 == v1) goto label_0x575448;                          // 0x005709c4: beq $v0, $v1, 0x575448
    a0 = 4;                                                     // 0x005709c8: addiu $a0, $zero, 4
    v1 = 0x39b;                                                 // 0x005709cc: addiu $v1, $zero, 0x39b
    if (v0 == v1) goto label_0x5753e8;                          // 0x005709d0: beq $v0, $v1, 0x5753e8
    v1 = 0x39a;                                                 // 0x005709d4: addiu $v1, $zero, 0x39a
    if (v0 == v1) goto label_0x575388;                          // 0x005709d8: beq $v0, $v1, 0x575388
    /* nop */                                                   // 0x005709dc: nop 
    v1 = 0x399;                                                 // 0x005709e0: addiu $v1, $zero, 0x399
    if (v0 == v1) goto label_0x575340;                          // 0x005709e4: beq $v0, $v1, 0x575340
    v1 = 0xba;                                                  // 0x005709e8: addiu $v1, $zero, 0xba
    if (v0 == v1) goto label_0x57530c;                          // 0x005709ec: beq $v0, $v1, 0x57530c
    a0 = 0xbc;                                                  // 0x005709f0: addiu $a0, $zero, 0xbc
    v1 = 0xb2;                                                  // 0x005709f4: addiu $v1, $zero, 0xb2
    if (v0 == v1) goto label_0x5752a8;                          // 0x005709f8: beq $v0, $v1, 0x5752a8
    a0 = 0x10;                                                  // 0x005709fc: addiu $a0, $zero, 0x10
    v1 = 0xaa;                                                  // 0x00570a00: addiu $v1, $zero, 0xaa
    if (v0 == v1) goto label_0x575244;                          // 0x00570a04: beq $v0, $v1, 0x575244
    a0 = 0x19;                                                  // 0x00570a08: addiu $a0, $zero, 0x19
    v1 = 0x97;                                                  // 0x00570a0c: addiu $v1, $zero, 0x97
    if (v0 == v1) goto label_0x5751f8;                          // 0x00570a10: beq $v0, $v1, 0x5751f8
    a0 = 0x4c;                                                  // 0x00570a14: addiu $a0, $zero, 0x4c
    v1 = 0x38e;                                                 // 0x00570a18: addiu $v1, $zero, 0x38e
    if (v0 == v1) goto label_0x5751dc;                          // 0x00570a1c: beq $v0, $v1, 0x5751dc
    a0 = 0x1c;                                                  // 0x00570a20: addiu $a0, $zero, 0x1c
    v1 = 0x386;                                                 // 0x00570a24: addiu $v1, $zero, 0x386
    if (v0 == v1) goto label_0x575160;                          // 0x00570a28: beq $v0, $v1, 0x575160
    a0 = 0xc;                                                   // 0x00570a2c: addiu $a0, $zero, 0xc
    v1 = 0x385;                                                 // 0x00570a30: addiu $v1, $zero, 0x385
    if (v0 == v1) goto label_0x575144;                          // 0x00570a34: beq $v0, $v1, 0x575144
    a0 = 0x26;                                                  // 0x00570a38: addiu $a0, $zero, 0x26
    v1 = 0x383;                                                 // 0x00570a3c: addiu $v1, $zero, 0x383
    if (v0 == v1) goto label_0x575128;                          // 0x00570a40: beq $v0, $v1, 0x575128
    a0 = 0;                                                     // 0x00570a44: move $a0, $zero
    v1 = 0x382;                                                 // 0x00570a48: addiu $v1, $zero, 0x382
    if (v0 == v1) goto label_0x5750dc;                          // 0x00570a4c: beq $v0, $v1, 0x5750dc
    a0 = 0xd;                                                   // 0x00570a50: addiu $a0, $zero, 0xd
    v1 = 0x381;                                                 // 0x00570a54: addiu $v1, $zero, 0x381
    if (v0 == v1) goto label_0x575078;                          // 0x00570a58: beq $v0, $v1, 0x575078
    a0 = 0xd7;                                                  // 0x00570a5c: addiu $a0, $zero, 0xd7
    v1 = 0x380;                                                 // 0x00570a60: addiu $v1, $zero, 0x380
    if (v0 == v1) goto label_0x57502c;                          // 0x00570a64: beq $v0, $v1, 0x57502c
    a0 = 0x154;                                                 // 0x00570a68: addiu $a0, $zero, 0x154
    v1 = 0x37f;                                                 // 0x00570a6c: addiu $v1, $zero, 0x37f
    if (v0 == v1) goto label_0x575010;                          // 0x00570a70: beq $v0, $v1, 0x575010
    a0 = 0;                                                     // 0x00570a74: move $a0, $zero
    v1 = 0x37b;                                                 // 0x00570a78: addiu $v1, $zero, 0x37b
    if (v0 == v1) goto label_0x574ff4;                          // 0x00570a7c: beq $v0, $v1, 0x574ff4
    a0 = 0;                                                     // 0x00570a80: move $a0, $zero
    v1 = 0x37a;                                                 // 0x00570a84: addiu $v1, $zero, 0x37a
    if (v0 == v1) goto label_0x574f78;                          // 0x00570a88: beq $v0, $v1, 0x574f78
    a0 = 0x1c;                                                  // 0x00570a8c: addiu $a0, $zero, 0x1c
    v1 = 0x379;                                                 // 0x00570a90: addiu $v1, $zero, 0x379
    if (v0 == v1) goto label_0x574ecc;                          // 0x00570a94: beq $v0, $v1, 0x574ecc
    a0 = 0x1e;                                                  // 0x00570a98: addiu $a0, $zero, 0x1e
    v1 = 0x310;                                                 // 0x00570a9c: addiu $v1, $zero, 0x310
    if (v0 == v1) goto label_0x574e98;                          // 0x00570aa0: beq $v0, $v1, 0x574e98
    a0 = 0x26;                                                  // 0x00570aa4: addiu $a0, $zero, 0x26
    v1 = 0x2fb;                                                 // 0x00570aa8: addiu $v1, $zero, 0x2fb
    if (v0 == v1) goto label_0x574e10;                          // 0x00570aac: beq $v0, $v1, 0x574e10
    a0 = 0x36;                                                  // 0x00570ab0: addiu $a0, $zero, 0x36
    v1 = 0x364;                                                 // 0x00570ab4: addiu $v1, $zero, 0x364
    if (v0 == v1) goto label_0x574d1c;                          // 0x00570ab8: beq $v0, $v1, 0x574d1c
    a0 = 0x14;                                                  // 0x00570abc: addiu $a0, $zero, 0x14
    v1 = 0x35a;                                                 // 0x00570ac0: addiu $v1, $zero, 0x35a
    if (v0 == v1) goto label_0x574d00;                          // 0x00570ac4: beq $v0, $v1, 0x574d00
    a0 = 0x54;                                                  // 0x00570ac8: addiu $a0, $zero, 0x54
    v1 = 0x358;                                                 // 0x00570acc: addiu $v1, $zero, 0x358
    if (v0 == v1) goto label_0x574ce4;                          // 0x00570ad0: beq $v0, $v1, 0x574ce4
    a0 = 0x14;                                                  // 0x00570ad4: addiu $a0, $zero, 0x14
    v1 = 0x357;                                                 // 0x00570ad8: addiu $v1, $zero, 0x357
    if (v0 == v1) goto label_0x574cc8;                          // 0x00570adc: beq $v0, $v1, 0x574cc8
    a0 = 0x19;                                                  // 0x00570ae0: addiu $a0, $zero, 0x19
    v1 = 0x355;                                                 // 0x00570ae4: addiu $v1, $zero, 0x355
    if (v0 == v1) goto label_0x574cac;                          // 0x00570ae8: beq $v0, $v1, 0x574cac
    a0 = 0x19;                                                  // 0x00570aec: addiu $a0, $zero, 0x19
    v1 = 0x319;                                                 // 0x00570af0: addiu $v1, $zero, 0x319
    if (v0 == v1) goto label_0x574c78;                          // 0x00570af4: beq $v0, $v1, 0x574c78
    a0 = 0x3c;                                                  // 0x00570af8: addiu $a0, $zero, 0x3c
    v1 = 0x318;                                                 // 0x00570afc: addiu $v1, $zero, 0x318
    if (v0 == v1) goto label_0x574c2c;                          // 0x00570b00: beq $v0, $v1, 0x574c2c
    a0 = 0x48;                                                  // 0x00570b04: addiu $a0, $zero, 0x48
    v1 = 0x30e;                                                 // 0x00570b08: addiu $v1, $zero, 0x30e
    if (v0 == v1) goto label_0x574be0;                          // 0x00570b0c: beq $v0, $v1, 0x574be0
    a0 = 0x14e;                                                 // 0x00570b10: addiu $a0, $zero, 0x14e
    v1 = 0x30b;                                                 // 0x00570b14: addiu $v1, $zero, 0x30b
    if (v0 == v1) goto label_0x574bc4;                          // 0x00570b18: beq $v0, $v1, 0x574bc4
    a0 = 0x24;                                                  // 0x00570b1c: addiu $a0, $zero, 0x24
    v1 = 0x30a;                                                 // 0x00570b20: addiu $v1, $zero, 0x30a
    if (v0 == v1) goto label_0x574b48;                          // 0x00570b24: beq $v0, $v1, 0x574b48
    a0 = 0x22;                                                  // 0x00570b28: addiu $a0, $zero, 0x22
    v1 = 0x309;                                                 // 0x00570b2c: addiu $v1, $zero, 0x309
    if (v0 == v1) goto label_0x574acc;                          // 0x00570b30: beq $v0, $v1, 0x574acc
    a0 = 0x22;                                                  // 0x00570b34: addiu $a0, $zero, 0x22
    v1 = 0x308;                                                 // 0x00570b38: addiu $v1, $zero, 0x308
    if (v0 == v1) goto label_0x574a80;                          // 0x00570b3c: beq $v0, $v1, 0x574a80
    a0 = 0x24;                                                  // 0x00570b40: addiu $a0, $zero, 0x24
    v1 = 0x307;                                                 // 0x00570b44: addiu $v1, $zero, 0x307
    if (v0 == v1) goto label_0x574a34;                          // 0x00570b48: beq $v0, $v1, 0x574a34
    a0 = 0x24;                                                  // 0x00570b4c: addiu $a0, $zero, 0x24
    v1 = 0x306;                                                 // 0x00570b50: addiu $v1, $zero, 0x306
    if (v0 == v1) goto label_0x5749e8;                          // 0x00570b54: beq $v0, $v1, 0x5749e8
    a0 = 0x1a;                                                  // 0x00570b58: addiu $a0, $zero, 0x1a
    v1 = 0x305;                                                 // 0x00570b5c: addiu $v1, $zero, 0x305
    if (v0 == v1) goto label_0x57499c;                          // 0x00570b60: beq $v0, $v1, 0x57499c
    a0 = 0x1a;                                                  // 0x00570b64: addiu $a0, $zero, 0x1a
    v1 = 0x303;                                                 // 0x00570b68: addiu $v1, $zero, 0x303
    if (v0 == v1) goto label_0x574938;                          // 0x00570b6c: beq $v0, $v1, 0x574938
    a0 = 0xa;                                                   // 0x00570b70: addiu $a0, $zero, 0xa
    v1 = 0x302;                                                 // 0x00570b74: addiu $v1, $zero, 0x302
    if (v0 == v1) goto label_0x5748d4;                          // 0x00570b78: beq $v0, $v1, 0x5748d4
    a0 = 0xa;                                                   // 0x00570b7c: addiu $a0, $zero, 0xa
    v1 = 0x2f8;                                                 // 0x00570b80: addiu $v1, $zero, 0x2f8
    if (v0 == v1) goto label_0x5748a0;                          // 0x00570b84: beq $v0, $v1, 0x5748a0
    a0 = 0xe;                                                   // 0x00570b88: addiu $a0, $zero, 0xe
    v1 = 0x2e3;                                                 // 0x00570b8c: addiu $v1, $zero, 0x2e3
    if (v0 == v1) goto label_0x574884;                          // 0x00570b90: beq $v0, $v1, 0x574884
    a0 = 0x3a;                                                  // 0x00570b94: addiu $a0, $zero, 0x3a
    v1 = 0x2df;                                                 // 0x00570b98: addiu $v1, $zero, 0x2df
    if (v0 == v1) goto label_0x574868;                          // 0x00570b9c: beq $v0, $v1, 0x574868
    a0 = 0x18;                                                  // 0x00570ba0: addiu $a0, $zero, 0x18
    v1 = 0x2de;                                                 // 0x00570ba4: addiu $v1, $zero, 0x2de
    if (v0 == v1) goto label_0x574834;                          // 0x00570ba8: beq $v0, $v1, 0x574834
    a0 = 2;                                                     // 0x00570bac: addiu $a0, $zero, 2
    v1 = 0x2dd;                                                 // 0x00570bb0: addiu $v1, $zero, 0x2dd
    if (v0 == v1) goto label_0x574800;                          // 0x00570bb4: beq $v0, $v1, 0x574800
    a0 = 0x30;                                                  // 0x00570bb8: addiu $a0, $zero, 0x30
    v1 = 0x2e1;                                                 // 0x00570bbc: addiu $v1, $zero, 0x2e1
    if (v0 == v1) goto label_0x5747b4;                          // 0x00570bc0: beq $v0, $v1, 0x5747b4
    a0 = 0x18;                                                  // 0x00570bc4: addiu $a0, $zero, 0x18
    v1 = 0x2d9;                                                 // 0x00570bc8: addiu $v1, $zero, 0x2d9
    if (v0 == v1) goto label_0x574780;                          // 0x00570bcc: beq $v0, $v1, 0x574780
    a0 = 0x18;                                                  // 0x00570bd0: addiu $a0, $zero, 0x18
    v1 = 0x2d8;                                                 // 0x00570bd4: addiu $v1, $zero, 0x2d8
    if (v0 == v1) goto label_0x574734;                          // 0x00570bd8: beq $v0, $v1, 0x574734
    a0 = 0x16;                                                  // 0x00570bdc: addiu $a0, $zero, 0x16
    v1 = 0x2d7;                                                 // 0x00570be0: addiu $v1, $zero, 0x2d7
    if (v0 == v1) goto label_0x574700;                          // 0x00570be4: beq $v0, $v1, 0x574700
    a0 = 0x32;                                                  // 0x00570be8: addiu $a0, $zero, 0x32
    v1 = 0x2d6;                                                 // 0x00570bec: addiu $v1, $zero, 0x2d6
    if (v0 == v1) goto label_0x5746e4;                          // 0x00570bf0: beq $v0, $v1, 0x5746e4
    a0 = 0x2e;                                                  // 0x00570bf4: addiu $a0, $zero, 0x2e
    v1 = 0x2d5;                                                 // 0x00570bf8: addiu $v1, $zero, 0x2d5
    if (v0 == v1) goto label_0x5746b0;                          // 0x00570bfc: beq $v0, $v1, 0x5746b0
    a0 = 0x22;                                                  // 0x00570c00: addiu $a0, $zero, 0x22
    v1 = 0x26b;                                                 // 0x00570c04: addiu $v1, $zero, 0x26b
    if (v0 == v1) goto label_0x574694;                          // 0x00570c08: beq $v0, $v1, 0x574694
    a0 = 0x24;                                                  // 0x00570c0c: addiu $a0, $zero, 0x24
    v1 = 0x269;                                                 // 0x00570c10: addiu $v1, $zero, 0x269
    if (v0 == v1) goto label_0x574660;                          // 0x00570c14: beq $v0, $v1, 0x574660
    a0 = 0x12;                                                  // 0x00570c18: addiu $a0, $zero, 0x12
    v1 = 0x268;                                                 // 0x00570c1c: addiu $v1, $zero, 0x268
    if (v0 == v1) goto label_0x57462c;                          // 0x00570c20: beq $v0, $v1, 0x57462c
    a0 = 0x16;                                                  // 0x00570c24: addiu $a0, $zero, 0x16
    v1 = 0x266;                                                 // 0x00570c28: addiu $v1, $zero, 0x266
    if (v0 == v1) goto label_0x5745e0;                          // 0x00570c2c: beq $v0, $v1, 0x5745e0
    a0 = 0x14;                                                  // 0x00570c30: addiu $a0, $zero, 0x14
    v1 = 0x263;                                                 // 0x00570c34: addiu $v1, $zero, 0x263
    if (v0 == v1) goto label_0x574594;                          // 0x00570c38: beq $v0, $v1, 0x574594
    a0 = 0x14;                                                  // 0x00570c3c: addiu $a0, $zero, 0x14
    v1 = 0x25f;                                                 // 0x00570c40: addiu $v1, $zero, 0x25f
    if (v0 == v1) goto label_0x574560;                          // 0x00570c44: beq $v0, $v1, 0x574560
    a0 = 0x1a;                                                  // 0x00570c48: addiu $a0, $zero, 0x1a
    v1 = 0x25e;                                                 // 0x00570c4c: addiu $v1, $zero, 0x25e
    if (v0 == v1) goto label_0x57452c;                          // 0x00570c50: beq $v0, $v1, 0x57452c
    a0 = 0x23;                                                  // 0x00570c54: addiu $a0, $zero, 0x23
    v1 = 0x25d;                                                 // 0x00570c58: addiu $v1, $zero, 0x25d
    if (v0 == v1) goto label_0x5744f8;                          // 0x00570c5c: beq $v0, $v1, 0x5744f8
    a0 = 0x10;                                                  // 0x00570c60: addiu $a0, $zero, 0x10
    v1 = 0x25c;                                                 // 0x00570c64: addiu $v1, $zero, 0x25c
    if (v0 == v1) goto label_0x574464;                          // 0x00570c68: beq $v0, $v1, 0x574464
    a0 = 0x14;                                                  // 0x00570c6c: addiu $a0, $zero, 0x14
    v1 = 0x25b;                                                 // 0x00570c70: addiu $v1, $zero, 0x25b
    if (v0 == v1) goto label_0x5743d0;                          // 0x00570c74: beq $v0, $v1, 0x5743d0
    a0 = 0x16;                                                  // 0x00570c78: addiu $a0, $zero, 0x16
    v1 = 0x25a;                                                 // 0x00570c7c: addiu $v1, $zero, 0x25a
    if (v0 == v1) goto label_0x57433c;                          // 0x00570c80: beq $v0, $v1, 0x57433c
    a0 = 0x16;                                                  // 0x00570c84: addiu $a0, $zero, 0x16
    v1 = 0x259;                                                 // 0x00570c88: addiu $v1, $zero, 0x259
    if (v0 == v1) goto label_0x574308;                          // 0x00570c8c: beq $v0, $v1, 0x574308
    a0 = 0x14;                                                  // 0x00570c90: addiu $a0, $zero, 0x14
    v1 = 0x258;                                                 // 0x00570c94: addiu $v1, $zero, 0x258
    if (v0 == v1) goto label_0x5742d4;                          // 0x00570c98: beq $v0, $v1, 0x5742d4
    a0 = 0x10;                                                  // 0x00570c9c: addiu $a0, $zero, 0x10
    v1 = 0x257;                                                 // 0x00570ca0: addiu $v1, $zero, 0x257
    if (v0 == v1) goto label_0x5742b8;                          // 0x00570ca4: beq $v0, $v1, 0x5742b8
    a0 = 0xa;                                                   // 0x00570ca8: addiu $a0, $zero, 0xa
    v1 = 0x256;                                                 // 0x00570cac: addiu $v1, $zero, 0x256
    if (v0 == v1) goto label_0x574208;                          // 0x00570cb0: beq $v0, $v1, 0x574208
    a0 = 0x14;                                                  // 0x00570cb4: addiu $a0, $zero, 0x14
    v1 = 0x255;                                                 // 0x00570cb8: addiu $v1, $zero, 0x255
    if (v0 == v1) goto label_0x57418c;                          // 0x00570cbc: beq $v0, $v1, 0x57418c
    a0 = 0x14;                                                  // 0x00570cc0: addiu $a0, $zero, 0x14
    v1 = 0x254;                                                 // 0x00570cc4: addiu $v1, $zero, 0x254
    if (v0 == v1) goto label_0x574110;                          // 0x00570cc8: beq $v0, $v1, 0x574110
    a0 = 0x10;                                                  // 0x00570ccc: addiu $a0, $zero, 0x10
    v1 = 0x253;                                                 // 0x00570cd0: addiu $v1, $zero, 0x253
    if (v0 == v1) goto label_0x5740dc;                          // 0x00570cd4: beq $v0, $v1, 0x5740dc
    a0 = 8;                                                     // 0x00570cd8: addiu $a0, $zero, 8
    v1 = 0x24f;                                                 // 0x00570cdc: addiu $v1, $zero, 0x24f
    if (v0 == v1) goto label_0x5740c0;                          // 0x00570ce0: beq $v0, $v1, 0x5740c0
    a0 = 0;                                                     // 0x00570ce4: move $a0, $zero
    v1 = 0x24e;                                                 // 0x00570ce8: addiu $v1, $zero, 0x24e
    if (v0 == v1) goto label_0x573ffc;                          // 0x00570cec: beq $v0, $v1, 0x573ffc
    a0 = 2;                                                     // 0x00570cf0: addiu $a0, $zero, 2
    v1 = 0x24d;                                                 // 0x00570cf4: addiu $v1, $zero, 0x24d
    if (v0 == v1) goto label_0x573f80;                          // 0x00570cf8: beq $v0, $v1, 0x573f80
    a0 = 0x36;                                                  // 0x00570cfc: addiu $a0, $zero, 0x36
    v1 = 0x24b;                                                 // 0x00570d00: addiu $v1, $zero, 0x24b
    if (v0 == v1) goto label_0x573f4c;                          // 0x00570d04: beq $v0, $v1, 0x573f4c
    a0 = 0x1c;                                                  // 0x00570d08: addiu $a0, $zero, 0x1c
    v1 = 0x24a;                                                 // 0x00570d0c: addiu $v1, $zero, 0x24a
    if (v0 == v1) goto label_0x573f18;                          // 0x00570d10: beq $v0, $v1, 0x573f18
    a0 = 0x1c;                                                  // 0x00570d14: addiu $a0, $zero, 0x1c
    v1 = 0x249;                                                 // 0x00570d18: addiu $v1, $zero, 0x249
    if (v0 == v1) goto label_0x573e9c;                          // 0x00570d1c: beq $v0, $v1, 0x573e9c
    a0 = 0x20;                                                  // 0x00570d20: addiu $a0, $zero, 0x20
    v1 = 0x248;                                                 // 0x00570d24: addiu $v1, $zero, 0x248
    if (v0 == v1) goto label_0x573e68;                          // 0x00570d28: beq $v0, $v1, 0x573e68
    a0 = 0x16;                                                  // 0x00570d2c: addiu $a0, $zero, 0x16
    v1 = 0x247;                                                 // 0x00570d30: addiu $v1, $zero, 0x247
    if (v0 == v1) goto label_0x573e04;                          // 0x00570d34: beq $v0, $v1, 0x573e04
    a0 = 0x36;                                                  // 0x00570d38: addiu $a0, $zero, 0x36
    v1 = 0x246;                                                 // 0x00570d3c: addiu $v1, $zero, 0x246
    if (v0 == v1) goto label_0x573dd0;                          // 0x00570d40: beq $v0, $v1, 0x573dd0
    a0 = 0x24;                                                  // 0x00570d44: addiu $a0, $zero, 0x24
    v1 = 0x1e0;                                                 // 0x00570d48: addiu $v1, $zero, 0x1e0
    if (v0 == v1) goto label_0x573d80;                          // 0x00570d4c: beq $v0, $v1, 0x573d80
    a0 = 0;                                                     // 0x00570d50: move $a0, $zero
    v1 = 0x1df;                                                 // 0x00570d54: addiu $v1, $zero, 0x1df
    if (v0 == v1) goto label_0x573d30;                          // 0x00570d58: beq $v0, $v1, 0x573d30
    a0 = 0;                                                     // 0x00570d5c: move $a0, $zero
    v1 = 0x1cf;                                                 // 0x00570d60: addiu $v1, $zero, 0x1cf
    if (v0 == v1) goto label_0x573cc4;                          // 0x00570d64: beq $v0, $v1, 0x573cc4
    a0 = 0x3e;                                                  // 0x00570d68: addiu $a0, $zero, 0x3e
    v1 = 0x1ce;                                                 // 0x00570d6c: addiu $v1, $zero, 0x1ce
    if (v0 == v1) goto label_0x573cc0;                          // 0x00570d70: beq $v0, $v1, 0x573cc0
    v1 = 0x1cd;                                                 // 0x00570d74: addiu $v1, $zero, 0x1cd
    if (v0 == v1) goto label_0x573cc0;                          // 0x00570d78: beq $v0, $v1, 0x573cc0
    /* nop */                                                   // 0x00570d7c: nop 
    v1 = 0x237;                                                 // 0x00570d80: addiu $v1, $zero, 0x237
    if (v0 == v1) goto label_0x573c00;                          // 0x00570d84: beq $v0, $v1, 0x573c00
    v1 = 0x236;                                                 // 0x00570d88: addiu $v1, $zero, 0x236
    if (v0 == v1) goto label_0x573be4;                          // 0x00570d8c: beq $v0, $v1, 0x573be4
    a0 = 0x5c;                                                  // 0x00570d90: addiu $a0, $zero, 0x5c
    v1 = 0x235;                                                 // 0x00570d94: addiu $v1, $zero, 0x235
    if (v0 == v1) goto label_0x573b98;                          // 0x00570d98: beq $v0, $v1, 0x573b98
    a0 = 0x12a;                                                 // 0x00570d9c: addiu $a0, $zero, 0x12a
    v1 = 0x234;                                                 // 0x00570da0: addiu $v1, $zero, 0x234
    if (v0 == v1) goto label_0x573a78;                          // 0x00570da4: beq $v0, $v1, 0x573a78
    v1 = 0x22e;                                                 // 0x00570da8: addiu $v1, $zero, 0x22e
    if (v0 == v1) goto label_0x573a44;                          // 0x00570dac: beq $v0, $v1, 0x573a44
    a0 = 0x40;                                                  // 0x00570db0: addiu $a0, $zero, 0x40
    v1 = 0x22a;                                                 // 0x00570db4: addiu $v1, $zero, 0x22a
    if (v0 == v1) goto label_0x573a28;                          // 0x00570db8: beq $v0, $v1, 0x573a28
    a0 = 0xc;                                                   // 0x00570dbc: addiu $a0, $zero, 0xc
    v1 = 0x229;                                                 // 0x00570dc0: addiu $v1, $zero, 0x229
    if (v0 == v1) goto label_0x573a0c;                          // 0x00570dc4: beq $v0, $v1, 0x573a0c
    a0 = 0x64;                                                  // 0x00570dc8: addiu $a0, $zero, 0x64
    v1 = 0x223;                                                 // 0x00570dcc: addiu $v1, $zero, 0x223
    if (v0 == v1) goto label_0x5739f0;                          // 0x00570dd0: beq $v0, $v1, 0x5739f0
    a0 = 0x54;                                                  // 0x00570dd4: addiu $a0, $zero, 0x54
    v1 = 0x222;                                                 // 0x00570dd8: addiu $v1, $zero, 0x222
    if (v0 == v1) goto label_0x5739bc;                          // 0x00570ddc: beq $v0, $v1, 0x5739bc
    a0 = 0x64;                                                  // 0x00570de0: addiu $a0, $zero, 0x64
    v1 = 0x21e;                                                 // 0x00570de4: addiu $v1, $zero, 0x21e
    if (v0 == v1) goto label_0x573988;                          // 0x00570de8: beq $v0, $v1, 0x573988
    a0 = 0x96;                                                  // 0x00570dec: addiu $a0, $zero, 0x96
    v1 = 0x21d;                                                 // 0x00570df0: addiu $v1, $zero, 0x21d
    if (v0 == v1) goto label_0x573954;                          // 0x00570df4: beq $v0, $v1, 0x573954
    a0 = 0x18;                                                  // 0x00570df8: addiu $a0, $zero, 0x18
    v1 = 0x21c;                                                 // 0x00570dfc: addiu $v1, $zero, 0x21c
    if (v0 == v1) goto label_0x573920;                          // 0x00570e00: beq $v0, $v1, 0x573920
    a0 = 0x14;                                                  // 0x00570e04: addiu $a0, $zero, 0x14
    v1 = 0x21b;                                                 // 0x00570e08: addiu $v1, $zero, 0x21b
    if (v0 == v1) goto label_0x5738ec;                          // 0x00570e0c: beq $v0, $v1, 0x5738ec
    a0 = 0x44;                                                  // 0x00570e10: addiu $a0, $zero, 0x44
    v1 = 0x21a;                                                 // 0x00570e14: addiu $v1, $zero, 0x21a
    if (v0 == v1) goto label_0x5738b8;                          // 0x00570e18: beq $v0, $v1, 0x5738b8
    a0 = 0x36;                                                  // 0x00570e1c: addiu $a0, $zero, 0x36
    v1 = 0x216;                                                 // 0x00570e20: addiu $v1, $zero, 0x216
    if (v0 == v1) goto label_0x573844;                          // 0x00570e24: beq $v0, $v1, 0x573844
    a0 = 0xe;                                                   // 0x00570e28: addiu $a0, $zero, 0xe
    v1 = 0x215;                                                 // 0x00570e2c: addiu $v1, $zero, 0x215
    if (v0 == v1) goto label_0x573810;                          // 0x00570e30: beq $v0, $v1, 0x573810
    a0 = 0x16;                                                  // 0x00570e34: addiu $a0, $zero, 0x16
    v1 = 0x214;                                                 // 0x00570e38: addiu $v1, $zero, 0x214
    if (v0 == v1) goto label_0x5737dc;                          // 0x00570e3c: beq $v0, $v1, 0x5737dc
    a0 = 0xc;                                                   // 0x00570e40: addiu $a0, $zero, 0xc
    v1 = 0x213;                                                 // 0x00570e44: addiu $v1, $zero, 0x213
    if (v0 == v1) goto label_0x573768;                          // 0x00570e48: beq $v0, $v1, 0x573768
    a0 = 0xe;                                                   // 0x00570e4c: addiu $a0, $zero, 0xe
    v1 = 0x212;                                                 // 0x00570e50: addiu $v1, $zero, 0x212
    if (v0 == v1) goto label_0x573734;                          // 0x00570e54: beq $v0, $v1, 0x573734
    a0 = 0x18;                                                  // 0x00570e58: addiu $a0, $zero, 0x18
    v1 = 0x211;                                                 // 0x00570e5c: addiu $v1, $zero, 0x211
    if (v0 == v1) goto label_0x573700;                          // 0x00570e60: beq $v0, $v1, 0x573700
    a0 = 0x28;                                                  // 0x00570e64: addiu $a0, $zero, 0x28
    v1 = 0x210;                                                 // 0x00570e68: addiu $v1, $zero, 0x210
    if (v0 == v1) goto label_0x57368c;                          // 0x00570e6c: beq $v0, $v1, 0x57368c
    a0 = 8;                                                     // 0x00570e70: addiu $a0, $zero, 8
    v1 = 0x20f;                                                 // 0x00570e74: addiu $v1, $zero, 0x20f
    if (v0 == v1) goto label_0x573618;                          // 0x00570e78: beq $v0, $v1, 0x573618
    a0 = 0xc;                                                   // 0x00570e7c: addiu $a0, $zero, 0xc
    v1 = 0x20e;                                                 // 0x00570e80: addiu $v1, $zero, 0x20e
    if (v0 == v1) goto label_0x5735a4;                          // 0x00570e84: beq $v0, $v1, 0x5735a4
    a0 = 0x10;                                                  // 0x00570e88: addiu $a0, $zero, 0x10
    v1 = 0x20d;                                                 // 0x00570e8c: addiu $v1, $zero, 0x20d
    if (v0 == v1) goto label_0x573530;                          // 0x00570e90: beq $v0, $v1, 0x573530
    a0 = 0x10;                                                  // 0x00570e94: addiu $a0, $zero, 0x10
    v1 = 0x20c;                                                 // 0x00570e98: addiu $v1, $zero, 0x20c
    if (v0 == v1) goto label_0x5734b8;                          // 0x00570e9c: beq $v0, $v1, 0x5734b8
    v1 = 0x20b;                                                 // 0x00570ea0: addiu $v1, $zero, 0x20b
    if (v0 == v1) goto label_0x57345c;                          // 0x00570ea4: beq $v0, $v1, 0x57345c
    a0 = 0x18;                                                  // 0x00570ea8: addiu $a0, $zero, 0x18
    v1 = 0x20a;                                                 // 0x00570eac: addiu $v1, $zero, 0x20a
    if (v0 == v1) goto label_0x5733e8;                          // 0x00570eb0: beq $v0, $v1, 0x5733e8
    a0 = 0xa;                                                   // 0x00570eb4: addiu $a0, $zero, 0xa
    v1 = 0x209;                                                 // 0x00570eb8: addiu $v1, $zero, 0x209
    if (v0 == v1) goto label_0x5733b4;                          // 0x00570ebc: beq $v0, $v1, 0x5733b4
    a0 = 0x12;                                                  // 0x00570ec0: addiu $a0, $zero, 0x12
    v1 = 0x208;                                                 // 0x00570ec4: addiu $v1, $zero, 0x208
    if (v0 == v1) goto label_0x573380;                          // 0x00570ec8: beq $v0, $v1, 0x573380
    a0 = 0xc;                                                   // 0x00570ecc: addiu $a0, $zero, 0xc
    v1 = 0x207;                                                 // 0x00570ed0: addiu $v1, $zero, 0x207
    if (v0 == v1) goto label_0x57330c;                          // 0x00570ed4: beq $v0, $v1, 0x57330c
    a0 = 0xc;                                                   // 0x00570ed8: addiu $a0, $zero, 0xc
    v1 = 0x206;                                                 // 0x00570edc: addiu $v1, $zero, 0x206
    if (v0 == v1) goto label_0x5732d8;                          // 0x00570ee0: beq $v0, $v1, 0x5732d8
    a0 = 0x1e;                                                  // 0x00570ee4: addiu $a0, $zero, 0x1e
    v1 = 0x205;                                                 // 0x00570ee8: addiu $v1, $zero, 0x205
    if (v0 == v1) goto label_0x5732a4;                          // 0x00570eec: beq $v0, $v1, 0x5732a4
    a0 = 0x1e;                                                  // 0x00570ef0: addiu $a0, $zero, 0x1e
    v1 = 0x201;                                                 // 0x00570ef4: addiu $v1, $zero, 0x201
    if (v0 == v1) goto label_0x573288;                          // 0x00570ef8: beq $v0, $v1, 0x573288
    a0 = 0x130;                                                 // 0x00570efc: addiu $a0, $zero, 0x130
    v1 = 0x200;                                                 // 0x00570f00: addiu $v1, $zero, 0x200
    if (v0 == v1) goto label_0x57323c;                          // 0x00570f04: beq $v0, $v1, 0x57323c
    a0 = 4;                                                     // 0x00570f08: addiu $a0, $zero, 4
    v1 = 0x1ff;                                                 // 0x00570f0c: addiu $v1, $zero, 0x1ff
    if (v0 == v1) goto label_0x5731f0;                          // 0x00570f10: beq $v0, $v1, 0x5731f0
    a0 = 0x1a;                                                  // 0x00570f14: addiu $a0, $zero, 0x1a
    v1 = 0x1fb;                                                 // 0x00570f18: addiu $v1, $zero, 0x1fb
    if (v0 == v1) goto label_0x57318c;                          // 0x00570f1c: beq $v0, $v1, 0x57318c
    a0 = 0x10;                                                  // 0x00570f20: addiu $a0, $zero, 0x10
    v1 = 0x1f9;                                                 // 0x00570f24: addiu $v1, $zero, 0x1f9
    if (v0 == v1) goto label_0x573158;                          // 0x00570f28: beq $v0, $v1, 0x573158
    a0 = 0x1c;                                                  // 0x00570f2c: addiu $a0, $zero, 0x1c
    v1 = 0x350;                                                 // 0x00570f30: addiu $v1, $zero, 0x350
    if (v0 == v1) goto label_0x5730f4;                          // 0x00570f34: beq $v0, $v1, 0x5730f4
    a0 = 0x10;                                                  // 0x00570f38: addiu $a0, $zero, 0x10
    v1 = 0x349;                                                 // 0x00570f3c: addiu $v1, $zero, 0x349
    if (v0 == v1) goto label_0x5730c0;                          // 0x00570f40: beq $v0, $v1, 0x5730c0
    a0 = 0x10;                                                  // 0x00570f44: addiu $a0, $zero, 0x10
    v1 = 0x348;                                                 // 0x00570f48: addiu $v1, $zero, 0x348
    if (v0 == v1) goto label_0x57308c;                          // 0x00570f4c: beq $v0, $v1, 0x57308c
    a0 = 0x28;                                                  // 0x00570f50: addiu $a0, $zero, 0x28
    v1 = 0x346;                                                 // 0x00570f54: addiu $v1, $zero, 0x346
    if (v0 == v1) goto label_0x573058;                          // 0x00570f58: beq $v0, $v1, 0x573058
    a0 = 0x1e;                                                  // 0x00570f5c: addiu $a0, $zero, 0x1e
    v1 = 0x110;                                                 // 0x00570f60: addiu $v1, $zero, 0x110
    if (v0 == v1) goto label_0x57303c;                          // 0x00570f64: beq $v0, $v1, 0x57303c
    a0 = 0;                                                     // 0x00570f68: move $a0, $zero
    v1 = 0x10f;                                                 // 0x00570f6c: addiu $v1, $zero, 0x10f
    if (v0 == v1) goto label_0x573020;                          // 0x00570f70: beq $v0, $v1, 0x573020
    a0 = 0;                                                     // 0x00570f74: move $a0, $zero
    v1 = 0x10e;                                                 // 0x00570f78: addiu $v1, $zero, 0x10e
    if (v0 == v1) goto label_0x573004;                          // 0x00570f7c: beq $v0, $v1, 0x573004
    a0 = 0;                                                     // 0x00570f80: move $a0, $zero
    v1 = 0x10d;                                                 // 0x00570f84: addiu $v1, $zero, 0x10d
    if (v0 == v1) goto label_0x572fe8;                          // 0x00570f88: beq $v0, $v1, 0x572fe8
    a0 = 0x1a;                                                  // 0x00570f8c: addiu $a0, $zero, 0x1a
    v1 = 0x10c;                                                 // 0x00570f90: addiu $v1, $zero, 0x10c
    if (v0 == v1) goto label_0x572fcc;                          // 0x00570f94: beq $v0, $v1, 0x572fcc
    a0 = 0x1a;                                                  // 0x00570f98: addiu $a0, $zero, 0x1a
    v1 = 0x10a;                                                 // 0x00570f9c: addiu $v1, $zero, 0x10a
    if (v0 == v1) goto label_0x572f68;                          // 0x00570fa0: beq $v0, $v1, 0x572f68
    a0 = 0x14;                                                  // 0x00570fa4: addiu $a0, $zero, 0x14
    v1 = 0x109;                                                 // 0x00570fa8: addiu $v1, $zero, 0x109
    if (v0 == v1) goto label_0x572f04;                          // 0x00570fac: beq $v0, $v1, 0x572f04
    a0 = 0x10;                                                  // 0x00570fb0: addiu $a0, $zero, 0x10
    v1 = 0x108;                                                 // 0x00570fb4: addiu $v1, $zero, 0x108
    if (v0 == v1) goto label_0x572ea0;                          // 0x00570fb8: beq $v0, $v1, 0x572ea0
    a0 = 0x12;                                                  // 0x00570fbc: addiu $a0, $zero, 0x12
    v1 = 0xec;                                                  // 0x00570fc0: addiu $v1, $zero, 0xec
    if (v0 == v1) goto label_0x575584;                          // 0x00570fc4: beq $v0, $v1, 0x575584
    v1 = 0xeb;                                                  // 0x00570fc8: addiu $v1, $zero, 0xeb
    if (v0 == v1) goto label_0x572e84;                          // 0x00570fcc: beq $v0, $v1, 0x572e84
    a0 = 0x12;                                                  // 0x00570fd0: addiu $a0, $zero, 0x12
    v1 = 0x3a3;                                                 // 0x00570fd4: addiu $v1, $zero, 0x3a3
    if (v0 == v1) goto label_0x572e6c;                          // 0x00570fd8: beq $v0, $v1, 0x572e6c
    a0 = 0x6e;                                                  // 0x00570fdc: addiu $a0, $zero, 0x6e
    v1 = 0x1dd;                                                 // 0x00570fe0: addiu $v1, $zero, 0x1dd
    if (v0 == v1) goto label_0x572e38;                          // 0x00570fe4: beq $v0, $v1, 0x572e38
    a0 = 0x1c;                                                  // 0x00570fe8: addiu $a0, $zero, 0x1c
    v1 = 0x1dc;                                                 // 0x00570fec: addiu $v1, $zero, 0x1dc
    if (v0 == v1) goto label_0x572e04;                          // 0x00570ff0: beq $v0, $v1, 0x572e04
    a0 = 0x10;                                                  // 0x00570ff4: addiu $a0, $zero, 0x10
    v1 = 0x1db;                                                 // 0x00570ff8: addiu $v1, $zero, 0x1db
    if (v0 == v1) goto label_0x572d84;                          // 0x00570ffc: beq $v0, $v1, 0x572d84
    a0 = 0;                                                     // 0x00571000: move $a0, $zero
    v1 = 0x1d9;                                                 // 0x00571004: addiu $v1, $zero, 0x1d9
    if (v0 == v1) goto label_0x572d50;                          // 0x00571008: beq $v0, $v1, 0x572d50
    a0 = 0x10;                                                  // 0x0057100c: addiu $a0, $zero, 0x10
    v1 = 0x1d8;                                                 // 0x00571010: addiu $v1, $zero, 0x1d8
    if (v0 == v1) goto label_0x572d1c;                          // 0x00571014: beq $v0, $v1, 0x572d1c
    a0 = 2;                                                     // 0x00571018: addiu $a0, $zero, 2
    v1 = 0x1d7;                                                 // 0x0057101c: addiu $v1, $zero, 0x1d7
    if (v0 == v1) goto label_0x572ce8;                          // 0x00571020: beq $v0, $v1, 0x572ce8
    a0 = 0x28;                                                  // 0x00571024: addiu $a0, $zero, 0x28
    v1 = 0x1d5;                                                 // 0x00571028: addiu $v1, $zero, 0x1d5
    if (v0 == v1) goto label_0x572cb4;                          // 0x0057102c: beq $v0, $v1, 0x572cb4
    a0 = 0x26;                                                  // 0x00571030: addiu $a0, $zero, 0x26
    v1 = 0x1d3;                                                 // 0x00571034: addiu $v1, $zero, 0x1d3
    if (v0 == v1) goto label_0x572c80;                          // 0x00571038: beq $v0, $v1, 0x572c80
    a0 = 0x1a;                                                  // 0x0057103c: addiu $a0, $zero, 0x1a
    v1 = 0x1d2;                                                 // 0x00571040: addiu $v1, $zero, 0x1d2
    if (v0 == v1) goto label_0x572c4c;                          // 0x00571044: beq $v0, $v1, 0x572c4c
    a0 = 0x26;                                                  // 0x00571048: addiu $a0, $zero, 0x26
    v1 = 0x1d0;                                                 // 0x0057104c: addiu $v1, $zero, 0x1d0
    if (v0 == v1) goto label_0x572c18;                          // 0x00571050: beq $v0, $v1, 0x572c18
    a0 = 0x14;                                                  // 0x00571054: addiu $a0, $zero, 0x14
    v1 = 0x118;                                                 // 0x00571058: addiu $v1, $zero, 0x118
    if (v0 == v1) goto label_0x572bfc;                          // 0x0057105c: beq $v0, $v1, 0x572bfc
    a0 = 0;                                                     // 0x00571060: move $a0, $zero
    v1 = 0x114;                                                 // 0x00571064: addiu $v1, $zero, 0x114
    if (v0 == v1) goto label_0x572be0;                          // 0x00571068: beq $v0, $v1, 0x572be0
    a0 = 0;                                                     // 0x0057106c: move $a0, $zero
    v1 = 0x116;                                                 // 0x00571070: addiu $v1, $zero, 0x116
    if (v0 == v1) goto label_0x572bc4;                          // 0x00571074: beq $v0, $v1, 0x572bc4
    a0 = 0;                                                     // 0x00571078: move $a0, $zero
    v1 = 0x117;                                                 // 0x0057107c: addiu $v1, $zero, 0x117
    if (v0 == v1) goto label_0x572b30;                          // 0x00571080: beq $v0, $v1, 0x572b30
    a0 = 0x14;                                                  // 0x00571084: addiu $a0, $zero, 0x14
    v1 = 0x113;                                                 // 0x00571088: addiu $v1, $zero, 0x113
    if (v0 == v1) goto label_0x572a9c;                          // 0x0057108c: beq $v0, $v1, 0x572a9c
    a0 = 0x14;                                                  // 0x00571090: addiu $a0, $zero, 0x14
    v1 = 0x115;                                                 // 0x00571094: addiu $v1, $zero, 0x115
    if (v0 == v1) goto label_0x572a08;                          // 0x00571098: beq $v0, $v1, 0x572a08
    a0 = 0x14;                                                  // 0x0057109c: addiu $a0, $zero, 0x14
    v1 = 0x1b4;                                                 // 0x005710a0: addiu $v1, $zero, 0x1b4
    if (v0 == v1) goto label_0x5729d4;                          // 0x005710a4: beq $v0, $v1, 0x5729d4
    a0 = 0x1e;                                                  // 0x005710a8: addiu $a0, $zero, 0x1e
    v1 = 0x1b2;                                                 // 0x005710ac: addiu $v1, $zero, 0x1b2
    if (v0 == v1) goto label_0x5729a0;                          // 0x005710b0: beq $v0, $v1, 0x5729a0
    a0 = 0x1d;                                                  // 0x005710b4: addiu $a0, $zero, 0x1d
    v1 = 0x1b1;                                                 // 0x005710b8: addiu $v1, $zero, 0x1b1
    if (v0 == v1) goto label_0x57296c;                          // 0x005710bc: beq $v0, $v1, 0x57296c
    a0 = 0x16;                                                  // 0x005710c0: addiu $a0, $zero, 0x16
    v1 = 0x1ac;                                                 // 0x005710c4: addiu $v1, $zero, 0x1ac
    if (v0 == v1) goto label_0x572938;                          // 0x005710c8: beq $v0, $v1, 0x572938
    a0 = 0x10;                                                  // 0x005710cc: addiu $a0, $zero, 0x10
    v1 = 0x1f3;                                                 // 0x005710d0: addiu $v1, $zero, 0x1f3
    if (v0 == v1) goto label_0x5728e8;                          // 0x005710d4: beq $v0, $v1, 0x5728e8
    a0 = 0;                                                     // 0x005710d8: move $a0, $zero
    v1 = 0x1f2;                                                 // 0x005710dc: addiu $v1, $zero, 0x1f2
    if (v0 == v1) goto label_0x5728b0;                          // 0x005710e0: beq $v0, $v1, 0x5728b0
    a0 = 0x20;                                                  // 0x005710e4: addiu $a0, $zero, 0x20
    v1 = 0x1a7;                                                 // 0x005710e8: addiu $v1, $zero, 0x1a7
    if (v0 == v1) goto label_0x57287c;                          // 0x005710ec: beq $v0, $v1, 0x57287c
    a0 = 0;                                                     // 0x005710f0: move $a0, $zero
    v1 = 0x1a6;                                                 // 0x005710f4: addiu $v1, $zero, 0x1a6
    if (v0 == v1) goto label_0x572860;                          // 0x005710f8: beq $v0, $v1, 0x572860
    a0 = 0xe;                                                   // 0x005710fc: addiu $a0, $zero, 0xe
    v1 = 0x1a5;                                                 // 0x00571100: addiu $v1, $zero, 0x1a5
    if (v0 == v1) goto label_0x57282c;                          // 0x00571104: beq $v0, $v1, 0x57282c
    a0 = 0x1c;                                                  // 0x00571108: addiu $a0, $zero, 0x1c
    v1 = 0x1a4;                                                 // 0x0057110c: addiu $v1, $zero, 0x1a4
    if (v0 == v1) goto label_0x572810;                          // 0x00571110: beq $v0, $v1, 0x572810
    a0 = 0x12;                                                  // 0x00571114: addiu $a0, $zero, 0x12
    v1 = 0x19d;                                                 // 0x00571118: addiu $v1, $zero, 0x19d
    if (v0 == v1) goto label_0x5727dc;                          // 0x0057111c: beq $v0, $v1, 0x5727dc
    a0 = 0x14;                                                  // 0x00571120: addiu $a0, $zero, 0x14
    v1 = 0x1a1;                                                 // 0x00571124: addiu $v1, $zero, 0x1a1
    if (v0 == v1) goto label_0x5727a4;                          // 0x00571128: beq $v0, $v1, 0x5727a4
    a0 = 0x28;                                                  // 0x0057112c: addiu $a0, $zero, 0x28
    v1 = 0x19f;                                                 // 0x00571130: addiu $v1, $zero, 0x19f
    if (v0 == v1) goto label_0x5727a0;                          // 0x00571134: beq $v0, $v1, 0x5727a0
    v1 = 0x19c;                                                 // 0x00571138: addiu $v1, $zero, 0x19c
    if (v0 == v1) goto label_0x5727a0;                          // 0x0057113c: beq $v0, $v1, 0x5727a0
    /* nop */                                                   // 0x00571140: nop 
    v1 = 0x19a;                                                 // 0x00571144: addiu $v1, $zero, 0x19a
    if (v0 == v1) goto label_0x572784;                          // 0x00571148: beq $v0, $v1, 0x572784
    a0 = 0x28;                                                  // 0x0057114c: addiu $a0, $zero, 0x28
    v1 = 0x174;                                                 // 0x00571150: addiu $v1, $zero, 0x174
    if (v0 == v1) goto label_0x572768;                          // 0x00571154: beq $v0, $v1, 0x572768
    a0 = 2;                                                     // 0x00571158: addiu $a0, $zero, 2
    v1 = 0x172;                                                 // 0x0057115c: addiu $v1, $zero, 0x172
    if (v0 == v1) goto label_0x57274c;                          // 0x00571160: beq $v0, $v1, 0x57274c
    a0 = 0x10;                                                  // 0x00571164: addiu $a0, $zero, 0x10
    v1 = 0x16e;                                                 // 0x00571168: addiu $v1, $zero, 0x16e
    if (v0 == v1) goto label_0x572700;                          // 0x0057116c: beq $v0, $v1, 0x572700
    a0 = 0x26;                                                  // 0x00571170: addiu $a0, $zero, 0x26
    v1 = 0x16d;                                                 // 0x00571174: addiu $v1, $zero, 0x16d
    if (v0 == v1) goto label_0x5726b4;                          // 0x00571178: beq $v0, $v1, 0x5726b4
    a0 = 0x22;                                                  // 0x0057117c: addiu $a0, $zero, 0x22
    v1 = 0x378;                                                 // 0x00571180: addiu $v1, $zero, 0x378
    if (v0 == v1) goto label_0x572680;                          // 0x00571184: beq $v0, $v1, 0x572680
    a0 = 0x41;                                                  // 0x00571188: addiu $a0, $zero, 0x41
    v1 = 0x377;                                                 // 0x0057118c: addiu $v1, $zero, 0x377
    if (v0 == v1) goto label_0x57264c;                          // 0x00571190: beq $v0, $v1, 0x57264c
    a0 = 0x16;                                                  // 0x00571194: addiu $a0, $zero, 0x16
    v1 = 0x376;                                                 // 0x00571198: addiu $v1, $zero, 0x376
    if (v0 == v1) goto label_0x572618;                          // 0x0057119c: beq $v0, $v1, 0x572618
    a0 = 0x40;                                                  // 0x005711a0: addiu $a0, $zero, 0x40
    v1 = 0x375;                                                 // 0x005711a4: addiu $v1, $zero, 0x375
    if (v0 == v1) goto label_0x5725e4;                          // 0x005711a8: beq $v0, $v1, 0x5725e4
    a0 = 0x15;                                                  // 0x005711ac: addiu $a0, $zero, 0x15
    v1 = 0x372;                                                 // 0x005711b0: addiu $v1, $zero, 0x372
    if (v0 == v1) goto label_0x5725b0;                          // 0x005711b4: beq $v0, $v1, 0x5725b0
    a0 = 0x41;                                                  // 0x005711b8: addiu $a0, $zero, 0x41
    v1 = 0x371;                                                 // 0x005711bc: addiu $v1, $zero, 0x371
    if (v0 == v1) goto label_0x575584;                          // 0x005711c0: beq $v0, $v1, 0x575584
    v1 = 0x370;                                                 // 0x005711c4: addiu $v1, $zero, 0x370
    if (v0 == v1) goto label_0x57257c;                          // 0x005711c8: beq $v0, $v1, 0x57257c
    a0 = 0x25;                                                  // 0x005711cc: addiu $a0, $zero, 0x25
    v1 = 0x36d;                                                 // 0x005711d0: addiu $v1, $zero, 0x36d
    if (v0 == v1) goto label_0x572560;                          // 0x005711d4: beq $v0, $v1, 0x572560
    a0 = 0x42;                                                  // 0x005711d8: addiu $a0, $zero, 0x42
    v1 = 0x36c;                                                 // 0x005711dc: addiu $v1, $zero, 0x36c
    if (v0 == v1) goto label_0x575584;                          // 0x005711e0: beq $v0, $v1, 0x575584
    v1 = 0x36b;                                                 // 0x005711e4: addiu $v1, $zero, 0x36b
    if (v0 == v1) goto label_0x572544;                          // 0x005711e8: beq $v0, $v1, 0x572544
    a0 = 0x38;                                                  // 0x005711ec: addiu $a0, $zero, 0x38
    v1 = 0x169;                                                 // 0x005711f0: addiu $v1, $zero, 0x169
    if (v0 == v1) goto label_0x5724e0;                          // 0x005711f4: beq $v0, $v1, 0x5724e0
    a0 = 0xc;                                                   // 0x005711f8: addiu $a0, $zero, 0xc
    v1 = 0x165;                                                 // 0x005711fc: addiu $v1, $zero, 0x165
    if (v0 == v1) goto label_0x5724c4;                          // 0x00571200: beq $v0, $v1, 0x5724c4
    a0 = 0x30;                                                  // 0x00571204: addiu $a0, $zero, 0x30
    v1 = 0x164;                                                 // 0x00571208: addiu $v1, $zero, 0x164
    if (v0 == v1) goto label_0x572478;                          // 0x0057120c: beq $v0, $v1, 0x572478
    a0 = 0xe;                                                   // 0x00571210: addiu $a0, $zero, 0xe
    v1 = 0x160;                                                 // 0x00571214: addiu $v1, $zero, 0x160
    if (v0 == v1) goto label_0x57245c;                          // 0x00571218: beq $v0, $v1, 0x57245c
    a0 = 0x14;                                                  // 0x0057121c: addiu $a0, $zero, 0x14
    v1 = 0x15d;                                                 // 0x00571220: addiu $v1, $zero, 0x15d
    if (v0 == v1) goto label_0x572444;                          // 0x00571224: beq $v0, $v1, 0x572444
    a0 = 0x24;                                                  // 0x00571228: addiu $a0, $zero, 0x24
    v1 = 0x15c;                                                 // 0x0057122c: addiu $v1, $zero, 0x15c
    if (v0 == v1) goto label_0x57242c;                          // 0x00571230: beq $v0, $v1, 0x57242c
    a0 = 0x24;                                                  // 0x00571234: addiu $a0, $zero, 0x24
    v1 = 0x15b;                                                 // 0x00571238: addiu $v1, $zero, 0x15b
    if (v0 == v1) goto label_0x5723e8;                          // 0x0057123c: beq $v0, $v1, 0x5723e8
    v1 = 0x15a;                                                 // 0x00571240: addiu $v1, $zero, 0x15a
    if (v0 == v1) goto label_0x5723e8;                          // 0x00571244: beq $v0, $v1, 0x5723e8
    /* nop */                                                   // 0x00571248: nop 
    v1 = 0x159;                                                 // 0x0057124c: addiu $v1, $zero, 0x159
    if (v0 == v1) goto label_0x5723d0;                          // 0x00571250: beq $v0, $v1, 0x5723d0
    a0 = 0x24;                                                  // 0x00571254: addiu $a0, $zero, 0x24
    v1 = 0x158;                                                 // 0x00571258: addiu $v1, $zero, 0x158
    if (v0 == v1) goto label_0x5723b8;                          // 0x0057125c: beq $v0, $v1, 0x5723b8
    a0 = 0x24;                                                  // 0x00571260: addiu $a0, $zero, 0x24
    v1 = 0x157;                                                 // 0x00571264: addiu $v1, $zero, 0x157
    if (v0 == v1) goto label_0x57230c;                          // 0x00571268: beq $v0, $v1, 0x57230c
    a0 = 8;                                                     // 0x0057126c: addiu $a0, $zero, 8
    v1 = 0x156;                                                 // 0x00571270: addiu $v1, $zero, 0x156
    if (v0 == v1) goto label_0x572290;                          // 0x00571274: beq $v0, $v1, 0x572290
    a0 = 0xe;                                                   // 0x00571278: addiu $a0, $zero, 0xe
    v1 = 0x155;                                                 // 0x0057127c: addiu $v1, $zero, 0x155
    if (v0 == v1) goto label_0x572214;                          // 0x00571280: beq $v0, $v1, 0x572214
    a0 = 0xa;                                                   // 0x00571284: addiu $a0, $zero, 0xa
    v1 = 0x154;                                                 // 0x00571288: addiu $v1, $zero, 0x154
    if (v0 == v1) goto label_0x5721b0;                          // 0x0057128c: beq $v0, $v1, 0x5721b0
    a0 = 0x16;                                                  // 0x00571290: addiu $a0, $zero, 0x16
    v1 = 0x11e;                                                 // 0x00571294: addiu $v1, $zero, 0x11e
    if (v0 == v1) goto label_0x57214c;                          // 0x00571298: beq $v0, $v1, 0x57214c
    a0 = 0x3a;                                                  // 0x0057129c: addiu $a0, $zero, 0x3a
    v1 = 0xed;                                                  // 0x005712a0: addiu $v1, $zero, 0xed
    if (v0 == v1) goto label_0x572100;                          // 0x005712a4: beq $v0, $v1, 0x572100
    a0 = 0x1a;                                                  // 0x005712a8: addiu $a0, $zero, 0x1a
    v1 = 0xe9;                                                  // 0x005712ac: addiu $v1, $zero, 0xe9
    if (v0 == v1) goto label_0x57206c;                          // 0x005712b0: beq $v0, $v1, 0x57206c
    a0 = 0xa;                                                   // 0x005712b4: addiu $a0, $zero, 0xa
    v1 = 0xe8;                                                  // 0x005712b8: addiu $v1, $zero, 0xe8
    if (v0 == v1) goto label_0x571fd8;                          // 0x005712bc: beq $v0, $v1, 0x571fd8
    a0 = 2;                                                     // 0x005712c0: addiu $a0, $zero, 2
    v1 = 0xe7;                                                  // 0x005712c4: addiu $v1, $zero, 0xe7
    if (v0 == v1) goto label_0x571f44;                          // 0x005712c8: beq $v0, $v1, 0x571f44
    a0 = 2;                                                     // 0x005712cc: addiu $a0, $zero, 2
    v1 = 0xe3;                                                  // 0x005712d0: addiu $v1, $zero, 0xe3
    if (v0 == v1) goto label_0x571f28;                          // 0x005712d4: beq $v0, $v1, 0x571f28
    a0 = 0xa;                                                   // 0x005712d8: addiu $a0, $zero, 0xa
    v1 = 0xfd;                                                  // 0x005712dc: addiu $v1, $zero, 0xfd
    if (v0 == v1) goto label_0x571e94;                          // 0x005712e0: beq $v0, $v1, 0x571e94
    a0 = 0x14;                                                  // 0x005712e4: addiu $a0, $zero, 0x14
    v1 = 0xfc;                                                  // 0x005712e8: addiu $v1, $zero, 0xfc
    if (v0 == v1) goto label_0x571e00;                          // 0x005712ec: beq $v0, $v1, 0x571e00
    a0 = 0x14;                                                  // 0x005712f0: addiu $a0, $zero, 0x14
    v1 = 0xd7;                                                  // 0x005712f4: addiu $v1, $zero, 0xd7
    if (v0 == v1) goto label_0x571d6c;                          // 0x005712f8: beq $v0, $v1, 0x571d6c
    a0 = 0x14;                                                  // 0x005712fc: addiu $a0, $zero, 0x14
    v1 = 0xd5;                                                  // 0x00571300: addiu $v1, $zero, 0xd5
    if (v0 == v1) goto label_0x571d50;                          // 0x00571304: beq $v0, $v1, 0x571d50
    a0 = 0xe;                                                   // 0x00571308: addiu $a0, $zero, 0xe
    v1 = 0xa8;                                                  // 0x0057130c: addiu $v1, $zero, 0xa8
    if (v0 == v1) goto label_0x575584;                          // 0x00571310: beq $v0, $v1, 0x575584
    v1 = 0x9f;                                                  // 0x00571314: addiu $v1, $zero, 0x9f
    if (v0 == v1) goto label_0x575584;                          // 0x00571318: beq $v0, $v1, 0x575584
    /* nop */                                                   // 0x0057131c: nop 
    v1 = 0x9c;                                                  // 0x00571320: addiu $v1, $zero, 0x9c
    if (v0 == v1) goto label_0x575584;                          // 0x00571324: beq $v0, $v1, 0x575584
    v1 = 0x9a;                                                  // 0x00571328: addiu $v1, $zero, 0x9a
    if (v0 == v1) goto label_0x571d04;                          // 0x0057132c: beq $v0, $v1, 0x571d04
    a0 = 0x10;                                                  // 0x00571330: addiu $a0, $zero, 0x10
    v1 = 0x99;                                                  // 0x00571334: addiu $v1, $zero, 0x99
    if (v0 == v1) goto label_0x571cd0;                          // 0x00571338: beq $v0, $v1, 0x571cd0
    a0 = 0x56;                                                  // 0x0057133c: addiu $a0, $zero, 0x56
    v1 = 0x95;                                                  // 0x00571340: addiu $v1, $zero, 0x95
    if (v0 == v1) goto label_0x571cb4;                          // 0x00571344: beq $v0, $v1, 0x571cb4
    a0 = 2;                                                     // 0x00571348: addiu $a0, $zero, 2
    v1 = 0x92;                                                  // 0x0057134c: addiu $v1, $zero, 0x92
    if (v0 == v1) goto label_0x571c80;                          // 0x00571350: beq $v0, $v1, 0x571c80
    a0 = 0x28;                                                  // 0x00571354: addiu $a0, $zero, 0x28
    v1 = 0x8f;                                                  // 0x00571358: addiu $v1, $zero, 0x8f
    if (v0 == v1) goto label_0x571c0c;                          // 0x0057135c: beq $v0, $v1, 0x571c0c
    a0 = 0x12;                                                  // 0x00571360: addiu $a0, $zero, 0x12
    v1 = 0x8e;                                                  // 0x00571364: addiu $v1, $zero, 0x8e
    if (v0 == v1) goto label_0x571bb0;                          // 0x00571368: beq $v0, $v1, 0x571bb0
    a0 = 0x4a;                                                  // 0x0057136c: addiu $a0, $zero, 0x4a
    v1 = 0x8d;                                                  // 0x00571370: addiu $v1, $zero, 0x8d
    if (v0 == v1) goto label_0x571b7c;                          // 0x00571374: beq $v0, $v1, 0x571b7c
    a0 = 2;                                                     // 0x00571378: addiu $a0, $zero, 2
    v1 = 0x8b;                                                  // 0x0057137c: addiu $v1, $zero, 0x8b
    if (v0 == v1) goto label_0x571b04;                          // 0x00571380: beq $v0, $v1, 0x571b04
    v1 = 0x8a;                                                  // 0x00571384: addiu $v1, $zero, 0x8a
    if (v0 == v1) goto label_0x571a8c;                          // 0x00571388: beq $v0, $v1, 0x571a8c
    /* nop */                                                   // 0x0057138c: nop 
    v1 = 0x89;                                                  // 0x00571390: addiu $v1, $zero, 0x89
    if (v0 == v1) goto label_0x5719e8;                          // 0x00571394: beq $v0, $v1, 0x5719e8
    a0 = 0x26;                                                  // 0x00571398: addiu $a0, $zero, 0x26
    v1 = 0x88;                                                  // 0x0057139c: addiu $v1, $zero, 0x88
    if (v0 == v1) goto label_0x571970;                          // 0x005713a0: beq $v0, $v1, 0x571970
    v1 = 0x87;                                                  // 0x005713a4: addiu $v1, $zero, 0x87
    if (v0 == v1) goto label_0x5718e4;                          // 0x005713a8: beq $v0, $v1, 0x5718e4
    a0 = 0x28;                                                  // 0x005713ac: addiu $a0, $zero, 0x28
    v1 = 0x86;                                                  // 0x005713b0: addiu $v1, $zero, 0x86
    if (v0 == v1) goto label_0x5718c8;                          // 0x005713b4: beq $v0, $v1, 0x5718c8
    a0 = 8;                                                     // 0x005713b8: addiu $a0, $zero, 8
    v1 = 0x85;                                                  // 0x005713bc: addiu $v1, $zero, 0x85
    if (v0 == v1) goto label_0x5718ac;                          // 0x005713c0: beq $v0, $v1, 0x5718ac
    a0 = 0xc;                                                   // 0x005713c4: addiu $a0, $zero, 0xc
    v1 = 0x84;                                                  // 0x005713c8: addiu $v1, $zero, 0x84
    if (v0 == v1) goto label_0x571864;                          // 0x005713cc: beq $v0, $v1, 0x571864
    v1 = 0x83;                                                  // 0x005713d0: addiu $v1, $zero, 0x83
    if (v0 == v1) goto label_0x57181c;                          // 0x005713d4: beq $v0, $v1, 0x57181c
    /* nop */                                                   // 0x005713d8: nop 
    v1 = 0x7f;                                                  // 0x005713dc: addiu $v1, $zero, 0x7f
    if (v0 == v1) goto label_0x5717e8;                          // 0x005713e0: beq $v0, $v1, 0x5717e8
    a0 = 0xc;                                                   // 0x005713e4: addiu $a0, $zero, 0xc
    v1 = 0x7e;                                                  // 0x005713e8: addiu $v1, $zero, 0x7e
    if (v0 == v1) goto label_0x571714;                          // 0x005713ec: beq $v0, $v1, 0x571714
    a0 = 0x10;                                                  // 0x005713f0: addiu $a0, $zero, 0x10
    v1 = 0x7d;                                                  // 0x005713f4: addiu $v1, $zero, 0x7d
    if (v0 == v1) goto label_0x571668;                          // 0x005713f8: beq $v0, $v1, 0x571668
    a0 = 0x1e;                                                  // 0x005713fc: addiu $a0, $zero, 0x1e
    v1 = 0x7c;                                                  // 0x00571400: addiu $v1, $zero, 0x7c
    if (v0 == v1) goto label_0x5715fc;                          // 0x00571404: beq $v0, $v1, 0x5715fc
    a0 = 0x1a;                                                  // 0x00571408: addiu $a0, $zero, 0x1a
    v1 = 0x68;                                                  // 0x0057140c: addiu $v1, $zero, 0x68
    if (v0 == v1) goto label_0x5715c8;                          // 0x00571410: beq $v0, $v1, 0x5715c8
    a0 = 8;                                                     // 0x00571414: addiu $a0, $zero, 8
    v1 = 0x67;                                                  // 0x00571418: addiu $v1, $zero, 0x67
    if (v0 == v1) goto label_0x57151c;                          // 0x0057141c: beq $v0, $v1, 0x57151c
    a0 = 0x1c;                                                  // 0x00571420: addiu $a0, $zero, 0x1c
    v1 = 0x66;                                                  // 0x00571424: addiu $v1, $zero, 0x66
    if (v0 == v1) goto label_0x5714b0;                          // 0x00571428: beq $v0, $v1, 0x5714b0
    a0 = 0x16;                                                  // 0x0057142c: addiu $a0, $zero, 0x16
    v1 = 0x65;                                                  // 0x00571430: addiu $v1, $zero, 0x65
    if (v0 == v1) goto label_0x571444;                          // 0x00571434: beq $v0, $v1, 0x571444
    a0 = 0x18;                                                  // 0x00571438: addiu $a0, $zero, 0x18
    goto label_0x575584;                                        // 0x0057143c: b 0x575584
    /* nop */                                                   // 0x00571440: nop 
label_0x571444:
    a1 = s0;                                                    // 0x00571444: move $a1, $s0
    a2 = 0;                                                     // 0x00571448: move $a2, $zero
    a3 = 0;                                                     // 0x0057144c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571450: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571454: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x00571458: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x0057145c: move $a1, $s0
    a2 = 0;                                                     // 0x00571460: move $a2, $zero
    a3 = 0;                                                     // 0x00571464: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571468: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057146c: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00571470: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00571474: move $a1, $s0
    a2 = 6;                                                     // 0x00571478: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x0057147c: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x00571480: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00571484: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00571488: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x0057148c: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x00571490: move $a1, $s0
    a2 = 6;                                                     // 0x00571494: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00571498: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x0057149c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005714a0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005714a4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005714a8: b 0x575584
    /* nop */                                                   // 0x005714ac: nop 
label_0x5714b0:
    a1 = s0;                                                    // 0x005714b0: move $a1, $s0
    a2 = 0;                                                     // 0x005714b4: move $a2, $zero
    a3 = 0;                                                     // 0x005714b8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005714bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005714c0: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005714c4: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005714c8: move $a1, $s0
    a2 = 0;                                                     // 0x005714cc: move $a2, $zero
    a3 = 0;                                                     // 0x005714d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005714d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005714d8: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x005714dc: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005714e0: move $a1, $s0
    a2 = 6;                                                     // 0x005714e4: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005714e8: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005714ec: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005714f0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005714f4: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005714f8: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005714fc: move $a1, $s0
    a2 = 6;                                                     // 0x00571500: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x00571504: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x00571508: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0057150c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00571510: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571514: b 0x575584
    /* nop */                                                   // 0x00571518: nop 
label_0x57151c:
    a1 = s0;                                                    // 0x0057151c: move $a1, $s0
    a2 = 1;                                                     // 0x00571520: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571524: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571528: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057152c: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00571530: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00571534: move $a1, $s0
    a2 = 1;                                                     // 0x00571538: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0057153c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571540: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571544: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571548: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x571574;                           // 0x0057154c: bnez $v0, 0x571574
    a0 = 0x3a;                                                  // 0x00571550: addiu $a0, $zero, 0x3a
    a0 = 0x3a;                                                  // 0x00571554: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x00571558: move $a1, $s0
    a2 = 2;                                                     // 0x0057155c: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00571560: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00571564: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571568: mov.s $f12, $f20
    goto label_0x57158c;                                        // 0x0057156c: b 0x57158c
    a0 = 0x1c;                                                  // 0x00571570: addiu $a0, $zero, 0x1c
label_0x571574:
    a1 = s0;                                                    // 0x00571574: move $a1, $s0
    a2 = 0;                                                     // 0x00571578: move $a2, $zero
    a3 = 2;                                                     // 0x0057157c: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00571580: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00571584: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00571588: addiu $a0, $zero, 0x1c
label_0x57158c:
    a1 = s0;                                                    // 0x0057158c: move $a1, $s0
    a2 = 6;                                                     // 0x00571590: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00571594: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x00571598: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0057159c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005715a0: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x005715a4: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005715a8: move $a1, $s0
    a2 = 6;                                                     // 0x005715ac: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005715b0: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x005715b4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005715b8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005715bc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005715c0: b 0x575584
    /* nop */                                                   // 0x005715c4: nop 
label_0x5715c8:
    a1 = s0;                                                    // 0x005715c8: move $a1, $s0
    a2 = 1;                                                     // 0x005715cc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005715d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005715d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005715d8: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x005715dc: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005715e0: move $a1, $s0
    a2 = 1;                                                     // 0x005715e4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005715e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005715ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005715f0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005715f4: b 0x575584
    /* nop */                                                   // 0x005715f8: nop 
label_0x5715fc:
    a1 = s0;                                                    // 0x005715fc: move $a1, $s0
    a2 = 0;                                                     // 0x00571600: move $a2, $zero
    a3 = 0;                                                     // 0x00571604: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571608: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057160c: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x00571610: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x00571614: move $a1, $s0
    a2 = 0;                                                     // 0x00571618: move $a2, $zero
    a3 = 0;                                                     // 0x0057161c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571620: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571624: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00571628: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0057162c: move $a1, $s0
    a2 = 6;                                                     // 0x00571630: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00571634: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x00571638: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0057163c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00571640: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x00571644: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x00571648: move $a1, $s0
    a2 = 6;                                                     // 0x0057164c: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00571650: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x00571654: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00571658: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057165c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571660: b 0x575584
    /* nop */                                                   // 0x00571664: nop 
label_0x571668:
    a1 = s0;                                                    // 0x00571668: move $a1, $s0
    a2 = 1;                                                     // 0x0057166c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571670: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571674: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571678: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0057167c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00571680: move $a1, $s0
    a2 = 1;                                                     // 0x00571684: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571688: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057168c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571690: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571694: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5716c0;                           // 0x00571698: bnez $v0, 0x5716c0
    a0 = 0x22;                                                  // 0x0057169c: addiu $a0, $zero, 0x22
    a0 = 0x22;                                                  // 0x005716a0: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005716a4: move $a1, $s0
    a2 = 2;                                                     // 0x005716a8: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x005716ac: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x005716b0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005716b4: mov.s $f12, $f20
    goto label_0x5716d8;                                        // 0x005716b8: b 0x5716d8
    a0 = 0x1e;                                                  // 0x005716bc: addiu $a0, $zero, 0x1e
label_0x5716c0:
    a1 = s0;                                                    // 0x005716c0: move $a1, $s0
    a2 = 0;                                                     // 0x005716c4: move $a2, $zero
    a3 = 2;                                                     // 0x005716c8: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x005716cc: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005716d0: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005716d4: addiu $a0, $zero, 0x1e
label_0x5716d8:
    a1 = s0;                                                    // 0x005716d8: move $a1, $s0
    a2 = 6;                                                     // 0x005716dc: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005716e0: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005716e4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005716e8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005716ec: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005716f0: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005716f4: move $a1, $s0
    a2 = 6;                                                     // 0x005716f8: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005716fc: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x00571700: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00571704: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00571708: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057170c: b 0x575584
    /* nop */                                                   // 0x00571710: nop 
label_0x571714:
    a1 = s0;                                                    // 0x00571714: move $a1, $s0
    a2 = 0;                                                     // 0x00571718: move $a2, $zero
    a3 = 0;                                                     // 0x0057171c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571720: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571724: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00571728: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x0057172c: move $a1, $s0
    a2 = 0;                                                     // 0x00571730: move $a2, $zero
    a3 = 0;                                                     // 0x00571734: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571738: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057173c: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x00571740: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x00571744: move $a1, $s0
    a2 = 0;                                                     // 0x00571748: move $a2, $zero
    a3 = 0;                                                     // 0x0057174c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571750: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571754: mov.s $f12, $f20
    a0 = 0xa4;                                                  // 0x00571758: addiu $a0, $zero, 0xa4
    a1 = s0;                                                    // 0x0057175c: move $a1, $s0
    a2 = 0;                                                     // 0x00571760: move $a2, $zero
    a3 = 0;                                                     // 0x00571764: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571768: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057176c: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x00571770: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00571774: move $a1, $s0
    a2 = 6;                                                     // 0x00571778: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x0057177c: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x00571780: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00571784: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00571788: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x0057178c: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00571790: move $a1, $s0
    a2 = 6;                                                     // 0x00571794: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00571798: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x0057179c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005717a0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005717a4: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x005717a8: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x005717ac: move $a1, $s0
    a2 = 6;                                                     // 0x005717b0: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005717b4: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005717b8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005717bc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005717c0: mov.s $f12, $f20
    a0 = 0xa4;                                                  // 0x005717c4: addiu $a0, $zero, 0xa4
    a1 = s0;                                                    // 0x005717c8: move $a1, $s0
    a2 = 6;                                                     // 0x005717cc: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005717d0: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x005717d4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005717d8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005717dc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005717e0: b 0x575584
    /* nop */                                                   // 0x005717e4: nop 
label_0x5717e8:
    a1 = s0;                                                    // 0x005717e8: move $a1, $s0
    a2 = 1;                                                     // 0x005717ec: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005717f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005717f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005717f8: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x005717fc: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00571800: move $a1, $s0
    a2 = 1;                                                     // 0x00571804: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571808: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057180c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571810: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571814: b 0x575584
    /* nop */                                                   // 0x00571818: nop 
label_0x57181c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0057181c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x571848;                           // 0x00571820: bnez $v0, 0x571848
    a0 = 0x20;                                                  // 0x00571824: addiu $a0, $zero, 0x20
    a0 = 0x20;                                                  // 0x00571828: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0057182c: move $a1, $s0
    a2 = 2;                                                     // 0x00571830: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00571834: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x00571838: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057183c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571840: b 0x575584
    /* nop */                                                   // 0x00571844: nop 
label_0x571848:
    a1 = s0;                                                    // 0x00571848: move $a1, $s0
    a2 = 0;                                                     // 0x0057184c: move $a2, $zero
    a3 = 3;                                                     // 0x00571850: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x00571854: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00571858: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057185c: b 0x575584
    /* nop */                                                   // 0x00571860: nop 
label_0x571864:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571864: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x571890;                           // 0x00571868: bnez $v0, 0x571890
    a0 = 0x46;                                                  // 0x0057186c: addiu $a0, $zero, 0x46
    a0 = 0x46;                                                  // 0x00571870: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00571874: move $a1, $s0
    a2 = 2;                                                     // 0x00571878: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x0057187c: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x00571880: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571884: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571888: b 0x575584
    /* nop */                                                   // 0x0057188c: nop 
label_0x571890:
    a1 = s0;                                                    // 0x00571890: move $a1, $s0
    a2 = 0;                                                     // 0x00571894: move $a2, $zero
    a3 = 3;                                                     // 0x00571898: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x0057189c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005718a0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005718a4: b 0x575584
    /* nop */                                                   // 0x005718a8: nop 
label_0x5718ac:
    a1 = s0;                                                    // 0x005718ac: move $a1, $s0
    a2 = 0;                                                     // 0x005718b0: move $a2, $zero
    a3 = 0;                                                     // 0x005718b4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005718b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005718bc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005718c0: b 0x575584
    /* nop */                                                   // 0x005718c4: nop 
label_0x5718c8:
    a1 = s0;                                                    // 0x005718c8: move $a1, $s0
    a2 = 0;                                                     // 0x005718cc: move $a2, $zero
    a3 = 0;                                                     // 0x005718d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005718d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005718d8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005718dc: b 0x575584
    /* nop */                                                   // 0x005718e0: nop 
label_0x5718e4:
    a1 = s0;                                                    // 0x005718e4: move $a1, $s0
    a2 = 0;                                                     // 0x005718e8: move $a2, $zero
    a3 = 0;                                                     // 0x005718ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005718f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005718f4: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005718f8: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005718fc: move $a1, $s0
    a2 = 3;                                                     // 0x00571900: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571904: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571908: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057190c: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571910: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x57193c;                           // 0x00571914: bnez $v0, 0x57193c
    a0 = 0x2e;                                                  // 0x00571918: addiu $a0, $zero, 0x2e
    a0 = 0x2e;                                                  // 0x0057191c: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00571920: move $a1, $s0
    a2 = 2;                                                     // 0x00571924: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00571928: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0057192c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571930: mov.s $f12, $f20
    goto label_0x571954;                                        // 0x00571934: b 0x571954
    a0 = 0x68;                                                  // 0x00571938: addiu $a0, $zero, 0x68
label_0x57193c:
    a1 = s0;                                                    // 0x0057193c: move $a1, $s0
    a2 = 0;                                                     // 0x00571940: move $a2, $zero
    a3 = 3;                                                     // 0x00571944: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x00571948: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0057194c: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x00571950: addiu $a0, $zero, 0x68
label_0x571954:
    a1 = s0;                                                    // 0x00571954: move $a1, $s0
    a2 = 3;                                                     // 0x00571958: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0057195c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571960: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571964: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571968: b 0x575584
    /* nop */                                                   // 0x0057196c: nop 
label_0x571970:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571970: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x57199c;                           // 0x00571974: bnez $v0, 0x57199c
    a0 = 0x38;                                                  // 0x00571978: addiu $a0, $zero, 0x38
    a0 = 0x38;                                                  // 0x0057197c: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00571980: move $a1, $s0
    a2 = 2;                                                     // 0x00571984: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00571988: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0057198c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571990: mov.s $f12, $f20
    goto label_0x5719b4;                                        // 0x00571994: b 0x5719b4
    a0 = 0x34;                                                  // 0x00571998: addiu $a0, $zero, 0x34
label_0x57199c:
    a1 = s0;                                                    // 0x0057199c: move $a1, $s0
    a2 = 0;                                                     // 0x005719a0: move $a2, $zero
    a3 = 3;                                                     // 0x005719a4: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x005719a8: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005719ac: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x005719b0: addiu $a0, $zero, 0x34
label_0x5719b4:
    a1 = s0;                                                    // 0x005719b4: move $a1, $s0
    a2 = 0;                                                     // 0x005719b8: move $a2, $zero
    a3 = 0;                                                     // 0x005719bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005719c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005719c4: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x005719c8: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x005719cc: move $a1, $s0
    a2 = 3;                                                     // 0x005719d0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005719d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005719d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005719dc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005719e0: b 0x575584
    /* nop */                                                   // 0x005719e4: nop 
label_0x5719e8:
    a1 = s0;                                                    // 0x005719e8: move $a1, $s0
    a2 = 0;                                                     // 0x005719ec: move $a2, $zero
    a3 = 0;                                                     // 0x005719f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005719f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005719f8: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005719fc: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00571a00: move $a1, $s0
    a2 = 0;                                                     // 0x00571a04: move $a2, $zero
    a3 = 0;                                                     // 0x00571a08: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571a0c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571a10: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x00571a14: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x00571a18: move $a1, $s0
    a2 = 0;                                                     // 0x00571a1c: move $a2, $zero
    a3 = 0;                                                     // 0x00571a20: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571a24: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571a28: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571a2c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x571a58;                           // 0x00571a30: bnez $v0, 0x571a58
    a0 = 0x72;                                                  // 0x00571a34: addiu $a0, $zero, 0x72
    a0 = 0x72;                                                  // 0x00571a38: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x00571a3c: move $a1, $s0
    a2 = 2;                                                     // 0x00571a40: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00571a44: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00571a48: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571a4c: mov.s $f12, $f20
    goto label_0x571a70;                                        // 0x00571a50: b 0x571a70
    a0 = 0x5c;                                                  // 0x00571a54: addiu $a0, $zero, 0x5c
label_0x571a58:
    a1 = s0;                                                    // 0x00571a58: move $a1, $s0
    a2 = 0;                                                     // 0x00571a5c: move $a2, $zero
    a3 = 2;                                                     // 0x00571a60: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00571a64: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00571a68: mov.s $f12, $f20
    a0 = 0x5c;                                                  // 0x00571a6c: addiu $a0, $zero, 0x5c
label_0x571a70:
    a1 = s0;                                                    // 0x00571a70: move $a1, $s0
    a2 = 3;                                                     // 0x00571a74: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571a78: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571a7c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571a80: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571a84: b 0x575584
    /* nop */                                                   // 0x00571a88: nop 
label_0x571a8c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571a8c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x571ab8;                           // 0x00571a90: bnez $v0, 0x571ab8
    a0 = 0x16;                                                  // 0x00571a94: addiu $a0, $zero, 0x16
    a0 = 0x16;                                                  // 0x00571a98: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00571a9c: move $a1, $s0
    a2 = 2;                                                     // 0x00571aa0: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00571aa4: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x00571aa8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571aac: mov.s $f12, $f20
    goto label_0x571ad0;                                        // 0x00571ab0: b 0x571ad0
    a0 = 0x22;                                                  // 0x00571ab4: addiu $a0, $zero, 0x22
label_0x571ab8:
    a1 = s0;                                                    // 0x00571ab8: move $a1, $s0
    a2 = 0;                                                     // 0x00571abc: move $a2, $zero
    a3 = 3;                                                     // 0x00571ac0: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x00571ac4: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00571ac8: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00571acc: addiu $a0, $zero, 0x22
label_0x571ad0:
    a1 = s0;                                                    // 0x00571ad0: move $a1, $s0
    a2 = 0;                                                     // 0x00571ad4: move $a2, $zero
    a3 = 0;                                                     // 0x00571ad8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571adc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571ae0: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00571ae4: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00571ae8: move $a1, $s0
    a2 = 0;                                                     // 0x00571aec: move $a2, $zero
    a3 = 0;                                                     // 0x00571af0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571af4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571af8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571afc: b 0x575584
    /* nop */                                                   // 0x00571b00: nop 
label_0x571b04:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571b04: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x571b30;                           // 0x00571b08: bnez $v0, 0x571b30
    a0 = 0x16;                                                  // 0x00571b0c: addiu $a0, $zero, 0x16
    a0 = 0x16;                                                  // 0x00571b10: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00571b14: move $a1, $s0
    a2 = 2;                                                     // 0x00571b18: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00571b1c: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x00571b20: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571b24: mov.s $f12, $f20
    goto label_0x571b48;                                        // 0x00571b28: b 0x571b48
    a0 = 0x22;                                                  // 0x00571b2c: addiu $a0, $zero, 0x22
label_0x571b30:
    a1 = s0;                                                    // 0x00571b30: move $a1, $s0
    a2 = 0;                                                     // 0x00571b34: move $a2, $zero
    a3 = 3;                                                     // 0x00571b38: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x00571b3c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00571b40: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00571b44: addiu $a0, $zero, 0x22
label_0x571b48:
    a1 = s0;                                                    // 0x00571b48: move $a1, $s0
    a2 = 0;                                                     // 0x00571b4c: move $a2, $zero
    a3 = 0;                                                     // 0x00571b50: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571b54: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571b58: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00571b5c: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00571b60: move $a1, $s0
    a2 = 0;                                                     // 0x00571b64: move $a2, $zero
    a3 = 0;                                                     // 0x00571b68: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571b6c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571b70: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571b74: b 0x575584
    /* nop */                                                   // 0x00571b78: nop 
label_0x571b7c:
    a1 = s0;                                                    // 0x00571b7c: move $a1, $s0
    a2 = 0;                                                     // 0x00571b80: move $a2, $zero
    a3 = 0;                                                     // 0x00571b84: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571b88: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571b8c: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00571b90: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00571b94: move $a1, $s0
    a2 = 0;                                                     // 0x00571b98: move $a2, $zero
    a3 = 0;                                                     // 0x00571b9c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571ba0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571ba4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571ba8: b 0x575584
    /* nop */                                                   // 0x00571bac: nop 
label_0x571bb0:
    a1 = s0;                                                    // 0x00571bb0: move $a1, $s0
    a2 = 3;                                                     // 0x00571bb4: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571bb8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571bbc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571bc0: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571bc4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x571bf0;                           // 0x00571bc8: bnez $v0, 0x571bf0
    a0 = 0x22;                                                  // 0x00571bcc: addiu $a0, $zero, 0x22
    a0 = 0x22;                                                  // 0x00571bd0: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00571bd4: move $a1, $s0
    a2 = 2;                                                     // 0x00571bd8: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00571bdc: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x00571be0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571be4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571be8: b 0x575584
    /* nop */                                                   // 0x00571bec: nop 
label_0x571bf0:
    a1 = s0;                                                    // 0x00571bf0: move $a1, $s0
    a2 = 0;                                                     // 0x00571bf4: move $a2, $zero
    a3 = 3;                                                     // 0x00571bf8: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x00571bfc: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00571c00: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571c04: b 0x575584
    /* nop */                                                   // 0x00571c08: nop 
label_0x571c0c:
    a1 = s0;                                                    // 0x00571c0c: move $a1, $s0
    a2 = 3;                                                     // 0x00571c10: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571c14: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571c18: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571c1c: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00571c20: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00571c24: move $a1, $s0
    a2 = 3;                                                     // 0x00571c28: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571c2c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571c30: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571c34: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00571c38: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x571c64;                           // 0x00571c3c: bnez $v0, 0x571c64
    a0 = 0x3c;                                                  // 0x00571c40: addiu $a0, $zero, 0x3c
    a0 = 0x3c;                                                  // 0x00571c44: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00571c48: move $a1, $s0
    a2 = 2;                                                     // 0x00571c4c: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00571c50: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x00571c54: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00571c58: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571c5c: b 0x575584
    /* nop */                                                   // 0x00571c60: nop 
label_0x571c64:
    a1 = s0;                                                    // 0x00571c64: move $a1, $s0
    a2 = 0;                                                     // 0x00571c68: move $a2, $zero
    a3 = 3;                                                     // 0x00571c6c: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x00571c70: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00571c74: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571c78: b 0x575584
    /* nop */                                                   // 0x00571c7c: nop 
label_0x571c80:
    a1 = s0;                                                    // 0x00571c80: move $a1, $s0
    a2 = 0;                                                     // 0x00571c84: move $a2, $zero
    a3 = 0;                                                     // 0x00571c88: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571c8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571c90: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00571c94: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00571c98: move $a1, $s0
    a2 = 0;                                                     // 0x00571c9c: move $a2, $zero
    a3 = 0;                                                     // 0x00571ca0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571ca4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571ca8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571cac: b 0x575584
    /* nop */                                                   // 0x00571cb0: nop 
label_0x571cb4:
    a1 = s0;                                                    // 0x00571cb4: move $a1, $s0
    a2 = 0;                                                     // 0x00571cb8: move $a2, $zero
    a3 = 0;                                                     // 0x00571cbc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571cc0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571cc4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571cc8: b 0x575584
    /* nop */                                                   // 0x00571ccc: nop 
label_0x571cd0:
    a1 = s0;                                                    // 0x00571cd0: move $a1, $s0
    a2 = 2;                                                     // 0x00571cd4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00571cd8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571cdc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571ce0: mov.s $f12, $f20
    a0 = 0xb0;                                                  // 0x00571ce4: addiu $a0, $zero, 0xb0
    a1 = s0;                                                    // 0x00571ce8: move $a1, $s0
    a2 = 2;                                                     // 0x00571cec: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00571cf0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571cf4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571cf8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571cfc: b 0x575584
    /* nop */                                                   // 0x00571d00: nop 
label_0x571d04:
    a1 = s0;                                                    // 0x00571d04: move $a1, $s0
    a2 = 2;                                                     // 0x00571d08: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00571d0c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571d10: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571d14: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00571d18: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00571d1c: move $a1, $s0
    a2 = 2;                                                     // 0x00571d20: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00571d24: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571d28: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571d2c: mov.s $f12, $f20
    a0 = 0x5c;                                                  // 0x00571d30: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x00571d34: move $a1, $s0
    a2 = 0;                                                     // 0x00571d38: move $a2, $zero
    a3 = 0;                                                     // 0x00571d3c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571d40: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571d44: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571d48: b 0x575584
    /* nop */                                                   // 0x00571d4c: nop 
label_0x571d50:
    a1 = s0;                                                    // 0x00571d50: move $a1, $s0
    a2 = 0;                                                     // 0x00571d54: move $a2, $zero
    a3 = 0;                                                     // 0x00571d58: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571d5c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571d60: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571d64: b 0x575584
    /* nop */                                                   // 0x00571d68: nop 
label_0x571d6c:
    a1 = s0;                                                    // 0x00571d6c: move $a1, $s0
    a2 = 0;                                                     // 0x00571d70: move $a2, $zero
    a3 = 0;                                                     // 0x00571d74: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x00571d78: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00571d7c: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00571d80: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00571d84: move $a1, $s0
    a2 = 1;                                                     // 0x00571d88: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571d8c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571d90: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571d94: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00571d98: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00571d9c: move $a1, $s0
    a2 = 3;                                                     // 0x00571da0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571da4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571da8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571dac: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00571db0: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x00571db4: move $a1, $s0
    a2 = 1;                                                     // 0x00571db8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571dbc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571dc0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571dc4: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00571dc8: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x00571dcc: move $a1, $s0
    a2 = 3;                                                     // 0x00571dd0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571dd4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571dd8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571ddc: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00571de0: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00571de4: move $a1, $s0
    a2 = 1;                                                     // 0x00571de8: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571dec: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571df0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571df4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571df8: b 0x575584
    /* nop */                                                   // 0x00571dfc: nop 
label_0x571e00:
    a1 = s0;                                                    // 0x00571e00: move $a1, $s0
    a2 = 0;                                                     // 0x00571e04: move $a2, $zero
    a3 = 0;                                                     // 0x00571e08: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x00571e0c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00571e10: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00571e14: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00571e18: move $a1, $s0
    a2 = 1;                                                     // 0x00571e1c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571e20: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571e24: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571e28: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00571e2c: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00571e30: move $a1, $s0
    a2 = 3;                                                     // 0x00571e34: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571e38: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571e3c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571e40: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00571e44: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x00571e48: move $a1, $s0
    a2 = 1;                                                     // 0x00571e4c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571e50: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571e54: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571e58: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00571e5c: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x00571e60: move $a1, $s0
    a2 = 3;                                                     // 0x00571e64: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571e68: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571e6c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571e70: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00571e74: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00571e78: move $a1, $s0
    a2 = 1;                                                     // 0x00571e7c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571e80: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571e84: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571e88: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571e8c: b 0x575584
    /* nop */                                                   // 0x00571e90: nop 
label_0x571e94:
    a1 = s0;                                                    // 0x00571e94: move $a1, $s0
    a2 = 0;                                                     // 0x00571e98: move $a2, $zero
    a3 = 0;                                                     // 0x00571e9c: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x00571ea0: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00571ea4: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00571ea8: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00571eac: move $a1, $s0
    a2 = 1;                                                     // 0x00571eb0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571eb4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571eb8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571ebc: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00571ec0: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00571ec4: move $a1, $s0
    a2 = 3;                                                     // 0x00571ec8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571ecc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571ed0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571ed4: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00571ed8: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x00571edc: move $a1, $s0
    a2 = 1;                                                     // 0x00571ee0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571ee4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571ee8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571eec: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00571ef0: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x00571ef4: move $a1, $s0
    a2 = 3;                                                     // 0x00571ef8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00571efc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571f00: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571f04: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00571f08: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00571f0c: move $a1, $s0
    a2 = 1;                                                     // 0x00571f10: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00571f14: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00571f18: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00571f1c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571f20: b 0x575584
    /* nop */                                                   // 0x00571f24: nop 
label_0x571f28:
    a1 = s0;                                                    // 0x00571f28: move $a1, $s0
    a2 = 0;                                                     // 0x00571f2c: move $a2, $zero
    a3 = 0;                                                     // 0x00571f30: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571f34: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571f38: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571f3c: b 0x575584
    /* nop */                                                   // 0x00571f40: nop 
label_0x571f44:
    a1 = s0;                                                    // 0x00571f44: move $a1, $s0
    a2 = 0;                                                     // 0x00571f48: move $a2, $zero
    a3 = 0;                                                     // 0x00571f4c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571f50: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571f54: mov.s $f12, $f20
    a0 = 0x29;                                                  // 0x00571f58: addiu $a0, $zero, 0x29
    a1 = s0;                                                    // 0x00571f5c: move $a1, $s0
    a2 = 0;                                                     // 0x00571f60: move $a2, $zero
    a3 = 0;                                                     // 0x00571f64: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571f68: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571f6c: mov.s $f12, $f20
    a0 = 0x49;                                                  // 0x00571f70: addiu $a0, $zero, 0x49
    a1 = s0;                                                    // 0x00571f74: move $a1, $s0
    a2 = 0;                                                     // 0x00571f78: move $a2, $zero
    a3 = 0;                                                     // 0x00571f7c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571f80: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571f84: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x00571f88: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x00571f8c: move $a1, $s0
    a2 = 0;                                                     // 0x00571f90: move $a2, $zero
    a3 = 0;                                                     // 0x00571f94: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571f98: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571f9c: mov.s $f12, $f20
    a0 = 0x8c;                                                  // 0x00571fa0: addiu $a0, $zero, 0x8c
    a1 = s0;                                                    // 0x00571fa4: move $a1, $s0
    a2 = 0;                                                     // 0x00571fa8: move $a2, $zero
    a3 = 0;                                                     // 0x00571fac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571fb0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571fb4: mov.s $f12, $f20
    a0 = 0xbe;                                                  // 0x00571fb8: addiu $a0, $zero, 0xbe
    a1 = s0;                                                    // 0x00571fbc: move $a1, $s0
    a2 = 0;                                                     // 0x00571fc0: move $a2, $zero
    a3 = 0;                                                     // 0x00571fc4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571fc8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571fcc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00571fd0: b 0x575584
    /* nop */                                                   // 0x00571fd4: nop 
label_0x571fd8:
    a1 = s0;                                                    // 0x00571fd8: move $a1, $s0
    a2 = 0;                                                     // 0x00571fdc: move $a2, $zero
    a3 = 0;                                                     // 0x00571fe0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571fe4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00571fe8: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00571fec: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00571ff0: move $a1, $s0
    a2 = 0;                                                     // 0x00571ff4: move $a2, $zero
    a3 = 0;                                                     // 0x00571ff8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00571ffc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572000: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00572004: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00572008: move $a1, $s0
    a2 = 0;                                                     // 0x0057200c: move $a2, $zero
    a3 = 0;                                                     // 0x00572010: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572014: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572018: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x0057201c: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00572020: move $a1, $s0
    a2 = 0;                                                     // 0x00572024: move $a2, $zero
    a3 = 0;                                                     // 0x00572028: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057202c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572030: mov.s $f12, $f20
    a0 = 0xa5;                                                  // 0x00572034: addiu $a0, $zero, 0xa5
    a1 = s0;                                                    // 0x00572038: move $a1, $s0
    a2 = 0;                                                     // 0x0057203c: move $a2, $zero
    a3 = 0;                                                     // 0x00572040: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572044: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572048: mov.s $f12, $f20
    a0 = 0xc4;                                                  // 0x0057204c: addiu $a0, $zero, 0xc4
    a1 = s0;                                                    // 0x00572050: move $a1, $s0
    a2 = 0;                                                     // 0x00572054: move $a2, $zero
    a3 = 0;                                                     // 0x00572058: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057205c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572060: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572064: b 0x575584
    /* nop */                                                   // 0x00572068: nop 
label_0x57206c:
    a1 = s0;                                                    // 0x0057206c: move $a1, $s0
    a2 = 2;                                                     // 0x00572070: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00572074: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00572078: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057207c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00572080: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00572084: move $a1, $s0
    a2 = 0;                                                     // 0x00572088: move $a2, $zero
    a3 = 0;                                                     // 0x0057208c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572090: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572094: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00572098: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0057209c: move $a1, $s0
    a2 = 0;                                                     // 0x005720a0: move $a2, $zero
    a3 = 0;                                                     // 0x005720a4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005720a8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005720ac: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005720b0: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x005720b4: move $a1, $s0
    a2 = 0;                                                     // 0x005720b8: move $a2, $zero
    a3 = 0;                                                     // 0x005720bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005720c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005720c4: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x005720c8: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005720cc: move $a1, $s0
    a2 = 1;                                                     // 0x005720d0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005720d4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005720d8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005720dc: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x005720e0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005720e4: move $a1, $s0
    a2 = 3;                                                     // 0x005720e8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005720ec: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005720f0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005720f4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005720f8: b 0x575584
    /* nop */                                                   // 0x005720fc: nop 
label_0x572100:
    a1 = s0;                                                    // 0x00572100: move $a1, $s0
    a2 = 0;                                                     // 0x00572104: move $a2, $zero
    a3 = 0;                                                     // 0x00572108: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057210c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572110: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x00572114: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00572118: move $a1, $s0
    a2 = 0;                                                     // 0x0057211c: move $a2, $zero
    a3 = 0;                                                     // 0x00572120: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572124: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572128: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x0057212c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00572130: move $a1, $s0
    a2 = 0;                                                     // 0x00572134: move $a2, $zero
    a3 = 0;                                                     // 0x00572138: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057213c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572140: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572144: b 0x575584
    /* nop */                                                   // 0x00572148: nop 
label_0x57214c:
    a1 = s0;                                                    // 0x0057214c: move $a1, $s0
    a2 = 0;                                                     // 0x00572150: move $a2, $zero
    a3 = 0;                                                     // 0x00572154: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572158: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057215c: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00572160: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00572164: move $a1, $s0
    a2 = 2;                                                     // 0x00572168: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0057216c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00572170: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00572174: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x00572178: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x0057217c: move $a1, $s0
    a2 = 0;                                                     // 0x00572180: move $a2, $zero
    a3 = 0x7e;                                                  // 0x00572184: addiu $a3, $zero, 0x7e
    func_0056b030();  // 56b030                                 // 0x00572188: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x0057218c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00572190: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00572194: move $a1, $s0
    a2 = 3;                                                     // 0x00572198: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0057219c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005721a0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005721a4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005721a8: b 0x575584
    /* nop */                                                   // 0x005721ac: nop 
label_0x5721b0:
    a1 = s0;                                                    // 0x005721b0: move $a1, $s0
    a2 = 0;                                                     // 0x005721b4: move $a2, $zero
    a3 = 6;                                                     // 0x005721b8: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x005721bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005721c0: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x005721c4: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x005721c8: move $a1, $s0
    a2 = 0;                                                     // 0x005721cc: move $a2, $zero
    a3 = 9;                                                     // 0x005721d0: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x005721d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005721d8: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x005721dc: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x005721e0: move $a1, $s0
    a2 = 0;                                                     // 0x005721e4: move $a2, $zero
    a3 = 6;                                                     // 0x005721e8: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x005721ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005721f0: mov.s $f12, $f20
    a0 = 0x6a;                                                  // 0x005721f4: addiu $a0, $zero, 0x6a
    a1 = s0;                                                    // 0x005721f8: move $a1, $s0
    a2 = 0;                                                     // 0x005721fc: move $a2, $zero
    a3 = 9;                                                     // 0x00572200: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00572204: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572208: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057220c: b 0x575584
    /* nop */                                                   // 0x00572210: nop 
label_0x572214:
    a1 = s0;                                                    // 0x00572214: move $a1, $s0
    a2 = 0;                                                     // 0x00572218: move $a2, $zero
    a3 = 6;                                                     // 0x0057221c: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00572220: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572224: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00572228: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0057222c: move $a1, $s0
    a2 = 0;                                                     // 0x00572230: move $a2, $zero
    a3 = 9;                                                     // 0x00572234: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00572238: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057223c: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00572240: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00572244: move $a1, $s0
    a2 = 0;                                                     // 0x00572248: move $a2, $zero
    a3 = 6;                                                     // 0x0057224c: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00572250: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572254: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00572258: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x0057225c: move $a1, $s0
    a2 = 0;                                                     // 0x00572260: move $a2, $zero
    a3 = 9;                                                     // 0x00572264: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00572268: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057226c: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x00572270: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x00572274: move $a1, $s0
    a2 = 0;                                                     // 0x00572278: move $a2, $zero
    a3 = 6;                                                     // 0x0057227c: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00572280: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572284: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572288: b 0x575584
    /* nop */                                                   // 0x0057228c: nop 
label_0x572290:
    a1 = s0;                                                    // 0x00572290: move $a1, $s0
    a2 = 0;                                                     // 0x00572294: move $a2, $zero
    a3 = 9;                                                     // 0x00572298: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x0057229c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005722a0: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x005722a4: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005722a8: move $a1, $s0
    a2 = 0;                                                     // 0x005722ac: move $a2, $zero
    a3 = 6;                                                     // 0x005722b0: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x005722b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005722b8: mov.s $f12, $f20
    a0 = 0x52;                                                  // 0x005722bc: addiu $a0, $zero, 0x52
    a1 = s0;                                                    // 0x005722c0: move $a1, $s0
    a2 = 0;                                                     // 0x005722c4: move $a2, $zero
    a3 = 6;                                                     // 0x005722c8: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x005722cc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005722d0: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x005722d4: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x005722d8: move $a1, $s0
    a2 = 0;                                                     // 0x005722dc: move $a2, $zero
    a3 = 9;                                                     // 0x005722e0: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x005722e4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005722e8: mov.s $f12, $f20
    a0 = 0x8a;                                                  // 0x005722ec: addiu $a0, $zero, 0x8a
    a1 = s0;                                                    // 0x005722f0: move $a1, $s0
    a2 = 0;                                                     // 0x005722f4: move $a2, $zero
    a3 = 6;                                                     // 0x005722f8: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x005722fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572300: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572304: b 0x575584
    /* nop */                                                   // 0x00572308: nop 
label_0x57230c:
    a1 = s0;                                                    // 0x0057230c: move $a1, $s0
    a2 = 0;                                                     // 0x00572310: move $a2, $zero
    a3 = 6;                                                     // 0x00572314: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00572318: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057231c: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00572320: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00572324: move $a1, $s0
    a2 = 0;                                                     // 0x00572328: move $a2, $zero
    a3 = 9;                                                     // 0x0057232c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00572330: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572334: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00572338: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x0057233c: move $a1, $s0
    a2 = 0;                                                     // 0x00572340: move $a2, $zero
    a3 = 6;                                                     // 0x00572344: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00572348: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057234c: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00572350: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00572354: move $a1, $s0
    a2 = 0;                                                     // 0x00572358: move $a2, $zero
    a3 = 9;                                                     // 0x0057235c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00572360: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572364: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x00572368: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x0057236c: move $a1, $s0
    a2 = 0;                                                     // 0x00572370: move $a2, $zero
    a3 = 6;                                                     // 0x00572374: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00572378: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057237c: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x00572380: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x00572384: move $a1, $s0
    a2 = 0;                                                     // 0x00572388: move $a2, $zero
    a3 = 9;                                                     // 0x0057238c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00572390: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572394: mov.s $f12, $f20
    a0 = 0xb0;                                                  // 0x00572398: addiu $a0, $zero, 0xb0
    a1 = s0;                                                    // 0x0057239c: move $a1, $s0
    a2 = 0;                                                     // 0x005723a0: move $a2, $zero
    a3 = 6;                                                     // 0x005723a4: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x005723a8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005723ac: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005723b0: b 0x575584
    /* nop */                                                   // 0x005723b4: nop 
label_0x5723b8:
    a1 = s0;                                                    // 0x005723b8: move $a1, $s0
    a2 = 3;                                                     // 0x005723bc: addiu $a2, $zero, 3
    func_0056af70();  // 56af70                                 // 0x005723c0: jal 0x56af70
    FPU_F12 = FPU_F20;                                          // 0x005723c4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005723c8: b 0x575584
    /* nop */                                                   // 0x005723cc: nop 
label_0x5723d0:
    a1 = s0;                                                    // 0x005723d0: move $a1, $s0
    a2 = 3;                                                     // 0x005723d4: addiu $a2, $zero, 3
    func_0056af70();  // 56af70                                 // 0x005723d8: jal 0x56af70
    FPU_F12 = FPU_F20;                                          // 0x005723dc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005723e0: b 0x575584
    /* nop */                                                   // 0x005723e4: nop 
label_0x5723e8:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005723e8: lbu $v1, 0x54b($s0)
    v0 = 0x39;                                                  // 0x005723ec: addiu $v0, $zero, 0x39
    if (v1 != v0) goto label_0x575584;                          // 0x005723f0: bne $v1, $v0, 0x575584
    a0 = 1;                                                     // 0x005723f4: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x005723f8: move $a1, $s0
    a2 = 0;                                                     // 0x005723fc: move $a2, $zero
    a3 = 0xc8;                                                  // 0x00572400: addiu $a3, $zero, 0xc8
    func_0056b030();  // 56b030                                 // 0x00572404: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572408: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x0057240c: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00572410: move $a1, $s0
    a2 = 3;                                                     // 0x00572414: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572418: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0057241c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572420: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572424: b 0x575584
    /* nop */                                                   // 0x00572428: nop 
label_0x57242c:
    a1 = s0;                                                    // 0x0057242c: move $a1, $s0
    a2 = 3;                                                     // 0x00572430: addiu $a2, $zero, 3
    func_0056af70();  // 56af70                                 // 0x00572434: jal 0x56af70
    FPU_F12 = FPU_F20;                                          // 0x00572438: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057243c: b 0x575584
    /* nop */                                                   // 0x00572440: nop 
label_0x572444:
    a1 = s0;                                                    // 0x00572444: move $a1, $s0
    a2 = 3;                                                     // 0x00572448: addiu $a2, $zero, 3
    func_0056af70();  // 56af70                                 // 0x0057244c: jal 0x56af70
    FPU_F12 = FPU_F20;                                          // 0x00572450: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572454: b 0x575584
    /* nop */                                                   // 0x00572458: nop 
label_0x57245c:
    a1 = s0;                                                    // 0x0057245c: move $a1, $s0
    a2 = 0;                                                     // 0x00572460: move $a2, $zero
    a3 = 0;                                                     // 0x00572464: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572468: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057246c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572470: b 0x575584
    /* nop */                                                   // 0x00572474: nop 
label_0x572478:
    a1 = s0;                                                    // 0x00572478: move $a1, $s0
    a2 = 0;                                                     // 0x0057247c: move $a2, $zero
    a3 = 0;                                                     // 0x00572480: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572484: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572488: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0057248c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00572490: move $a1, $s0
    a2 = 0;                                                     // 0x00572494: move $a2, $zero
    a3 = 0;                                                     // 0x00572498: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057249c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005724a0: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x005724a4: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x005724a8: move $a1, $s0
    a2 = 0;                                                     // 0x005724ac: move $a2, $zero
    a3 = 0;                                                     // 0x005724b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005724b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005724b8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005724bc: b 0x575584
    /* nop */                                                   // 0x005724c0: nop 
label_0x5724c4:
    a1 = s0;                                                    // 0x005724c4: move $a1, $s0
    a2 = 0;                                                     // 0x005724c8: move $a2, $zero
    a3 = 0;                                                     // 0x005724cc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005724d0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005724d4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005724d8: b 0x575584
    /* nop */                                                   // 0x005724dc: nop 
label_0x5724e0:
    a1 = s0;                                                    // 0x005724e0: move $a1, $s0
    a2 = 0;                                                     // 0x005724e4: move $a2, $zero
    a3 = 0;                                                     // 0x005724e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005724ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005724f0: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x005724f4: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005724f8: move $a1, $s0
    a2 = 0;                                                     // 0x005724fc: move $a2, $zero
    a3 = 0;                                                     // 0x00572500: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572504: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572508: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x0057250c: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00572510: move $a1, $s0
    a2 = 0;                                                     // 0x00572514: move $a2, $zero
    a3 = 0;                                                     // 0x00572518: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057251c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572520: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x00572524: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x00572528: move $a1, $s0
    a2 = 0;                                                     // 0x0057252c: move $a2, $zero
    a3 = 0;                                                     // 0x00572530: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572534: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572538: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057253c: b 0x575584
    /* nop */                                                   // 0x00572540: nop 
label_0x572544:
    a1 = s0;                                                    // 0x00572544: move $a1, $s0
    a2 = 0;                                                     // 0x00572548: move $a2, $zero
    a3 = 0;                                                     // 0x0057254c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572550: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572554: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572558: b 0x575584
    /* nop */                                                   // 0x0057255c: nop 
label_0x572560:
    a1 = s0;                                                    // 0x00572560: move $a1, $s0
    a2 = 0;                                                     // 0x00572564: move $a2, $zero
    a3 = 0;                                                     // 0x00572568: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057256c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572570: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572574: b 0x575584
    /* nop */                                                   // 0x00572578: nop 
label_0x57257c:
    a1 = s0;                                                    // 0x0057257c: move $a1, $s0
    a2 = 0;                                                     // 0x00572580: move $a2, $zero
    a3 = 0;                                                     // 0x00572584: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572588: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057258c: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00572590: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00572594: move $a1, $s0
    a2 = 0;                                                     // 0x00572598: move $a2, $zero
    a3 = 0;                                                     // 0x0057259c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005725a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005725a4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005725a8: b 0x575584
    /* nop */                                                   // 0x005725ac: nop 
label_0x5725b0:
    a1 = s0;                                                    // 0x005725b0: move $a1, $s0
    a2 = 0;                                                     // 0x005725b4: move $a2, $zero
    a3 = 0;                                                     // 0x005725b8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005725bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005725c0: mov.s $f12, $f20
    a0 = 0x57;                                                  // 0x005725c4: addiu $a0, $zero, 0x57
    a1 = s0;                                                    // 0x005725c8: move $a1, $s0
    a2 = 0;                                                     // 0x005725cc: move $a2, $zero
    a3 = 0;                                                     // 0x005725d0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005725d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005725d8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005725dc: b 0x575584
    /* nop */                                                   // 0x005725e0: nop 
label_0x5725e4:
    a1 = s0;                                                    // 0x005725e4: move $a1, $s0
    a2 = 0;                                                     // 0x005725e8: move $a2, $zero
    a3 = 0;                                                     // 0x005725ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005725f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005725f4: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x005725f8: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x005725fc: move $a1, $s0
    a2 = 0;                                                     // 0x00572600: move $a2, $zero
    a3 = 0;                                                     // 0x00572604: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572608: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057260c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572610: b 0x575584
    /* nop */                                                   // 0x00572614: nop 
label_0x572618:
    a1 = s0;                                                    // 0x00572618: move $a1, $s0
    a2 = 0;                                                     // 0x0057261c: move $a2, $zero
    a3 = 0;                                                     // 0x00572620: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572624: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572628: mov.s $f12, $f20
    a0 = 0x5c;                                                  // 0x0057262c: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x00572630: move $a1, $s0
    a2 = 0;                                                     // 0x00572634: move $a2, $zero
    a3 = 0;                                                     // 0x00572638: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057263c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572640: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572644: b 0x575584
    /* nop */                                                   // 0x00572648: nop 
label_0x57264c:
    a1 = s0;                                                    // 0x0057264c: move $a1, $s0
    a2 = 0;                                                     // 0x00572650: move $a2, $zero
    a3 = 0;                                                     // 0x00572654: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572658: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057265c: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00572660: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x00572664: move $a1, $s0
    a2 = 0;                                                     // 0x00572668: move $a2, $zero
    a3 = 0;                                                     // 0x0057266c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572670: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572674: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572678: b 0x575584
    /* nop */                                                   // 0x0057267c: nop 
label_0x572680:
    a1 = s0;                                                    // 0x00572680: move $a1, $s0
    a2 = 0;                                                     // 0x00572684: move $a2, $zero
    a3 = 0;                                                     // 0x00572688: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057268c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572690: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00572694: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x00572698: move $a1, $s0
    a2 = 0;                                                     // 0x0057269c: move $a2, $zero
    a3 = 0;                                                     // 0x005726a0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005726a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005726a8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005726ac: b 0x575584
    /* nop */                                                   // 0x005726b0: nop 
label_0x5726b4:
    a1 = s0;                                                    // 0x005726b4: move $a1, $s0
    a2 = 0;                                                     // 0x005726b8: move $a2, $zero
    a3 = 0;                                                     // 0x005726bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005726c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005726c4: mov.s $f12, $f20
    a0 = 0x106;                                                 // 0x005726c8: addiu $a0, $zero, 0x106
    a1 = s0;                                                    // 0x005726cc: move $a1, $s0
    a2 = 0;                                                     // 0x005726d0: move $a2, $zero
    a3 = 0;                                                     // 0x005726d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005726d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005726dc: mov.s $f12, $f20
    a0 = 0x120;                                                 // 0x005726e0: addiu $a0, $zero, 0x120
    a1 = s0;                                                    // 0x005726e4: move $a1, $s0
    a2 = 0;                                                     // 0x005726e8: move $a2, $zero
    a3 = 0;                                                     // 0x005726ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005726f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005726f4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005726f8: b 0x575584
    /* nop */                                                   // 0x005726fc: nop 
label_0x572700:
    a1 = s0;                                                    // 0x00572700: move $a1, $s0
    a2 = 0;                                                     // 0x00572704: move $a2, $zero
    a3 = 0;                                                     // 0x00572708: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057270c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572710: mov.s $f12, $f20
    a0 = 0x104;                                                 // 0x00572714: addiu $a0, $zero, 0x104
    a1 = s0;                                                    // 0x00572718: move $a1, $s0
    a2 = 0;                                                     // 0x0057271c: move $a2, $zero
    a3 = 0;                                                     // 0x00572720: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572724: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572728: mov.s $f12, $f20
    a0 = 0x122;                                                 // 0x0057272c: addiu $a0, $zero, 0x122
    a1 = s0;                                                    // 0x00572730: move $a1, $s0
    a2 = 0;                                                     // 0x00572734: move $a2, $zero
    a3 = 0;                                                     // 0x00572738: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057273c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572740: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572744: b 0x575584
    /* nop */                                                   // 0x00572748: nop 
label_0x57274c:
    a1 = s0;                                                    // 0x0057274c: move $a1, $s0
    a2 = 0;                                                     // 0x00572750: move $a2, $zero
    a3 = 0;                                                     // 0x00572754: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572758: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057275c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572760: b 0x575584
    /* nop */                                                   // 0x00572764: nop 
label_0x572768:
    a1 = s0;                                                    // 0x00572768: move $a1, $s0
    a2 = 0;                                                     // 0x0057276c: move $a2, $zero
    a3 = 0;                                                     // 0x00572770: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572774: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572778: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057277c: b 0x575584
    /* nop */                                                   // 0x00572780: nop 
label_0x572784:
    a1 = s0;                                                    // 0x00572784: move $a1, $s0
    a2 = 0;                                                     // 0x00572788: move $a2, $zero
    a3 = 0;                                                     // 0x0057278c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572790: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572794: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572798: b 0x575584
    /* nop */                                                   // 0x0057279c: nop 
label_0x5727a0:
    a0 = 0x28;                                                  // 0x005727a0: addiu $a0, $zero, 0x28
label_0x5727a4:
    a1 = s0;                                                    // 0x005727a4: move $a1, $s0
    a2 = 4;                                                     // 0x005727a8: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x005727ac: move $a3, $zero
    t0 = 0;                                                     // 0x005727b0: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005727b4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005727b8: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005727bc: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005727c0: move $a1, $s0
    a2 = 0;                                                     // 0x005727c4: move $a2, $zero
    a3 = 6;                                                     // 0x005727c8: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x005727cc: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005727d0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005727d4: b 0x575584
    /* nop */                                                   // 0x005727d8: nop 
label_0x5727dc:
    a1 = s0;                                                    // 0x005727dc: move $a1, $s0
    a2 = 0;                                                     // 0x005727e0: move $a2, $zero
    a3 = 0;                                                     // 0x005727e4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005727e8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005727ec: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x005727f0: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x005727f4: move $a1, $s0
    a2 = 0;                                                     // 0x005727f8: move $a2, $zero
    a3 = 0;                                                     // 0x005727fc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572800: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572804: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572808: b 0x575584
    /* nop */                                                   // 0x0057280c: nop 
label_0x572810:
    a1 = s0;                                                    // 0x00572810: move $a1, $s0
    a2 = 0;                                                     // 0x00572814: move $a2, $zero
    a3 = 0;                                                     // 0x00572818: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057281c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572820: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572824: b 0x575584
    /* nop */                                                   // 0x00572828: nop 
label_0x57282c:
    a1 = s0;                                                    // 0x0057282c: move $a1, $s0
    a2 = 0;                                                     // 0x00572830: move $a2, $zero
    a3 = 0;                                                     // 0x00572834: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572838: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057283c: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00572840: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00572844: move $a1, $s0
    a2 = 0;                                                     // 0x00572848: move $a2, $zero
    a3 = 0;                                                     // 0x0057284c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572850: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572854: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572858: b 0x575584
    /* nop */                                                   // 0x0057285c: nop 
label_0x572860:
    a1 = s0;                                                    // 0x00572860: move $a1, $s0
    a2 = 0;                                                     // 0x00572864: move $a2, $zero
    a3 = 2;                                                     // 0x00572868: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x0057286c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572870: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572874: b 0x575584
    /* nop */                                                   // 0x00572878: nop 
label_0x57287c:
    a1 = s0;                                                    // 0x0057287c: move $a1, $s0
    a2 = 4;                                                     // 0x00572880: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00572884: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x00572888: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x0057288c: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00572890: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00572894: move $a1, $s0
    a2 = 0;                                                     // 0x00572898: move $a2, $zero
    a3 = 6;                                                     // 0x0057289c: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x005728a0: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005728a4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005728a8: b 0x575584
    /* nop */                                                   // 0x005728ac: nop 
label_0x5728b0:
    a1 = s0;                                                    // 0x005728b0: move $a1, $s0
    a2 = 0;                                                     // 0x005728b4: move $a2, $zero
    a3 = 2;                                                     // 0x005728b8: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x005728bc: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005728c0: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x005728c4: lwc1 $f1, 0x204($s0)
    v0 = 0x4080 << 16;                                          // 0x005728c8: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005728cc: mtc1 $v0, $f0
    /* nop */                                                   // 0x005728d0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005728d4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x575584;                          // 0x005728d8: bc1t 0x575584
    v0 = 2;                                                     // 0x005728dc: addiu $v0, $zero, 2
    goto label_0x575584;                                        // 0x005728e0: b 0x575584
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x005728e4: sb $v0, 0xcbd($s0)
label_0x5728e8:
    a1 = s0;                                                    // 0x005728e8: move $a1, $s0
    a2 = 4;                                                     // 0x005728ec: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x005728f0: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x005728f4: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x005728f8: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005728fc: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00572900: move $a1, $s0
    a2 = 0;                                                     // 0x00572904: move $a2, $zero
    a3 = 6;                                                     // 0x00572908: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x0057290c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572910: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x00572914: lwc1 $f1, 0x204($s0)
    v0 = 0x4120 << 16;                                          // 0x00572918: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057291c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00572920: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00572924: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x575584;                         // 0x00572928: bc1f 0x575584
    v0 = 2;                                                     // 0x0057292c: addiu $v0, $zero, 2
    goto label_0x575584;                                        // 0x00572930: b 0x575584
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x00572934: sb $v0, 0xcbd($s0)
label_0x572938:
    a1 = s0;                                                    // 0x00572938: move $a1, $s0
    a2 = 0;                                                     // 0x0057293c: move $a2, $zero
    a3 = 0;                                                     // 0x00572940: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572944: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572948: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x0057294c: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00572950: move $a1, $s0
    a2 = 0;                                                     // 0x00572954: move $a2, $zero
    a3 = 0;                                                     // 0x00572958: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057295c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572960: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572964: b 0x575584
    /* nop */                                                   // 0x00572968: nop 
label_0x57296c:
    a1 = s0;                                                    // 0x0057296c: move $a1, $s0
    a2 = 0;                                                     // 0x00572970: move $a2, $zero
    a3 = 0;                                                     // 0x00572974: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572978: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057297c: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x00572980: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00572984: move $a1, $s0
    a2 = 0;                                                     // 0x00572988: move $a2, $zero
    a3 = 0;                                                     // 0x0057298c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572990: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572994: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572998: b 0x575584
    /* nop */                                                   // 0x0057299c: nop 
label_0x5729a0:
    a1 = s0;                                                    // 0x005729a0: move $a1, $s0
    a2 = 0;                                                     // 0x005729a4: move $a2, $zero
    a3 = 0;                                                     // 0x005729a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005729ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005729b0: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x005729b4: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x005729b8: move $a1, $s0
    a2 = 0;                                                     // 0x005729bc: move $a2, $zero
    a3 = 0;                                                     // 0x005729c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005729c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005729c8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005729cc: b 0x575584
    /* nop */                                                   // 0x005729d0: nop 
label_0x5729d4:
    a1 = s0;                                                    // 0x005729d4: move $a1, $s0
    a2 = 0;                                                     // 0x005729d8: move $a2, $zero
    a3 = 0;                                                     // 0x005729dc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005729e0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005729e4: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005729e8: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005729ec: move $a1, $s0
    a2 = 0;                                                     // 0x005729f0: move $a2, $zero
    a3 = 0;                                                     // 0x005729f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005729f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005729fc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572a00: b 0x575584
    /* nop */                                                   // 0x00572a04: nop 
label_0x572a08:
    a1 = s0;                                                    // 0x00572a08: move $a1, $s0
    a2 = 1;                                                     // 0x00572a0c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572a10: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572a14: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572a18: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00572a1c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00572a20: move $a1, $s0
    a2 = 3;                                                     // 0x00572a24: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572a28: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572a2c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572a30: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00572a34: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00572a38: move $a1, $s0
    a2 = 1;                                                     // 0x00572a3c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572a40: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572a44: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572a48: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00572a4c: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00572a50: move $a1, $s0
    a2 = 3;                                                     // 0x00572a54: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572a58: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572a5c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572a60: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00572a64: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00572a68: move $a1, $s0
    a2 = 1;                                                     // 0x00572a6c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572a70: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572a74: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572a78: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00572a7c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00572a80: move $a1, $s0
    a2 = 0;                                                     // 0x00572a84: move $a2, $zero
    a3 = 0;                                                     // 0x00572a88: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x00572a8c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572a90: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572a94: b 0x575584
    /* nop */                                                   // 0x00572a98: nop 
label_0x572a9c:
    a1 = s0;                                                    // 0x00572a9c: move $a1, $s0
    a2 = 1;                                                     // 0x00572aa0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572aa4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572aa8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572aac: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00572ab0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00572ab4: move $a1, $s0
    a2 = 3;                                                     // 0x00572ab8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572abc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572ac0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572ac4: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00572ac8: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00572acc: move $a1, $s0
    a2 = 1;                                                     // 0x00572ad0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572ad4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572ad8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572adc: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00572ae0: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00572ae4: move $a1, $s0
    a2 = 3;                                                     // 0x00572ae8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572aec: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572af0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572af4: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00572af8: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00572afc: move $a1, $s0
    a2 = 1;                                                     // 0x00572b00: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572b04: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572b08: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572b0c: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00572b10: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00572b14: move $a1, $s0
    a2 = 0;                                                     // 0x00572b18: move $a2, $zero
    a3 = 0;                                                     // 0x00572b1c: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x00572b20: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572b24: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572b28: b 0x575584
    /* nop */                                                   // 0x00572b2c: nop 
label_0x572b30:
    a1 = s0;                                                    // 0x00572b30: move $a1, $s0
    a2 = 1;                                                     // 0x00572b34: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572b38: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572b3c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572b40: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00572b44: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00572b48: move $a1, $s0
    a2 = 3;                                                     // 0x00572b4c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572b50: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572b54: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572b58: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00572b5c: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00572b60: move $a1, $s0
    a2 = 1;                                                     // 0x00572b64: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572b68: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572b6c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572b70: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00572b74: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00572b78: move $a1, $s0
    a2 = 3;                                                     // 0x00572b7c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572b80: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572b84: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572b88: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00572b8c: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00572b90: move $a1, $s0
    a2 = 1;                                                     // 0x00572b94: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00572b98: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572b9c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572ba0: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00572ba4: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00572ba8: move $a1, $s0
    a2 = 0;                                                     // 0x00572bac: move $a2, $zero
    a3 = 0;                                                     // 0x00572bb0: move $a3, $zero
    func_0056adf0();  // 56adf0                                 // 0x00572bb4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572bb8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572bbc: b 0x575584
    /* nop */                                                   // 0x00572bc0: nop 
label_0x572bc4:
    a1 = s0;                                                    // 0x00572bc4: move $a1, $s0
    a2 = 3;                                                     // 0x00572bc8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572bcc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572bd0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572bd4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572bd8: b 0x575584
    /* nop */                                                   // 0x00572bdc: nop 
label_0x572be0:
    a1 = s0;                                                    // 0x00572be0: move $a1, $s0
    a2 = 3;                                                     // 0x00572be4: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572be8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572bec: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572bf0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572bf4: b 0x575584
    /* nop */                                                   // 0x00572bf8: nop 
label_0x572bfc:
    a1 = s0;                                                    // 0x00572bfc: move $a1, $s0
    a2 = 3;                                                     // 0x00572c00: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572c04: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572c08: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572c0c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572c10: b 0x575584
    /* nop */                                                   // 0x00572c14: nop 
label_0x572c18:
    a1 = s0;                                                    // 0x00572c18: move $a1, $s0
    a2 = 0;                                                     // 0x00572c1c: move $a2, $zero
    a3 = 0;                                                     // 0x00572c20: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572c24: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572c28: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00572c2c: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00572c30: move $a1, $s0
    a2 = 0;                                                     // 0x00572c34: move $a2, $zero
    a3 = 0;                                                     // 0x00572c38: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572c3c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572c40: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572c44: b 0x575584
    /* nop */                                                   // 0x00572c48: nop 
label_0x572c4c:
    a1 = s0;                                                    // 0x00572c4c: move $a1, $s0
    a2 = 0;                                                     // 0x00572c50: move $a2, $zero
    a3 = 0;                                                     // 0x00572c54: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572c58: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572c5c: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00572c60: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00572c64: move $a1, $s0
    a2 = 0;                                                     // 0x00572c68: move $a2, $zero
    a3 = 0;                                                     // 0x00572c6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572c70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572c74: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572c78: b 0x575584
    /* nop */                                                   // 0x00572c7c: nop 
label_0x572c80:
    a1 = s0;                                                    // 0x00572c80: move $a1, $s0
    a2 = 0;                                                     // 0x00572c84: move $a2, $zero
    a3 = 0;                                                     // 0x00572c88: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572c8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572c90: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00572c94: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00572c98: move $a1, $s0
    a2 = 0;                                                     // 0x00572c9c: move $a2, $zero
    a3 = 0;                                                     // 0x00572ca0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572ca4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572ca8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572cac: b 0x575584
    /* nop */                                                   // 0x00572cb0: nop 
label_0x572cb4:
    a1 = s0;                                                    // 0x00572cb4: move $a1, $s0
    a2 = 0;                                                     // 0x00572cb8: move $a2, $zero
    a3 = 0;                                                     // 0x00572cbc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572cc0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572cc4: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00572cc8: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00572ccc: move $a1, $s0
    a2 = 0;                                                     // 0x00572cd0: move $a2, $zero
    a3 = 0;                                                     // 0x00572cd4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572cd8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572cdc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572ce0: b 0x575584
    /* nop */                                                   // 0x00572ce4: nop 
label_0x572ce8:
    a1 = s0;                                                    // 0x00572ce8: move $a1, $s0
    a2 = 0;                                                     // 0x00572cec: move $a2, $zero
    a3 = 0;                                                     // 0x00572cf0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572cf4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572cf8: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x00572cfc: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x00572d00: move $a1, $s0
    a2 = 0;                                                     // 0x00572d04: move $a2, $zero
    a3 = 0;                                                     // 0x00572d08: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572d0c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572d10: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572d14: b 0x575584
    /* nop */                                                   // 0x00572d18: nop 
label_0x572d1c:
    a1 = s0;                                                    // 0x00572d1c: move $a1, $s0
    a2 = 0;                                                     // 0x00572d20: move $a2, $zero
    a3 = 0;                                                     // 0x00572d24: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572d28: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572d2c: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00572d30: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00572d34: move $a1, $s0
    a2 = 0;                                                     // 0x00572d38: move $a2, $zero
    a3 = 0;                                                     // 0x00572d3c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572d40: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572d44: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572d48: b 0x575584
    /* nop */                                                   // 0x00572d4c: nop 
label_0x572d50:
    a1 = s0;                                                    // 0x00572d50: move $a1, $s0
    a2 = 0;                                                     // 0x00572d54: move $a2, $zero
    a3 = 0;                                                     // 0x00572d58: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572d5c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572d60: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00572d64: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00572d68: move $a1, $s0
    a2 = 0;                                                     // 0x00572d6c: move $a2, $zero
    a3 = 0;                                                     // 0x00572d70: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572d74: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572d78: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572d7c: b 0x575584
    /* nop */                                                   // 0x00572d80: nop 
label_0x572d84:
    a1 = s0;                                                    // 0x00572d84: move $a1, $s0
    a2 = 2;                                                     // 0x00572d88: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00572d8c: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x00572d90: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x00572d94: mov.s $f12, $f20
    a0 = 0;                                                     // 0x00572d98: move $a0, $zero
    a1 = s0;                                                    // 0x00572d9c: move $a1, $s0
    a2 = 5;                                                     // 0x00572da0: addiu $a2, $zero, 5
    a3 = 0x19;                                                  // 0x00572da4: addiu $a3, $zero, 0x19
    t0 = 0;                                                     // 0x00572da8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00572dac: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00572db0: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x00572db4: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00572db8: move $a1, $s0
    a2 = 0;                                                     // 0x00572dbc: move $a2, $zero
    a3 = 2;                                                     // 0x00572dc0: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x00572dc4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572dc8: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00572dcc: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x00572dd0: move $a1, $s0
    a2 = 0;                                                     // 0x00572dd4: move $a2, $zero
    a3 = 3;                                                     // 0x00572dd8: addiu $a3, $zero, 3
    func_0056adf0();  // 56adf0                                 // 0x00572ddc: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572de0: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x00572de4: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x00572de8: move $a1, $s0
    a2 = 0;                                                     // 0x00572dec: move $a2, $zero
    a3 = 0x18;                                                  // 0x00572df0: addiu $a3, $zero, 0x18
    func_0056adf0();  // 56adf0                                 // 0x00572df4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572df8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572dfc: b 0x575584
    /* nop */                                                   // 0x00572e00: nop 
label_0x572e04:
    a1 = s0;                                                    // 0x00572e04: move $a1, $s0
    a2 = 0;                                                     // 0x00572e08: move $a2, $zero
    a3 = 0;                                                     // 0x00572e0c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572e10: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572e14: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00572e18: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00572e1c: move $a1, $s0
    a2 = 0;                                                     // 0x00572e20: move $a2, $zero
    a3 = 0;                                                     // 0x00572e24: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572e28: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572e2c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572e30: b 0x575584
    /* nop */                                                   // 0x00572e34: nop 
label_0x572e38:
    a1 = s0;                                                    // 0x00572e38: move $a1, $s0
    a2 = 0;                                                     // 0x00572e3c: move $a2, $zero
    a3 = 0;                                                     // 0x00572e40: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572e44: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572e48: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00572e4c: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00572e50: move $a1, $s0
    a2 = 0;                                                     // 0x00572e54: move $a2, $zero
    a3 = 0;                                                     // 0x00572e58: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572e5c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572e60: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572e64: b 0x575584
    /* nop */                                                   // 0x00572e68: nop 
label_0x572e6c:
    a1 = s0;                                                    // 0x00572e6c: move $a1, $s0
    a2 = 0x186;                                                 // 0x00572e70: addiu $a2, $zero, 0x186
    func_0056afd0();  // 56afd0                                 // 0x00572e74: jal 0x56afd0
    FPU_F12 = FPU_F20;                                          // 0x00572e78: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572e7c: b 0x575584
    /* nop */                                                   // 0x00572e80: nop 
label_0x572e84:
    a1 = s0;                                                    // 0x00572e84: move $a1, $s0
    a2 = 0;                                                     // 0x00572e88: move $a2, $zero
    a3 = 0;                                                     // 0x00572e8c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572e90: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572e94: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572e98: b 0x575584
    /* nop */                                                   // 0x00572e9c: nop 
label_0x572ea0:
    a1 = s0;                                                    // 0x00572ea0: move $a1, $s0
    a2 = 0;                                                     // 0x00572ea4: move $a2, $zero
    a3 = 1;                                                     // 0x00572ea8: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00572eac: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572eb0: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00572eb4: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00572eb8: move $a1, $s0
    a2 = 2;                                                     // 0x00572ebc: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00572ec0: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00572ec4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00572ec8: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00572ecc: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00572ed0: move $a1, $s0
    a2 = 2;                                                     // 0x00572ed4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00572ed8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572edc: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572ee0: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00572ee4: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00572ee8: move $a1, $s0
    a2 = 3;                                                     // 0x00572eec: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572ef0: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572ef4: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572ef8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572efc: b 0x575584
    /* nop */                                                   // 0x00572f00: nop 
label_0x572f04:
    a1 = s0;                                                    // 0x00572f04: move $a1, $s0
    a2 = 0;                                                     // 0x00572f08: move $a2, $zero
    a3 = 1;                                                     // 0x00572f0c: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00572f10: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572f14: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x00572f18: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00572f1c: move $a1, $s0
    a2 = 2;                                                     // 0x00572f20: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00572f24: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00572f28: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00572f2c: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00572f30: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00572f34: move $a1, $s0
    a2 = 2;                                                     // 0x00572f38: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00572f3c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572f40: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572f44: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00572f48: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00572f4c: move $a1, $s0
    a2 = 3;                                                     // 0x00572f50: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572f54: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572f58: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572f5c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572f60: b 0x575584
    /* nop */                                                   // 0x00572f64: nop 
label_0x572f68:
    a1 = s0;                                                    // 0x00572f68: move $a1, $s0
    a2 = 0;                                                     // 0x00572f6c: move $a2, $zero
    a3 = 1;                                                     // 0x00572f70: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00572f74: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00572f78: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00572f7c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00572f80: move $a1, $s0
    a2 = 2;                                                     // 0x00572f84: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00572f88: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00572f8c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00572f90: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00572f94: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00572f98: move $a1, $s0
    a2 = 2;                                                     // 0x00572f9c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00572fa0: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572fa4: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572fa8: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00572fac: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00572fb0: move $a1, $s0
    a2 = 3;                                                     // 0x00572fb4: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00572fb8: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00572fbc: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00572fc0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572fc4: b 0x575584
    /* nop */                                                   // 0x00572fc8: nop 
label_0x572fcc:
    a1 = s0;                                                    // 0x00572fcc: move $a1, $s0
    a2 = 0;                                                     // 0x00572fd0: move $a2, $zero
    a3 = 0;                                                     // 0x00572fd4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572fd8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572fdc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572fe0: b 0x575584
    /* nop */                                                   // 0x00572fe4: nop 
label_0x572fe8:
    a1 = s0;                                                    // 0x00572fe8: move $a1, $s0
    a2 = 0;                                                     // 0x00572fec: move $a2, $zero
    a3 = 0;                                                     // 0x00572ff0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00572ff4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00572ff8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00572ffc: b 0x575584
    /* nop */                                                   // 0x00573000: nop 
label_0x573004:
    a1 = s0;                                                    // 0x00573004: move $a1, $s0
    a2 = 0;                                                     // 0x00573008: move $a2, $zero
    a3 = 0x11;                                                  // 0x0057300c: addiu $a3, $zero, 0x11
    func_0056adf0();  // 56adf0                                 // 0x00573010: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00573014: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573018: b 0x575584
    /* nop */                                                   // 0x0057301c: nop 
label_0x573020:
    a1 = s0;                                                    // 0x00573020: move $a1, $s0
    a2 = 0;                                                     // 0x00573024: move $a2, $zero
    a3 = 0x11;                                                  // 0x00573028: addiu $a3, $zero, 0x11
    func_0056adf0();  // 56adf0                                 // 0x0057302c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00573030: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573034: b 0x575584
    /* nop */                                                   // 0x00573038: nop 
label_0x57303c:
    a1 = s0;                                                    // 0x0057303c: move $a1, $s0
    a2 = 0;                                                     // 0x00573040: move $a2, $zero
    a3 = 0x11;                                                  // 0x00573044: addiu $a3, $zero, 0x11
    func_0056adf0();  // 56adf0                                 // 0x00573048: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0057304c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573050: b 0x575584
    /* nop */                                                   // 0x00573054: nop 
label_0x573058:
    a1 = s0;                                                    // 0x00573058: move $a1, $s0
    a2 = 0;                                                     // 0x0057305c: move $a2, $zero
    a3 = 0;                                                     // 0x00573060: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573064: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573068: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x0057306c: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00573070: move $a1, $s0
    a2 = 0;                                                     // 0x00573074: move $a2, $zero
    a3 = 0;                                                     // 0x00573078: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057307c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573080: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573084: b 0x575584
    /* nop */                                                   // 0x00573088: nop 
label_0x57308c:
    a1 = s0;                                                    // 0x0057308c: move $a1, $s0
    a2 = 0;                                                     // 0x00573090: move $a2, $zero
    a3 = 0;                                                     // 0x00573094: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573098: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057309c: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x005730a0: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x005730a4: move $a1, $s0
    a2 = 0;                                                     // 0x005730a8: move $a2, $zero
    a3 = 0;                                                     // 0x005730ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005730b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005730b4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005730b8: b 0x575584
    /* nop */                                                   // 0x005730bc: nop 
label_0x5730c0:
    a1 = s0;                                                    // 0x005730c0: move $a1, $s0
    a2 = 0;                                                     // 0x005730c4: move $a2, $zero
    a3 = 0;                                                     // 0x005730c8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005730cc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005730d0: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x005730d4: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005730d8: move $a1, $s0
    a2 = 0;                                                     // 0x005730dc: move $a2, $zero
    a3 = 0;                                                     // 0x005730e0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005730e4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005730e8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005730ec: b 0x575584
    /* nop */                                                   // 0x005730f0: nop 
label_0x5730f4:
    a1 = s0;                                                    // 0x005730f4: move $a1, $s0
    a2 = 0;                                                     // 0x005730f8: move $a2, $zero
    a3 = 0;                                                     // 0x005730fc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573100: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573104: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00573108: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0057310c: move $a1, $s0
    a2 = 0;                                                     // 0x00573110: move $a2, $zero
    a3 = 0;                                                     // 0x00573114: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573118: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057311c: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00573120: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00573124: move $a1, $s0
    a2 = 0;                                                     // 0x00573128: move $a2, $zero
    a3 = 0;                                                     // 0x0057312c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573130: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573134: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00573138: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x0057313c: move $a1, $s0
    a2 = 0;                                                     // 0x00573140: move $a2, $zero
    a3 = 0;                                                     // 0x00573144: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573148: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057314c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573150: b 0x575584
    /* nop */                                                   // 0x00573154: nop 
label_0x573158:
    a1 = s0;                                                    // 0x00573158: move $a1, $s0
    a2 = 0;                                                     // 0x0057315c: move $a2, $zero
    a3 = 0;                                                     // 0x00573160: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573164: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573168: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0057316c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00573170: move $a1, $s0
    a2 = 0;                                                     // 0x00573174: move $a2, $zero
    a3 = 0;                                                     // 0x00573178: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057317c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573180: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573184: b 0x575584
    /* nop */                                                   // 0x00573188: nop 
label_0x57318c:
    a1 = s0;                                                    // 0x0057318c: move $a1, $s0
    a2 = 0;                                                     // 0x00573190: move $a2, $zero
    a3 = 0;                                                     // 0x00573194: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573198: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057319c: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x005731a0: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005731a4: move $a1, $s0
    a2 = 0;                                                     // 0x005731a8: move $a2, $zero
    a3 = 0;                                                     // 0x005731ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005731b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005731b4: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x005731b8: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x005731bc: move $a1, $s0
    a2 = 0;                                                     // 0x005731c0: move $a2, $zero
    a3 = 0;                                                     // 0x005731c4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005731c8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005731cc: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x005731d0: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x005731d4: move $a1, $s0
    a2 = 0;                                                     // 0x005731d8: move $a2, $zero
    a3 = 0;                                                     // 0x005731dc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005731e0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005731e4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005731e8: b 0x575584
    /* nop */                                                   // 0x005731ec: nop 
label_0x5731f0:
    a1 = s0;                                                    // 0x005731f0: move $a1, $s0
    a2 = 0;                                                     // 0x005731f4: move $a2, $zero
    a3 = 0;                                                     // 0x005731f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005731fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573200: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00573204: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00573208: move $a1, $s0
    a2 = 0;                                                     // 0x0057320c: move $a2, $zero
    a3 = 0;                                                     // 0x00573210: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573214: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573218: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x0057321c: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x00573220: move $a1, $s0
    a2 = 0;                                                     // 0x00573224: move $a2, $zero
    a3 = 0;                                                     // 0x00573228: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057322c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573230: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573234: b 0x575584
    /* nop */                                                   // 0x00573238: nop 
label_0x57323c:
    a1 = s0;                                                    // 0x0057323c: move $a1, $s0
    a2 = 0;                                                     // 0x00573240: move $a2, $zero
    a3 = 0;                                                     // 0x00573244: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573248: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057324c: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x00573250: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00573254: move $a1, $s0
    a2 = 0;                                                     // 0x00573258: move $a2, $zero
    a3 = 0;                                                     // 0x0057325c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573260: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573264: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00573268: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0057326c: move $a1, $s0
    a2 = 0;                                                     // 0x00573270: move $a2, $zero
    a3 = 0;                                                     // 0x00573274: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573278: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057327c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573280: b 0x575584
    /* nop */                                                   // 0x00573284: nop 
label_0x573288:
    a1 = s0;                                                    // 0x00573288: move $a1, $s0
    a2 = 0;                                                     // 0x0057328c: move $a2, $zero
    a3 = 0;                                                     // 0x00573290: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573294: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573298: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057329c: b 0x575584
    /* nop */                                                   // 0x005732a0: nop 
label_0x5732a4:
    a1 = s0;                                                    // 0x005732a4: move $a1, $s0
    a2 = 0;                                                     // 0x005732a8: move $a2, $zero
    a3 = 0;                                                     // 0x005732ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005732b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005732b4: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x005732b8: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x005732bc: move $a1, $s0
    a2 = 0;                                                     // 0x005732c0: move $a2, $zero
    a3 = 0;                                                     // 0x005732c4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005732c8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005732cc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005732d0: b 0x575584
    /* nop */                                                   // 0x005732d4: nop 
label_0x5732d8:
    a1 = s0;                                                    // 0x005732d8: move $a1, $s0
    a2 = 0;                                                     // 0x005732dc: move $a2, $zero
    a3 = 0;                                                     // 0x005732e0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005732e4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005732e8: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x005732ec: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x005732f0: move $a1, $s0
    a2 = 0;                                                     // 0x005732f4: move $a2, $zero
    a3 = 0;                                                     // 0x005732f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005732fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573300: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573304: b 0x575584
    /* nop */                                                   // 0x00573308: nop 
label_0x57330c:
    a1 = s0;                                                    // 0x0057330c: move $a1, $s0
    a2 = 1;                                                     // 0x00573310: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00573314: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573318: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057331c: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00573320: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x57334c;                           // 0x00573324: bnez $v0, 0x57334c
    a0 = 0x1e;                                                  // 0x00573328: addiu $a0, $zero, 0x1e
    a0 = 0x1e;                                                  // 0x0057332c: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00573330: move $a1, $s0
    a2 = 2;                                                     // 0x00573334: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00573338: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0057333c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573340: mov.s $f12, $f20
    goto label_0x573364;                                        // 0x00573344: b 0x573364
    a0 = 0x20;                                                  // 0x00573348: addiu $a0, $zero, 0x20
label_0x57334c:
    a1 = s0;                                                    // 0x0057334c: move $a1, $s0
    a2 = 0;                                                     // 0x00573350: move $a2, $zero
    a3 = 2;                                                     // 0x00573354: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00573358: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0057335c: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00573360: addiu $a0, $zero, 0x20
label_0x573364:
    a1 = s0;                                                    // 0x00573364: move $a1, $s0
    a2 = 1;                                                     // 0x00573368: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0057336c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573370: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573374: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573378: b 0x575584
    /* nop */                                                   // 0x0057337c: nop 
label_0x573380:
    a1 = s0;                                                    // 0x00573380: move $a1, $s0
    a2 = 0;                                                     // 0x00573384: move $a2, $zero
    a3 = 0;                                                     // 0x00573388: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057338c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573390: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00573394: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x00573398: move $a1, $s0
    a2 = 0;                                                     // 0x0057339c: move $a2, $zero
    a3 = 0;                                                     // 0x005733a0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005733a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005733a8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005733ac: b 0x575584
    /* nop */                                                   // 0x005733b0: nop 
label_0x5733b4:
    a1 = s0;                                                    // 0x005733b4: move $a1, $s0
    a2 = 0;                                                     // 0x005733b8: move $a2, $zero
    a3 = 0;                                                     // 0x005733bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005733c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005733c4: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x005733c8: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x005733cc: move $a1, $s0
    a2 = 0;                                                     // 0x005733d0: move $a2, $zero
    a3 = 0;                                                     // 0x005733d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005733d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005733dc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005733e0: b 0x575584
    /* nop */                                                   // 0x005733e4: nop 
label_0x5733e8:
    a1 = s0;                                                    // 0x005733e8: move $a1, $s0
    a2 = 1;                                                     // 0x005733ec: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005733f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005733f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005733f8: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005733fc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x573428;                           // 0x00573400: bnez $v0, 0x573428
    a0 = 0x1c;                                                  // 0x00573404: addiu $a0, $zero, 0x1c
    a0 = 0x1c;                                                  // 0x00573408: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x0057340c: move $a1, $s0
    a2 = 2;                                                     // 0x00573410: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00573414: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00573418: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057341c: mov.s $f12, $f20
    goto label_0x573440;                                        // 0x00573420: b 0x573440
    a0 = 0x1e;                                                  // 0x00573424: addiu $a0, $zero, 0x1e
label_0x573428:
    a1 = s0;                                                    // 0x00573428: move $a1, $s0
    a2 = 0;                                                     // 0x0057342c: move $a2, $zero
    a3 = 2;                                                     // 0x00573430: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00573434: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00573438: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0057343c: addiu $a0, $zero, 0x1e
label_0x573440:
    a1 = s0;                                                    // 0x00573440: move $a1, $s0
    a2 = 1;                                                     // 0x00573444: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00573448: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057344c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573450: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573454: b 0x575584
    /* nop */                                                   // 0x00573458: nop 
label_0x57345c:
    a1 = s0;                                                    // 0x0057345c: move $a1, $s0
    a2 = 0;                                                     // 0x00573460: move $a2, $zero
    a3 = 0;                                                     // 0x00573464: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573468: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057346c: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00573470: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x57349c;                           // 0x00573474: bnez $v0, 0x57349c
    a0 = 0x1e;                                                  // 0x00573478: addiu $a0, $zero, 0x1e
    a0 = 0x1e;                                                  // 0x0057347c: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00573480: move $a1, $s0
    a2 = 2;                                                     // 0x00573484: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00573488: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x0057348c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573490: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573494: b 0x575584
    /* nop */                                                   // 0x00573498: nop 
label_0x57349c:
    a1 = s0;                                                    // 0x0057349c: move $a1, $s0
    a2 = 0;                                                     // 0x005734a0: move $a2, $zero
    a3 = 3;                                                     // 0x005734a4: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x005734a8: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005734ac: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005734b0: b 0x575584
    /* nop */                                                   // 0x005734b4: nop 
label_0x5734b8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005734b8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5734e4;                           // 0x005734bc: bnez $v0, 0x5734e4
    a0 = 0x1e;                                                  // 0x005734c0: addiu $a0, $zero, 0x1e
    a0 = 0x1e;                                                  // 0x005734c4: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x005734c8: move $a1, $s0
    a2 = 2;                                                     // 0x005734cc: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x005734d0: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x005734d4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005734d8: mov.s $f12, $f20
    goto label_0x5734fc;                                        // 0x005734dc: b 0x5734fc
    a0 = 0x1e;                                                  // 0x005734e0: addiu $a0, $zero, 0x1e
label_0x5734e4:
    a1 = s0;                                                    // 0x005734e4: move $a1, $s0
    a2 = 0;                                                     // 0x005734e8: move $a2, $zero
    a3 = 3;                                                     // 0x005734ec: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x005734f0: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005734f4: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005734f8: addiu $a0, $zero, 0x1e
label_0x5734fc:
    a1 = s0;                                                    // 0x005734fc: move $a1, $s0
    a2 = 0;                                                     // 0x00573500: move $a2, $zero
    a3 = 0;                                                     // 0x00573504: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573508: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057350c: mov.s $f12, $f20
    a0 = 0x62;                                                  // 0x00573510: addiu $a0, $zero, 0x62
    a1 = s0;                                                    // 0x00573514: move $a1, $s0
    a2 = 0;                                                     // 0x00573518: move $a2, $zero
    a3 = 0;                                                     // 0x0057351c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573520: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573524: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573528: b 0x575584
    /* nop */                                                   // 0x0057352c: nop 
label_0x573530:
    a1 = s0;                                                    // 0x00573530: move $a1, $s0
    a2 = 0;                                                     // 0x00573534: move $a2, $zero
    a3 = 0;                                                     // 0x00573538: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057353c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573540: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00573544: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x573570;                           // 0x00573548: bnez $v0, 0x573570
    a0 = 0x12;                                                  // 0x0057354c: addiu $a0, $zero, 0x12
    a0 = 0x12;                                                  // 0x00573550: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00573554: move $a1, $s0
    a2 = 2;                                                     // 0x00573558: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x0057355c: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00573560: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573564: mov.s $f12, $f20
    goto label_0x573588;                                        // 0x00573568: b 0x573588
    a0 = 0x2e;                                                  // 0x0057356c: addiu $a0, $zero, 0x2e
label_0x573570:
    a1 = s0;                                                    // 0x00573570: move $a1, $s0
    a2 = 0;                                                     // 0x00573574: move $a2, $zero
    a3 = 2;                                                     // 0x00573578: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x0057357c: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00573580: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x00573584: addiu $a0, $zero, 0x2e
label_0x573588:
    a1 = s0;                                                    // 0x00573588: move $a1, $s0
    a2 = 0;                                                     // 0x0057358c: move $a2, $zero
    a3 = 0;                                                     // 0x00573590: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573594: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573598: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057359c: b 0x575584
    /* nop */                                                   // 0x005735a0: nop 
label_0x5735a4:
    a1 = s0;                                                    // 0x005735a4: move $a1, $s0
    a2 = 0;                                                     // 0x005735a8: move $a2, $zero
    a3 = 0;                                                     // 0x005735ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005735b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005735b4: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005735b8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5735e4;                           // 0x005735bc: bnez $v0, 0x5735e4
    a0 = 0x20;                                                  // 0x005735c0: addiu $a0, $zero, 0x20
    a0 = 0x20;                                                  // 0x005735c4: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005735c8: move $a1, $s0
    a2 = 2;                                                     // 0x005735cc: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x005735d0: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x005735d4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005735d8: mov.s $f12, $f20
    goto label_0x5735fc;                                        // 0x005735dc: b 0x5735fc
    a0 = 0x46;                                                  // 0x005735e0: addiu $a0, $zero, 0x46
label_0x5735e4:
    a1 = s0;                                                    // 0x005735e4: move $a1, $s0
    a2 = 0;                                                     // 0x005735e8: move $a2, $zero
    a3 = 3;                                                     // 0x005735ec: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x005735f0: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005735f4: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x005735f8: addiu $a0, $zero, 0x46
label_0x5735fc:
    a1 = s0;                                                    // 0x005735fc: move $a1, $s0
    a2 = 0;                                                     // 0x00573600: move $a2, $zero
    a3 = 0;                                                     // 0x00573604: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573608: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057360c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573610: b 0x575584
    /* nop */                                                   // 0x00573614: nop 
label_0x573618:
    a1 = s0;                                                    // 0x00573618: move $a1, $s0
    a2 = 0;                                                     // 0x0057361c: move $a2, $zero
    a3 = 0;                                                     // 0x00573620: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573624: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573628: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0057362c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x573658;                           // 0x00573630: bnez $v0, 0x573658
    a0 = 0x12;                                                  // 0x00573634: addiu $a0, $zero, 0x12
    a0 = 0x12;                                                  // 0x00573638: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x0057363c: move $a1, $s0
    a2 = 2;                                                     // 0x00573640: addiu $a2, $zero, 2
    a3 = 0xa;                                                   // 0x00573644: addiu $a3, $zero, 0xa
    func_0056acb0();  // 56acb0                                 // 0x00573648: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057364c: mov.s $f12, $f20
    goto label_0x573670;                                        // 0x00573650: b 0x573670
    a0 = 0x5a;                                                  // 0x00573654: addiu $a0, $zero, 0x5a
label_0x573658:
    a1 = s0;                                                    // 0x00573658: move $a1, $s0
    a2 = 0;                                                     // 0x0057365c: move $a2, $zero
    a3 = 3;                                                     // 0x00573660: addiu $a3, $zero, 3
    func_0056ad50();  // 56ad50                                 // 0x00573664: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00573668: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x0057366c: addiu $a0, $zero, 0x5a
label_0x573670:
    a1 = s0;                                                    // 0x00573670: move $a1, $s0
    a2 = 0;                                                     // 0x00573674: move $a2, $zero
    a3 = 0;                                                     // 0x00573678: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057367c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573680: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573684: b 0x575584
    /* nop */                                                   // 0x00573688: nop 
label_0x57368c:
    a1 = s0;                                                    // 0x0057368c: move $a1, $s0
    a2 = 0;                                                     // 0x00573690: move $a2, $zero
    a3 = 0;                                                     // 0x00573694: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573698: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057369c: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005736a0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5736cc;                           // 0x005736a4: bnez $v0, 0x5736cc
    a0 = 0xc;                                                   // 0x005736a8: addiu $a0, $zero, 0xc
    a0 = 0xc;                                                   // 0x005736ac: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x005736b0: move $a1, $s0
    a2 = 2;                                                     // 0x005736b4: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x005736b8: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x005736bc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005736c0: mov.s $f12, $f20
    goto label_0x5736e4;                                        // 0x005736c4: b 0x5736e4
    a0 = 0x28;                                                  // 0x005736c8: addiu $a0, $zero, 0x28
label_0x5736cc:
    a1 = s0;                                                    // 0x005736cc: move $a1, $s0
    a2 = 0;                                                     // 0x005736d0: move $a2, $zero
    a3 = 2;                                                     // 0x005736d4: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x005736d8: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005736dc: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005736e0: addiu $a0, $zero, 0x28
label_0x5736e4:
    a1 = s0;                                                    // 0x005736e4: move $a1, $s0
    a2 = 0;                                                     // 0x005736e8: move $a2, $zero
    a3 = 0;                                                     // 0x005736ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005736f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005736f4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005736f8: b 0x575584
    /* nop */                                                   // 0x005736fc: nop 
label_0x573700:
    a1 = s0;                                                    // 0x00573700: move $a1, $s0
    a2 = 0;                                                     // 0x00573704: move $a2, $zero
    a3 = 0;                                                     // 0x00573708: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057370c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573710: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x00573714: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x00573718: move $a1, $s0
    a2 = 0;                                                     // 0x0057371c: move $a2, $zero
    a3 = 0;                                                     // 0x00573720: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573724: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573728: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057372c: b 0x575584
    /* nop */                                                   // 0x00573730: nop 
label_0x573734:
    a1 = s0;                                                    // 0x00573734: move $a1, $s0
    a2 = 0;                                                     // 0x00573738: move $a2, $zero
    a3 = 0;                                                     // 0x0057373c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573740: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573744: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00573748: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x0057374c: move $a1, $s0
    a2 = 0;                                                     // 0x00573750: move $a2, $zero
    a3 = 0;                                                     // 0x00573754: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573758: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057375c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573760: b 0x575584
    /* nop */                                                   // 0x00573764: nop 
label_0x573768:
    a1 = s0;                                                    // 0x00573768: move $a1, $s0
    a2 = 1;                                                     // 0x0057376c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00573770: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573774: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573778: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0057377c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5737a8;                           // 0x00573780: bnez $v0, 0x5737a8
    a0 = 0x1e;                                                  // 0x00573784: addiu $a0, $zero, 0x1e
    a0 = 0x1e;                                                  // 0x00573788: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0057378c: move $a1, $s0
    a2 = 2;                                                     // 0x00573790: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00573794: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00573798: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057379c: mov.s $f12, $f20
    goto label_0x5737c0;                                        // 0x005737a0: b 0x5737c0
    a0 = 0x20;                                                  // 0x005737a4: addiu $a0, $zero, 0x20
label_0x5737a8:
    a1 = s0;                                                    // 0x005737a8: move $a1, $s0
    a2 = 0;                                                     // 0x005737ac: move $a2, $zero
    a3 = 2;                                                     // 0x005737b0: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x005737b4: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005737b8: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x005737bc: addiu $a0, $zero, 0x20
label_0x5737c0:
    a1 = s0;                                                    // 0x005737c0: move $a1, $s0
    a2 = 1;                                                     // 0x005737c4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005737c8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005737cc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005737d0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005737d4: b 0x575584
    /* nop */                                                   // 0x005737d8: nop 
label_0x5737dc:
    a1 = s0;                                                    // 0x005737dc: move $a1, $s0
    a2 = 0;                                                     // 0x005737e0: move $a2, $zero
    a3 = 0;                                                     // 0x005737e4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005737e8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005737ec: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005737f0: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005737f4: move $a1, $s0
    a2 = 0;                                                     // 0x005737f8: move $a2, $zero
    a3 = 0;                                                     // 0x005737fc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573800: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573804: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573808: b 0x575584
    /* nop */                                                   // 0x0057380c: nop 
label_0x573810:
    a1 = s0;                                                    // 0x00573810: move $a1, $s0
    a2 = 0;                                                     // 0x00573814: move $a2, $zero
    a3 = 0;                                                     // 0x00573818: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057381c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573820: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00573824: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00573828: move $a1, $s0
    a2 = 0;                                                     // 0x0057382c: move $a2, $zero
    a3 = 0;                                                     // 0x00573830: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573834: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573838: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057383c: b 0x575584
    /* nop */                                                   // 0x00573840: nop 
label_0x573844:
    a1 = s0;                                                    // 0x00573844: move $a1, $s0
    a2 = 1;                                                     // 0x00573848: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x0057384c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573850: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573854: mov.s $f12, $f20
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00573858: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x573884;                           // 0x0057385c: bnez $v0, 0x573884
    a0 = 0x20;                                                  // 0x00573860: addiu $a0, $zero, 0x20
    a0 = 0x20;                                                  // 0x00573864: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00573868: move $a1, $s0
    a2 = 2;                                                     // 0x0057386c: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00573870: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00573874: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573878: mov.s $f12, $f20
    goto label_0x57389c;                                        // 0x0057387c: b 0x57389c
    a0 = 0x22;                                                  // 0x00573880: addiu $a0, $zero, 0x22
label_0x573884:
    a1 = s0;                                                    // 0x00573884: move $a1, $s0
    a2 = 0;                                                     // 0x00573888: move $a2, $zero
    a3 = 2;                                                     // 0x0057388c: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00573890: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00573894: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00573898: addiu $a0, $zero, 0x22
label_0x57389c:
    a1 = s0;                                                    // 0x0057389c: move $a1, $s0
    a2 = 1;                                                     // 0x005738a0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005738a4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005738a8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005738ac: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005738b0: b 0x575584
    /* nop */                                                   // 0x005738b4: nop 
label_0x5738b8:
    a1 = s0;                                                    // 0x005738b8: move $a1, $s0
    a2 = 0;                                                     // 0x005738bc: move $a2, $zero
    a3 = 0;                                                     // 0x005738c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005738c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005738c8: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x005738cc: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x005738d0: move $a1, $s0
    a2 = 0;                                                     // 0x005738d4: move $a2, $zero
    a3 = 0;                                                     // 0x005738d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005738dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005738e0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005738e4: b 0x575584
    /* nop */                                                   // 0x005738e8: nop 
label_0x5738ec:
    a1 = s0;                                                    // 0x005738ec: move $a1, $s0
    a2 = 0;                                                     // 0x005738f0: move $a2, $zero
    a3 = 0;                                                     // 0x005738f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005738f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005738fc: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x00573900: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x00573904: move $a1, $s0
    a2 = 0;                                                     // 0x00573908: move $a2, $zero
    a3 = 0;                                                     // 0x0057390c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573910: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573914: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573918: b 0x575584
    /* nop */                                                   // 0x0057391c: nop 
label_0x573920:
    a1 = s0;                                                    // 0x00573920: move $a1, $s0
    a2 = 0;                                                     // 0x00573924: move $a2, $zero
    a3 = 0;                                                     // 0x00573928: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057392c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573930: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00573934: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00573938: move $a1, $s0
    a2 = 0;                                                     // 0x0057393c: move $a2, $zero
    a3 = 0;                                                     // 0x00573940: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573944: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573948: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057394c: b 0x575584
    /* nop */                                                   // 0x00573950: nop 
label_0x573954:
    a1 = s0;                                                    // 0x00573954: move $a1, $s0
    a2 = 0;                                                     // 0x00573958: move $a2, $zero
    a3 = 0;                                                     // 0x0057395c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573960: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573964: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00573968: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0057396c: move $a1, $s0
    a2 = 0;                                                     // 0x00573970: move $a2, $zero
    a3 = 0;                                                     // 0x00573974: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573978: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057397c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573980: b 0x575584
    /* nop */                                                   // 0x00573984: nop 
label_0x573988:
    a1 = s0;                                                    // 0x00573988: move $a1, $s0
    a2 = 0;                                                     // 0x0057398c: move $a2, $zero
    a3 = 0;                                                     // 0x00573990: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573994: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573998: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x0057399c: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x005739a0: move $a1, $s0
    a2 = 0;                                                     // 0x005739a4: move $a2, $zero
    a3 = 0;                                                     // 0x005739a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005739ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005739b0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005739b4: b 0x575584
    /* nop */                                                   // 0x005739b8: nop 
label_0x5739bc:
    a1 = s0;                                                    // 0x005739bc: move $a1, $s0
    a2 = 0;                                                     // 0x005739c0: move $a2, $zero
    a3 = 0;                                                     // 0x005739c4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005739c8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005739cc: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x005739d0: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x005739d4: move $a1, $s0
    a2 = 0;                                                     // 0x005739d8: move $a2, $zero
    a3 = 6;                                                     // 0x005739dc: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x005739e0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005739e4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005739e8: b 0x575584
    /* nop */                                                   // 0x005739ec: nop 
label_0x5739f0:
    a1 = s0;                                                    // 0x005739f0: move $a1, $s0
    a2 = 0;                                                     // 0x005739f4: move $a2, $zero
    a3 = 0;                                                     // 0x005739f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005739fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573a00: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573a04: b 0x575584
    /* nop */                                                   // 0x00573a08: nop 
label_0x573a0c:
    a1 = s0;                                                    // 0x00573a0c: move $a1, $s0
    a2 = 0;                                                     // 0x00573a10: move $a2, $zero
    a3 = 0;                                                     // 0x00573a14: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573a18: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573a1c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573a20: b 0x575584
    /* nop */                                                   // 0x00573a24: nop 
label_0x573a28:
    a1 = s0;                                                    // 0x00573a28: move $a1, $s0
    a2 = 0;                                                     // 0x00573a2c: move $a2, $zero
    a3 = 0;                                                     // 0x00573a30: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573a34: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573a38: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573a3c: b 0x575584
    /* nop */                                                   // 0x00573a40: nop 
label_0x573a44:
    a1 = s0;                                                    // 0x00573a44: move $a1, $s0
    a2 = 0;                                                     // 0x00573a48: move $a2, $zero
    a3 = 0;                                                     // 0x00573a4c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573a50: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573a54: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x00573a58: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x00573a5c: move $a1, $s0
    a2 = 0;                                                     // 0x00573a60: move $a2, $zero
    a3 = 0;                                                     // 0x00573a64: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573a68: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573a6c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573a70: b 0x575584
    /* nop */                                                   // 0x00573a74: nop 
label_0x573a78:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00573a78: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x573aa4;                           // 0x00573a7c: bnez $v0, 0x573aa4
    a0 = 0x1a;                                                  // 0x00573a80: addiu $a0, $zero, 0x1a
    a0 = 0x1a;                                                  // 0x00573a84: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00573a88: move $a1, $s0
    a2 = 2;                                                     // 0x00573a8c: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00573a90: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00573a94: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573a98: mov.s $f12, $f20
    goto label_0x573abc;                                        // 0x00573a9c: b 0x573abc
    a0 = 0x94;                                                  // 0x00573aa0: addiu $a0, $zero, 0x94
label_0x573aa4:
    a1 = s0;                                                    // 0x00573aa4: move $a1, $s0
    a2 = 0;                                                     // 0x00573aa8: move $a2, $zero
    a3 = 2;                                                     // 0x00573aac: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00573ab0: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00573ab4: mov.s $f12, $f20
    a0 = 0x94;                                                  // 0x00573ab8: addiu $a0, $zero, 0x94
label_0x573abc:
    a1 = s0;                                                    // 0x00573abc: move $a1, $s0
    a2 = 0;                                                     // 0x00573ac0: move $a2, $zero
    a3 = 6;                                                     // 0x00573ac4: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x00573ac8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573acc: mov.s $f12, $f20
    a0 = 0x94;                                                  // 0x00573ad0: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x00573ad4: move $a1, $s0
    a2 = 2;                                                     // 0x00573ad8: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573adc: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573ae0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573ae4: mov.s $f12, $f20
    a0 = 0xe8;                                                  // 0x00573ae8: addiu $a0, $zero, 0xe8
    a1 = s0;                                                    // 0x00573aec: move $a1, $s0
    a2 = 2;                                                     // 0x00573af0: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573af4: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573af8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573afc: mov.s $f12, $f20
    a0 = 0x136;                                                 // 0x00573b00: addiu $a0, $zero, 0x136
    a1 = s0;                                                    // 0x00573b04: move $a1, $s0
    a2 = 2;                                                     // 0x00573b08: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573b0c: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573b10: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573b14: mov.s $f12, $f20
    a0 = 0x162;                                                 // 0x00573b18: addiu $a0, $zero, 0x162
    a1 = s0;                                                    // 0x00573b1c: move $a1, $s0
    a2 = 2;                                                     // 0x00573b20: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573b24: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573b28: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573b2c: mov.s $f12, $f20
    a0 = 0x1a8;                                                 // 0x00573b30: addiu $a0, $zero, 0x1a8
    a1 = s0;                                                    // 0x00573b34: move $a1, $s0
    a2 = 2;                                                     // 0x00573b38: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573b3c: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573b40: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573b44: mov.s $f12, $f20
    a0 = 0x1da;                                                 // 0x00573b48: addiu $a0, $zero, 0x1da
    a1 = s0;                                                    // 0x00573b4c: move $a1, $s0
    a2 = 2;                                                     // 0x00573b50: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573b54: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573b58: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573b5c: mov.s $f12, $f20
    a0 = 0x1f6;                                                 // 0x00573b60: addiu $a0, $zero, 0x1f6
    a1 = s0;                                                    // 0x00573b64: move $a1, $s0
    a2 = 4;                                                     // 0x00573b68: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00573b6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573b70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573b74: mov.s $f12, $f20
    a0 = 0x23a;                                                 // 0x00573b78: addiu $a0, $zero, 0x23a
    a1 = s0;                                                    // 0x00573b7c: move $a1, $s0
    a2 = 4;                                                     // 0x00573b80: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00573b84: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573b88: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573b8c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573b90: b 0x575584
    /* nop */                                                   // 0x00573b94: nop 
label_0x573b98:
    a1 = s0;                                                    // 0x00573b98: move $a1, $s0
    a2 = 0;                                                     // 0x00573b9c: move $a2, $zero
    a3 = 0;                                                     // 0x00573ba0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573ba4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573ba8: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00573bac: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00573bb0: move $a1, $s0
    a2 = 4;                                                     // 0x00573bb4: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00573bb8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573bbc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573bc0: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00573bc4: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00573bc8: move $a1, $s0
    a2 = 4;                                                     // 0x00573bcc: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00573bd0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573bd4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573bd8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573bdc: b 0x575584
    /* nop */                                                   // 0x00573be0: nop 
label_0x573be4:
    a1 = s0;                                                    // 0x00573be4: move $a1, $s0
    a2 = 0;                                                     // 0x00573be8: move $a2, $zero
    a3 = 0;                                                     // 0x00573bec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573bf0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573bf4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573bf8: b 0x575584
    /* nop */                                                   // 0x00573bfc: nop 
label_0x573c00:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00573c00: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x573c2c;                           // 0x00573c04: bnez $v0, 0x573c2c
    a0 = 0x1e;                                                  // 0x00573c08: addiu $a0, $zero, 0x1e
    a0 = 0x1e;                                                  // 0x00573c0c: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00573c10: move $a1, $s0
    a2 = 2;                                                     // 0x00573c14: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00573c18: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00573c1c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573c20: mov.s $f12, $f20
    goto label_0x573c44;                                        // 0x00573c24: b 0x573c44
    a0 = 0x94;                                                  // 0x00573c28: addiu $a0, $zero, 0x94
label_0x573c2c:
    a1 = s0;                                                    // 0x00573c2c: move $a1, $s0
    a2 = 0;                                                     // 0x00573c30: move $a2, $zero
    a3 = 2;                                                     // 0x00573c34: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00573c38: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00573c3c: mov.s $f12, $f20
    a0 = 0x94;                                                  // 0x00573c40: addiu $a0, $zero, 0x94
label_0x573c44:
    a1 = s0;                                                    // 0x00573c44: move $a1, $s0
    a2 = 0;                                                     // 0x00573c48: move $a2, $zero
    a3 = 6;                                                     // 0x00573c4c: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x00573c50: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573c54: mov.s $f12, $f20
    a0 = 0x94;                                                  // 0x00573c58: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x00573c5c: move $a1, $s0
    a2 = 2;                                                     // 0x00573c60: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573c64: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573c68: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573c6c: mov.s $f12, $f20
    a0 = 0xd8;                                                  // 0x00573c70: addiu $a0, $zero, 0xd8
    a1 = s0;                                                    // 0x00573c74: move $a1, $s0
    a2 = 2;                                                     // 0x00573c78: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573c7c: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573c80: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573c84: mov.s $f12, $f20
    a0 = 0x112;                                                 // 0x00573c88: addiu $a0, $zero, 0x112
    a1 = s0;                                                    // 0x00573c8c: move $a1, $s0
    a2 = 2;                                                     // 0x00573c90: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573c94: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573c98: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573c9c: mov.s $f12, $f20
    a0 = 0x1a6;                                                 // 0x00573ca0: addiu $a0, $zero, 0x1a6
    a1 = s0;                                                    // 0x00573ca4: move $a1, $s0
    a2 = 0;                                                     // 0x00573ca8: move $a2, $zero
    a3 = 0;                                                     // 0x00573cac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00573cb0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573cb4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573cb8: b 0x575584
    /* nop */                                                   // 0x00573cbc: nop 
label_0x573cc0:
    a0 = 0x3e;                                                  // 0x00573cc0: addiu $a0, $zero, 0x3e
label_0x573cc4:
    a1 = s0;                                                    // 0x00573cc4: move $a1, $s0
    a2 = 4;                                                     // 0x00573cc8: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00573ccc: move $a3, $zero
    t0 = 0;                                                     // 0x00573cd0: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00573cd4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00573cd8: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00573cdc: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00573ce0: move $a1, $s0
    a2 = 0;                                                     // 0x00573ce4: move $a2, $zero
    a3 = 6;                                                     // 0x00573ce8: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x00573cec: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00573cf0: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x00573cf4: lwc1 $f1, 0x204($s0)
    v0 = 0x41f0 << 16;                                          // 0x00573cf8: lui $v0, 0x41f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00573cfc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00573d00: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00573d04: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x575584;                          // 0x00573d08: bc1t 0x575584
    v0 = 0x42ac << 16;                                          // 0x00573d0c: lui $v0, 0x42ac
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00573d10: mtc1 $v0, $f0
    /* nop */                                                   // 0x00573d14: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00573d18: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x575584;                         // 0x00573d1c: bc1f 0x575584
    /* nop */                                                   // 0x00573d20: nop 
    v0 = 1;                                                     // 0x00573d24: addiu $v0, $zero, 1
    goto label_0x575584;                                        // 0x00573d28: b 0x575584
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x00573d2c: sb $v0, 0xcbd($s0)
label_0x573d30:
    a1 = s0;                                                    // 0x00573d30: move $a1, $s0
    a2 = 3;                                                     // 0x00573d34: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00573d38: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x00573d3c: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x00573d40: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00573d44: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00573d48: move $a1, $s0
    a2 = 0;                                                     // 0x00573d4c: move $a2, $zero
    a3 = 2;                                                     // 0x00573d50: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x00573d54: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00573d58: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x00573d5c: lwc1 $f1, 0x204($s0)
    v0 = 0x4080 << 16;                                          // 0x00573d60: lui $v0, 0x4080
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00573d64: mtc1 $v0, $f0
    /* nop */                                                   // 0x00573d68: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00573d6c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x575584;                          // 0x00573d70: bc1t 0x575584
    v0 = 1;                                                     // 0x00573d74: addiu $v0, $zero, 1
    goto label_0x575584;                                        // 0x00573d78: b 0x575584
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x00573d7c: sb $v0, 0xcbd($s0)
label_0x573d80:
    a1 = s0;                                                    // 0x00573d80: move $a1, $s0
    a2 = 4;                                                     // 0x00573d84: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00573d88: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x00573d8c: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x00573d90: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00573d94: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00573d98: move $a1, $s0
    a2 = 0;                                                     // 0x00573d9c: move $a2, $zero
    a3 = 6;                                                     // 0x00573da0: addiu $a3, $zero, 6
    func_0056adf0();  // 56adf0                                 // 0x00573da4: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00573da8: mov.s $f12, $f20
    FPU_F1 = *(float*)((s0) + 0x204);  // Load float            // 0x00573dac: lwc1 $f1, 0x204($s0)
    v0 = 0x4208 << 16;                                          // 0x00573db0: lui $v0, 0x4208
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00573db4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00573db8: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00573dbc: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x575584;                         // 0x00573dc0: bc1f 0x575584
    v0 = 1;                                                     // 0x00573dc4: addiu $v0, $zero, 1
    goto label_0x575584;                                        // 0x00573dc8: b 0x575584
    *(uint8_t*)((s0) + 0xcbd) = v0;                             // 0x00573dcc: sb $v0, 0xcbd($s0)
label_0x573dd0:
    a1 = s0;                                                    // 0x00573dd0: move $a1, $s0
    a2 = 0;                                                     // 0x00573dd4: move $a2, $zero
    a3 = 6;                                                     // 0x00573dd8: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00573ddc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573de0: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00573de4: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00573de8: move $a1, $s0
    a2 = 0;                                                     // 0x00573dec: move $a2, $zero
    a3 = 9;                                                     // 0x00573df0: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573df4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573df8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573dfc: b 0x575584
    /* nop */                                                   // 0x00573e00: nop 
label_0x573e04:
    a1 = s0;                                                    // 0x00573e04: move $a1, $s0
    a2 = 0;                                                     // 0x00573e08: move $a2, $zero
    a3 = 9;                                                     // 0x00573e0c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573e10: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573e14: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x00573e18: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x00573e1c: move $a1, $s0
    a2 = 0;                                                     // 0x00573e20: move $a2, $zero
    a3 = 6;                                                     // 0x00573e24: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00573e28: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573e2c: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x00573e30: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x00573e34: move $a1, $s0
    a2 = 3;                                                     // 0x00573e38: addiu $a2, $zero, 3
    a3 = 8;                                                     // 0x00573e3c: addiu $a3, $zero, 8
    func_0056ab70();  // 56ab70                                 // 0x00573e40: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573e44: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x00573e48: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x00573e4c: move $a1, $s0
    a2 = 0;                                                     // 0x00573e50: move $a2, $zero
    a3 = 6;                                                     // 0x00573e54: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00573e58: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573e5c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573e60: b 0x575584
    /* nop */                                                   // 0x00573e64: nop 
label_0x573e68:
    a1 = s0;                                                    // 0x00573e68: move $a1, $s0
    a2 = 0;                                                     // 0x00573e6c: move $a2, $zero
    a3 = 9;                                                     // 0x00573e70: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573e74: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573e78: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00573e7c: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00573e80: move $a1, $s0
    a2 = 0;                                                     // 0x00573e84: move $a2, $zero
    a3 = 6;                                                     // 0x00573e88: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00573e8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573e90: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573e94: b 0x575584
    /* nop */                                                   // 0x00573e98: nop 
label_0x573e9c:
    a1 = s0;                                                    // 0x00573e9c: move $a1, $s0
    a2 = 0;                                                     // 0x00573ea0: move $a2, $zero
    a3 = 9;                                                     // 0x00573ea4: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573ea8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573eac: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00573eb0: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00573eb4: move $a1, $s0
    a2 = 0;                                                     // 0x00573eb8: move $a2, $zero
    a3 = 6;                                                     // 0x00573ebc: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00573ec0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573ec4: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x00573ec8: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x00573ecc: move $a1, $s0
    a2 = 0;                                                     // 0x00573ed0: move $a2, $zero
    a3 = 9;                                                     // 0x00573ed4: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573ed8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573edc: mov.s $f12, $f20
    a0 = 0xae;                                                  // 0x00573ee0: addiu $a0, $zero, 0xae
    a1 = s0;                                                    // 0x00573ee4: move $a1, $s0
    a2 = 0;                                                     // 0x00573ee8: move $a2, $zero
    a3 = 6;                                                     // 0x00573eec: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00573ef0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573ef4: mov.s $f12, $f20
    a0 = 0xcc;                                                  // 0x00573ef8: addiu $a0, $zero, 0xcc
    a1 = s0;                                                    // 0x00573efc: move $a1, $s0
    a2 = 0;                                                     // 0x00573f00: move $a2, $zero
    a3 = 9;                                                     // 0x00573f04: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573f08: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573f0c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573f10: b 0x575584
    /* nop */                                                   // 0x00573f14: nop 
label_0x573f18:
    a1 = s0;                                                    // 0x00573f18: move $a1, $s0
    a2 = 0;                                                     // 0x00573f1c: move $a2, $zero
    a3 = 9;                                                     // 0x00573f20: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573f24: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573f28: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00573f2c: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00573f30: move $a1, $s0
    a2 = 0;                                                     // 0x00573f34: move $a2, $zero
    a3 = 6;                                                     // 0x00573f38: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00573f3c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573f40: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573f44: b 0x575584
    /* nop */                                                   // 0x00573f48: nop 
label_0x573f4c:
    a1 = s0;                                                    // 0x00573f4c: move $a1, $s0
    a2 = 0;                                                     // 0x00573f50: move $a2, $zero
    a3 = 6;                                                     // 0x00573f54: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00573f58: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573f5c: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00573f60: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00573f64: move $a1, $s0
    a2 = 0;                                                     // 0x00573f68: move $a2, $zero
    a3 = 9;                                                     // 0x00573f6c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573f70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573f74: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573f78: b 0x575584
    /* nop */                                                   // 0x00573f7c: nop 
label_0x573f80:
    a1 = s0;                                                    // 0x00573f80: move $a1, $s0
    a2 = 0;                                                     // 0x00573f84: move $a2, $zero
    a3 = 9;                                                     // 0x00573f88: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00573f8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00573f90: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x00573f94: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x00573f98: move $a1, $s0
    a2 = 2;                                                     // 0x00573f9c: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573fa0: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573fa4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573fa8: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x00573fac: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x00573fb0: move $a1, $s0
    a2 = 2;                                                     // 0x00573fb4: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573fb8: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573fbc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573fc0: mov.s $f12, $f20
    a0 = 0xea;                                                  // 0x00573fc4: addiu $a0, $zero, 0xea
    a1 = s0;                                                    // 0x00573fc8: move $a1, $s0
    a2 = 2;                                                     // 0x00573fcc: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573fd0: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573fd4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573fd8: mov.s $f12, $f20
    a0 = 0x112;                                                 // 0x00573fdc: addiu $a0, $zero, 0x112
    a1 = s0;                                                    // 0x00573fe0: move $a1, $s0
    a2 = 2;                                                     // 0x00573fe4: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00573fe8: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00573fec: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00573ff0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00573ff4: b 0x575584
    /* nop */                                                   // 0x00573ff8: nop 
label_0x573ffc:
    a1 = s0;                                                    // 0x00573ffc: move $a1, $s0
    a2 = 4;                                                     // 0x00574000: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00574004: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574008: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057400c: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00574010: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00574014: move $a1, $s0
    a2 = 4;                                                     // 0x00574018: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0057401c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574020: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574024: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00574028: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x0057402c: move $a1, $s0
    a2 = 2;                                                     // 0x00574030: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00574034: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00574038: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057403c: mov.s $f12, $f20
    a0 = 0x94;                                                  // 0x00574040: addiu $a0, $zero, 0x94
    a1 = s0;                                                    // 0x00574044: move $a1, $s0
    a2 = 2;                                                     // 0x00574048: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x0057404c: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00574050: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00574054: mov.s $f12, $f20
    a0 = 0xcc;                                                  // 0x00574058: addiu $a0, $zero, 0xcc
    a1 = s0;                                                    // 0x0057405c: move $a1, $s0
    a2 = 0;                                                     // 0x00574060: move $a2, $zero
    a3 = 6;                                                     // 0x00574064: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00574068: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057406c: mov.s $f12, $f20
    a0 = 0xf2;                                                  // 0x00574070: addiu $a0, $zero, 0xf2
    a1 = s0;                                                    // 0x00574074: move $a1, $s0
    a2 = 0;                                                     // 0x00574078: move $a2, $zero
    a3 = 9;                                                     // 0x0057407c: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x00574080: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574084: mov.s $f12, $f20
    a0 = 0x12a;                                                 // 0x00574088: addiu $a0, $zero, 0x12a
    a1 = s0;                                                    // 0x0057408c: move $a1, $s0
    a2 = 0;                                                     // 0x00574090: move $a2, $zero
    a3 = 6;                                                     // 0x00574094: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00574098: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057409c: mov.s $f12, $f20
    a0 = 0x146;                                                 // 0x005740a0: addiu $a0, $zero, 0x146
    a1 = s0;                                                    // 0x005740a4: move $a1, $s0
    a2 = 0;                                                     // 0x005740a8: move $a2, $zero
    a3 = 9;                                                     // 0x005740ac: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x005740b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005740b4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005740b8: b 0x575584
    /* nop */                                                   // 0x005740bc: nop 
label_0x5740c0:
    a1 = s0;                                                    // 0x005740c0: move $a1, $s0
    a2 = 2;                                                     // 0x005740c4: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x005740c8: addiu $a3, $zero, 1
    func_0056acb0();  // 56acb0                                 // 0x005740cc: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005740d0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005740d4: b 0x575584
    /* nop */                                                   // 0x005740d8: nop 
label_0x5740dc:
    a1 = s0;                                                    // 0x005740dc: move $a1, $s0
    a2 = 0;                                                     // 0x005740e0: move $a2, $zero
    a3 = 0;                                                     // 0x005740e4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005740e8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005740ec: mov.s $f12, $f20
    a0 = 0x13;                                                  // 0x005740f0: addiu $a0, $zero, 0x13
    a1 = s0;                                                    // 0x005740f4: move $a1, $s0
    a2 = 0;                                                     // 0x005740f8: move $a2, $zero
    a3 = 0;                                                     // 0x005740fc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574100: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574104: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574108: b 0x575584
    /* nop */                                                   // 0x0057410c: nop 
label_0x574110:
    a1 = s0;                                                    // 0x00574110: move $a1, $s0
    a2 = 0;                                                     // 0x00574114: move $a2, $zero
    a3 = 0;                                                     // 0x00574118: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057411c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574120: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00574124: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00574128: move $a1, $s0
    a2 = 0;                                                     // 0x0057412c: move $a2, $zero
    a3 = 1;                                                     // 0x00574130: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00574134: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00574138: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0057413c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00574140: move $a1, $s0
    a2 = 2;                                                     // 0x00574144: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00574148: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0057414c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00574150: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00574154: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00574158: move $a1, $s0
    a2 = 2;                                                     // 0x0057415c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00574160: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00574164: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00574168: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x0057416c: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00574170: move $a1, $s0
    a2 = 3;                                                     // 0x00574174: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00574178: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0057417c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00574180: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574184: b 0x575584
    /* nop */                                                   // 0x00574188: nop 
label_0x57418c:
    a1 = s0;                                                    // 0x0057418c: move $a1, $s0
    a2 = 0;                                                     // 0x00574190: move $a2, $zero
    a3 = 1;                                                     // 0x00574194: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00574198: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0057419c: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005741a0: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005741a4: move $a1, $s0
    a2 = 2;                                                     // 0x005741a8: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x005741ac: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x005741b0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005741b4: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x005741b8: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x005741bc: move $a1, $s0
    a2 = 0;                                                     // 0x005741c0: move $a2, $zero
    a3 = 0;                                                     // 0x005741c4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005741c8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005741cc: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005741d0: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005741d4: move $a1, $s0
    a2 = 2;                                                     // 0x005741d8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005741dc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005741e0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005741e4: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x005741e8: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005741ec: move $a1, $s0
    a2 = 3;                                                     // 0x005741f0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005741f4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005741f8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005741fc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574200: b 0x575584
    /* nop */                                                   // 0x00574204: nop 
label_0x574208:
    a1 = s0;                                                    // 0x00574208: move $a1, $s0
    a2 = 0;                                                     // 0x0057420c: move $a2, $zero
    a3 = 0;                                                     // 0x00574210: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574214: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574218: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x0057421c: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x00574220: move $a1, $s0
    a2 = 0;                                                     // 0x00574224: move $a2, $zero
    a3 = 0;                                                     // 0x00574228: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057422c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574230: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00574234: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00574238: move $a1, $s0
    a2 = 0;                                                     // 0x0057423c: move $a2, $zero
    a3 = 1;                                                     // 0x00574240: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00574244: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00574248: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x0057424c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00574250: move $a1, $s0
    a2 = 2;                                                     // 0x00574254: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00574258: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0057425c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00574260: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x00574264: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00574268: move $a1, $s0
    a2 = 3;                                                     // 0x0057426c: addiu $a2, $zero, 3
    a3 = 0x12;                                                  // 0x00574270: addiu $a3, $zero, 0x12
    t0 = 0;                                                     // 0x00574274: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00574278: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057427c: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00574280: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00574284: move $a1, $s0
    a2 = 2;                                                     // 0x00574288: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057428c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00574290: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00574294: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00574298: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x0057429c: move $a1, $s0
    a2 = 3;                                                     // 0x005742a0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005742a4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005742a8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005742ac: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005742b0: b 0x575584
    /* nop */                                                   // 0x005742b4: nop 
label_0x5742b8:
    a1 = s0;                                                    // 0x005742b8: move $a1, $s0
    a2 = 0;                                                     // 0x005742bc: move $a2, $zero
    a3 = 0;                                                     // 0x005742c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005742c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005742c8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005742cc: b 0x575584
    /* nop */                                                   // 0x005742d0: nop 
label_0x5742d4:
    a1 = s0;                                                    // 0x005742d4: move $a1, $s0
    a2 = 0;                                                     // 0x005742d8: move $a2, $zero
    a3 = 0;                                                     // 0x005742dc: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005742e0: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005742e4: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x005742e8: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x005742ec: move $a1, $s0
    a2 = 0;                                                     // 0x005742f0: move $a2, $zero
    a3 = 0;                                                     // 0x005742f4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x005742f8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x005742fc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574300: b 0x575584
    /* nop */                                                   // 0x00574304: nop 
label_0x574308:
    a1 = s0;                                                    // 0x00574308: move $a1, $s0
    a2 = 0;                                                     // 0x0057430c: move $a2, $zero
    a3 = 0;                                                     // 0x00574310: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00574314: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00574318: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0057431c: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00574320: move $a1, $s0
    a2 = 0;                                                     // 0x00574324: move $a2, $zero
    a3 = 0;                                                     // 0x00574328: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x0057432c: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00574330: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574334: b 0x575584
    /* nop */                                                   // 0x00574338: nop 
label_0x57433c:
    a1 = s0;                                                    // 0x0057433c: move $a1, $s0
    a2 = 0;                                                     // 0x00574340: move $a2, $zero
    a3 = 0;                                                     // 0x00574344: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574348: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057434c: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00574350: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x00574354: move $a1, $s0
    a2 = 0;                                                     // 0x00574358: move $a2, $zero
    a3 = 0;                                                     // 0x0057435c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574360: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574364: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00574368: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x0057436c: move $a1, $s0
    a2 = 0;                                                     // 0x00574370: move $a2, $zero
    a3 = 1;                                                     // 0x00574374: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x00574378: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0057437c: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00574380: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00574384: move $a1, $s0
    a2 = 2;                                                     // 0x00574388: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0057438c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00574390: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00574394: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x00574398: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x0057439c: move $a1, $s0
    a2 = 2;                                                     // 0x005743a0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005743a4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005743a8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005743ac: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x005743b0: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x005743b4: move $a1, $s0
    a2 = 3;                                                     // 0x005743b8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005743bc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005743c0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005743c4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005743c8: b 0x575584
    /* nop */                                                   // 0x005743cc: nop 
label_0x5743d0:
    a1 = s0;                                                    // 0x005743d0: move $a1, $s0
    a2 = 0;                                                     // 0x005743d4: move $a2, $zero
    a3 = 0;                                                     // 0x005743d8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005743dc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005743e0: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x005743e4: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x005743e8: move $a1, $s0
    a2 = 0;                                                     // 0x005743ec: move $a2, $zero
    a3 = 0;                                                     // 0x005743f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005743f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005743f8: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x005743fc: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00574400: move $a1, $s0
    a2 = 0;                                                     // 0x00574404: move $a2, $zero
    a3 = 1;                                                     // 0x00574408: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x0057440c: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00574410: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x00574414: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00574418: move $a1, $s0
    a2 = 2;                                                     // 0x0057441c: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00574420: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00574424: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00574428: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x0057442c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00574430: move $a1, $s0
    a2 = 2;                                                     // 0x00574434: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00574438: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x0057443c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00574440: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00574444: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x00574448: move $a1, $s0
    a2 = 3;                                                     // 0x0057444c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00574450: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00574454: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00574458: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057445c: b 0x575584
    /* nop */                                                   // 0x00574460: nop 
label_0x574464:
    a1 = s0;                                                    // 0x00574464: move $a1, $s0
    a2 = 0;                                                     // 0x00574468: move $a2, $zero
    a3 = 0;                                                     // 0x0057446c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574470: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574474: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00574478: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x0057447c: move $a1, $s0
    a2 = 0;                                                     // 0x00574480: move $a2, $zero
    a3 = 0;                                                     // 0x00574484: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574488: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057448c: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00574490: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00574494: move $a1, $s0
    a2 = 0;                                                     // 0x00574498: move $a2, $zero
    a3 = 1;                                                     // 0x0057449c: addiu $a3, $zero, 1
    func_0056adf0();  // 56adf0                                 // 0x005744a0: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005744a4: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x005744a8: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x005744ac: move $a1, $s0
    a2 = 2;                                                     // 0x005744b0: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x005744b4: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x005744b8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005744bc: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x005744c0: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x005744c4: move $a1, $s0
    a2 = 2;                                                     // 0x005744c8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005744cc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005744d0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005744d4: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x005744d8: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x005744dc: move $a1, $s0
    a2 = 3;                                                     // 0x005744e0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005744e4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005744e8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005744ec: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005744f0: b 0x575584
    /* nop */                                                   // 0x005744f4: nop 
label_0x5744f8:
    a1 = s0;                                                    // 0x005744f8: move $a1, $s0
    a2 = 0;                                                     // 0x005744fc: move $a2, $zero
    a3 = 0;                                                     // 0x00574500: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574504: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574508: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x0057450c: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x00574510: move $a1, $s0
    a2 = 0;                                                     // 0x00574514: move $a2, $zero
    a3 = 0;                                                     // 0x00574518: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057451c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574520: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574524: b 0x575584
    /* nop */                                                   // 0x00574528: nop 
label_0x57452c:
    a1 = s0;                                                    // 0x0057452c: move $a1, $s0
    a2 = 0;                                                     // 0x00574530: move $a2, $zero
    a3 = 0;                                                     // 0x00574534: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574538: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057453c: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00574540: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00574544: move $a1, $s0
    a2 = 0;                                                     // 0x00574548: move $a2, $zero
    a3 = 0;                                                     // 0x0057454c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574550: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574554: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574558: b 0x575584
    /* nop */                                                   // 0x0057455c: nop 
label_0x574560:
    a1 = s0;                                                    // 0x00574560: move $a1, $s0
    a2 = 0;                                                     // 0x00574564: move $a2, $zero
    a3 = 0;                                                     // 0x00574568: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057456c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574570: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00574574: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00574578: move $a1, $s0
    a2 = 0;                                                     // 0x0057457c: move $a2, $zero
    a3 = 0;                                                     // 0x00574580: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574584: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574588: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057458c: b 0x575584
    /* nop */                                                   // 0x00574590: nop 
label_0x574594:
    a1 = s0;                                                    // 0x00574594: move $a1, $s0
    a2 = 0;                                                     // 0x00574598: move $a2, $zero
    a3 = 0;                                                     // 0x0057459c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005745a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005745a4: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005745a8: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005745ac: move $a1, $s0
    a2 = 0;                                                     // 0x005745b0: move $a2, $zero
    a3 = 0;                                                     // 0x005745b4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005745b8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005745bc: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005745c0: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005745c4: move $a1, $s0
    a2 = 0;                                                     // 0x005745c8: move $a2, $zero
    a3 = 0;                                                     // 0x005745cc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005745d0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005745d4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005745d8: b 0x575584
    /* nop */                                                   // 0x005745dc: nop 
label_0x5745e0:
    a1 = s0;                                                    // 0x005745e0: move $a1, $s0
    a2 = 0;                                                     // 0x005745e4: move $a2, $zero
    a3 = 0;                                                     // 0x005745e8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005745ec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005745f0: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005745f4: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005745f8: move $a1, $s0
    a2 = 0;                                                     // 0x005745fc: move $a2, $zero
    a3 = 0;                                                     // 0x00574600: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574604: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574608: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x0057460c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00574610: move $a1, $s0
    a2 = 0;                                                     // 0x00574614: move $a2, $zero
    a3 = 0;                                                     // 0x00574618: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057461c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574620: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574624: b 0x575584
    /* nop */                                                   // 0x00574628: nop 
label_0x57462c:
    a1 = s0;                                                    // 0x0057462c: move $a1, $s0
    a2 = 0;                                                     // 0x00574630: move $a2, $zero
    a3 = 0;                                                     // 0x00574634: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574638: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057463c: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x00574640: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00574644: move $a1, $s0
    a2 = 0;                                                     // 0x00574648: move $a2, $zero
    a3 = 0;                                                     // 0x0057464c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574650: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574654: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574658: b 0x575584
    /* nop */                                                   // 0x0057465c: nop 
label_0x574660:
    a1 = s0;                                                    // 0x00574660: move $a1, $s0
    a2 = 0;                                                     // 0x00574664: move $a2, $zero
    a3 = 0;                                                     // 0x00574668: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057466c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574670: mov.s $f12, $f20
    a0 = 0x2b;                                                  // 0x00574674: addiu $a0, $zero, 0x2b
    a1 = s0;                                                    // 0x00574678: move $a1, $s0
    a2 = 0;                                                     // 0x0057467c: move $a2, $zero
    a3 = 0;                                                     // 0x00574680: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574684: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574688: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057468c: b 0x575584
    /* nop */                                                   // 0x00574690: nop 
label_0x574694:
    a1 = s0;                                                    // 0x00574694: move $a1, $s0
    a2 = 0;                                                     // 0x00574698: move $a2, $zero
    a3 = 0;                                                     // 0x0057469c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005746a0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005746a4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005746a8: b 0x575584
    /* nop */                                                   // 0x005746ac: nop 
label_0x5746b0:
    a1 = s0;                                                    // 0x005746b0: move $a1, $s0
    a2 = 0;                                                     // 0x005746b4: move $a2, $zero
    a3 = 6;                                                     // 0x005746b8: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x005746bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005746c0: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005746c4: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005746c8: move $a1, $s0
    a2 = 0;                                                     // 0x005746cc: move $a2, $zero
    a3 = 9;                                                     // 0x005746d0: addiu $a3, $zero, 9
    func_0056ab70();  // 56ab70                                 // 0x005746d4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005746d8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005746dc: b 0x575584
    /* nop */                                                   // 0x005746e0: nop 
label_0x5746e4:
    a1 = s0;                                                    // 0x005746e4: move $a1, $s0
    a2 = 0;                                                     // 0x005746e8: move $a2, $zero
    a3 = 6;                                                     // 0x005746ec: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x005746f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005746f4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005746f8: b 0x575584
    /* nop */                                                   // 0x005746fc: nop 
label_0x574700:
    a1 = s0;                                                    // 0x00574700: move $a1, $s0
    a2 = 0;                                                     // 0x00574704: move $a2, $zero
    a3 = 6;                                                     // 0x00574708: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x0057470c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574710: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x00574714: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x00574718: move $a1, $s0
    a2 = 0;                                                     // 0x0057471c: move $a2, $zero
    a3 = 6;                                                     // 0x00574720: addiu $a3, $zero, 6
    func_0056ab70();  // 56ab70                                 // 0x00574724: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574728: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057472c: b 0x575584
    /* nop */                                                   // 0x00574730: nop 
label_0x574734:
    a1 = s0;                                                    // 0x00574734: move $a1, $s0
    a2 = 0;                                                     // 0x00574738: move $a2, $zero
    a3 = 0;                                                     // 0x0057473c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574740: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574744: mov.s $f12, $f20
    a0 = 0x8a;                                                  // 0x00574748: addiu $a0, $zero, 0x8a
    a1 = s0;                                                    // 0x0057474c: move $a1, $s0
    a2 = 3;                                                     // 0x00574750: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00574754: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574758: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057475c: mov.s $f12, $f20
    a0 = 0xc4;                                                  // 0x00574760: addiu $a0, $zero, 0xc4
    a1 = s0;                                                    // 0x00574764: move $a1, $s0
    a2 = 3;                                                     // 0x00574768: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x0057476c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574770: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574774: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574778: b 0x575584
    /* nop */                                                   // 0x0057477c: nop 
label_0x574780:
    a1 = s0;                                                    // 0x00574780: move $a1, $s0
    a2 = 3;                                                     // 0x00574784: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00574788: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057478c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574790: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00574794: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00574798: move $a1, $s0
    a2 = 3;                                                     // 0x0057479c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005747a0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005747a4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005747a8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005747ac: b 0x575584
    /* nop */                                                   // 0x005747b0: nop 
label_0x5747b4:
    a1 = s0;                                                    // 0x005747b4: move $a1, $s0
    a2 = 3;                                                     // 0x005747b8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005747bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005747c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005747c4: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x005747c8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005747cc: move $a1, $s0
    a2 = 0;                                                     // 0x005747d0: move $a2, $zero
    a3 = 0;                                                     // 0x005747d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005747d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005747dc: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x005747e0: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x005747e4: move $a1, $s0
    a2 = 0;                                                     // 0x005747e8: move $a2, $zero
    a3 = 0;                                                     // 0x005747ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005747f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005747f4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005747f8: b 0x575584
    /* nop */                                                   // 0x005747fc: nop 
label_0x574800:
    a1 = s0;                                                    // 0x00574800: move $a1, $s0
    a2 = 0;                                                     // 0x00574804: move $a2, $zero
    a3 = 0;                                                     // 0x00574808: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057480c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574810: mov.s $f12, $f20
    a0 = 0x4b;                                                  // 0x00574814: addiu $a0, $zero, 0x4b
    a1 = s0;                                                    // 0x00574818: move $a1, $s0
    a2 = 3;                                                     // 0x0057481c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00574820: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574824: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574828: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057482c: b 0x575584
    /* nop */                                                   // 0x00574830: nop 
label_0x574834:
    a1 = s0;                                                    // 0x00574834: move $a1, $s0
    a2 = 4;                                                     // 0x00574838: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x0057483c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574840: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574844: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x00574848: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x0057484c: move $a1, $s0
    a2 = 4;                                                     // 0x00574850: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00574854: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574858: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057485c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574860: b 0x575584
    /* nop */                                                   // 0x00574864: nop 
label_0x574868:
    a1 = s0;                                                    // 0x00574868: move $a1, $s0
    a2 = 4;                                                     // 0x0057486c: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00574870: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574874: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574878: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057487c: b 0x575584
    /* nop */                                                   // 0x00574880: nop 
label_0x574884:
    a1 = s0;                                                    // 0x00574884: move $a1, $s0
    a2 = 0;                                                     // 0x00574888: move $a2, $zero
    a3 = 0;                                                     // 0x0057488c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574890: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574894: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574898: b 0x575584
    /* nop */                                                   // 0x0057489c: nop 
label_0x5748a0:
    a1 = s0;                                                    // 0x005748a0: move $a1, $s0
    a2 = 0;                                                     // 0x005748a4: move $a2, $zero
    a3 = 0;                                                     // 0x005748a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005748ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005748b0: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005748b4: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005748b8: move $a1, $s0
    a2 = 0;                                                     // 0x005748bc: move $a2, $zero
    a3 = 0;                                                     // 0x005748c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005748c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005748c8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005748cc: b 0x575584
    /* nop */                                                   // 0x005748d0: nop 
label_0x5748d4:
    a1 = s0;                                                    // 0x005748d4: move $a1, $s0
    a2 = 0;                                                     // 0x005748d8: move $a2, $zero
    a3 = 0;                                                     // 0x005748dc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005748e0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005748e4: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x005748e8: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x005748ec: move $a1, $s0
    a2 = 0;                                                     // 0x005748f0: move $a2, $zero
    a3 = 0;                                                     // 0x005748f4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005748f8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005748fc: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x00574900: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00574904: move $a1, $s0
    a2 = 0;                                                     // 0x00574908: move $a2, $zero
    a3 = 0;                                                     // 0x0057490c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574910: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574914: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00574918: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x0057491c: move $a1, $s0
    a2 = 0;                                                     // 0x00574920: move $a2, $zero
    a3 = 0;                                                     // 0x00574924: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574928: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057492c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574930: b 0x575584
    /* nop */                                                   // 0x00574934: nop 
label_0x574938:
    a1 = s0;                                                    // 0x00574938: move $a1, $s0
    a2 = 0;                                                     // 0x0057493c: move $a2, $zero
    a3 = 0;                                                     // 0x00574940: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574944: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574948: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0057494c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00574950: move $a1, $s0
    a2 = 0;                                                     // 0x00574954: move $a2, $zero
    a3 = 0;                                                     // 0x00574958: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057495c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574960: mov.s $f12, $f20
    a0 = 0x30;                                                  // 0x00574964: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00574968: move $a1, $s0
    a2 = 0;                                                     // 0x0057496c: move $a2, $zero
    a3 = 0;                                                     // 0x00574970: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574974: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574978: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x0057497c: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x00574980: move $a1, $s0
    a2 = 0;                                                     // 0x00574984: move $a2, $zero
    a3 = 0;                                                     // 0x00574988: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057498c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574990: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574994: b 0x575584
    /* nop */                                                   // 0x00574998: nop 
label_0x57499c:
    a1 = s0;                                                    // 0x0057499c: move $a1, $s0
    a2 = 0;                                                     // 0x005749a0: move $a2, $zero
    a3 = 0;                                                     // 0x005749a4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005749a8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005749ac: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x005749b0: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005749b4: move $a1, $s0
    a2 = 0;                                                     // 0x005749b8: move $a2, $zero
    a3 = 0;                                                     // 0x005749bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005749c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005749c4: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x005749c8: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x005749cc: move $a1, $s0
    a2 = 0;                                                     // 0x005749d0: move $a2, $zero
    a3 = 0;                                                     // 0x005749d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005749d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005749dc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005749e0: b 0x575584
    /* nop */                                                   // 0x005749e4: nop 
label_0x5749e8:
    a1 = s0;                                                    // 0x005749e8: move $a1, $s0
    a2 = 0;                                                     // 0x005749ec: move $a2, $zero
    a3 = 0;                                                     // 0x005749f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005749f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005749f8: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x005749fc: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00574a00: move $a1, $s0
    a2 = 0;                                                     // 0x00574a04: move $a2, $zero
    a3 = 0;                                                     // 0x00574a08: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574a0c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574a10: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00574a14: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00574a18: move $a1, $s0
    a2 = 0;                                                     // 0x00574a1c: move $a2, $zero
    a3 = 0;                                                     // 0x00574a20: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574a24: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574a28: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574a2c: b 0x575584
    /* nop */                                                   // 0x00574a30: nop 
label_0x574a34:
    a1 = s0;                                                    // 0x00574a34: move $a1, $s0
    a2 = 0;                                                     // 0x00574a38: move $a2, $zero
    a3 = 0;                                                     // 0x00574a3c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574a40: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574a44: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00574a48: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00574a4c: move $a1, $s0
    a2 = 0;                                                     // 0x00574a50: move $a2, $zero
    a3 = 0;                                                     // 0x00574a54: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574a58: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574a5c: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00574a60: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00574a64: move $a1, $s0
    a2 = 0;                                                     // 0x00574a68: move $a2, $zero
    a3 = 0;                                                     // 0x00574a6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574a70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574a74: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574a78: b 0x575584
    /* nop */                                                   // 0x00574a7c: nop 
label_0x574a80:
    a1 = s0;                                                    // 0x00574a80: move $a1, $s0
    a2 = 0;                                                     // 0x00574a84: move $a2, $zero
    a3 = 0;                                                     // 0x00574a88: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574a8c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574a90: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x00574a94: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00574a98: move $a1, $s0
    a2 = 0;                                                     // 0x00574a9c: move $a2, $zero
    a3 = 0;                                                     // 0x00574aa0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574aa4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574aa8: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00574aac: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00574ab0: move $a1, $s0
    a2 = 0;                                                     // 0x00574ab4: move $a2, $zero
    a3 = 0;                                                     // 0x00574ab8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574abc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574ac0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574ac4: b 0x575584
    /* nop */                                                   // 0x00574ac8: nop 
label_0x574acc:
    a1 = s0;                                                    // 0x00574acc: move $a1, $s0
    a2 = 0;                                                     // 0x00574ad0: move $a2, $zero
    a3 = 0;                                                     // 0x00574ad4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574ad8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574adc: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00574ae0: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x00574ae4: move $a1, $s0
    a2 = 0;                                                     // 0x00574ae8: move $a2, $zero
    a3 = 0;                                                     // 0x00574aec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574af0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574af4: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x00574af8: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x00574afc: move $a1, $s0
    a2 = 0;                                                     // 0x00574b00: move $a2, $zero
    a3 = 0;                                                     // 0x00574b04: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574b08: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574b0c: mov.s $f12, $f20
    a0 = 0x8a;                                                  // 0x00574b10: addiu $a0, $zero, 0x8a
    a1 = s0;                                                    // 0x00574b14: move $a1, $s0
    a2 = 0;                                                     // 0x00574b18: move $a2, $zero
    a3 = 0;                                                     // 0x00574b1c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574b20: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574b24: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x00574b28: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x00574b2c: move $a1, $s0
    a2 = 0;                                                     // 0x00574b30: move $a2, $zero
    a3 = 0;                                                     // 0x00574b34: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574b38: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574b3c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574b40: b 0x575584
    /* nop */                                                   // 0x00574b44: nop 
label_0x574b48:
    a1 = s0;                                                    // 0x00574b48: move $a1, $s0
    a2 = 0;                                                     // 0x00574b4c: move $a2, $zero
    a3 = 0;                                                     // 0x00574b50: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574b54: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574b58: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x00574b5c: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x00574b60: move $a1, $s0
    a2 = 0;                                                     // 0x00574b64: move $a2, $zero
    a3 = 0;                                                     // 0x00574b68: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574b6c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574b70: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x00574b74: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x00574b78: move $a1, $s0
    a2 = 0;                                                     // 0x00574b7c: move $a2, $zero
    a3 = 0;                                                     // 0x00574b80: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574b84: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574b88: mov.s $f12, $f20
    a0 = 0x88;                                                  // 0x00574b8c: addiu $a0, $zero, 0x88
    a1 = s0;                                                    // 0x00574b90: move $a1, $s0
    a2 = 0;                                                     // 0x00574b94: move $a2, $zero
    a3 = 0;                                                     // 0x00574b98: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574b9c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574ba0: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x00574ba4: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x00574ba8: move $a1, $s0
    a2 = 0;                                                     // 0x00574bac: move $a2, $zero
    a3 = 0;                                                     // 0x00574bb0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574bb4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574bb8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574bbc: b 0x575584
    /* nop */                                                   // 0x00574bc0: nop 
label_0x574bc4:
    a1 = s0;                                                    // 0x00574bc4: move $a1, $s0
    a2 = 0;                                                     // 0x00574bc8: move $a2, $zero
    a3 = 0;                                                     // 0x00574bcc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574bd0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574bd4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574bd8: b 0x575584
    /* nop */                                                   // 0x00574bdc: nop 
label_0x574be0:
    a1 = s0;                                                    // 0x00574be0: move $a1, $s0
    a2 = 0;                                                     // 0x00574be4: move $a2, $zero
    a3 = 0;                                                     // 0x00574be8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574bec: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574bf0: mov.s $f12, $f20
    a0 = 0x178;                                                 // 0x00574bf4: addiu $a0, $zero, 0x178
    a1 = s0;                                                    // 0x00574bf8: move $a1, $s0
    a2 = 0;                                                     // 0x00574bfc: move $a2, $zero
    a3 = 0;                                                     // 0x00574c00: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574c04: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574c08: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00574c0c: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00574c10: move $a1, $s0
    a2 = 0;                                                     // 0x00574c14: move $a2, $zero
    a3 = 6;                                                     // 0x00574c18: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x00574c1c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00574c20: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574c24: b 0x575584
    /* nop */                                                   // 0x00574c28: nop 
label_0x574c2c:
    a1 = s0;                                                    // 0x00574c2c: move $a1, $s0
    a2 = 0;                                                     // 0x00574c30: move $a2, $zero
    a3 = 0;                                                     // 0x00574c34: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574c38: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574c3c: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x00574c40: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x00574c44: move $a1, $s0
    a2 = 0;                                                     // 0x00574c48: move $a2, $zero
    a3 = 0;                                                     // 0x00574c4c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574c50: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574c54: mov.s $f12, $f20
    a0 = 0x7d;                                                  // 0x00574c58: addiu $a0, $zero, 0x7d
    a1 = s0;                                                    // 0x00574c5c: move $a1, $s0
    a2 = 0;                                                     // 0x00574c60: move $a2, $zero
    a3 = 0;                                                     // 0x00574c64: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574c68: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574c6c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574c70: b 0x575584
    /* nop */                                                   // 0x00574c74: nop 
label_0x574c78:
    a1 = s0;                                                    // 0x00574c78: move $a1, $s0
    a2 = 0;                                                     // 0x00574c7c: move $a2, $zero
    a3 = 0;                                                     // 0x00574c80: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574c84: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574c88: mov.s $f12, $f20
    a0 = 0x3f;                                                  // 0x00574c8c: addiu $a0, $zero, 0x3f
    a1 = s0;                                                    // 0x00574c90: move $a1, $s0
    a2 = 0;                                                     // 0x00574c94: move $a2, $zero
    a3 = 0;                                                     // 0x00574c98: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574c9c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574ca0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574ca4: b 0x575584
    /* nop */                                                   // 0x00574ca8: nop 
label_0x574cac:
    a1 = s0;                                                    // 0x00574cac: move $a1, $s0
    a2 = 0;                                                     // 0x00574cb0: move $a2, $zero
    a3 = 0;                                                     // 0x00574cb4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574cb8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574cbc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574cc0: b 0x575584
    /* nop */                                                   // 0x00574cc4: nop 
label_0x574cc8:
    a1 = s0;                                                    // 0x00574cc8: move $a1, $s0
    a2 = 0;                                                     // 0x00574ccc: move $a2, $zero
    a3 = 0;                                                     // 0x00574cd0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574cd4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574cd8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574cdc: b 0x575584
    /* nop */                                                   // 0x00574ce0: nop 
label_0x574ce4:
    a1 = s0;                                                    // 0x00574ce4: move $a1, $s0
    a2 = 0;                                                     // 0x00574ce8: move $a2, $zero
    a3 = 0;                                                     // 0x00574cec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574cf0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574cf4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574cf8: b 0x575584
    /* nop */                                                   // 0x00574cfc: nop 
label_0x574d00:
    a1 = s0;                                                    // 0x00574d00: move $a1, $s0
    a2 = 0;                                                     // 0x00574d04: move $a2, $zero
    a3 = 0;                                                     // 0x00574d08: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574d0c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574d10: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574d14: b 0x575584
    /* nop */                                                   // 0x00574d18: nop 
label_0x574d1c:
    a1 = s0;                                                    // 0x00574d1c: move $a1, $s0
    a2 = 0;                                                     // 0x00574d20: move $a2, $zero
    a3 = 0;                                                     // 0x00574d24: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574d28: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574d2c: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x00574d30: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00574d34: move $a1, $s0
    a2 = 0;                                                     // 0x00574d38: move $a2, $zero
    a3 = 0;                                                     // 0x00574d3c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574d40: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574d44: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00574d48: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00574d4c: move $a1, $s0
    a2 = 0;                                                     // 0x00574d50: move $a2, $zero
    a3 = 0;                                                     // 0x00574d54: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574d58: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574d5c: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x00574d60: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x00574d64: move $a1, $s0
    a2 = 0;                                                     // 0x00574d68: move $a2, $zero
    a3 = 0;                                                     // 0x00574d6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574d70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574d74: mov.s $f12, $f20
    a0 = 0xaa;                                                  // 0x00574d78: addiu $a0, $zero, 0xaa
    a1 = s0;                                                    // 0x00574d7c: move $a1, $s0
    a2 = 0;                                                     // 0x00574d80: move $a2, $zero
    a3 = 0;                                                     // 0x00574d84: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574d88: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574d8c: mov.s $f12, $f20
    a0 = 0xd5;                                                  // 0x00574d90: addiu $a0, $zero, 0xd5
    a1 = s0;                                                    // 0x00574d94: move $a1, $s0
    a2 = 0;                                                     // 0x00574d98: move $a2, $zero
    a3 = 0;                                                     // 0x00574d9c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574da0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574da4: mov.s $f12, $f20
    a0 = 0xe4;                                                  // 0x00574da8: addiu $a0, $zero, 0xe4
    a1 = s0;                                                    // 0x00574dac: move $a1, $s0
    a2 = 0;                                                     // 0x00574db0: move $a2, $zero
    a3 = 0;                                                     // 0x00574db4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574db8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574dbc: mov.s $f12, $f20
    a0 = 0xfd;                                                  // 0x00574dc0: addiu $a0, $zero, 0xfd
    a1 = s0;                                                    // 0x00574dc4: move $a1, $s0
    a2 = 0;                                                     // 0x00574dc8: move $a2, $zero
    a3 = 0;                                                     // 0x00574dcc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574dd0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574dd4: mov.s $f12, $f20
    a0 = 0x195;                                                 // 0x00574dd8: addiu $a0, $zero, 0x195
    a1 = s0;                                                    // 0x00574ddc: move $a1, $s0
    a2 = 0;                                                     // 0x00574de0: move $a2, $zero
    a3 = 0;                                                     // 0x00574de4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574de8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574dec: mov.s $f12, $f20
    a0 = 0x1b5;                                                 // 0x00574df0: addiu $a0, $zero, 0x1b5
    a1 = s0;                                                    // 0x00574df4: move $a1, $s0
    a2 = 0;                                                     // 0x00574df8: move $a2, $zero
    a3 = 0;                                                     // 0x00574dfc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574e00: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574e04: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574e08: b 0x575584
    /* nop */                                                   // 0x00574e0c: nop 
label_0x574e10:
    a1 = s0;                                                    // 0x00574e10: move $a1, $s0
    a2 = 2;                                                     // 0x00574e14: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00574e18: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00574e1c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00574e20: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x00574e24: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00574e28: move $a1, $s0
    a2 = 0;                                                     // 0x00574e2c: move $a2, $zero
    a3 = 0;                                                     // 0x00574e30: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574e34: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574e38: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00574e3c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00574e40: move $a1, $s0
    a2 = 0;                                                     // 0x00574e44: move $a2, $zero
    a3 = 0;                                                     // 0x00574e48: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574e4c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574e50: mov.s $f12, $f20
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00574e54: lw $v1, 0xbbc($s0)
    v0 = 1 << 16;                                               // 0x00574e58: lui $v0, 1
    if (v1 == v0) goto label_0x575584;                          // 0x00574e5c: beq $v1, $v0, 0x575584
    a0 = 0x6e;                                                  // 0x00574e60: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00574e64: move $a1, $s0
    a2 = 0;                                                     // 0x00574e68: move $a2, $zero
    a3 = 0;                                                     // 0x00574e6c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574e70: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574e74: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x00574e78: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x00574e7c: move $a1, $s0
    a2 = 0;                                                     // 0x00574e80: move $a2, $zero
    a3 = 0;                                                     // 0x00574e84: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574e88: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574e8c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574e90: b 0x575584
    /* nop */                                                   // 0x00574e94: nop 
label_0x574e98:
    a1 = s0;                                                    // 0x00574e98: move $a1, $s0
    a2 = 0;                                                     // 0x00574e9c: move $a2, $zero
    a3 = 0;                                                     // 0x00574ea0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574ea4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574ea8: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00574eac: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00574eb0: move $a1, $s0
    a2 = 0;                                                     // 0x00574eb4: move $a2, $zero
    a3 = 0;                                                     // 0x00574eb8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574ebc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574ec0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574ec4: b 0x575584
    /* nop */                                                   // 0x00574ec8: nop 
label_0x574ecc:
    a1 = s0;                                                    // 0x00574ecc: move $a1, $s0
    a2 = 0;                                                     // 0x00574ed0: move $a2, $zero
    a3 = 0;                                                     // 0x00574ed4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574ed8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574edc: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x00574ee0: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00574ee4: move $a1, $s0
    a2 = 0;                                                     // 0x00574ee8: move $a2, $zero
    a3 = 0;                                                     // 0x00574eec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574ef0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574ef4: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00574ef8: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00574efc: move $a1, $s0
    a2 = 0;                                                     // 0x00574f00: move $a2, $zero
    a3 = 0;                                                     // 0x00574f04: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574f08: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574f0c: mov.s $f12, $f20
    a0 = 0x6c;                                                  // 0x00574f10: addiu $a0, $zero, 0x6c
    a1 = s0;                                                    // 0x00574f14: move $a1, $s0
    a2 = 0;                                                     // 0x00574f18: move $a2, $zero
    a3 = 0;                                                     // 0x00574f1c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574f20: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574f24: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x00574f28: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x00574f2c: move $a1, $s0
    a2 = 0;                                                     // 0x00574f30: move $a2, $zero
    a3 = 0;                                                     // 0x00574f34: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574f38: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574f3c: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x00574f40: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x00574f44: move $a1, $s0
    a2 = 0;                                                     // 0x00574f48: move $a2, $zero
    a3 = 0;                                                     // 0x00574f4c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574f50: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574f54: mov.s $f12, $f20
    a0 = 0xb0;                                                  // 0x00574f58: addiu $a0, $zero, 0xb0
    a1 = s0;                                                    // 0x00574f5c: move $a1, $s0
    a2 = 0;                                                     // 0x00574f60: move $a2, $zero
    a3 = 0;                                                     // 0x00574f64: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574f68: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574f6c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574f70: b 0x575584
    /* nop */                                                   // 0x00574f74: nop 
label_0x574f78:
    a1 = s0;                                                    // 0x00574f78: move $a1, $s0
    a2 = 0;                                                     // 0x00574f7c: move $a2, $zero
    a3 = 0;                                                     // 0x00574f80: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574f84: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574f88: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00574f8c: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00574f90: move $a1, $s0
    a2 = 0;                                                     // 0x00574f94: move $a2, $zero
    a3 = 0;                                                     // 0x00574f98: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574f9c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574fa0: mov.s $f12, $f20
    a0 = 0;                                                     // 0x00574fa4: move $a0, $zero
    a1 = s0;                                                    // 0x00574fa8: move $a1, $s0
    a2 = 2;                                                     // 0x00574fac: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00574fb0: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00574fb4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00574fb8: mov.s $f12, $f20
    a0 = 0x86;                                                  // 0x00574fbc: addiu $a0, $zero, 0x86
    a1 = s0;                                                    // 0x00574fc0: move $a1, $s0
    a2 = 0;                                                     // 0x00574fc4: move $a2, $zero
    a3 = 0;                                                     // 0x00574fc8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574fcc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574fd0: mov.s $f12, $f20
    a0 = 0xbc;                                                  // 0x00574fd4: addiu $a0, $zero, 0xbc
    a1 = s0;                                                    // 0x00574fd8: move $a1, $s0
    a2 = 0;                                                     // 0x00574fdc: move $a2, $zero
    a3 = 0;                                                     // 0x00574fe0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00574fe4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00574fe8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00574fec: b 0x575584
    /* nop */                                                   // 0x00574ff0: nop 
label_0x574ff4:
    a1 = s0;                                                    // 0x00574ff4: move $a1, $s0
    a2 = 2;                                                     // 0x00574ff8: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00574ffc: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00575000: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00575004: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575008: b 0x575584
    /* nop */                                                   // 0x0057500c: nop 
label_0x575010:
    a1 = s0;                                                    // 0x00575010: move $a1, $s0
    a2 = 2;                                                     // 0x00575014: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x00575018: addiu $a3, $zero, 1
    func_0056acb0();  // 56acb0                                 // 0x0057501c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00575020: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575024: b 0x575584
    /* nop */                                                   // 0x00575028: nop 
label_0x57502c:
    a1 = s0;                                                    // 0x0057502c: move $a1, $s0
    a2 = 0;                                                     // 0x00575030: move $a2, $zero
    a3 = 0;                                                     // 0x00575034: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575038: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057503c: mov.s $f12, $f20
    a0 = 0x180;                                                 // 0x00575040: addiu $a0, $zero, 0x180
    a1 = s0;                                                    // 0x00575044: move $a1, $s0
    a2 = 0;                                                     // 0x00575048: move $a2, $zero
    a3 = 0;                                                     // 0x0057504c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575050: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575054: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00575058: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x0057505c: move $a1, $s0
    a2 = 0;                                                     // 0x00575060: move $a2, $zero
    a3 = 6;                                                     // 0x00575064: addiu $a3, $zero, 6
    func_0056acb0();  // 56acb0                                 // 0x00575068: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057506c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575070: b 0x575584
    /* nop */                                                   // 0x00575074: nop 
label_0x575078:
    a1 = s0;                                                    // 0x00575078: move $a1, $s0
    a2 = 0;                                                     // 0x0057507c: move $a2, $zero
    a3 = 0;                                                     // 0x00575080: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575084: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575088: mov.s $f12, $f20
    a0 = 0xee;                                                  // 0x0057508c: addiu $a0, $zero, 0xee
    a1 = s0;                                                    // 0x00575090: move $a1, $s0
    a2 = 0;                                                     // 0x00575094: move $a2, $zero
    a3 = 0;                                                     // 0x00575098: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057509c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005750a0: mov.s $f12, $f20
    a0 = 0x129;                                                 // 0x005750a4: addiu $a0, $zero, 0x129
    a1 = s0;                                                    // 0x005750a8: move $a1, $s0
    a2 = 0;                                                     // 0x005750ac: move $a2, $zero
    a3 = 0;                                                     // 0x005750b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005750b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005750b8: mov.s $f12, $f20
    a0 = 0x139;                                                 // 0x005750bc: addiu $a0, $zero, 0x139
    a1 = s0;                                                    // 0x005750c0: move $a1, $s0
    a2 = 0;                                                     // 0x005750c4: move $a2, $zero
    a3 = 0;                                                     // 0x005750c8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005750cc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005750d0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005750d4: b 0x575584
    /* nop */                                                   // 0x005750d8: nop 
label_0x5750dc:
    a1 = s0;                                                    // 0x005750dc: move $a1, $s0
    a2 = 0;                                                     // 0x005750e0: move $a2, $zero
    a3 = 0;                                                     // 0x005750e4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005750e8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005750ec: mov.s $f12, $f20
    a0 = 0x7f;                                                  // 0x005750f0: addiu $a0, $zero, 0x7f
    a1 = s0;                                                    // 0x005750f4: move $a1, $s0
    a2 = 0;                                                     // 0x005750f8: move $a2, $zero
    a3 = 0;                                                     // 0x005750fc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575100: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575104: mov.s $f12, $f20
    a0 = 0x150;                                                 // 0x00575108: addiu $a0, $zero, 0x150
    a1 = s0;                                                    // 0x0057510c: move $a1, $s0
    a2 = 0;                                                     // 0x00575110: move $a2, $zero
    a3 = 0;                                                     // 0x00575114: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575118: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057511c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575120: b 0x575584
    /* nop */                                                   // 0x00575124: nop 
label_0x575128:
    a1 = s0;                                                    // 0x00575128: move $a1, $s0
    a2 = 0;                                                     // 0x0057512c: move $a2, $zero
    a3 = 5;                                                     // 0x00575130: addiu $a3, $zero, 5
    func_0056acb0();  // 56acb0                                 // 0x00575134: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00575138: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057513c: b 0x575584
    /* nop */                                                   // 0x00575140: nop 
label_0x575144:
    a1 = s0;                                                    // 0x00575144: move $a1, $s0
    a2 = 0;                                                     // 0x00575148: move $a2, $zero
    a3 = 0;                                                     // 0x0057514c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575150: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575154: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575158: b 0x575584
    /* nop */                                                   // 0x0057515c: nop 
label_0x575160:
    a1 = s0;                                                    // 0x00575160: move $a1, $s0
    a2 = 0;                                                     // 0x00575164: move $a2, $zero
    a3 = 0;                                                     // 0x00575168: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057516c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575170: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00575174: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00575178: move $a1, $s0
    a2 = 0;                                                     // 0x0057517c: move $a2, $zero
    a3 = 0;                                                     // 0x00575180: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575184: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575188: mov.s $f12, $f20
    a0 = 0x24;                                                  // 0x0057518c: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00575190: move $a1, $s0
    a2 = 2;                                                     // 0x00575194: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00575198: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x0057519c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005751a0: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x005751a4: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x005751a8: move $a1, $s0
    a2 = 0;                                                     // 0x005751ac: move $a2, $zero
    a3 = 0;                                                     // 0x005751b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005751b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005751b8: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x005751bc: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x005751c0: move $a1, $s0
    a2 = 0;                                                     // 0x005751c4: move $a2, $zero
    a3 = 0;                                                     // 0x005751c8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005751cc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005751d0: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005751d4: b 0x575584
    /* nop */                                                   // 0x005751d8: nop 
label_0x5751dc:
    a1 = s0;                                                    // 0x005751dc: move $a1, $s0
    a2 = 0;                                                     // 0x005751e0: move $a2, $zero
    a3 = 0;                                                     // 0x005751e4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005751e8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005751ec: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005751f0: b 0x575584
    /* nop */                                                   // 0x005751f4: nop 
label_0x5751f8:
    a1 = s0;                                                    // 0x005751f8: move $a1, $s0
    a2 = 0;                                                     // 0x005751fc: move $a2, $zero
    a3 = 0;                                                     // 0x00575200: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575204: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575208: mov.s $f12, $f20
    a0 = 0x86;                                                  // 0x0057520c: addiu $a0, $zero, 0x86
    a1 = s0;                                                    // 0x00575210: move $a1, $s0
    a2 = 0;                                                     // 0x00575214: move $a2, $zero
    a3 = 0;                                                     // 0x00575218: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057521c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575220: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x00575224: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x00575228: move $a1, $s0
    a2 = 0;                                                     // 0x0057522c: move $a2, $zero
    a3 = 0;                                                     // 0x00575230: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575234: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575238: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057523c: b 0x575584
    /* nop */                                                   // 0x00575240: nop 
label_0x575244:
    a1 = s0;                                                    // 0x00575244: move $a1, $s0
    a2 = 0;                                                     // 0x00575248: move $a2, $zero
    a3 = 0;                                                     // 0x0057524c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575250: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575254: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x00575258: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x0057525c: move $a1, $s0
    a2 = 0;                                                     // 0x00575260: move $a2, $zero
    a3 = 0;                                                     // 0x00575264: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575268: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057526c: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x00575270: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x00575274: move $a1, $s0
    a2 = 0;                                                     // 0x00575278: move $a2, $zero
    a3 = 0;                                                     // 0x0057527c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575280: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575284: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x00575288: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x0057528c: move $a1, $s0
    a2 = 0;                                                     // 0x00575290: move $a2, $zero
    a3 = 0;                                                     // 0x00575294: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575298: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057529c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005752a0: b 0x575584
    /* nop */                                                   // 0x005752a4: nop 
label_0x5752a8:
    a1 = s0;                                                    // 0x005752a8: move $a1, $s0
    a2 = 0;                                                     // 0x005752ac: move $a2, $zero
    a3 = 0;                                                     // 0x005752b0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005752b4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005752b8: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x005752bc: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005752c0: move $a1, $s0
    a2 = 0;                                                     // 0x005752c4: move $a2, $zero
    a3 = 0;                                                     // 0x005752c8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005752cc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005752d0: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x005752d4: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x005752d8: move $a1, $s0
    a2 = 0;                                                     // 0x005752dc: move $a2, $zero
    a3 = 0;                                                     // 0x005752e0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005752e4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005752e8: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x005752ec: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x005752f0: move $a1, $s0
    a2 = 0;                                                     // 0x005752f4: move $a2, $zero
    a3 = 0;                                                     // 0x005752f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005752fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575300: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575304: b 0x575584
    /* nop */                                                   // 0x00575308: nop 
label_0x57530c:
    a1 = s0;                                                    // 0x0057530c: move $a1, $s0
    a2 = 0;                                                     // 0x00575310: move $a2, $zero
    a3 = 0;                                                     // 0x00575314: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575318: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057531c: mov.s $f12, $f20
    a0 = 0xfc;                                                  // 0x00575320: addiu $a0, $zero, 0xfc
    a1 = s0;                                                    // 0x00575324: move $a1, $s0
    a2 = 0;                                                     // 0x00575328: move $a2, $zero
    a3 = 0;                                                     // 0x0057532c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575330: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575334: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575338: b 0x575584
    /* nop */                                                   // 0x0057533c: nop 
label_0x575340:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00575340: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x57536c;                           // 0x00575344: bnez $v0, 0x57536c
    a0 = 0xe;                                                   // 0x00575348: addiu $a0, $zero, 0xe
    a0 = 0xe;                                                   // 0x0057534c: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00575350: move $a1, $s0
    a2 = 2;                                                     // 0x00575354: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00575358: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0057535c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00575360: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575364: b 0x575584
    /* nop */                                                   // 0x00575368: nop 
label_0x57536c:
    a1 = s0;                                                    // 0x0057536c: move $a1, $s0
    a2 = 0;                                                     // 0x00575370: move $a2, $zero
    a3 = 2;                                                     // 0x00575374: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00575378: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x0057537c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575380: b 0x575584
    /* nop */                                                   // 0x00575384: nop 
label_0x575388:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00575388: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x5753b4;                           // 0x0057538c: bnez $v0, 0x5753b4
    a0 = 0xa;                                                   // 0x00575390: addiu $a0, $zero, 0xa
    a0 = 0xa;                                                   // 0x00575394: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00575398: move $a1, $s0
    a2 = 2;                                                     // 0x0057539c: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x005753a0: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x005753a4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005753a8: mov.s $f12, $f20
    goto label_0x5753cc;                                        // 0x005753ac: b 0x5753cc
    a0 = 0x26;                                                  // 0x005753b0: addiu $a0, $zero, 0x26
label_0x5753b4:
    a1 = s0;                                                    // 0x005753b4: move $a1, $s0
    a2 = 0;                                                     // 0x005753b8: move $a2, $zero
    a3 = 2;                                                     // 0x005753bc: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x005753c0: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x005753c4: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x005753c8: addiu $a0, $zero, 0x26
label_0x5753cc:
    a1 = s0;                                                    // 0x005753cc: move $a1, $s0
    a2 = 2;                                                     // 0x005753d0: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x005753d4: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x005753d8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005753dc: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005753e0: b 0x575584
    /* nop */                                                   // 0x005753e4: nop 
label_0x5753e8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005753e8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x575414;                           // 0x005753ec: bnez $v0, 0x575414
    a0 = 0xa;                                                   // 0x005753f0: addiu $a0, $zero, 0xa
    a0 = 0xa;                                                   // 0x005753f4: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005753f8: move $a1, $s0
    a2 = 2;                                                     // 0x005753fc: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00575400: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00575404: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00575408: mov.s $f12, $f20
    goto label_0x57542c;                                        // 0x0057540c: b 0x57542c
    a0 = 0x26;                                                  // 0x00575410: addiu $a0, $zero, 0x26
label_0x575414:
    a1 = s0;                                                    // 0x00575414: move $a1, $s0
    a2 = 0;                                                     // 0x00575418: move $a2, $zero
    a3 = 2;                                                     // 0x0057541c: addiu $a3, $zero, 2
    func_0056ad50();  // 56ad50                                 // 0x00575420: jal 0x56ad50
    FPU_F12 = FPU_F20;                                          // 0x00575424: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00575428: addiu $a0, $zero, 0x26
label_0x57542c:
    a1 = s0;                                                    // 0x0057542c: move $a1, $s0
    a2 = 2;                                                     // 0x00575430: addiu $a2, $zero, 2
    a3 = 0xc;                                                   // 0x00575434: addiu $a3, $zero, 0xc
    func_0056acb0();  // 56acb0                                 // 0x00575438: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x0057543c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575440: b 0x575584
    /* nop */                                                   // 0x00575444: nop 
label_0x575448:
    a1 = s0;                                                    // 0x00575448: move $a1, $s0
    a2 = 0;                                                     // 0x0057544c: move $a2, $zero
    a3 = 0;                                                     // 0x00575450: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00575454: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00575458: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x0057545c: b 0x575584
    /* nop */                                                   // 0x00575460: nop 
label_0x575464:
    a1 = s0;                                                    // 0x00575464: move $a1, $s0
    a2 = 0;                                                     // 0x00575468: move $a2, $zero
    a3 = 4;                                                     // 0x0057546c: addiu $a3, $zero, 4
    func_0056adf0();  // 56adf0                                 // 0x00575470: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00575474: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00575478: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0057547c: move $a1, $s0
    a2 = 0;                                                     // 0x00575480: move $a2, $zero
    a3 = 4;                                                     // 0x00575484: addiu $a3, $zero, 4
    func_0056adf0();  // 56adf0                                 // 0x00575488: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0057548c: mov.s $f12, $f20
    a0 = 0;                                                     // 0x00575490: move $a0, $zero
    a1 = s0;                                                    // 0x00575494: move $a1, $s0
    a2 = 2;                                                     // 0x00575498: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057549c: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x005754a0: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x005754a4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005754a8: b 0x575584
    /* nop */                                                   // 0x005754ac: nop 
label_0x5754b0:
    a1 = s0;                                                    // 0x005754b0: move $a1, $s0
    a2 = 0;                                                     // 0x005754b4: move $a2, $zero
    a3 = 2;                                                     // 0x005754b8: addiu $a3, $zero, 2
    func_0056adf0();  // 56adf0                                 // 0x005754bc: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005754c0: mov.s $f12, $f20
    a0 = 0;                                                     // 0x005754c4: move $a0, $zero
    a1 = s0;                                                    // 0x005754c8: move $a1, $s0
    a2 = 3;                                                     // 0x005754cc: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005754d0: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x005754d4: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x005754d8: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005754dc: b 0x575584
    /* nop */                                                   // 0x005754e0: nop 
label_0x5754e4:
    a1 = s0;                                                    // 0x005754e4: move $a1, $s0
    a2 = 0;                                                     // 0x005754e8: move $a2, $zero
    a3 = 0x19;                                                  // 0x005754ec: addiu $a3, $zero, 0x19
    func_0056adf0();  // 56adf0                                 // 0x005754f0: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x005754f4: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x005754f8: b 0x575584
    /* nop */                                                   // 0x005754fc: nop 
label_0x575500:
    a1 = s0;                                                    // 0x00575500: move $a1, $s0
    a2 = 0;                                                     // 0x00575504: move $a2, $zero
    func_0056ae50();  // 56ae50                                 // 0x00575508: jal 0x56ae50
    FPU_F12 = FPU_F20;                                          // 0x0057550c: mov.s $f12, $f20
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00575510: lhu $a0, 0xcb8($s0)
    v0 = 0x72 << 16;                                            // 0x00575514: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00575518: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x0057551c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00575520: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00575524: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00575528: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0057552c: lw $v0, 0($v0)
    v0 = v0 & 0x20;                                             // 0x00575530: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x575584;                           // 0x00575534: beqz $v0, 0x575584
    a0 = 0xa;                                                   // 0x00575538: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0057553c: move $a1, $s0
    a2 = 0;                                                     // 0x00575540: move $a2, $zero
    a3 = 7;                                                     // 0x00575544: addiu $a3, $zero, 7
    func_0056adf0();  // 56adf0                                 // 0x00575548: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x0057554c: mov.s $f12, $f20
    goto label_0x575584;                                        // 0x00575550: b 0x575584
    /* nop */                                                   // 0x00575554: nop 
label_0x575558:
    a1 = s0;                                                    // 0x00575558: move $a1, $s0
    a2 = 0;                                                     // 0x0057555c: move $a2, $zero
    a3 = 0x18;                                                  // 0x00575560: addiu $a3, $zero, 0x18
    func_0056adf0();  // 56adf0                                 // 0x00575564: jal 0x56adf0
    FPU_F12 = FPU_F20;                                          // 0x00575568: mov.s $f12, $f20
    a0 = 0x22;                                                  // 0x0057556c: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00575570: move $a1, $s0
    a2 = 5;                                                     // 0x00575574: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00575578: move $a3, $zero
    func_0056b480();  // 56b480                                 // 0x0057557c: jal 0x56b480
    FPU_F12 = FPU_F20;                                          // 0x00575580: mov.s $f12, $f20
label_0x575584:
    a0 = s0;                                                    // 0x00575584: move $a0, $s0
label_0x575588:
    func_005755b0();  // 5755b0                                 // 0x00575588: jal 0x5755b0
    FPU_F12 = FPU_F20;                                          // 0x0057558c: mov.s $f12, $f20
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00575590: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00575594: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00575598: lq $s0, 0x10($sp)
    return;                                                     // 0x0057559c: jr $ra
    sp = sp + 0x30;                                             // 0x005755a0: addiu $sp, $sp, 0x30
}