void func_00592410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00592410: addiu $sp, $sp, -0x30
    v1 = 0x12c;                                                 // 0x00592414: addiu $v1, $zero, 0x12c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00592418: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0059241c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00592420: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00592424: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00592428: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5926c4;                          // 0x0059242c: beq $a0, $v1, 0x5926c4
    FPU_F20 = FPU_F12;                                          // 0x00592430: mov.s $f20, $f12
    v1 = 0x125;                                                 // 0x00592434: addiu $v1, $zero, 0x125
    if (a0 == v1) goto label_0x592690;                          // 0x00592438: beq $a0, $v1, 0x592690
    v1 = 0x124;                                                 // 0x0059243c: addiu $v1, $zero, 0x124
    if (a0 == v1) goto label_0x5926f0;                          // 0x00592440: beq $a0, $v1, 0x5926f0
    /* nop */                                                   // 0x00592444: nop 
    v1 = 0x123;                                                 // 0x00592448: addiu $v1, $zero, 0x123
    if (a0 == v1) goto label_0x5926f0;                          // 0x0059244c: beq $a0, $v1, 0x5926f0
    v1 = 0x122;                                                 // 0x00592450: addiu $v1, $zero, 0x122
    if (a0 == v1) goto label_0x5926f0;                          // 0x00592454: beq $a0, $v1, 0x5926f0
    /* nop */                                                   // 0x00592458: nop 
    v1 = 0x6b;                                                  // 0x0059245c: addiu $v1, $zero, 0x6b
    if (a0 == v1) goto label_0x5926f0;                          // 0x00592460: beq $a0, $v1, 0x5926f0
    v1 = 0x68;                                                  // 0x00592464: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x59265c;                          // 0x00592468: beq $a0, $v1, 0x59265c
    /* nop */                                                   // 0x0059246c: nop 
    v1 = 0x67;                                                  // 0x00592470: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x5925d8;                          // 0x00592474: beq $a0, $v1, 0x5925d8
    v1 = 0x66;                                                  // 0x00592478: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x592504;                          // 0x0059247c: beq $a0, $v1, 0x592504
    /* nop */                                                   // 0x00592480: nop 
    v1 = 0x65;                                                  // 0x00592484: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x592498;                          // 0x00592488: beq $a0, $v1, 0x592498
    /* nop */                                                   // 0x0059248c: nop 
    goto label_0x5926f4;                                        // 0x00592490: b 0x5926f4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00592494: ld $ra, 0x20($sp)
label_0x592498:
    a0 = 0x1a;                                                  // 0x00592498: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x0059249c: move $a1, $s0
    a2 = 0;                                                     // 0x005924a0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005924a4: jal 0x56ab70
    a3 = 0;                                                     // 0x005924a8: move $a3, $zero
    a0 = 0x46;                                                  // 0x005924ac: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x005924b0: move $a1, $s0
    a2 = 0;                                                     // 0x005924b4: move $a2, $zero
    a3 = 0;                                                     // 0x005924b8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005924bc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005924c0: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x005924c4: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005924c8: move $a1, $s0
    a2 = 6;                                                     // 0x005924cc: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005924d0: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005924d4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005924d8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005924dc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005924e0: move $a1, $s0
    a0 = 0x46;                                                  // 0x005924e4: addiu $a0, $zero, 0x46
    FPU_F12 = FPU_F20;                                          // 0x005924e8: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005924ec: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005924f0: addiu $a3, $zero, 0x82
    func_0056b150();  // 56b150                                 // 0x005924f4: jal 0x56b150
    t0 = 0;                                                     // 0x005924f8: move $t0, $zero
    goto label_0x5926f0;                                        // 0x005924fc: b 0x5926f0
    /* nop */                                                   // 0x00592500: nop 
label_0x592504:
    a0 = 0x1a;                                                  // 0x00592504: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00592508: move $a1, $s0
    a2 = 0;                                                     // 0x0059250c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592510: jal 0x56ab70
    a3 = 0;                                                     // 0x00592514: move $a3, $zero
    a0 = 0x4e;                                                  // 0x00592518: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x0059251c: move $a1, $s0
    a2 = 0;                                                     // 0x00592520: move $a2, $zero
    a3 = 0;                                                     // 0x00592524: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592528: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0059252c: mov.s $f12, $f20
    a0 = 0x7e;                                                  // 0x00592530: addiu $a0, $zero, 0x7e
    a1 = s0;                                                    // 0x00592534: move $a1, $s0
    a2 = 0;                                                     // 0x00592538: move $a2, $zero
    a3 = 0;                                                     // 0x0059253c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592540: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00592544: mov.s $f12, $f20
    a0 = 0xb1;                                                  // 0x00592548: addiu $a0, $zero, 0xb1
    a1 = s0;                                                    // 0x0059254c: move $a1, $s0
    a2 = 0;                                                     // 0x00592550: move $a2, $zero
    a3 = 0;                                                     // 0x00592554: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592558: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0059255c: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00592560: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00592564: move $a1, $s0
    a2 = 6;                                                     // 0x00592568: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0059256c: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x00592570: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00592574: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00592578: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x0059257c: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00592580: move $a1, $s0
    a2 = 6;                                                     // 0x00592584: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x00592588: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x0059258c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00592590: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00592594: mov.s $f12, $f20
    a0 = 0x7e;                                                  // 0x00592598: addiu $a0, $zero, 0x7e
    a1 = s0;                                                    // 0x0059259c: move $a1, $s0
    a2 = 6;                                                     // 0x005925a0: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005925a4: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005925a8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005925ac: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005925b0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005925b4: move $a1, $s0
    a0 = 0xb1;                                                  // 0x005925b8: addiu $a0, $zero, 0xb1
    FPU_F12 = FPU_F20;                                          // 0x005925bc: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005925c0: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005925c4: addiu $a3, $zero, 0x42
    func_0056b150();  // 56b150                                 // 0x005925c8: jal 0x56b150
    t0 = 0;                                                     // 0x005925cc: move $t0, $zero
    goto label_0x5926f0;                                        // 0x005925d0: b 0x5926f0
    /* nop */                                                   // 0x005925d4: nop 
label_0x5925d8:
    a0 = 0x16;                                                  // 0x005925d8: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005925dc: move $a1, $s0
    a2 = 1;                                                     // 0x005925e0: addiu $a2, $zero, 1
    func_0056ab70();  // 56ab70                                 // 0x005925e4: jal 0x56ab70
    a3 = 0;                                                     // 0x005925e8: move $a3, $zero
    a0 = 0x30;                                                  // 0x005925ec: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x005925f0: move $a1, $s0
    a2 = 1;                                                     // 0x005925f4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005925f8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005925fc: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00592600: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00592604: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00592608: move $a1, $s0
    a2 = 2;                                                     // 0x0059260c: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00592610: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x00592614: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00592618: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x0059261c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00592620: move $a1, $s0
    a2 = 6;                                                     // 0x00592624: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00592628: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0059262c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00592630: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00592634: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00592638: move $a1, $s0
    a0 = 0x30;                                                  // 0x0059263c: addiu $a0, $zero, 0x30
    FPU_F12 = FPU_F20;                                          // 0x00592640: mov.s $f12, $f20
    a2 = 6;                                                     // 0x00592644: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00592648: addiu $a3, $zero, 0x82
    func_0056b150();  // 56b150                                 // 0x0059264c: jal 0x56b150
    t0 = 0;                                                     // 0x00592650: move $t0, $zero
    goto label_0x5926f0;                                        // 0x00592654: b 0x5926f0
    /* nop */                                                   // 0x00592658: nop 
label_0x59265c:
    a0 = 8;                                                     // 0x0059265c: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00592660: move $a1, $s0
    a2 = 0;                                                     // 0x00592664: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592668: jal 0x56ab70
    a3 = 0;                                                     // 0x0059266c: move $a3, $zero
    a1 = s0;                                                    // 0x00592670: move $a1, $s0
    a0 = 0x18;                                                  // 0x00592674: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x00592678: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0059267c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00592680: jal 0x56ab70
    a3 = 0;                                                     // 0x00592684: move $a3, $zero
    goto label_0x5926f0;                                        // 0x00592688: b 0x5926f0
    /* nop */                                                   // 0x0059268c: nop 
label_0x592690:
    a0 = 0x28;                                                  // 0x00592690: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00592694: move $a1, $s0
    a2 = 0;                                                     // 0x00592698: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0059269c: jal 0x56ab70
    a3 = 0;                                                     // 0x005926a0: move $a3, $zero
    a1 = s0;                                                    // 0x005926a4: move $a1, $s0
    a0 = 0x3e;                                                  // 0x005926a8: addiu $a0, $zero, 0x3e
    FPU_F12 = FPU_F20;                                          // 0x005926ac: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005926b0: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005926b4: jal 0x56ab70
    a3 = 0;                                                     // 0x005926b8: move $a3, $zero
    goto label_0x5926f0;                                        // 0x005926bc: b 0x5926f0
    /* nop */                                                   // 0x005926c0: nop 
label_0x5926c4:
    a0 = 0xa;                                                   // 0x005926c4: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005926c8: move $a1, $s0
    a2 = 0;                                                     // 0x005926cc: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005926d0: jal 0x56ab70
    a3 = 0;                                                     // 0x005926d4: move $a3, $zero
    a1 = s0;                                                    // 0x005926d8: move $a1, $s0
    a0 = 0xa;                                                   // 0x005926dc: addiu $a0, $zero, 0xa
    FPU_F12 = FPU_F20;                                          // 0x005926e0: mov.s $f12, $f20
    a2 = 2;                                                     // 0x005926e4: addiu $a2, $zero, 2
    func_0056acb0();  // 56acb0                                 // 0x005926e8: jal 0x56acb0
    a3 = 8;                                                     // 0x005926ec: addiu $a3, $zero, 8
label_0x5926f0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005926f0: ld $ra, 0x20($sp)
label_0x5926f4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005926f4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005926f8: lq $s0, 0x10($sp)
    return;                                                     // 0x005926fc: jr $ra
    sp = sp + 0x30;                                             // 0x00592700: addiu $sp, $sp, 0x30
}