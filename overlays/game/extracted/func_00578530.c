void func_00578530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00578530: addiu $sp, $sp, -0x30
    v1 = 0x34;                                                  // 0x00578534: addiu $v1, $zero, 0x34
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00578538: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057853c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00578540: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00578544: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00578548: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5786d4;                          // 0x0057854c: beq $a0, $v1, 0x5786d4
    FPU_F20 = FPU_F12;                                          // 0x00578550: mov.s $f20, $f12
    v1 = 2;                                                     // 0x00578554: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5786d4;                          // 0x00578558: beq $a0, $v1, 0x5786d4
    v1 = 0x33;                                                  // 0x0057855c: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x57857c;                          // 0x00578560: beq $a0, $v1, 0x57857c
    /* nop */                                                   // 0x00578564: nop 
    v1 = 1;                                                     // 0x00578568: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57857c;                          // 0x0057856c: beq $a0, $v1, 0x57857c
    /* nop */                                                   // 0x00578570: nop 
    goto label_0x578828;                                        // 0x00578574: b 0x578828
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578578: ld $ra, 0x20($sp)
label_0x57857c:
    a0 = 0;                                                     // 0x0057857c: move $a0, $zero
    a1 = s0;                                                    // 0x00578580: move $a1, $s0
    a2 = 0;                                                     // 0x00578584: move $a2, $zero
    a3 = 0xb;                                                   // 0x00578588: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x0057858c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578590: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578594: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00578598: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x0057859c: move $a1, $s0
    a2 = 0;                                                     // 0x005785a0: move $a2, $zero
    a3 = 0xb;                                                   // 0x005785a4: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005785a8: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005785ac: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005785b0: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005785b4: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005785b8: move $a1, $s0
    a2 = 0;                                                     // 0x005785bc: move $a2, $zero
    a3 = 0xa;                                                   // 0x005785c0: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005785c4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005785c8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005785cc: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x005785d0: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005785d4: move $a1, $s0
    a2 = 0;                                                     // 0x005785d8: move $a2, $zero
    a3 = 0xb;                                                   // 0x005785dc: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005785e0: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005785e4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005785e8: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x005785ec: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x005785f0: move $a1, $s0
    a2 = 0;                                                     // 0x005785f4: move $a2, $zero
    a3 = 0xa;                                                   // 0x005785f8: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x005785fc: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578600: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578604: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00578608: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x0057860c: move $a1, $s0
    a2 = 0;                                                     // 0x00578610: move $a2, $zero
    a3 = 0xa;                                                   // 0x00578614: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00578618: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x0057861c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578620: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00578624: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00578628: move $a1, $s0
    a2 = 0;                                                     // 0x0057862c: move $a2, $zero
    a3 = 0xb;                                                   // 0x00578630: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00578634: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578638: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057863c: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00578640: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00578644: move $a1, $s0
    a2 = 0;                                                     // 0x00578648: move $a2, $zero
    a3 = 0;                                                     // 0x0057864c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578650: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578654: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00578658: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x0057865c: move $a1, $s0
    a2 = 0;                                                     // 0x00578660: move $a2, $zero
    a3 = 0;                                                     // 0x00578664: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578668: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057866c: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00578670: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00578674: move $a1, $s0
    a2 = 0;                                                     // 0x00578678: move $a2, $zero
    a3 = 0;                                                     // 0x0057867c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578680: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00578684: mov.s $f12, $f20
    a0 = 0xd8;                                                  // 0x00578688: addiu $a0, $zero, 0xd8
    a1 = s0;                                                    // 0x0057868c: move $a1, $s0
    a2 = 2;                                                     // 0x00578690: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00578694: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578698: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057869c: mov.s $f12, $f20
    a0 = 0x104;                                                 // 0x005786a0: addiu $a0, $zero, 0x104
    a1 = s0;                                                    // 0x005786a4: move $a1, $s0
    a2 = 2;                                                     // 0x005786a8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005786ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005786b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005786b4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005786b8: move $a1, $s0
    a0 = 0xd8;                                                  // 0x005786bc: addiu $a0, $zero, 0xd8
    FPU_F12 = FPU_F20;                                          // 0x005786c0: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x005786c4: jal 0x56b560
    a2 = 0;                                                     // 0x005786c8: move $a2, $zero
    goto label_0x578824;                                        // 0x005786cc: b 0x578824
    /* nop */                                                   // 0x005786d0: nop 
label_0x5786d4:
    a0 = 0;                                                     // 0x005786d4: move $a0, $zero
    a1 = s0;                                                    // 0x005786d8: move $a1, $s0
    a2 = 0;                                                     // 0x005786dc: move $a2, $zero
    a3 = 0xb;                                                   // 0x005786e0: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x005786e4: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x005786e8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005786ec: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x005786f0: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005786f4: move $a1, $s0
    a2 = 0;                                                     // 0x005786f8: move $a2, $zero
    a3 = 0xb;                                                   // 0x005786fc: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00578700: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578704: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578708: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x0057870c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00578710: move $a1, $s0
    a2 = 0;                                                     // 0x00578714: move $a2, $zero
    a3 = 0xa;                                                   // 0x00578718: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x0057871c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578720: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578724: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00578728: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x0057872c: move $a1, $s0
    a2 = 0;                                                     // 0x00578730: move $a2, $zero
    a3 = 0xb;                                                   // 0x00578734: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x00578738: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x0057873c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578740: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00578744: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00578748: move $a1, $s0
    a2 = 0;                                                     // 0x0057874c: move $a2, $zero
    a3 = 0xa;                                                   // 0x00578750: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00578754: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578758: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057875c: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x00578760: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00578764: move $a1, $s0
    a2 = 0;                                                     // 0x00578768: move $a2, $zero
    a3 = 0xa;                                                   // 0x0057876c: addiu $a3, $zero, 0xa
    t0 = 1;                                                     // 0x00578770: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578774: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578778: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x0057877c: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00578780: move $a1, $s0
    a2 = 0;                                                     // 0x00578784: move $a2, $zero
    a3 = 0xb;                                                   // 0x00578788: addiu $a3, $zero, 0xb
    t0 = 1;                                                     // 0x0057878c: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00578790: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00578794: mov.s $f12, $f20
    a0 = 0x2c;                                                  // 0x00578798: addiu $a0, $zero, 0x2c
    a1 = s0;                                                    // 0x0057879c: move $a1, $s0
    a2 = 0;                                                     // 0x005787a0: move $a2, $zero
    a3 = 0;                                                     // 0x005787a4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005787a8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005787ac: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x005787b0: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x005787b4: move $a1, $s0
    a2 = 0;                                                     // 0x005787b8: move $a2, $zero
    a3 = 0;                                                     // 0x005787bc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005787c0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005787c4: mov.s $f12, $f20
    a0 = 0x58;                                                  // 0x005787c8: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x005787cc: move $a1, $s0
    a2 = 0;                                                     // 0x005787d0: move $a2, $zero
    a3 = 0;                                                     // 0x005787d4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005787d8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005787dc: mov.s $f12, $f20
    a0 = 0xd4;                                                  // 0x005787e0: addiu $a0, $zero, 0xd4
    a1 = s0;                                                    // 0x005787e4: move $a1, $s0
    a2 = 2;                                                     // 0x005787e8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005787ec: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005787f0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005787f4: mov.s $f12, $f20
    a0 = 0xfe;                                                  // 0x005787f8: addiu $a0, $zero, 0xfe
    a1 = s0;                                                    // 0x005787fc: move $a1, $s0
    a2 = 2;                                                     // 0x00578800: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00578804: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00578808: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057880c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00578810: move $a1, $s0
    a0 = 0xd4;                                                  // 0x00578814: addiu $a0, $zero, 0xd4
    FPU_F12 = FPU_F20;                                          // 0x00578818: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x0057881c: jal 0x56b560
    a2 = 0;                                                     // 0x00578820: move $a2, $zero
label_0x578824:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00578824: ld $ra, 0x20($sp)
label_0x578828:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00578828: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057882c: lq $s0, 0x10($sp)
    return;                                                     // 0x00578830: jr $ra
    sp = sp + 0x30;                                             // 0x00578834: addiu $sp, $sp, 0x30
}