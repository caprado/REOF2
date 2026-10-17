void func_006b24b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b24b0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006b24b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b24b8: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006b24bc: move $s0, $a0
    if (s0 == 0) goto label_0x6b25a0;                           // 0x006b24c0: beqz $s0, 0x6b25a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b24c4: sd $s1, 0x10($sp)
    a0 = 1;                                                     // 0x006b24c8: addiu $a0, $zero, 1
    func_006b9720();  // 6b9720                                 // 0x006b24cc: jal 0x6b9720
    a1 = 0x1c;                                                  // 0x006b24d0: addiu $a1, $zero, 0x1c
    s1 = v0;                                                    // 0x006b24d4: move $s1, $v0
    if (s1 == 0) goto label_0x6b25a4;                           // 0x006b24d8: beqz $s1, 0x6b25a4
    v0 = 0;                                                     // 0x006b24dc: move $v0, $zero
    func_006b3910();  // 6b3910                                 // 0x006b24e0: jal 0x6b3910
    a0 = *(int32_t*)(s0);                                       // 0x006b24e4: lw $a0, 0($s0)
    if (v0 != 0) goto label_0x6b24fc;                           // 0x006b24e8: bnez $v0, 0x6b24fc
    *(uint32_t*)(s1) = v0;                                      // 0x006b24ec: sw $v0, 0($s1)
    v0 = *(int32_t*)(s0);                                       // 0x006b24f0: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x6b2598;                           // 0x006b24f4: bnez $v0, 0x6b2598
    /* nop */                                                   // 0x006b24f8: nop 
label_0x6b24fc:
    func_006b3910();  // 6b3910                                 // 0x006b24fc: jal 0x6b3910
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b2500: lw $a0, 4($s0)
    if (v0 != 0) goto label_0x6b2518;                           // 0x006b2504: bnez $v0, 0x6b2518
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006b2508: sw $v0, 4($s1)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006b250c: lw $v0, 4($s0)
    if (v0 != 0) goto label_0x6b2598;                           // 0x006b2510: bnez $v0, 0x6b2598
    /* nop */                                                   // 0x006b2514: nop 
label_0x6b2518:
    func_006b3910();  // 6b3910                                 // 0x006b2518: jal 0x6b3910
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b251c: lw $a0, 8($s0)
    if (v0 != 0) goto label_0x6b2534;                           // 0x006b2520: bnez $v0, 0x6b2534
    *(uint32_t*)((s1) + 8) = v0;                                // 0x006b2524: sw $v0, 8($s1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006b2528: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x6b2598;                           // 0x006b252c: bnez $v0, 0x6b2598
    /* nop */                                                   // 0x006b2530: nop 
label_0x6b2534:
    func_006b3910();  // 6b3910                                 // 0x006b2534: jal 0x6b3910
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b2538: lw $a0, 0xc($s0)
    if (v0 != 0) goto label_0x6b2550;                           // 0x006b253c: bnez $v0, 0x6b2550
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006b2540: sw $v0, 0xc($s1)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006b2544: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x6b2598;                           // 0x006b2548: bnez $v0, 0x6b2598
    /* nop */                                                   // 0x006b254c: nop 
label_0x6b2550:
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006b2550: lw $v0, 0x10($s0)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006b2554: lw $a0, 0x14($s0)
    func_006b3910();  // 6b3910                                 // 0x006b2558: jal 0x6b3910
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006b255c: sw $v0, 0x10($s1)
    if (v0 != 0) goto label_0x6b2574;                           // 0x006b2560: bnez $v0, 0x6b2574
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x006b2564: sw $v0, 0x14($s1)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006b2568: lw $v0, 0x14($s0)
    if (v0 != 0) goto label_0x6b2598;                           // 0x006b256c: bnez $v0, 0x6b2598
    /* nop */                                                   // 0x006b2570: nop 
label_0x6b2574:
    func_006b3910();  // 6b3910                                 // 0x006b2574: jal 0x6b3910
    a0 = *(int32_t*)((s0) + 0x18);                              // 0x006b2578: lw $a0, 0x18($s0)
    if (v0 != 0) goto label_0x6b2590;                           // 0x006b257c: bnez $v0, 0x6b2590
    *(uint32_t*)((s1) + 0x18) = v0;                             // 0x006b2580: sw $v0, 0x18($s1)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x006b2584: lw $v0, 0x18($s0)
    if (v0 != 0) goto label_0x6b2598;                           // 0x006b2588: bnez $v0, 0x6b2598
    /* nop */                                                   // 0x006b258c: nop 
label_0x6b2590:
    goto label_0x6b25a4;                                        // 0x006b2590: b 0x6b25a4
    v0 = s1;                                                    // 0x006b2594: move $v0, $s1
label_0x6b2598:
    func_006b25b8();  // 6b25b8                                 // 0x006b2598: jal 0x6b25b8
    a0 = s1;                                                    // 0x006b259c: move $a0, $s1
label_0x6b25a0:
    v0 = 0;                                                     // 0x006b25a0: move $v0, $zero
label_0x6b25a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b25a4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b25a8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b25ac: ld $s0, 0($sp)
    return;                                                     // 0x006b25b0: jr $ra
    sp = sp + 0x30;                                             // 0x006b25b4: addiu $sp, $sp, 0x30
}