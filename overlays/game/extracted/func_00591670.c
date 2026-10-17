void func_00591670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00591670: addiu $sp, $sp, -0x30
    v1 = 0x133;                                                 // 0x00591674: addiu $v1, $zero, 0x133
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00591678: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0059167c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00591680: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00591684: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00591688: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x591c6c;                          // 0x0059168c: beq $a0, $v1, 0x591c6c
    FPU_F20 = FPU_F12;                                          // 0x00591690: mov.s $f20, $f12
    v1 = 0x132;                                                 // 0x00591694: addiu $v1, $zero, 0x132
    if (a0 == v1) goto label_0x591bf0;                          // 0x00591698: beq $a0, $v1, 0x591bf0
    v1 = 0x131;                                                 // 0x0059169c: addiu $v1, $zero, 0x131
    if (a0 == v1) goto label_0x591b8c;                          // 0x005916a0: beq $a0, $v1, 0x591b8c
    /* nop */                                                   // 0x005916a4: nop 
    v1 = 0x130;                                                 // 0x005916a8: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x591ab0;                          // 0x005916ac: beq $a0, $v1, 0x591ab0
    v1 = 0x12f;                                                 // 0x005916b0: addiu $v1, $zero, 0x12f
    if (a0 == v1) goto label_0x591a4c;                          // 0x005916b4: beq $a0, $v1, 0x591a4c
    /* nop */                                                   // 0x005916b8: nop 
    v1 = 0x12e;                                                 // 0x005916bc: addiu $v1, $zero, 0x12e
    if (a0 == v1) goto label_0x5919e8;                          // 0x005916c0: beq $a0, $v1, 0x5919e8
    v1 = 0x12d;                                                 // 0x005916c4: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x591984;                          // 0x005916c8: beq $a0, $v1, 0x591984
    /* nop */                                                   // 0x005916cc: nop 
    v1 = 0x12c;                                                 // 0x005916d0: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x591950;                          // 0x005916d4: beq $a0, $v1, 0x591950
    v1 = 0x174;                                                 // 0x005916d8: addiu $v1, $zero, 0x174
    if (a0 == v1) goto label_0x591934;                          // 0x005916dc: beq $a0, $v1, 0x591934
    /* nop */                                                   // 0x005916e0: nop 
    v1 = 0x172;                                                 // 0x005916e4: addiu $v1, $zero, 0x172
    if (a0 == v1) goto label_0x591918;                          // 0x005916e8: beq $a0, $v1, 0x591918
    v1 = 0x68;                                                  // 0x005916ec: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x5918e4;                          // 0x005916f0: beq $a0, $v1, 0x5918e4
    /* nop */                                                   // 0x005916f4: nop 
    v1 = 0x67;                                                  // 0x005916f8: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x591860;                          // 0x005916fc: beq $a0, $v1, 0x591860
    v1 = 0x66;                                                  // 0x00591700: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x59178c;                          // 0x00591704: beq $a0, $v1, 0x59178c
    /* nop */                                                   // 0x00591708: nop 
    v1 = 0x65;                                                  // 0x0059170c: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x591720;                          // 0x00591710: beq $a0, $v1, 0x591720
    /* nop */                                                   // 0x00591714: nop 
    goto label_0x591ccc;                                        // 0x00591718: b 0x591ccc
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0059171c: lhu $a0, 0x1f2($s0)
label_0x591720:
    a0 = 0x2e;                                                  // 0x00591720: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00591724: move $a1, $s0
    a2 = 0;                                                     // 0x00591728: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0059172c: jal 0x56ab70
    a3 = 0;                                                     // 0x00591730: move $a3, $zero
    a0 = 0x66;                                                  // 0x00591734: addiu $a0, $zero, 0x66
    a1 = s0;                                                    // 0x00591738: move $a1, $s0
    a2 = 0;                                                     // 0x0059173c: move $a2, $zero
    a3 = 0;                                                     // 0x00591740: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591744: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591748: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0059174c: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00591750: move $a1, $s0
    a2 = 6;                                                     // 0x00591754: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x00591758: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x0059175c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591760: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591764: mov.s $f12, $f20
    a0 = 0x66;                                                  // 0x00591768: addiu $a0, $zero, 0x66
    a1 = s0;                                                    // 0x0059176c: move $a1, $s0
    a2 = 6;                                                     // 0x00591770: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x00591774: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x00591778: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x0059177c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591780: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x00591784: b 0x591cc8
    /* nop */                                                   // 0x00591788: nop 
label_0x59178c:
    a0 = 0x1a;                                                  // 0x0059178c: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00591790: move $a1, $s0
    a2 = 0;                                                     // 0x00591794: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591798: jal 0x56ab70
    a3 = 0;                                                     // 0x0059179c: move $a3, $zero
    a0 = 0x48;                                                  // 0x005917a0: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x005917a4: move $a1, $s0
    a2 = 0;                                                     // 0x005917a8: move $a2, $zero
    a3 = 0;                                                     // 0x005917ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005917b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005917b4: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x005917b8: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x005917bc: move $a1, $s0
    a2 = 0;                                                     // 0x005917c0: move $a2, $zero
    a3 = 0;                                                     // 0x005917c4: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005917c8: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005917cc: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x005917d0: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x005917d4: move $a1, $s0
    a2 = 0;                                                     // 0x005917d8: move $a2, $zero
    a3 = 0;                                                     // 0x005917dc: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005917e0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005917e4: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x005917e8: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x005917ec: move $a1, $s0
    a2 = 6;                                                     // 0x005917f0: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005917f4: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005917f8: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005917fc: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591800: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00591804: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x00591808: move $a1, $s0
    a2 = 6;                                                     // 0x0059180c: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x00591810: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x00591814: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591818: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0059181c: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x00591820: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x00591824: move $a1, $s0
    a2 = 6;                                                     // 0x00591828: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x0059182c: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x00591830: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591834: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591838: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x0059183c: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x00591840: move $a1, $s0
    a2 = 6;                                                     // 0x00591844: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x00591848: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x0059184c: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00591850: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00591854: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x00591858: b 0x591cc8
    /* nop */                                                   // 0x0059185c: nop 
label_0x591860:
    a0 = 0x14;                                                  // 0x00591860: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00591864: move $a1, $s0
    a2 = 1;                                                     // 0x00591868: addiu $a2, $zero, 1
    func_0056ab70();  // 56ab70                                 // 0x0059186c: jal 0x56ab70
    a3 = 0;                                                     // 0x00591870: move $a3, $zero
    a0 = 0x2a;                                                  // 0x00591874: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00591878: move $a1, $s0
    a2 = 1;                                                     // 0x0059187c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00591880: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591884: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591888: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0059188c: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00591890: move $a1, $s0
    a2 = 2;                                                     // 0x00591894: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x00591898: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x0059189c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005918a0: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x005918a4: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005918a8: move $a1, $s0
    a2 = 6;                                                     // 0x005918ac: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005918b0: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005918b4: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005918b8: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005918bc: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x005918c0: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x005918c4: move $a1, $s0
    a2 = 6;                                                     // 0x005918c8: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005918cc: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x005918d0: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005918d4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005918d8: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x005918dc: b 0x591cc8
    /* nop */                                                   // 0x005918e0: nop 
label_0x5918e4:
    a0 = 8;                                                     // 0x005918e4: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005918e8: move $a1, $s0
    a2 = 0;                                                     // 0x005918ec: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005918f0: jal 0x56ab70
    a3 = 0;                                                     // 0x005918f4: move $a3, $zero
    a0 = 0x18;                                                  // 0x005918f8: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x005918fc: move $a1, $s0
    a2 = 0;                                                     // 0x00591900: move $a2, $zero
    a3 = 0;                                                     // 0x00591904: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591908: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0059190c: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x00591910: b 0x591cc8
    /* nop */                                                   // 0x00591914: nop 
label_0x591918:
    a0 = 0x14;                                                  // 0x00591918: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x0059191c: move $a1, $s0
    a2 = 0;                                                     // 0x00591920: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591924: jal 0x56ab70
    a3 = 0;                                                     // 0x00591928: move $a3, $zero
    goto label_0x591cc8;                                        // 0x0059192c: b 0x591cc8
    /* nop */                                                   // 0x00591930: nop 
label_0x591934:
    a0 = 0x10;                                                  // 0x00591934: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00591938: move $a1, $s0
    a2 = 0;                                                     // 0x0059193c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591940: jal 0x56ab70
    a3 = 0;                                                     // 0x00591944: move $a3, $zero
    goto label_0x591cc8;                                        // 0x00591948: b 0x591cc8
    /* nop */                                                   // 0x0059194c: nop 
label_0x591950:
    a0 = 0xe;                                                   // 0x00591950: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00591954: move $a1, $s0
    a2 = 0;                                                     // 0x00591958: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x0059195c: jal 0x56ab70
    a3 = 0;                                                     // 0x00591960: move $a3, $zero
    a0 = 0x10;                                                  // 0x00591964: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00591968: move $a1, $s0
    a2 = 2;                                                     // 0x0059196c: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591970: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591974: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591978: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x0059197c: b 0x591cc8
    /* nop */                                                   // 0x00591980: nop 
label_0x591984:
    a0 = 0xe;                                                   // 0x00591984: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00591988: move $a1, $s0
    a2 = 0;                                                     // 0x0059198c: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x00591990: jal 0x56adf0
    a3 = 1;                                                     // 0x00591994: addiu $a3, $zero, 1
    a0 = 0xe;                                                   // 0x00591998: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0059199c: move $a1, $s0
    a2 = 2;                                                     // 0x005919a0: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x005919a4: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x005919a8: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005919ac: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x005919b0: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005919b4: move $a1, $s0
    a2 = 2;                                                     // 0x005919b8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005919bc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005919c0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005919c4: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x005919c8: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005919cc: move $a1, $s0
    a2 = 3;                                                     // 0x005919d0: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x005919d4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x005919d8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x005919dc: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x005919e0: b 0x591cc8
    /* nop */                                                   // 0x005919e4: nop 
label_0x5919e8:
    a0 = 0x12;                                                  // 0x005919e8: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005919ec: move $a1, $s0
    a2 = 0;                                                     // 0x005919f0: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x005919f4: jal 0x56adf0
    a3 = 1;                                                     // 0x005919f8: addiu $a3, $zero, 1
    a0 = 0x12;                                                  // 0x005919fc: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00591a00: move $a1, $s0
    a2 = 2;                                                     // 0x00591a04: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591a08: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591a0c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591a10: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x00591a14: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00591a18: move $a1, $s0
    a2 = 2;                                                     // 0x00591a1c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00591a20: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591a24: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591a28: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x00591a2c: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00591a30: move $a1, $s0
    a2 = 3;                                                     // 0x00591a34: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00591a38: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591a3c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591a40: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x00591a44: b 0x591cc8
    /* nop */                                                   // 0x00591a48: nop 
label_0x591a4c:
    a0 = 0xa;                                                   // 0x00591a4c: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00591a50: move $a1, $s0
    a2 = 0;                                                     // 0x00591a54: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x00591a58: jal 0x56adf0
    a3 = 1;                                                     // 0x00591a5c: addiu $a3, $zero, 1
    a0 = 0xa;                                                   // 0x00591a60: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00591a64: move $a1, $s0
    a2 = 2;                                                     // 0x00591a68: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591a6c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591a70: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591a74: mov.s $f12, $f20
    a0 = 6;                                                     // 0x00591a78: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x00591a7c: move $a1, $s0
    a2 = 2;                                                     // 0x00591a80: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00591a84: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591a88: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591a8c: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x00591a90: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00591a94: move $a1, $s0
    a2 = 3;                                                     // 0x00591a98: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00591a9c: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591aa0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591aa4: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x00591aa8: b 0x591cc8
    /* nop */                                                   // 0x00591aac: nop 
label_0x591ab0:
    a0 = 0x1e;                                                  // 0x00591ab0: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00591ab4: move $a1, $s0
    a2 = 0;                                                     // 0x00591ab8: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x00591abc: jal 0x56adf0
    a3 = 1;                                                     // 0x00591ac0: addiu $a3, $zero, 1
    a0 = 0x1c;                                                  // 0x00591ac4: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00591ac8: move $a1, $s0
    a2 = 2;                                                     // 0x00591acc: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591ad0: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591ad4: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591ad8: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00591adc: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00591ae0: move $a1, $s0
    a2 = 0;                                                     // 0x00591ae4: move $a2, $zero
    a3 = 0x81;                                                  // 0x00591ae8: addiu $a3, $zero, 0x81
    func_0056b030();  // 56b030                                 // 0x00591aec: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591af0: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00591af4: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00591af8: move $a1, $s0
    a2 = 3;                                                     // 0x00591afc: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00591b00: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591b04: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591b08: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00591b0c: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00591b10: move $a1, $s0
    a2 = 0;                                                     // 0x00591b14: move $a2, $zero
    a3 = 0x81;                                                  // 0x00591b18: addiu $a3, $zero, 0x81
    func_0056b030();  // 56b030                                 // 0x00591b1c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591b20: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x00591b24: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00591b28: move $a1, $s0
    a2 = 3;                                                     // 0x00591b2c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00591b30: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591b34: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591b38: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00591b3c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00591b40: move $a1, $s0
    a2 = 0;                                                     // 0x00591b44: move $a2, $zero
    a3 = 0;                                                     // 0x00591b48: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591b4c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591b50: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x00591b54: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x00591b58: move $a1, $s0
    a2 = 0;                                                     // 0x00591b5c: move $a2, $zero
    a3 = 0;                                                     // 0x00591b60: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591b64: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591b68: mov.s $f12, $f20
    a0 = 0x76;                                                  // 0x00591b6c: addiu $a0, $zero, 0x76
    a1 = s0;                                                    // 0x00591b70: move $a1, $s0
    a2 = 0;                                                     // 0x00591b74: move $a2, $zero
    a3 = 0;                                                     // 0x00591b78: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591b7c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591b80: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x00591b84: b 0x591cc8
    /* nop */                                                   // 0x00591b88: nop 
label_0x591b8c:
    a0 = 0x18;                                                  // 0x00591b8c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00591b90: move $a1, $s0
    a2 = 0;                                                     // 0x00591b94: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x00591b98: jal 0x56adf0
    a3 = 1;                                                     // 0x00591b9c: addiu $a3, $zero, 1
    a0 = 0x16;                                                  // 0x00591ba0: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00591ba4: move $a1, $s0
    a2 = 2;                                                     // 0x00591ba8: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591bac: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591bb0: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591bb4: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00591bb8: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00591bbc: move $a1, $s0
    a2 = 2;                                                     // 0x00591bc0: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00591bc4: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591bc8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591bcc: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00591bd0: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00591bd4: move $a1, $s0
    a2 = 3;                                                     // 0x00591bd8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00591bdc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591be0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591be4: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x00591be8: b 0x591cc8
    /* nop */                                                   // 0x00591bec: nop 
label_0x591bf0:
    a0 = 0x12;                                                  // 0x00591bf0: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00591bf4: move $a1, $s0
    a2 = 0;                                                     // 0x00591bf8: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x00591bfc: jal 0x56adf0
    a3 = 1;                                                     // 0x00591c00: addiu $a3, $zero, 1
    a0 = 0x10;                                                  // 0x00591c04: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00591c08: move $a1, $s0
    a2 = 2;                                                     // 0x00591c0c: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591c10: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591c14: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591c18: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00591c1c: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00591c20: move $a1, $s0
    a2 = 2;                                                     // 0x00591c24: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00591c28: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591c2c: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591c30: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00591c34: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00591c38: move $a1, $s0
    a2 = 3;                                                     // 0x00591c3c: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00591c40: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591c44: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591c48: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x00591c4c: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x00591c50: move $a1, $s0
    a2 = 0;                                                     // 0x00591c54: move $a2, $zero
    a3 = 0;                                                     // 0x00591c58: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00591c5c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00591c60: mov.s $f12, $f20
    goto label_0x591cc8;                                        // 0x00591c64: b 0x591cc8
    /* nop */                                                   // 0x00591c68: nop 
label_0x591c6c:
    a0 = 0x22;                                                  // 0x00591c6c: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00591c70: move $a1, $s0
    a2 = 0;                                                     // 0x00591c74: move $a2, $zero
    func_0056adf0();  // 56adf0                                 // 0x00591c78: jal 0x56adf0
    a3 = 1;                                                     // 0x00591c7c: addiu $a3, $zero, 1
    a0 = 0x18;                                                  // 0x00591c80: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00591c84: move $a1, $s0
    a2 = 2;                                                     // 0x00591c88: addiu $a2, $zero, 2
    a3 = 3;                                                     // 0x00591c8c: addiu $a3, $zero, 3
    func_0056acb0();  // 56acb0                                 // 0x00591c90: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x00591c94: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00591c98: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00591c9c: move $a1, $s0
    a2 = 0;                                                     // 0x00591ca0: move $a2, $zero
    a3 = 0x82;                                                  // 0x00591ca4: addiu $a3, $zero, 0x82
    func_0056b030();  // 56b030                                 // 0x00591ca8: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591cac: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00591cb0: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00591cb4: move $a1, $s0
    a2 = 3;                                                     // 0x00591cb8: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00591cbc: move $a3, $zero
    func_0056b030();  // 56b030                                 // 0x00591cc0: jal 0x56b030
    FPU_F12 = FPU_F20;                                          // 0x00591cc4: mov.s $f12, $f20
label_0x591cc8:
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00591cc8: lhu $a0, 0x1f2($s0)
label_0x591ccc:
    v1 = 0x17b;                                                 // 0x00591ccc: addiu $v1, $zero, 0x17b
    if (a0 == v1) goto label_0x591e28;                          // 0x00591cd0: beq $a0, $v1, 0x591e28
    v1 = 0x17a;                                                 // 0x00591cd4: addiu $v1, $zero, 0x17a
    if (a0 == v1) goto label_0x591df0;                          // 0x00591cd8: beq $a0, $v1, 0x591df0
    /* nop */                                                   // 0x00591cdc: nop 
    v1 = 0x122;                                                 // 0x00591ce0: addiu $v1, $zero, 0x122
    if (a0 == v1) goto label_0x591db8;                          // 0x00591ce4: beq $a0, $v1, 0x591db8
    v1 = 0x121;                                                 // 0x00591ce8: addiu $v1, $zero, 0x121
    if (a0 == v1) goto label_0x591d80;                          // 0x00591cec: beq $a0, $v1, 0x591d80
    /* nop */                                                   // 0x00591cf0: nop 
    v1 = 0x120;                                                 // 0x00591cf4: addiu $v1, $zero, 0x120
    if (a0 == v1) goto label_0x591d48;                          // 0x00591cf8: beq $a0, $v1, 0x591d48
    v1 = 0x11f;                                                 // 0x00591cfc: addiu $v1, $zero, 0x11f
    if (a0 == v1) goto label_0x591d10;                          // 0x00591d00: beq $a0, $v1, 0x591d10
    /* nop */                                                   // 0x00591d04: nop 
    goto label_0x591e5c;                                        // 0x00591d08: b 0x591e5c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00591d0c: ld $ra, 0x20($sp)
label_0x591d10:
    a0 = 0x1c;                                                  // 0x00591d10: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00591d14: move $a1, $s0
    a2 = 0;                                                     // 0x00591d18: move $a2, $zero
    a3 = 0;                                                     // 0x00591d1c: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591d20: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00591d24: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591d28: move $a1, $s0
    a0 = 0x4e;                                                  // 0x00591d2c: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x00591d30: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00591d34: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591d38: jal 0x56ac10
    a3 = 0;                                                     // 0x00591d3c: move $a3, $zero
    goto label_0x591e58;                                        // 0x00591d40: b 0x591e58
    /* nop */                                                   // 0x00591d44: nop 
label_0x591d48:
    a0 = 0x1c;                                                  // 0x00591d48: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00591d4c: move $a1, $s0
    a2 = 0;                                                     // 0x00591d50: move $a2, $zero
    a3 = 0;                                                     // 0x00591d54: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591d58: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00591d5c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591d60: move $a1, $s0
    a0 = 0x4e;                                                  // 0x00591d64: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x00591d68: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00591d6c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591d70: jal 0x56ac10
    a3 = 0;                                                     // 0x00591d74: move $a3, $zero
    goto label_0x591e58;                                        // 0x00591d78: b 0x591e58
    /* nop */                                                   // 0x00591d7c: nop 
label_0x591d80:
    a0 = 0x24;                                                  // 0x00591d80: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x00591d84: move $a1, $s0
    a2 = 0;                                                     // 0x00591d88: move $a2, $zero
    a3 = 0;                                                     // 0x00591d8c: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591d90: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00591d94: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591d98: move $a1, $s0
    a0 = 0x54;                                                  // 0x00591d9c: addiu $a0, $zero, 0x54
    FPU_F12 = FPU_F20;                                          // 0x00591da0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00591da4: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591da8: jal 0x56ac10
    a3 = 0;                                                     // 0x00591dac: move $a3, $zero
    goto label_0x591e58;                                        // 0x00591db0: b 0x591e58
    /* nop */                                                   // 0x00591db4: nop 
label_0x591db8:
    a0 = 0x30;                                                  // 0x00591db8: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x00591dbc: move $a1, $s0
    a2 = 0;                                                     // 0x00591dc0: move $a2, $zero
    a3 = 0;                                                     // 0x00591dc4: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591dc8: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00591dcc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591dd0: move $a1, $s0
    a0 = 0x62;                                                  // 0x00591dd4: addiu $a0, $zero, 0x62
    FPU_F12 = FPU_F20;                                          // 0x00591dd8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00591ddc: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591de0: jal 0x56ac10
    a3 = 0;                                                     // 0x00591de4: move $a3, $zero
    goto label_0x591e58;                                        // 0x00591de8: b 0x591e58
    /* nop */                                                   // 0x00591dec: nop 
label_0x591df0:
    a0 = 4;                                                     // 0x00591df0: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x00591df4: move $a1, $s0
    a2 = 0;                                                     // 0x00591df8: move $a2, $zero
    a3 = 0;                                                     // 0x00591dfc: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591e00: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00591e04: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591e08: move $a1, $s0
    a0 = 0x1a;                                                  // 0x00591e0c: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x00591e10: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00591e14: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591e18: jal 0x56ac10
    a3 = 0;                                                     // 0x00591e1c: move $a3, $zero
    goto label_0x591e58;                                        // 0x00591e20: b 0x591e58
    /* nop */                                                   // 0x00591e24: nop 
label_0x591e28:
    a0 = 0x14;                                                  // 0x00591e28: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00591e2c: move $a1, $s0
    a2 = 0;                                                     // 0x00591e30: move $a2, $zero
    a3 = 0;                                                     // 0x00591e34: move $a3, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591e38: jal 0x56ac10
    FPU_F12 = FPU_F20;                                          // 0x00591e3c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00591e40: move $a1, $s0
    a0 = 0x24;                                                  // 0x00591e44: addiu $a0, $zero, 0x24
    FPU_F12 = FPU_F20;                                          // 0x00591e48: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00591e4c: move $a2, $zero
    func_0056ac10();  // 56ac10                                 // 0x00591e50: jal 0x56ac10
    a3 = 0;                                                     // 0x00591e54: move $a3, $zero
label_0x591e58:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00591e58: ld $ra, 0x20($sp)
label_0x591e5c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00591e5c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00591e60: lq $s0, 0x10($sp)
    return;                                                     // 0x00591e64: jr $ra
    sp = sp + 0x30;                                             // 0x00591e68: addiu $sp, $sp, 0x30
}