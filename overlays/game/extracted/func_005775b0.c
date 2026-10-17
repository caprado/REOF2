void func_005775b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005775b0: addiu $sp, $sp, -0x30
    v1 = 0x38;                                                  // 0x005775b4: addiu $v1, $zero, 0x38
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005775b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005775bc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005775c0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005775c4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x005775c8: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x577784;                          // 0x005775cc: beq $a0, $v1, 0x577784
    FPU_F20 = FPU_F12;                                          // 0x005775d0: mov.s $f20, $f12
    v1 = 0x37;                                                  // 0x005775d4: addiu $v1, $zero, 0x37
    if (a0 == v1) goto label_0x577784;                          // 0x005775d8: beq $a0, $v1, 0x577784
    v1 = 6;                                                     // 0x005775dc: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x577750;                          // 0x005775e0: beq $a0, $v1, 0x577750
    /* nop */                                                   // 0x005775e4: nop 
    v1 = 5;                                                     // 0x005775e8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x577750;                          // 0x005775ec: beq $a0, $v1, 0x577750
    v1 = 0x35;                                                  // 0x005775f0: addiu $v1, $zero, 0x35
    if (a0 == v1) goto label_0x5776a0;                          // 0x005775f4: beq $a0, $v1, 0x5776a0
    /* nop */                                                   // 0x005775f8: nop 
    v1 = 3;                                                     // 0x005775fc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5776a0;                          // 0x00577600: beq $a0, $v1, 0x5776a0
    v1 = 0x34;                                                  // 0x00577604: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x57766c;                          // 0x00577608: beq $a0, $v1, 0x57766c
    /* nop */                                                   // 0x0057760c: nop 
    v1 = 2;                                                     // 0x00577610: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x57766c;                          // 0x00577614: beq $a0, $v1, 0x57766c
    v1 = 0x33;                                                  // 0x00577618: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x577638;                          // 0x0057761c: beq $a0, $v1, 0x577638
    /* nop */                                                   // 0x00577620: nop 
    v1 = 1;                                                     // 0x00577624: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x577638;                          // 0x00577628: beq $a0, $v1, 0x577638
    /* nop */                                                   // 0x0057762c: nop 
    goto label_0x5777b4;                                        // 0x00577630: b 0x5777b4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577634: ld $ra, 0x20($sp)
label_0x577638:
    a0 = 6;                                                     // 0x00577638: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x0057763c: move $a1, $s0
    a2 = 2;                                                     // 0x00577640: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577644: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577648: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x0057764c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577650: move $a1, $s0
    a0 = 6;                                                     // 0x00577654: addiu $a0, $zero, 6
    FPU_F12 = FPU_F20;                                          // 0x00577658: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x0057765c: jal 0x56b560
    a2 = 0;                                                     // 0x00577660: move $a2, $zero
    goto label_0x5777b0;                                        // 0x00577664: b 0x5777b0
    /* nop */                                                   // 0x00577668: nop 
label_0x57766c:
    a0 = 6;                                                     // 0x0057766c: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x00577670: move $a1, $s0
    a2 = 2;                                                     // 0x00577674: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577678: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x0057767c: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577680: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577684: move $a1, $s0
    a0 = 6;                                                     // 0x00577688: addiu $a0, $zero, 6
    FPU_F12 = FPU_F20;                                          // 0x0057768c: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00577690: jal 0x56b560
    a2 = 0;                                                     // 0x00577694: move $a2, $zero
    goto label_0x5777b0;                                        // 0x00577698: b 0x5777b0
    /* nop */                                                   // 0x0057769c: nop 
label_0x5776a0:
    a0 = 0x9e;                                                  // 0x005776a0: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x005776a4: move $a1, $s0
    a2 = 2;                                                     // 0x005776a8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x005776ac: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x005776b0: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x005776b4: mov.s $f12, $f20
    v0 = 0x3f80 << 16;                                          // 0x005776b8: lui $v0, 0x3f80
    a0 = 0x98;                                                  // 0x005776bc: addiu $a0, $zero, 0x98
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005776c0: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x005776c4: move $a1, $s0
    a2 = 0x92;                                                  // 0x005776c8: addiu $a2, $zero, 0x92
    a3 = s0 + 0x38;                                             // 0x005776cc: addiu $a3, $s0, 0x38
    t0 = 0;                                                     // 0x005776d0: move $t0, $zero
    func_0056b5b0();  // 56b5b0                                 // 0x005776d4: jal 0x56b5b0
    FPU_F13 = FPU_F20;                                          // 0x005776d8: mov.s $f13, $f20
    a0 = 0x28;                                                  // 0x005776dc: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005776e0: move $a1, $s0
    a2 = 0;                                                     // 0x005776e4: move $a2, $zero
    a3 = 5;                                                     // 0x005776e8: addiu $a3, $zero, 5
    func_0056acb0();  // 56acb0                                 // 0x005776ec: jal 0x56acb0
    FPU_F12 = FPU_F20;                                          // 0x005776f0: mov.s $f12, $f20
    a0 = 0x9a;                                                  // 0x005776f4: addiu $a0, $zero, 0x9a
    a1 = s0;                                                    // 0x005776f8: move $a1, $s0
    a2 = 0;                                                     // 0x005776fc: move $a2, $zero
    a3 = 0x15;                                                  // 0x00577700: addiu $a3, $zero, 0x15
    t0 = 0;                                                     // 0x00577704: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00577708: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x0057770c: mov.s $f12, $f20
    a0 = 0x9c;                                                  // 0x00577710: addiu $a0, $zero, 0x9c
    a1 = s0;                                                    // 0x00577714: move $a1, $s0
    a2 = 0;                                                     // 0x00577718: move $a2, $zero
    a3 = 0x18;                                                  // 0x0057771c: addiu $a3, $zero, 0x18
    t0 = 0;                                                     // 0x00577720: move $t0, $zero
    func_0056b150();  // 56b150                                 // 0x00577724: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00577728: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0057772c: move $a1, $s0
    a0 = 0x9e;                                                  // 0x00577730: addiu $a0, $zero, 0x9e
    FPU_F12 = FPU_F20;                                          // 0x00577734: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00577738: move $a2, $zero
    a3 = 0x1a;                                                  // 0x0057773c: addiu $a3, $zero, 0x1a
    func_0056b150();  // 56b150                                 // 0x00577740: jal 0x56b150
    t0 = 0;                                                     // 0x00577744: move $t0, $zero
    goto label_0x5777b0;                                        // 0x00577748: b 0x5777b0
    /* nop */                                                   // 0x0057774c: nop 
label_0x577750:
    a0 = 0x16;                                                  // 0x00577750: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00577754: move $a1, $s0
    a2 = 2;                                                     // 0x00577758: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x0057775c: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577760: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577764: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00577768: move $a1, $s0
    a0 = 0x16;                                                  // 0x0057776c: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x00577770: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x00577774: jal 0x56b560
    a2 = 0;                                                     // 0x00577778: move $a2, $zero
    goto label_0x5777b0;                                        // 0x0057777c: b 0x5777b0
    /* nop */                                                   // 0x00577780: nop 
label_0x577784:
    a0 = 0x18;                                                  // 0x00577784: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00577788: move $a1, $s0
    a2 = 2;                                                     // 0x0057778c: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00577790: move $a3, $zero
    func_0056ab70();  // 56ab70                                 // 0x00577794: jal 0x56ab70
    FPU_F12 = FPU_F20;                                          // 0x00577798: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0057779c: move $a1, $s0
    a0 = 0x18;                                                  // 0x005777a0: addiu $a0, $zero, 0x18
    FPU_F12 = FPU_F20;                                          // 0x005777a4: mov.s $f12, $f20
    func_0056b560();  // 56b560                                 // 0x005777a8: jal 0x56b560
    a2 = 0;                                                     // 0x005777ac: move $a2, $zero
label_0x5777b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005777b0: ld $ra, 0x20($sp)
label_0x5777b4:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005777b4: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005777b8: lq $s0, 0x10($sp)
    return;                                                     // 0x005777bc: jr $ra
    sp = sp + 0x30;                                             // 0x005777c0: addiu $sp, $sp, 0x30
}