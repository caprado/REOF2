void func_005764c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005764c0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005764c4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005764c8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005764cc: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005764d0: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x212);                            // 0x005764d4: lhu $v1, 0x212($a0)
    a0 = 0x52;                                                  // 0x005764d8: addiu $a0, $zero, 0x52
    if (v1 == a0) goto label_0x576984;                          // 0x005764dc: beq $v1, $a0, 0x576984
    FPU_F20 = FPU_F12;                                          // 0x005764e0: mov.s $f20, $f12
    a0 = 0x20;                                                  // 0x005764e4: addiu $a0, $zero, 0x20
    if (v1 == a0) goto label_0x576988;                          // 0x005764e8: beq $v1, $a0, 0x576988
    a1 = s0;                                                    // 0x005764ec: move $a1, $s0
    a0 = 0x50;                                                  // 0x005764f0: addiu $a0, $zero, 0x50
    if (v1 == a0) goto label_0x576964;                          // 0x005764f4: beq $v1, $a0, 0x576964
    a1 = s0;                                                    // 0x005764f8: move $a1, $s0
    a0 = 0x1e;                                                  // 0x005764fc: addiu $a0, $zero, 0x1e
    if (v1 == a0) goto label_0x576968;                          // 0x00576500: beq $v1, $a0, 0x576968
    a0 = 0x26;                                                  // 0x00576504: addiu $a0, $zero, 0x26
    a0 = 0x4c;                                                  // 0x00576508: addiu $a0, $zero, 0x4c
    if (v1 == a0) goto label_0x5768f0;                          // 0x0057650c: beq $v1, $a0, 0x5768f0
    a0 = 0x15;                                                  // 0x00576510: addiu $a0, $zero, 0x15
    a0 = 0x1a;                                                  // 0x00576514: addiu $a0, $zero, 0x1a
    if (v1 == a0) goto label_0x5768ec;                          // 0x00576518: beq $v1, $a0, 0x5768ec
    a0 = 0x47;                                                  // 0x0057651c: addiu $a0, $zero, 0x47
    if (v1 == a0) goto label_0x5768cc;                          // 0x00576520: beq $v1, $a0, 0x5768cc
    a1 = s0;                                                    // 0x00576524: move $a1, $s0
    a0 = 0x15;                                                  // 0x00576528: addiu $a0, $zero, 0x15
    if (v1 == a0) goto label_0x5768d0;                          // 0x0057652c: beq $v1, $a0, 0x5768d0
    a0 = 0x26;                                                  // 0x00576530: addiu $a0, $zero, 0x26
    a0 = 0x46;                                                  // 0x00576534: addiu $a0, $zero, 0x46
    if (v1 == a0) goto label_0x5768ac;                          // 0x00576538: beq $v1, $a0, 0x5768ac
    a1 = s0;                                                    // 0x0057653c: move $a1, $s0
    a0 = 0x14;                                                  // 0x00576540: addiu $a0, $zero, 0x14
    if (v1 == a0) goto label_0x5768b0;                          // 0x00576544: beq $v1, $a0, 0x5768b0
    a0 = 0x26;                                                  // 0x00576548: addiu $a0, $zero, 0x26
    a0 = 0x45;                                                  // 0x0057654c: addiu $a0, $zero, 0x45
    if (v1 == a0) goto label_0x57688c;                          // 0x00576550: beq $v1, $a0, 0x57688c
    a1 = s0;                                                    // 0x00576554: move $a1, $s0
    a0 = 0x13;                                                  // 0x00576558: addiu $a0, $zero, 0x13
    if (v1 == a0) goto label_0x576890;                          // 0x0057655c: beq $v1, $a0, 0x576890
    a0 = 0x1a;                                                  // 0x00576560: addiu $a0, $zero, 0x1a
    a0 = 0x44;                                                  // 0x00576564: addiu $a0, $zero, 0x44
    if (v1 == a0) goto label_0x57686c;                          // 0x00576568: beq $v1, $a0, 0x57686c
    a1 = s0;                                                    // 0x0057656c: move $a1, $s0
    a0 = 0x12;                                                  // 0x00576570: addiu $a0, $zero, 0x12
    if (v1 == a0) goto label_0x576870;                          // 0x00576574: beq $v1, $a0, 0x576870
    a0 = 0x1a;                                                  // 0x00576578: addiu $a0, $zero, 0x1a
    a0 = 0x43;                                                  // 0x0057657c: addiu $a0, $zero, 0x43
    if (v1 == a0) goto label_0x576850;                          // 0x00576580: beq $v1, $a0, 0x576850
    a1 = s0;                                                    // 0x00576584: move $a1, $s0
    a0 = 0x11;                                                  // 0x00576588: addiu $a0, $zero, 0x11
    if (v1 == a0) goto label_0x576854;                          // 0x0057658c: beq $v1, $a0, 0x576854
    a0 = 0x46;                                                  // 0x00576590: addiu $a0, $zero, 0x46
    a0 = 0x42;                                                  // 0x00576594: addiu $a0, $zero, 0x42
    if (v1 == a0) goto label_0x576834;                          // 0x00576598: beq $v1, $a0, 0x576834
    a1 = s0;                                                    // 0x0057659c: move $a1, $s0
    a0 = 0x10;                                                  // 0x005765a0: addiu $a0, $zero, 0x10
    if (v1 == a0) goto label_0x576838;                          // 0x005765a4: beq $v1, $a0, 0x576838
    a0 = 0x3c;                                                  // 0x005765a8: addiu $a0, $zero, 0x3c
    a0 = 0x3f;                                                  // 0x005765ac: addiu $a0, $zero, 0x3f
    if (v1 == a0) goto label_0x576818;                          // 0x005765b0: beq $v1, $a0, 0x576818
    a1 = s0;                                                    // 0x005765b4: move $a1, $s0
    a0 = 0xd;                                                   // 0x005765b8: addiu $a0, $zero, 0xd
    if (v1 == a0) goto label_0x57681c;                          // 0x005765bc: beq $v1, $a0, 0x57681c
    a0 = 0x56;                                                  // 0x005765c0: addiu $a0, $zero, 0x56
    a0 = 0x3e;                                                  // 0x005765c4: addiu $a0, $zero, 0x3e
    if (v1 == a0) goto label_0x5767e0;                          // 0x005765c8: beq $v1, $a0, 0x5767e0
    a0 = 0x8e;                                                  // 0x005765cc: addiu $a0, $zero, 0x8e
    a0 = 0xc;                                                   // 0x005765d0: addiu $a0, $zero, 0xc
    if (v1 == a0) goto label_0x5767dc;                          // 0x005765d4: beq $v1, $a0, 0x5767dc
    a0 = 0x3d;                                                  // 0x005765d8: addiu $a0, $zero, 0x3d
    if (v1 == a0) goto label_0x5767a4;                          // 0x005765dc: beq $v1, $a0, 0x5767a4
    /* nop */                                                   // 0x005765e0: nop 
    a0 = 0xb;                                                   // 0x005765e4: addiu $a0, $zero, 0xb
    if (v1 == a0) goto label_0x5767a8;                          // 0x005765e8: beq $v1, $a0, 0x5767a8
    a0 = 0x26;                                                  // 0x005765ec: addiu $a0, $zero, 0x26
    a0 = 0x3b;                                                  // 0x005765f0: addiu $a0, $zero, 0x3b
    if (v1 == a0) goto label_0x576784;                          // 0x005765f4: beq $v1, $a0, 0x576784
    a1 = s0;                                                    // 0x005765f8: move $a1, $s0
    a0 = 9;                                                     // 0x005765fc: addiu $a0, $zero, 9
    if (v1 == a0) goto label_0x576788;                          // 0x00576600: beq $v1, $a0, 0x576788
    a0 = 0x42;                                                  // 0x00576604: addiu $a0, $zero, 0x42
    a0 = 0x3a;                                                  // 0x00576608: addiu $a0, $zero, 0x3a
    if (v1 == a0) goto label_0x57674c;                          // 0x0057660c: beq $v1, $a0, 0x57674c
    a0 = 0x64;                                                  // 0x00576610: addiu $a0, $zero, 0x64
    a0 = 8;                                                     // 0x00576614: addiu $a0, $zero, 8
    if (v1 == a0) goto label_0x576748;                          // 0x00576618: beq $v1, $a0, 0x576748
    a0 = 0x39;                                                  // 0x0057661c: addiu $a0, $zero, 0x39
    if (v1 == a0) goto label_0x576710;                          // 0x00576620: beq $v1, $a0, 0x576710
    /* nop */                                                   // 0x00576624: nop 
    a0 = 7;                                                     // 0x00576628: addiu $a0, $zero, 7
    if (v1 == a0) goto label_0x576714;                          // 0x0057662c: beq $v1, $a0, 0x576714
    a0 = 0x3c;                                                  // 0x00576630: addiu $a0, $zero, 0x3c
    a0 = 0x38;                                                  // 0x00576634: addiu $a0, $zero, 0x38
    if (v1 == a0) goto label_0x5766f4;                          // 0x00576638: beq $v1, $a0, 0x5766f4
    a1 = s0;                                                    // 0x0057663c: move $a1, $s0
    a0 = 6;                                                     // 0x00576640: addiu $a0, $zero, 6
    if (v1 == a0) goto label_0x5766f8;                          // 0x00576644: beq $v1, $a0, 0x5766f8
    a0 = 0x4c;                                                  // 0x00576648: addiu $a0, $zero, 0x4c
    a0 = 0x37;                                                  // 0x0057664c: addiu $a0, $zero, 0x37
    if (v1 == a0) goto label_0x5766bc;                          // 0x00576650: beq $v1, $a0, 0x5766bc
    a0 = 0x8e;                                                  // 0x00576654: addiu $a0, $zero, 0x8e
    a0 = 5;                                                     // 0x00576658: addiu $a0, $zero, 5
    if (v1 == a0) goto label_0x5766b8;                          // 0x0057665c: beq $v1, $a0, 0x5766b8
    a0 = 0x36;                                                  // 0x00576660: addiu $a0, $zero, 0x36
    if (v1 == a0) goto label_0x576680;                          // 0x00576664: beq $v1, $a0, 0x576680
    /* nop */                                                   // 0x00576668: nop 
    a0 = 4;                                                     // 0x0057666c: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x576684;                          // 0x00576670: beq $v1, $a0, 0x576684
    a0 = 0x1a;                                                  // 0x00576674: addiu $a0, $zero, 0x1a
    goto label_0x5769a4;                                        // 0x00576678: b 0x5769a4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057667c: ld $ra, 0x20($sp)
label_0x576680:
    a0 = 0x1a;                                                  // 0x00576680: addiu $a0, $zero, 0x1a
label_0x576684:
    a1 = s0;                                                    // 0x00576684: move $a1, $s0
    a2 = 2;                                                     // 0x00576688: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0057668c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00576690: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00576694: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576698: move $a1, $s0
    a0 = 0x1c;                                                  // 0x0057669c: addiu $a0, $zero, 0x1c
    FPU_F12 = FPU_F20;                                          // 0x005766a0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005766a4: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x005766a8: jal 0x56b030
    a3 = 0x7a;                                                  // 0x005766ac: addiu $a3, $zero, 0x7a
    goto label_0x5769a0;                                        // 0x005766b0: b 0x5769a0
    /* nop */                                                   // 0x005766b4: nop 
label_0x5766b8:
    a0 = 0x8e;                                                  // 0x005766b8: addiu $a0, $zero, 0x8e
label_0x5766bc:
    a1 = s0;                                                    // 0x005766bc: move $a1, $s0
    a2 = 1;                                                     // 0x005766c0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005766c4: move $a3, $zero
    t0 = 0;                                                     // 0x005766c8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005766cc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005766d0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005766d4: move $a1, $s0
    a0 = 0x90;                                                  // 0x005766d8: addiu $a0, $zero, 0x90
    FPU_F12 = FPU_F20;                                          // 0x005766dc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005766e0: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x005766e4: jal 0x56b030
    a3 = 0x7a;                                                  // 0x005766e8: addiu $a3, $zero, 0x7a
    goto label_0x5769a0;                                        // 0x005766ec: b 0x5769a0
    /* nop */                                                   // 0x005766f0: nop 
label_0x5766f4:
    a0 = 0x4c;                                                  // 0x005766f4: addiu $a0, $zero, 0x4c
label_0x5766f8:
    FPU_F12 = FPU_F20;                                          // 0x005766f8: mov.s $f12, $f20
    a2 = 2;                                                     // 0x005766fc: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00576700: jal 0x56ab70
    a3 = 0;                                                     // 0x00576704: move $a3, $zero
    goto label_0x5769a0;                                        // 0x00576708: b 0x5769a0
    /* nop */                                                   // 0x0057670c: nop 
label_0x576710:
    a0 = 0x3c;                                                  // 0x00576710: addiu $a0, $zero, 0x3c
label_0x576714:
    a1 = s0;                                                    // 0x00576714: move $a1, $s0
    a2 = 2;                                                     // 0x00576718: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x0057671c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00576720: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00576724: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576728: move $a1, $s0
    a0 = 0x46;                                                  // 0x0057672c: addiu $a0, $zero, 0x46
    FPU_F12 = FPU_F20;                                          // 0x00576730: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576734: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00576738: jal 0x56b030
    a3 = 0x7c;                                                  // 0x0057673c: addiu $a3, $zero, 0x7c
    goto label_0x5769a0;                                        // 0x00576740: b 0x5769a0
    /* nop */                                                   // 0x00576744: nop 
label_0x576748:
    a0 = 0x64;                                                  // 0x00576748: addiu $a0, $zero, 0x64
label_0x57674c:
    a1 = s0;                                                    // 0x0057674c: move $a1, $s0
    a2 = 1;                                                     // 0x00576750: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00576754: move $a3, $zero
    t0 = 0;                                                     // 0x00576758: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0057675c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576760: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576764: move $a1, $s0
    a0 = 0x66;                                                  // 0x00576768: addiu $a0, $zero, 0x66
    FPU_F12 = FPU_F20;                                          // 0x0057676c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576770: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00576774: jal 0x56b030
    a3 = 0x7c;                                                  // 0x00576778: addiu $a3, $zero, 0x7c
    goto label_0x5769a0;                                        // 0x0057677c: b 0x5769a0
    /* nop */                                                   // 0x00576780: nop 
label_0x576784:
    a0 = 0x42;                                                  // 0x00576784: addiu $a0, $zero, 0x42
label_0x576788:
    FPU_F12 = FPU_F20;                                          // 0x00576788: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0057678c: move $a2, $zero
    a3 = 0x11;                                                  // 0x00576790: addiu $a3, $zero, 0x11
    func_0056b150();  // 56b150                                 // 0x00576794: jal 0x56b150
    t0 = 3;                                                     // 0x00576798: addiu $t0, $zero, 3
    goto label_0x5769a0;                                        // 0x0057679c: b 0x5769a0
    /* nop */                                                   // 0x005767a0: nop 
label_0x5767a4:
    a0 = 0x26;                                                  // 0x005767a4: addiu $a0, $zero, 0x26
label_0x5767a8:
    a1 = s0;                                                    // 0x005767a8: move $a1, $s0
    a2 = 2;                                                     // 0x005767ac: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x005767b0: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x005767b4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005767b8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005767bc: move $a1, $s0
    a0 = 0x28;                                                  // 0x005767c0: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x005767c4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005767c8: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x005767cc: jal 0x56b030
    a3 = 0x7b;                                                  // 0x005767d0: addiu $a3, $zero, 0x7b
    goto label_0x5769a0;                                        // 0x005767d4: b 0x5769a0
    /* nop */                                                   // 0x005767d8: nop 
label_0x5767dc:
    a0 = 0x8e;                                                  // 0x005767dc: addiu $a0, $zero, 0x8e
label_0x5767e0:
    a1 = s0;                                                    // 0x005767e0: move $a1, $s0
    a2 = 1;                                                     // 0x005767e4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005767e8: move $a3, $zero
    t0 = 0;                                                     // 0x005767ec: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005767f0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005767f4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005767f8: move $a1, $s0
    a0 = 0x90;                                                  // 0x005767fc: addiu $a0, $zero, 0x90
    FPU_F12 = FPU_F20;                                          // 0x00576800: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576804: move $a2, $zero
    func_0056b030();  // 56b030                                 // 0x00576808: jal 0x56b030
    a3 = 0x7b;                                                  // 0x0057680c: addiu $a3, $zero, 0x7b
    goto label_0x5769a0;                                        // 0x00576810: b 0x5769a0
    /* nop */                                                   // 0x00576814: nop 
label_0x576818:
    a0 = 0x56;                                                  // 0x00576818: addiu $a0, $zero, 0x56
label_0x57681c:
    FPU_F12 = FPU_F20;                                          // 0x0057681c: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00576820: addiu $a2, $zero, 2
    func_0056ab70();  // 56ab70                                 // 0x00576824: jal 0x56ab70
    a3 = 0;                                                     // 0x00576828: move $a3, $zero
    goto label_0x5769a0;                                        // 0x0057682c: b 0x5769a0
    /* nop */                                                   // 0x00576830: nop 
label_0x576834:
    a0 = 0x3c;                                                  // 0x00576834: addiu $a0, $zero, 0x3c
label_0x576838:
    FPU_F12 = FPU_F20;                                          // 0x00576838: mov.s $f12, $f20
    a2 = 2;                                                     // 0x0057683c: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x00576840: jal 0x56acb0
    a3 = 3;                                                     // 0x00576844: addiu $a3, $zero, 3
    goto label_0x5769a0;                                        // 0x00576848: b 0x5769a0
    /* nop */                                                   // 0x0057684c: nop 
label_0x576850:
    a0 = 0x46;                                                  // 0x00576850: addiu $a0, $zero, 0x46
label_0x576854:
    FPU_F12 = FPU_F20;                                          // 0x00576854: mov.s $f12, $f20
    a2 = 2;                                                     // 0x00576858: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x0057685c: jal 0x56acb0
    a3 = 3;                                                     // 0x00576860: addiu $a3, $zero, 3
    goto label_0x5769a0;                                        // 0x00576864: b 0x5769a0
    /* nop */                                                   // 0x00576868: nop 
label_0x57686c:
    a0 = 0x1a;                                                  // 0x0057686c: addiu $a0, $zero, 0x1a
label_0x576870:
    FPU_F12 = FPU_F20;                                          // 0x00576870: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576874: move $a2, $zero
    a3 = 0xc;                                                   // 0x00576878: addiu $a3, $zero, 0xc
    func_0056b150();  // 56b150                                 // 0x0057687c: jal 0x56b150
    t0 = 1;                                                     // 0x00576880: addiu $t0, $zero, 1
    goto label_0x5769a0;                                        // 0x00576884: b 0x5769a0
    /* nop */                                                   // 0x00576888: nop 
label_0x57688c:
    a0 = 0x1a;                                                  // 0x0057688c: addiu $a0, $zero, 0x1a
label_0x576890:
    FPU_F12 = FPU_F20;                                          // 0x00576890: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576894: move $a2, $zero
    a3 = 0x10;                                                  // 0x00576898: addiu $a3, $zero, 0x10
    func_0056b150();  // 56b150                                 // 0x0057689c: jal 0x56b150
    t0 = 1;                                                     // 0x005768a0: addiu $t0, $zero, 1
    goto label_0x5769a0;                                        // 0x005768a4: b 0x5769a0
    /* nop */                                                   // 0x005768a8: nop 
label_0x5768ac:
    a0 = 0x26;                                                  // 0x005768ac: addiu $a0, $zero, 0x26
label_0x5768b0:
    FPU_F12 = FPU_F20;                                          // 0x005768b0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005768b4: move $a2, $zero
    a3 = 0xc;                                                   // 0x005768b8: addiu $a3, $zero, 0xc
    func_0056b150();  // 56b150                                 // 0x005768bc: jal 0x56b150
    t0 = 2;                                                     // 0x005768c0: addiu $t0, $zero, 2
    goto label_0x5769a0;                                        // 0x005768c4: b 0x5769a0
    /* nop */                                                   // 0x005768c8: nop 
label_0x5768cc:
    a0 = 0x26;                                                  // 0x005768cc: addiu $a0, $zero, 0x26
label_0x5768d0:
    FPU_F12 = FPU_F20;                                          // 0x005768d0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005768d4: move $a2, $zero
    a3 = 0x10;                                                  // 0x005768d8: addiu $a3, $zero, 0x10
    func_0056b150();  // 56b150                                 // 0x005768dc: jal 0x56b150
    t0 = 2;                                                     // 0x005768e0: addiu $t0, $zero, 2
    goto label_0x5769a0;                                        // 0x005768e4: b 0x5769a0
    /* nop */                                                   // 0x005768e8: nop 
label_0x5768ec:
    a0 = 0x15;                                                  // 0x005768ec: addiu $a0, $zero, 0x15
label_0x5768f0:
    a1 = s0;                                                    // 0x005768f0: move $a1, $s0
    a2 = 0;                                                     // 0x005768f4: move $a2, $zero
    a3 = 5;                                                     // 0x005768f8: addiu $a3, $zero, 5
    t0 = 4;                                                     // 0x005768fc: addiu $t0, $zero, 4
    func_0056b150();  // 56b150                                 // 0x00576900: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576904: mov.s $f12, $f20
    a0 = 0x25;                                                  // 0x00576908: addiu $a0, $zero, 0x25
    a1 = s0;                                                    // 0x0057690c: move $a1, $s0
    a2 = 0;                                                     // 0x00576910: move $a2, $zero
    a3 = 5;                                                     // 0x00576914: addiu $a3, $zero, 5
    t0 = 4;                                                     // 0x00576918: addiu $t0, $zero, 4
    func_0056b150();  // 56b150                                 // 0x0057691c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576920: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00576924: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00576928: move $a1, $s0
    a2 = 0;                                                     // 0x0057692c: move $a2, $zero
    a3 = 5;                                                     // 0x00576930: addiu $a3, $zero, 5
    t0 = 4;                                                     // 0x00576934: addiu $t0, $zero, 4
    func_0056b150();  // 56b150                                 // 0x00576938: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057693c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576940: move $a1, $s0
    a0 = 0x45;                                                  // 0x00576944: addiu $a0, $zero, 0x45
    FPU_F12 = FPU_F20;                                          // 0x00576948: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0057694c: move $a2, $zero
    a3 = 5;                                                     // 0x00576950: addiu $a3, $zero, 5
    func_0056b150();  // 56b150                                 // 0x00576954: jal 0x56b150
    t0 = 4;                                                     // 0x00576958: addiu $t0, $zero, 4
    goto label_0x5769a0;                                        // 0x0057695c: b 0x5769a0
    /* nop */                                                   // 0x00576960: nop 
label_0x576964:
    a0 = 0x26;                                                  // 0x00576964: addiu $a0, $zero, 0x26
label_0x576968:
    FPU_F12 = FPU_F20;                                          // 0x00576968: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0057696c: move $a2, $zero
    a3 = 0xc;                                                   // 0x00576970: addiu $a3, $zero, 0xc
    func_0056b150();  // 56b150                                 // 0x00576974: jal 0x56b150
    t0 = 2;                                                     // 0x00576978: addiu $t0, $zero, 2
    goto label_0x5769a0;                                        // 0x0057697c: b 0x5769a0
    /* nop */                                                   // 0x00576980: nop 
label_0x576984:
    a1 = s0;                                                    // 0x00576984: move $a1, $s0
label_0x576988:
    a0 = 0x1a;                                                  // 0x00576988: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x0057698c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576990: move $a2, $zero
    a3 = 0xc;                                                   // 0x00576994: addiu $a3, $zero, 0xc
    func_0056b150();  // 56b150                                 // 0x00576998: jal 0x56b150
    t0 = 1;                                                     // 0x0057699c: addiu $t0, $zero, 1
label_0x5769a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005769a0: ld $ra, 0x20($sp)
label_0x5769a4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005769a4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005769a8: lq $s0, 0x10($sp)
    return;                                                     // 0x005769ac: jr $ra
    sp = sp + 0x30;                                             // 0x005769b0: addiu $sp, $sp, 0x30
}