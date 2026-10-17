void func_0034a630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0034a630: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0034a634: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034a638: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034a63c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034a640: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0034a644: move $s1, $a0
    v0 = g_0024affc;  // Global at 0x0024affc (gp-0x60f4)       // 0x0034a648: lw $v0, -0x60f4($gp)
    if (v0 != 0) goto label_0x34a66c;                           // 0x0034a64c: bnez $v0, 0x34a66c
    s0 = a2;                                                    // 0x0034a650: move $s0, $a2
    func_0034a610();  // 34a610                                 // 0x0034a654: jal 0x34a610
    /* nop */                                                   // 0x0034a658: nop 
    if (v0 != 0) goto label_0x34a66c;                           // 0x0034a65c: bnez $v0, 0x34a66c
    /* nop */                                                   // 0x0034a660: nop 
    goto label_0x34a854;                                        // 0x0034a664: b 0x34a854
    v0 = 0;                                                     // 0x0034a668: move $v0, $zero
label_0x34a66c:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0034a66c: lbu $v1, 2($s1)
    v0 = 2;                                                     // 0x0034a670: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x34a76c;                          // 0x0034a674: beq $v1, $v0, 0x34a76c
    a2 = 1;                                                     // 0x0034a678: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x34a708;                          // 0x0034a67c: beq $v1, $a2, 0x34a708
    /* nop */                                                   // 0x0034a680: nop 
    if (v1 == 0) goto label_0x34a694;                           // 0x0034a684: beqz $v1, 0x34a694
    /* nop */                                                   // 0x0034a688: nop 
    goto label_0x34a820;                                        // 0x0034a68c: b 0x34a820
    v0 = (int64_t)a1 << 0x38;                                   // 0x0034a690: dsll32 $v0, $a1, 0x18
label_0x34a694:
    s0 = *(uint8_t*)((s1) + 3);                                 // 0x0034a694: lbu $s0, 3($s1)
    at = 0x36 << 16;                                            // 0x0034a698: lui $at, 0x36
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0034a69c: lw $v0, 0x34($s1)
    *(uint32_t*)((v0) + 0x1460) = 0;                            // 0x0034a6a0: sw $zero, 0x1460($v0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0034a6a4: lw $v0, 0x34($s1)
    *(uint32_t*)((v0) + 0x1464) = 0;                            // 0x0034a6a8: sw $zero, 0x1464($v0)
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0034a6ac: lbu $v1, 0xbb0($s1)
    v0 = g_00359510;  // Global at 0x00359510                   // 0x0034a6b0: lw $v0, -0x6af0($at)
    v1 = v1 << 2;                                               // 0x0034a6b4: sll $v1, $v1, 2
    at = 0x31 << 16;                                            // 0x0034a6b8: lui $at, 0x31
    v0 = v0 + v1;                                               // 0x0034a6bc: addu $v0, $v0, $v1
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034a6c0: lw $a1, 0x37fc($at)
    a0 = *(int32_t*)(v0);                                       // 0x0034a6c4: lw $a0, 0($v0)
    func_001d3390();  // 1d3390                                 // 0x0034a6c8: jal 0x1d3390
    a3 = 0;                                                     // 0x0034a6cc: move $a3, $zero
    s2 = v0;                                                    // 0x0034a6d0: move $s2, $v0
    if (s2 <= 0) goto label_0x34a700;                           // 0x0034a6d4: blez $s2, 0x34a700
    at = 0x31 << 16;                                            // 0x0034a6d8: lui $at, 0x31
    v0 = g_0024affc;  // Global at 0x0024affc (gp-0x60f4)       // 0x0034a6dc: lw $v0, -0x60f4($gp)
    a2 = 0x1324;                                                // 0x0034a6e0: addiu $a2, $zero, 0x1324
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034a6e4: lw $a1, 0x37fc($at)
    v1 = lo = (uint64_t)s0 * a2; hi = high32;                   // 0x0034a6e8: mult $v1, $s0, $a2
    func_0018da10();  // 18da10                                 // 0x0034a6ec: jal 0x18da10
    a0 = v0 + v1;                                               // 0x0034a6f0: addu $a0, $v0, $v1
    a0 = s1;                                                    // 0x0034a6f4: move $a0, $s1
    func_0034a880();  // 34a880                                 // 0x0034a6f8: jal 0x34a880
    a1 = s0;                                                    // 0x0034a6fc: move $a1, $s0
label_0x34a700:
    goto label_0x34a854;                                        // 0x0034a700: b 0x34a854
    v0 = s2;                                                    // 0x0034a704: move $v0, $s2
label_0x34a708:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0034a708: lw $v0, 0x34($s1)
    at = 0x36 << 16;                                            // 0x0034a70c: lui $at, 0x36
    *(uint32_t*)((v0) + 0x1460) = 0;                            // 0x0034a710: sw $zero, 0x1460($v0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0034a714: lw $v0, 0x34($s1)
    *(uint32_t*)((v0) + 0x1464) = 0;                            // 0x0034a718: sw $zero, 0x1464($v0)
    v0 = g_00359510;  // Global at 0x00359510                   // 0x0034a71c: lw $v0, -0x6af0($at)
    at = 0x31 << 16;                                            // 0x0034a720: lui $at, 0x31
    a0 = *(int32_t*)(v0);                                       // 0x0034a724: lw $a0, 0($v0)
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034a728: lw $a1, 0x37fc($at)
    func_001d3390();  // 1d3390                                 // 0x0034a72c: jal 0x1d3390
    a3 = 0;                                                     // 0x0034a730: move $a3, $zero
    s0 = v0;                                                    // 0x0034a734: move $s0, $v0
    if (s0 <= 0) goto label_0x34a764;                           // 0x0034a738: blez $s0, 0x34a764
    /* nop */                                                   // 0x0034a73c: nop 
    v0 = g_0024affc;  // Global at 0x0024affc (gp-0x60f4)       // 0x0034a740: lw $v0, -0x60f4($gp)
    at = 0x31 << 16;                                            // 0x0034a744: lui $at, 0x31
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034a748: lw $a1, 0x37fc($at)
    a2 = 0x1324;                                                // 0x0034a74c: addiu $a2, $zero, 0x1324
    func_0018da10();  // 18da10                                 // 0x0034a750: jal 0x18da10
    a0 = v0 + 0x4c90;                                           // 0x0034a754: addiu $a0, $v0, 0x4c90
    a0 = s1;                                                    // 0x0034a758: move $a0, $s1
    func_0034a880();  // 34a880                                 // 0x0034a75c: jal 0x34a880
    a1 = 4;                                                     // 0x0034a760: addiu $a1, $zero, 4
label_0x34a764:
    goto label_0x34a854;                                        // 0x0034a764: b 0x34a854
    v0 = s0;                                                    // 0x0034a768: move $v0, $s0
label_0x34a76c:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0034a76c: lw $v0, 0x34($s1)
    v1 = 0x36 << 16;                                            // 0x0034a770: lui $v1, 0x36
    v1 = 0x003586d0;  // v1 + -0x7930                           // 0x0034a774: addiu $v1, $v1, -0x7930
    *(uint32_t*)((v0) + 0x1460) = 0;                            // 0x0034a778: sw $zero, 0x1460($v0)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0034a77c: lw $v0, 0x34($s1)
    *(uint32_t*)((v0) + 0x1464) = 0;                            // 0x0034a780: sw $zero, 0x1464($v0)
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0034a784: lbu $a0, 3($s1)
    v0 = *(uint16_t*)((s1) + 0xbd2);                            // 0x0034a788: lhu $v0, 0xbd2($s1)
    a0 = a0 << 3;                                               // 0x0034a78c: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x0034a790: addu $v1, $v1, $a0
    v0 = v0 << 4;                                               // 0x0034a794: sll $v0, $v0, 4
    v1 = *(int32_t*)(v1);                                       // 0x0034a798: lw $v1, 0($v1)
    v1 = v0 + v1;                                               // 0x0034a79c: addu $v1, $v0, $v1
    v0 = *(int8_t*)((v1) + 0xd);                                // 0x0034a7a0: lb $v0, 0xd($v1)
    if (v0 != 0) goto label_0x34a7b4;                           // 0x0034a7a4: bnez $v0, 0x34a7b4
    v0 = 0;                                                     // 0x0034a7a8: move $v0, $zero
    goto label_0x34a858;                                        // 0x0034a7ac: b 0x34a858
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034a7b0: ld $ra, 0x30($sp)
label_0x34a7b4:
    s0 = *(int16_t*)((v1) + 0xe);                               // 0x0034a7b4: lh $s0, 0xe($v1)
    at = 0x36 << 16;                                            // 0x0034a7b8: lui $at, 0x36
    v0 = g_00359510;  // Global at 0x00359510                   // 0x0034a7bc: lw $v0, -0x6af0($at)
    a2 = 1;                                                     // 0x0034a7c0: addiu $a2, $zero, 1
    v1 = s0 << 2;                                               // 0x0034a7c4: sll $v1, $s0, 2
    at = 0x31 << 16;                                            // 0x0034a7c8: lui $at, 0x31
    v0 = v0 + v1;                                               // 0x0034a7cc: addu $v0, $v0, $v1
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034a7d0: lw $a1, 0x37fc($at)
    a0 = *(int32_t*)(v0);                                       // 0x0034a7d4: lw $a0, 0($v0)
    func_001d3390();  // 1d3390                                 // 0x0034a7d8: jal 0x1d3390
    a3 = 0;                                                     // 0x0034a7dc: move $a3, $zero
    s2 = v0;                                                    // 0x0034a7e0: move $s2, $v0
    if (s2 <= 0) goto label_0x34a818;                           // 0x0034a7e4: blez $s2, 0x34a818
    /* nop */                                                   // 0x0034a7e8: nop 
    v0 = s0 + 5;                                                // 0x0034a7ec: addiu $v0, $s0, 5
    a2 = 0x1324;                                                // 0x0034a7f0: addiu $a2, $zero, 0x1324
    v1 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x0034a7f4: mult $v1, $v0, $a2
    at = 0x31 << 16;                                            // 0x0034a7f8: lui $at, 0x31
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034a7fc: lw $a1, 0x37fc($at)
    v0 = g_0024affc;  // Global at 0x0024affc (gp-0x60f4)       // 0x0034a800: lw $v0, -0x60f4($gp)
    func_0018da10();  // 18da10                                 // 0x0034a804: jal 0x18da10
    a0 = v0 + v1;                                               // 0x0034a808: addu $a0, $v0, $v1
    a1 = s0 + 5;                                                // 0x0034a80c: addiu $a1, $s0, 5
    func_0034a880();  // 34a880                                 // 0x0034a810: jal 0x34a880
    a0 = s1;                                                    // 0x0034a814: move $a0, $s1
label_0x34a818:
    goto label_0x34a854;                                        // 0x0034a818: b 0x34a854
    v0 = s2;                                                    // 0x0034a81c: move $v0, $s2
label_0x34a820:
    at = 0x31 << 16;                                            // 0x0034a820: lui $at, 0x31
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0034a824: dsra32 $v0, $v0, 0x18
    v1 = s0 << 2;                                               // 0x0034a828: sll $v1, $s0, 2
    a0 = v0 << 2;                                               // 0x0034a82c: sll $a0, $v0, 2
    a1 = g_003137fc;  // Global at 0x003137fc                   // 0x0034a830: lw $a1, 0x37fc($at)
    v0 = 0x36 << 16;                                            // 0x0034a834: lui $v0, 0x36
    v0 = 0x00359510;  // v0 + -0x6af0                           // 0x0034a838: addiu $v0, $v0, -0x6af0
    v0 = v0 + a0;                                               // 0x0034a83c: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x0034a840: lw $v0, 0($v0)
    v0 = v0 + v1;                                               // 0x0034a844: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x0034a848: lw $a0, 0($v0)
    func_001d3390();  // 1d3390                                 // 0x0034a84c: jal 0x1d3390
    a3 = 0;                                                     // 0x0034a850: move $a3, $zero
label_0x34a854:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034a854: ld $ra, 0x30($sp)
label_0x34a858:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034a858: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034a85c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034a860: lq $s0, 0($sp)
    return;                                                     // 0x0034a864: jr $ra
    sp = sp + 0x40;                                             // 0x0034a868: addiu $sp, $sp, 0x40
}