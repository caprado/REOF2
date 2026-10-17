void func_006bc780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006bc780: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006bc784: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006bc788: sd $s0, 0x40($sp)
    s1 = a0;                                                    // 0x006bc78c: move $s1, $a0
    s0 = 0x71 << 16;                                            // 0x006bc790: lui $s0, 0x71
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006bc794: sd $ra, 0x60($sp)
    func_006fb538();  // 6fb538                                 // 0x006bc798: jal 0x6fb538
    s0 = 0x0070a1b8;  // s0 + -0x5e48                           // 0x006bc79c: addiu $s0, $s0, -0x5e48
    v0 = (int64_t)v0 << 0x20;                                   // 0x006bc7a0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bc7a4: dsra32 $v0, $v0, 0
    a0 = s0;                                                    // 0x006bc7a8: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006bc7ac: jal 0x116508
    a1 = v0 + 1;                                                // 0x006bc7b0: addiu $a1, $v0, 1
    s0 = 0x71 << 16;                                            // 0x006bc7b4: lui $s0, 0x71
    a0 = s1;                                                    // 0x006bc7b8: move $a0, $s1
    func_006fb3b8();  // 6fb3b8                                 // 0x006bc7bc: jal 0x6fb3b8
    s0 = 0x0070a1d8;  // s0 + -0x5e28                           // 0x006bc7c0: addiu $s0, $s0, -0x5e28
    a0 = s0;                                                    // 0x006bc7c4: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006bc7c8: jal 0x116508
    a1 = v0;                                                    // 0x006bc7cc: move $a1, $v0
    a0 = s1;                                                    // 0x006bc7d0: move $a0, $s1
    a1 = sp;                                                    // 0x006bc7d4: move $a1, $sp
    func_006fb3d8();  // 6fb3d8                                 // 0x006bc7d8: jal 0x6fb3d8
    a2 = 0x40;                                                  // 0x006bc7dc: addiu $a2, $zero, 0x40
    if (v0 == 0) goto label_0x6bc7f4;                           // 0x006bc7e0: beqz $v0, 0x6bc7f4
    a0 = 0x71 << 16;                                            // 0x006bc7e4: lui $a0, 0x71
    a1 = sp;                                                    // 0x006bc7e8: move $a1, $sp
    func_00116508();  // 116508                                 // 0x006bc7ec: jal 0x116508
    a0 = 0x0070a1f0;  // a0 + -0x5e10                           // 0x006bc7f0: addiu $a0, $a0, -0x5e10
label_0x6bc7f4:
    s0 = 0x71 << 16;                                            // 0x006bc7f4: lui $s0, 0x71
    a0 = s1;                                                    // 0x006bc7f8: move $a0, $s1
    func_006fb478();  // 6fb478                                 // 0x006bc7fc: jal 0x6fb478
    s0 = 0x0070a1f8;  // s0 + -0x5e08                           // 0x006bc800: addiu $s0, $s0, -0x5e08
    a0 = s0;                                                    // 0x006bc804: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006bc808: jal 0x116508
    a1 = v0;                                                    // 0x006bc80c: move $a1, $v0
    a0 = s1;                                                    // 0x006bc810: move $a0, $s1
    a1 = sp;                                                    // 0x006bc814: move $a1, $sp
    func_006fb498();  // 6fb498                                 // 0x006bc818: jal 0x6fb498
    a2 = 0x40;                                                  // 0x006bc81c: addiu $a2, $zero, 0x40
    if (v0 == 0) { s0 = 0x71 << 16; goto label_0x6bc83c; }      // 0x006bc820: beqzl $v0, 0x6bc83c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc824: lui $s0, 0x71
    a0 = 0x71 << 16;                                            // 0x006bc828: lui $a0, 0x71
    a1 = sp;                                                    // 0x006bc82c: move $a1, $sp
    func_00116508();  // 116508                                 // 0x006bc830: jal 0x116508
    a0 = 0x0070a1f0;  // a0 + -0x5e10                           // 0x006bc834: addiu $a0, $a0, -0x5e10
    s0 = 0x71 << 16;                                            // 0x006bc838: lui $s0, 0x71
label_0x6bc83c:
    a0 = s1;                                                    // 0x006bc83c: move $a0, $s1
    func_006fb5a0();  // 6fb5a0                                 // 0x006bc840: jal 0x6fb5a0
    s0 = 0x0070a210;  // s0 + -0x5df0                           // 0x006bc844: addiu $s0, $s0, -0x5df0
    a0 = s0;                                                    // 0x006bc848: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006bc84c: jal 0x116508
    a1 = v0;                                                    // 0x006bc850: move $a1, $v0
    a0 = s1;                                                    // 0x006bc854: move $a0, $s1
    a1 = sp;                                                    // 0x006bc858: move $a1, $sp
    func_006fb5c8();  // 6fb5c8                                 // 0x006bc85c: jal 0x6fb5c8
    a2 = 0x40;                                                  // 0x006bc860: addiu $a2, $zero, 0x40
    a0 = 0x71 << 16;                                            // 0x006bc864: lui $a0, 0x71
    a1 = sp;                                                    // 0x006bc868: move $a1, $sp
    func_00116508();  // 116508                                 // 0x006bc86c: jal 0x116508
    a0 = 0x0070a230;  // a0 + -0x5dd0                           // 0x006bc870: addiu $a0, $a0, -0x5dd0
    func_006fb0a0();  // 6fb0a0                                 // 0x006bc874: jal 0x6fb0a0
    a0 = s1;                                                    // 0x006bc878: move $a0, $s1
    a0 = 0x71 << 16;                                            // 0x006bc87c: lui $a0, 0x71
    s0 = v0;                                                    // 0x006bc880: move $s0, $v0
    func_00116508();  // 116508                                 // 0x006bc884: jal 0x116508
    a0 = 0x0070a250;  // a0 + -0x5db0                           // 0x006bc888: addiu $a0, $a0, -0x5db0
    func_006bc8e8();  // 6bc8e8                                 // 0x006bc88c: jal 0x6bc8e8
    a0 = s0;                                                    // 0x006bc890: move $a0, $s0
    func_006fb0b0();  // 6fb0b0                                 // 0x006bc894: jal 0x6fb0b0
    a0 = s1;                                                    // 0x006bc898: move $a0, $s1
    a0 = 0x71 << 16;                                            // 0x006bc89c: lui $a0, 0x71
    s0 = v0;                                                    // 0x006bc8a0: move $s0, $v0
    func_00116508();  // 116508                                 // 0x006bc8a4: jal 0x116508
    a0 = 0x0070a270;  // a0 + -0x5d90                           // 0x006bc8a8: addiu $a0, $a0, -0x5d90
    func_006bc8e8();  // 6bc8e8                                 // 0x006bc8ac: jal 0x6bc8e8
    a0 = s0;                                                    // 0x006bc8b0: move $a0, $s0
    s0 = 0x71 << 16;                                            // 0x006bc8b4: lui $s0, 0x71
    a0 = s1;                                                    // 0x006bc8b8: move $a0, $s1
    func_006fb398();  // 6fb398                                 // 0x006bc8bc: jal 0x6fb398
    s0 = 0x0070a290;  // s0 + -0x5d70                           // 0x006bc8c0: addiu $s0, $s0, -0x5d70
    a0 = s0;                                                    // 0x006bc8c4: move $a0, $s0
    func_00116508();  // 116508                                 // 0x006bc8c8: jal 0x116508
    a1 = v0;                                                    // 0x006bc8cc: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006bc8d0: ld $ra, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006bc8d4: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006bc8d8: ld $s0, 0x40($sp)
    return;                                                     // 0x006bc8dc: jr $ra
    sp = sp + 0x70;                                             // 0x006bc8e0: addiu $sp, $sp, 0x70
}