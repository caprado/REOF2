void func_005c04e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c04e0: addiu $sp, $sp, -0x30
    v1 = 0x12c;                                                 // 0x005c04e4: addiu $v1, $zero, 0x12c
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c04e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005c04ec: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005c04f0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005c04f4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x005c04f8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x5c0788;                          // 0x005c04fc: beq $a0, $v1, 0x5c0788
    FPU_F20 = FPU_F12;                                          // 0x005c0500: mov.s $f20, $f12
    v1 = 0x124;                                                 // 0x005c0504: addiu $v1, $zero, 0x124
    if (a0 == v1) goto label_0x5c07e4;                          // 0x005c0508: beq $a0, $v1, 0x5c07e4
    v1 = 0x123;                                                 // 0x005c050c: addiu $v1, $zero, 0x123
    if (a0 == v1) goto label_0x5c07e4;                          // 0x005c0510: beq $a0, $v1, 0x5c07e4
    /* nop */                                                   // 0x005c0514: nop 
    v1 = 0x122;                                                 // 0x005c0518: addiu $v1, $zero, 0x122
    if (a0 == v1) goto label_0x5c07e4;                          // 0x005c051c: beq $a0, $v1, 0x5c07e4
    v1 = 0x6b;                                                  // 0x005c0520: addiu $v1, $zero, 0x6b
    if (a0 == v1) goto label_0x5c07e4;                          // 0x005c0524: beq $a0, $v1, 0x5c07e4
    /* nop */                                                   // 0x005c0528: nop 
    v1 = 0x68;                                                  // 0x005c052c: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x5c0754;                          // 0x005c0530: beq $a0, $v1, 0x5c0754
    v1 = 0x67;                                                  // 0x005c0534: addiu $v1, $zero, 0x67
    if (a0 == v1) goto label_0x5c06d0;                          // 0x005c0538: beq $a0, $v1, 0x5c06d0
    /* nop */                                                   // 0x005c053c: nop 
    v1 = 0x66;                                                  // 0x005c0540: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x5c05fc;                          // 0x005c0544: beq $a0, $v1, 0x5c05fc
    v1 = 0x65;                                                  // 0x005c0548: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x5c055c;                          // 0x005c054c: beq $a0, $v1, 0x5c055c
    /* nop */                                                   // 0x005c0550: nop 
    goto label_0x5c07e8;                                        // 0x005c0554: b 0x5c07e8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c0558: ld $ra, 0x20($sp)
label_0x5c055c:
    a0 = 0x2e;                                                  // 0x005c055c: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x005c0560: move $a1, $s0
    a2 = 0;                                                     // 0x005c0564: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0568: jal 0x56ab70
    a3 = 0;                                                     // 0x005c056c: move $a3, $zero
    a0 = 0x56;                                                  // 0x005c0570: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x005c0574: move $a1, $s0
    a2 = 0;                                                     // 0x005c0578: move $a2, $zero
    a3 = 0;                                                     // 0x005c057c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0580: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c0584: mov.s $f12, $f20
    a0 = 0x7e;                                                  // 0x005c0588: addiu $a0, $zero, 0x7e
    a1 = s0;                                                    // 0x005c058c: move $a1, $s0
    a2 = 0;                                                     // 0x005c0590: move $a2, $zero
    a3 = 0;                                                     // 0x005c0594: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0598: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c059c: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x005c05a0: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x005c05a4: move $a1, $s0
    a2 = 6;                                                     // 0x005c05a8: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005c05ac: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005c05b0: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c05b4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c05b8: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x005c05bc: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x005c05c0: move $a1, $s0
    a2 = 6;                                                     // 0x005c05c4: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005c05c8: addiu $a3, $zero, 0x82
    t0 = 0;                                                     // 0x005c05cc: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c05d0: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c05d4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005c05d8: move $a1, $s0
    a0 = 0x7e;                                                  // 0x005c05dc: addiu $a0, $zero, 0x7e
    FPU_F12 = FPU_F20;                                          // 0x005c05e0: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005c05e4: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005c05e8: addiu $a3, $zero, 0x81
    func_0056b150();  // 56b150                                 // 0x005c05ec: jal 0x56b150
    t0 = 0;                                                     // 0x005c05f0: move $t0, $zero
    goto label_0x5c07e4;                                        // 0x005c05f4: b 0x5c07e4
    /* nop */                                                   // 0x005c05f8: nop 
label_0x5c05fc:
    a0 = 0x16;                                                  // 0x005c05fc: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005c0600: move $a1, $s0
    a2 = 0;                                                     // 0x005c0604: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0608: jal 0x56ab70
    a3 = 0;                                                     // 0x005c060c: move $a3, $zero
    a0 = 0x4e;                                                  // 0x005c0610: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x005c0614: move $a1, $s0
    a2 = 0;                                                     // 0x005c0618: move $a2, $zero
    a3 = 0;                                                     // 0x005c061c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0620: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c0624: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x005c0628: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x005c062c: move $a1, $s0
    a2 = 0;                                                     // 0x005c0630: move $a2, $zero
    a3 = 0;                                                     // 0x005c0634: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0638: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c063c: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x005c0640: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x005c0644: move $a1, $s0
    a2 = 0;                                                     // 0x005c0648: move $a2, $zero
    a3 = 0;                                                     // 0x005c064c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0650: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c0654: mov.s $f12, $f20
    a0 = 0x16;                                                  // 0x005c0658: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x005c065c: move $a1, $s0
    a2 = 6;                                                     // 0x005c0660: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005c0664: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005c0668: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c066c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c0670: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x005c0674: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x005c0678: move $a1, $s0
    a2 = 6;                                                     // 0x005c067c: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005c0680: addiu $a3, $zero, 0x42
    t0 = 0;                                                     // 0x005c0684: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c0688: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c068c: mov.s $f12, $f20
    a0 = 0x84;                                                  // 0x005c0690: addiu $a0, $zero, 0x84
    a1 = s0;                                                    // 0x005c0694: move $a1, $s0
    a2 = 6;                                                     // 0x005c0698: addiu $a2, $zero, 6
    a3 = 0x41;                                                  // 0x005c069c: addiu $a3, $zero, 0x41
    t0 = 0;                                                     // 0x005c06a0: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c06a4: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c06a8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005c06ac: move $a1, $s0
    a0 = 0xb4;                                                  // 0x005c06b0: addiu $a0, $zero, 0xb4
    FPU_F12 = FPU_F20;                                          // 0x005c06b4: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005c06b8: addiu $a2, $zero, 6
    a3 = 0x42;                                                  // 0x005c06bc: addiu $a3, $zero, 0x42
    func_0056b150();  // 56b150                                 // 0x005c06c0: jal 0x56b150
    t0 = 0;                                                     // 0x005c06c4: move $t0, $zero
    goto label_0x5c07e4;                                        // 0x005c06c8: b 0x5c07e4
    /* nop */                                                   // 0x005c06cc: nop 
label_0x5c06d0:
    a0 = 0x1c;                                                  // 0x005c06d0: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005c06d4: move $a1, $s0
    a2 = 1;                                                     // 0x005c06d8: addiu $a2, $zero, 1
    func_0056ab70();  // 56ab70                                 // 0x005c06dc: jal 0x56ab70
    a3 = 0;                                                     // 0x005c06e0: move $a3, $zero
    a0 = 0x34;                                                  // 0x005c06e4: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x005c06e8: move $a1, $s0
    a2 = 1;                                                     // 0x005c06ec: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005c06f0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c06f4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c06f8: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x005c06fc: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x005c0700: move $a1, $s0
    a2 = 2;                                                     // 0x005c0704: addiu $a2, $zero, 2
    a3 = 8;                                                     // 0x005c0708: addiu $a3, $zero, 8
    func_0056acb0();  // 56acb0                                 // 0x005c070c: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005c0710: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x005c0714: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005c0718: move $a1, $s0
    a2 = 6;                                                     // 0x005c071c: addiu $a2, $zero, 6
    a3 = 0x81;                                                  // 0x005c0720: addiu $a3, $zero, 0x81
    t0 = 0;                                                     // 0x005c0724: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x005c0728: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x005c072c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005c0730: move $a1, $s0
    a0 = 0x34;                                                  // 0x005c0734: addiu $a0, $zero, 0x34
    FPU_F12 = FPU_F20;                                          // 0x005c0738: mov.s $f12, $f20
    a2 = 6;                                                     // 0x005c073c: addiu $a2, $zero, 6
    a3 = 0x82;                                                  // 0x005c0740: addiu $a3, $zero, 0x82
    func_0056b150();  // 56b150                                 // 0x005c0744: jal 0x56b150
    t0 = 0;                                                     // 0x005c0748: move $t0, $zero
    goto label_0x5c07e4;                                        // 0x005c074c: b 0x5c07e4
    /* nop */                                                   // 0x005c0750: nop 
label_0x5c0754:
    a0 = 8;                                                     // 0x005c0754: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005c0758: move $a1, $s0
    a2 = 0;                                                     // 0x005c075c: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0760: jal 0x56ab70
    a3 = 0;                                                     // 0x005c0764: move $a3, $zero
    a1 = s0;                                                    // 0x005c0768: move $a1, $s0
    a0 = 0x18;                                                  // 0x005c076c: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x005c0770: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005c0774: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c0778: jal 0x56ab70
    a3 = 0;                                                     // 0x005c077c: move $a3, $zero
    goto label_0x5c07e4;                                        // 0x005c0780: b 0x5c07e4
    /* nop */                                                   // 0x005c0784: nop 
label_0x5c0788:
    a0 = 0xe;                                                   // 0x005c0788: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x005c078c: move $a1, $s0
    a2 = 0;                                                     // 0x005c0790: move $a2, $zero
    func_0056acb0();  // 56acb0                                 // 0x005c0794: jal 0x56acb0
    a3 = 0x10;                                                  // 0x005c0798: addiu $a3, $zero, 0x10
    a0 = 0xc;                                                   // 0x005c079c: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x005c07a0: move $a1, $s0
    a2 = 0;                                                     // 0x005c07a4: move $a2, $zero
    a3 = 0;                                                     // 0x005c07a8: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c07ac: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c07b0: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x005c07b4: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x005c07b8: move $a1, $s0
    a2 = 0;                                                     // 0x005c07bc: move $a2, $zero
    a3 = 0;                                                     // 0x005c07c0: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c07c4: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005c07c8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005c07cc: move $a1, $s0
    a0 = 0x30;                                                  // 0x005c07d0: addiu $a0, $zero, 0x30
    FPU_F12 = FPU_F20;                                          // 0x005c07d4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005c07d8: move $a2, $zero
    func_0056ab70();  // 56ab70                                 // 0x005c07dc: jal 0x56ab70
    a3 = 0;                                                     // 0x005c07e0: move $a3, $zero
label_0x5c07e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c07e4: ld $ra, 0x20($sp)
label_0x5c07e8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005c07e8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005c07ec: lq $s0, 0x10($sp)
    return;                                                     // 0x005c07f0: jr $ra
    sp = sp + 0x30;                                             // 0x005c07f4: addiu $sp, $sp, 0x30
}