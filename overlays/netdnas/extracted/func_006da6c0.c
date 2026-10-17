void func_006da6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4c0;                                           // 0x006da6c0: addiu $sp, $sp, -0x4c0
    *(uint64_t*)((sp) + 0x4a0) = s7;                            // 0x006da6c4: sd $s7, 0x4a0($sp)
    *(uint64_t*)((sp) + 0x480) = s5;                            // 0x006da6c8: sd $s5, 0x480($sp)
    s7 = a2;                                                    // 0x006da6cc: move $s7, $a2
    *(uint64_t*)((sp) + 0x460) = s3;                            // 0x006da6d0: sd $s3, 0x460($sp)
    s5 = a1;                                                    // 0x006da6d4: move $s5, $a1
    *(uint64_t*)((sp) + 0x430) = s0;                            // 0x006da6d8: sd $s0, 0x430($sp)
    s3 = a0;                                                    // 0x006da6dc: move $s3, $a0
    *(uint64_t*)((sp) + 0x4b0) = ra;                            // 0x006da6e0: sd $ra, 0x4b0($sp)
    s0 = a3;                                                    // 0x006da6e4: move $s0, $a3
    *(uint64_t*)((sp) + 0x470) = s4;                            // 0x006da6e8: sd $s4, 0x470($sp)
    *(uint64_t*)((sp) + 0x450) = s2;                            // 0x006da6ec: sd $s2, 0x450($sp)
    *(uint64_t*)((sp) + 0x440) = s1;                            // 0x006da6f0: sd $s1, 0x440($sp)
    *(uint64_t*)((sp) + 0x490) = s6;                            // 0x006da6f4: sd $s6, 0x490($sp)
    func_006d4278();  // 6d4278                                 // 0x006da6f8: jal 0x6d4278
    s6 = *(int64_t*)(s7);                                       // 0x006da6fc: ld $s6, 0($s7)
    if (v0 == 0) goto label_0x6da850;                           // 0x006da700: beqz $v0, 0x6da850
    v0 = 1;                                                     // 0x006da704: addiu $v0, $zero, 1
    if (s0 != 0) goto label_0x6da728;                           // 0x006da708: bnez $s0, 0x6da728
    s4 = sp + 0x20;                                             // 0x006da70c: addiu $s4, $sp, 0x20
    a1 = 0x400;                                                 // 0x006da710: addiu $a1, $zero, 0x400
    a0 = s4;                                                    // 0x006da714: move $a0, $s4
    func_006da328();  // 6da328                                 // 0x006da718: jal 0x6da328
    a2 = 0;                                                     // 0x006da71c: move $a2, $zero
    goto label_0x6da73c;                                        // 0x006da720: b 0x6da73c
    s2 = v0;                                                    // 0x006da724: move $s2, $v0
label_0x6da728:
    a1 = 0x400;                                                 // 0x006da728: addiu $a1, $zero, 0x400
    a0 = s4;                                                    // 0x006da72c: move $a0, $s4
    /* call function at address in s0 */                        // 0x006da730: jalr $s0
    a2 = 0;                                                     // 0x006da734: move $a2, $zero
    s2 = v0;                                                    // 0x006da738: move $s2, $v0
label_0x6da73c:
    if (s2 > 0) goto label_0x6da750;                            // 0x006da73c: bgtz $s2, 0x6da750
    a0 = 9;                                                     // 0x006da740: addiu $a0, $zero, 9
    a1 = 0x6a;                                                  // 0x006da744: addiu $a1, $zero, 0x6a
    goto label_0x6da830;                                        // 0x006da748: b 0x6da830
    a2 = 0x68;                                                  // 0x006da74c: addiu $a2, $zero, 0x68
label_0x6da750:
    func_006d4278();  // 6d4278                                 // 0x006da750: jal 0x6d4278
    a0 = s3;                                                    // 0x006da754: move $a0, $s3
    func_006d6040();  // 6d6040                                 // 0x006da758: jal 0x6d6040
    s1 = v0;                                                    // 0x006da75c: move $s1, $v0
    s0 = v0;                                                    // 0x006da760: move $s0, $v0
    func_006d3f78();  // 6d3f78                                 // 0x006da764: jal 0x6d3f78
    a0 = s3;                                                    // 0x006da768: move $a0, $s3
    a0 = s1;                                                    // 0x006da76c: move $a0, $s1
    a1 = s0;                                                    // 0x006da770: move $a1, $s0
    a2 = v0;                                                    // 0x006da774: move $a2, $v0
    t0 = s2;                                                    // 0x006da778: move $t0, $s2
    a3 = s4;                                                    // 0x006da77c: move $a3, $s4
    t1 = 1;                                                     // 0x006da780: addiu $t1, $zero, 1
    t2 = sp;                                                    // 0x006da784: move $t2, $sp
    func_006d3ff0();  // 6d3ff0                                 // 0x006da788: jal 0x6d3ff0
    t3 = 0;                                                     // 0x006da78c: move $t3, $zero
    if (v0 == 0) goto label_0x6da83c;                           // 0x006da790: beqz $v0, 0x6da83c
    a0 = s3;                                                    // 0x006da794: move $a0, $s3
    v0 = (int64_t)s6 << 0x20;                                   // 0x006da798: dsll32 $v0, $s6, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006da79c: dsra32 $v0, $v0, 0
    *(uint32_t*)((sp) + 0x424) = v0;                            // 0x006da7a0: sw $v0, 0x424($sp)
    a1 = 0;                                                     // 0x006da7a4: move $a1, $zero
    a2 = sp;                                                    // 0x006da7a8: move $a2, $sp
    func_006d3a80();  // 6d3a80                                 // 0x006da7ac: jal 0x6d3a80
    a3 = 0;                                                     // 0x006da7b0: move $a3, $zero
    if (v0 == 0) goto label_0x6da83c;                           // 0x006da7b4: beqz $v0, 0x6da83c
    t0 = *(int32_t*)((sp) + 0x424);                             // 0x006da7b8: lw $t0, 0x424($sp)
    a0 = s3;                                                    // 0x006da7bc: move $a0, $s3
    a1 = s5;                                                    // 0x006da7c0: move $a1, $s5
    a2 = sp + 0x420;                                            // 0x006da7c4: addiu $a2, $sp, 0x420
    func_006d3c58();  // 6d3c58                                 // 0x006da7c8: jal 0x6d3c58
    a3 = s5;                                                    // 0x006da7cc: move $a3, $s5
    a1 = *(int32_t*)((sp) + 0x420);                             // 0x006da7d0: lw $a1, 0x420($sp)
    a0 = s3;                                                    // 0x006da7d4: move $a0, $s3
    a2 = sp + 0x424;                                            // 0x006da7d8: addiu $a2, $sp, 0x424
    func_006d3d48();  // 6d3d48                                 // 0x006da7dc: jal 0x6d3d48
    a1 = s5 + a1;                                               // 0x006da7e0: addu $a1, $s5, $a1
    s0 = v0;                                                    // 0x006da7e4: move $s0, $v0
    func_006d3f00();  // 6d3f00                                 // 0x006da7e8: jal 0x6d3f00
    a0 = s3;                                                    // 0x006da7ec: move $a0, $s3
    a0 = s4;                                                    // 0x006da7f0: move $a0, $s4
    a1 = 0;                                                     // 0x006da7f4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006da7f8: jal 0x107c70
    a2 = 0x400;                                                 // 0x006da7fc: addiu $a2, $zero, 0x400
    a0 = sp;                                                    // 0x006da800: move $a0, $sp
    a1 = 0;                                                     // 0x006da804: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006da808: jal 0x107c70
    a2 = 0x20;                                                  // 0x006da80c: addiu $a2, $zero, 0x20
    v1 = *(int32_t*)((sp) + 0x424);                             // 0x006da810: lw $v1, 0x424($sp)
    v0 = *(int32_t*)((sp) + 0x420);                             // 0x006da814: lw $v0, 0x420($sp)
    v1 = v1 + v0;                                               // 0x006da818: addu $v1, $v1, $v0
    if (s0 != 0) goto label_0x6da844;                           // 0x006da81c: bnez $s0, 0x6da844
    *(uint32_t*)((sp) + 0x424) = v1;                            // 0x006da820: sw $v1, 0x424($sp)
    a0 = 9;                                                     // 0x006da824: addiu $a0, $zero, 9
    a1 = 0x6a;                                                  // 0x006da828: addiu $a1, $zero, 0x6a
    a2 = 0x65;                                                  // 0x006da82c: addiu $a2, $zero, 0x65
label_0x6da830:
    a3 = 0;                                                     // 0x006da830: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006da834: jal 0x6d2f80
    t0 = 0;                                                     // 0x006da838: move $t0, $zero
label_0x6da83c:
    goto label_0x6da850;                                        // 0x006da83c: b 0x6da850
    v0 = 0;                                                     // 0x006da840: move $v0, $zero
label_0x6da844:
    v1 = *(int32_t*)((sp) + 0x424);                             // 0x006da844: lw $v1, 0x424($sp)
    v0 = 1;                                                     // 0x006da848: addiu $v0, $zero, 1
    *(uint64_t*)(s7) = v1;                                      // 0x006da84c: sd $v1, 0($s7)
label_0x6da850:
    ra = *(int64_t*)((sp) + 0x4b0);                             // 0x006da850: ld $ra, 0x4b0($sp)
    s7 = *(int64_t*)((sp) + 0x4a0);                             // 0x006da854: ld $s7, 0x4a0($sp)
    s6 = *(int64_t*)((sp) + 0x490);                             // 0x006da858: ld $s6, 0x490($sp)
    s5 = *(int64_t*)((sp) + 0x480);                             // 0x006da85c: ld $s5, 0x480($sp)
    s4 = *(int64_t*)((sp) + 0x470);                             // 0x006da860: ld $s4, 0x470($sp)
    s3 = *(int64_t*)((sp) + 0x460);                             // 0x006da864: ld $s3, 0x460($sp)
    s2 = *(int64_t*)((sp) + 0x450);                             // 0x006da868: ld $s2, 0x450($sp)
    s1 = *(int64_t*)((sp) + 0x440);                             // 0x006da86c: ld $s1, 0x440($sp)
    s0 = *(int64_t*)((sp) + 0x430);                             // 0x006da870: ld $s0, 0x430($sp)
    return;                                                     // 0x006da874: jr $ra
    sp = sp + 0x4c0;                                            // 0x006da878: addiu $sp, $sp, 0x4c0
}