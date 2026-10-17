void func_006c9740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c9740: addiu $sp, $sp, -0xa0
    v1 = a1 + -1;                                               // 0x006c9744: addiu $v1, $a1, -1
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006c9748: sd $s3, 0x80($sp)
    v0 = ((unsigned)v1 < (unsigned)0x88) ? 1 : 0;               // 0x006c974c: sltiu $v0, $v1, 0x88
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006c9750: sd $s2, 0x70($sp)
    s3 = 1;                                                     // 0x006c9754: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006c9758: sd $s1, 0x60($sp)
    s2 = a3;                                                    // 0x006c975c: move $s2, $a3
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006c9760: sd $s0, 0x50($sp)
    s1 = a2;                                                    // 0x006c9764: move $s1, $a2
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c9768: sd $ra, 0x90($sp)
    if (v0 == 0) goto label_0x6c99e4;                           // 0x006c976c: beqz $v0, 0x6c99e4
    s0 = a0;                                                    // 0x006c9770: move $s0, $a0
    v0 = 0x71 << 16;                                            // 0x006c9774: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006c9778: sll $v1, $v1, 2
    v0 = 0x0070a810;  // v0 + -0x57f0                           // 0x006c977c: addiu $v0, $v0, -0x57f0
    v1 = v1 + v0;                                               // 0x006c9780: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006c9784: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006c9788: jr $a0
    /* nop */                                                   // 0x006c978c: nop 
label_0x6c9790:
    s1 = 0;                                                     // 0x006c9790: move $s1, $zero
label_0x6c9794:
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c9794: lw $a0, 0x1c($s0)
    a1 = (int64_t)s1 << 0x20;                                   // 0x006c9798: dsll32 $a1, $s1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006c979c: dsra32 $a1, $a1, 0
    func_00118b38();  // 118b38                                 // 0x006c97a0: jal 0x118b38
    a2 = 0;                                                     // 0x006c97a4: move $a2, $zero
    v1 = v0 ^ s1;                                               // 0x006c97a8: xor $v1, $v0, $s1
    v0 = -1;                                                    // 0x006c97ac: addiu $v0, $zero, -1
    goto label_0x6c99e8;                                        // 0x006c97b0: b 0x6c99e8
    if (v1 != 0) s3 = v0;                                       // 0x006c97b4: movn $s3, $v0, $v1
label_0x6c97b8:
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c97b8: lw $a0, 0x1c($s0)
    a1 = 0;                                                     // 0x006c97bc: move $a1, $zero
    func_00118b38();  // 118b38                                 // 0x006c97c0: jal 0x118b38
    a2 = 1;                                                     // 0x006c97c4: addiu $a2, $zero, 1
    goto label_0x6c99e8;                                        // 0x006c97c8: b 0x6c99e8
    s3 = v0;                                                    // 0x006c97cc: move $s3, $v0
label_0x6c97d0:
    v0 = s1 & 8;                                                // 0x006c97d0: andi $v0, $s1, 8
    if (v0 == 0) goto label_0x6c9848;                           // 0x006c97d4: beqz $v0, 0x6c9848
    v0 = s1 & 2;                                                // 0x006c97d8: andi $v0, $s1, 2
    if (v0 == 0) goto label_0x6c9810;                           // 0x006c97dc: beqz $v0, 0x6c9810
    v1 = 0x71 << 16;                                            // 0x006c97e0: lui $v1, 0x71
    t3 = 0x203;                                                 // 0x006c97e4: addiu $t3, $zero, 0x203
    v0 = 0x0070a780;  // v1 + -0x5880                           // 0x006c97e8: addiu $v0, $v1, -0x5880
    a1 = g_0070a780;  // Global at 0x0070a780                   // 0x006c97ec: ld $a1, -0x5880($v1)
    a2 = g_0070a794;  // Global at 0x0070a794                   // 0x006c97f0: lbu $a2, 0x14($v0)
    v1 = g_0070a788;  // Global at 0x0070a788                   // 0x006c97f4: ld $v1, 8($v0)
    a0 = g_0070a790;  // Global at 0x0070a790                   // 0x006c97f8: lw $a0, 0x10($v0)
    *(uint64_t*)(sp) = a1;                                      // 0x006c97fc: sd $a1, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006c9800: sd $v1, 8($sp)
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006c9804: sw $a0, 0x10($sp)
    goto label_0x6c9924;                                        // 0x006c9808: b 0x6c9924
    *(uint8_t*)((sp) + 0x14) = a2;                              // 0x006c980c: sb $a2, 0x14($sp)
label_0x6c9810:
    v1 = 0x71 << 16;                                            // 0x006c9810: lui $v1, 0x71
    t3 = 0x202;                                                 // 0x006c9814: addiu $t3, $zero, 0x202
    v0 = 0x0070a798;  // v1 + -0x5868                           // 0x006c9818: addiu $v0, $v1, -0x5868
    a2 = g_0070a798;  // Global at 0x0070a798                   // 0x006c981c: ld $a2, -0x5868($v1)
    a3 = g_0070a7ae;  // Global at 0x0070a7ae                   // 0x006c9820: lbu $a3, 0x16($v0)
    v1 = g_0070a7a0;  // Global at 0x0070a7a0                   // 0x006c9824: ld $v1, 8($v0)
    a0 = g_0070a7a8;  // Global at 0x0070a7a8                   // 0x006c9828: lw $a0, 0x10($v0)
    a1 = g_0070a7ac;  // Global at 0x0070a7ac                   // 0x006c982c: lhu $a1, 0x14($v0)
    *(uint64_t*)(sp) = a2;                                      // 0x006c9830: sd $a2, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006c9834: sd $v1, 8($sp)
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006c9838: sw $a0, 0x10($sp)
    *(uint16_t*)((sp) + 0x14) = a1;                             // 0x006c983c: sh $a1, 0x14($sp)
    goto label_0x6c9924;                                        // 0x006c9840: b 0x6c9924
    *(uint8_t*)((sp) + 0x16) = a3;                              // 0x006c9844: sb $a3, 0x16($sp)
label_0x6c9848:
    v1 = 6;                                                     // 0x006c9848: addiu $v1, $zero, 6
    v0 = s1 & 6;                                                // 0x006c984c: andi $v0, $s1, 6
    if (v0 != v1) goto label_0x6c9878;                          // 0x006c9850: bne $v0, $v1, 0x6c9878
    v0 = s1 & 4;                                                // 0x006c9854: andi $v0, $s1, 4
    v0 = 0x71 << 16;                                            // 0x006c9858: lui $v0, 0x71
    t3 = 3;                                                     // 0x006c985c: addiu $t3, $zero, 3
    v1 = 0x0070a7b0;  // v0 + -0x5850                           // 0x006c9860: addiu $v1, $v0, -0x5850
    a0 = g_0070a7b0;  // Global at 0x0070a7b0                   // 0x006c9864: ld $a0, -0x5850($v0)
    a1 = g_0070a7b8;  // Global at 0x0070a7b8                   // 0x006c9868: lbu $a1, 8($v1)
    *(uint64_t*)(sp) = a0;                                      // 0x006c986c: sd $a0, 0($sp)
    goto label_0x6c9924;                                        // 0x006c9870: b 0x6c9924
    *(uint8_t*)((sp) + 8) = a1;                                 // 0x006c9874: sb $a1, 8($sp)
label_0x6c9878:
    if (v0 == 0) goto label_0x6c98d4;                           // 0x006c9878: beqz $v0, 0x6c98d4
    v0 = 0x71 << 16;                                            // 0x006c987c: lui $v0, 0x71
    a0 = 0x71 << 16;                                            // 0x006c9880: lui $a0, 0x71
    v0 = 0x0070a7c0;  // v0 + -0x5840                           // 0x006c9884: addiu $v0, $v0, -0x5840
    v1 = 0x0070a7d0;  // a0 + -0x5830                           // 0x006c9888: addiu $v1, $a0, -0x5830
    t1 = g_0070a7ca;  // Global at 0x0070a7ca                   // 0x006c988c: lbu $t1, 0xa($v0)
    t3 = 0x602;                                                 // 0x006c9890: addiu $t3, $zero, 0x602
    a1 = g_0070a7c8;  // Global at 0x0070a7c8                   // 0x006c9894: lhu $a1, 8($v0)
    t0 = g_0070a7d0;  // Global at 0x0070a7d0                   // 0x006c9898: ld $t0, -0x5830($a0)
    t2 = g_0070a7f2;  // Global at 0x0070a7f2                   // 0x006c989c: lbu $t2, 0x22($v1)
    v0 = g_0070a7d8;  // Global at 0x0070a7d8                   // 0x006c98a0: ld $v0, 8($v1)
    a0 = g_0070a7e0;  // Global at 0x0070a7e0                   // 0x006c98a4: ld $a0, 0x10($v1)
    a2 = g_0070a7e8;  // Global at 0x0070a7e8                   // 0x006c98a8: ld $a2, 0x18($v1)
    a3 = g_0070a7f0;  // Global at 0x0070a7f0                   // 0x006c98ac: lhu $a3, 0x20($v1)
    *(uint16_t*)((sp) + 8) = a1;                                // 0x006c98b0: sh $a1, 8($sp)
    *(uint8_t*)((sp) + 0xa) = t1;                               // 0x006c98b4: sb $t1, 0xa($sp)
    *(uint64_t*)(sp) = t0;                                      // 0x006c98b8: sd $t0, 0($sp)
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006c98bc: sd $v0, 8($sp)
    *(uint64_t*)((sp) + 0x10) = a0;                             // 0x006c98c0: sd $a0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = a2;                             // 0x006c98c4: sd $a2, 0x18($sp)
    *(uint16_t*)((sp) + 0x20) = a3;                             // 0x006c98c8: sh $a3, 0x20($sp)
    goto label_0x6c9924;                                        // 0x006c98cc: b 0x6c9924
    *(uint8_t*)((sp) + 0x22) = t2;                              // 0x006c98d0: sb $t2, 0x22($sp)
label_0x6c98d4:
    v0 = s1 & 2;                                                // 0x006c98d4: andi $v0, $s1, 2
    if (v0 != 0) goto label_0x6c9904;                           // 0x006c98d8: bnez $v0, 0x6c9904
    v0 = 0x71 << 16;                                            // 0x006c98dc: lui $v0, 0x71
    a0 = 0x20;                                                  // 0x006c98e0: addiu $a0, $zero, 0x20
    a1 = 0x6e;                                                  // 0x006c98e4: addiu $a1, $zero, 0x6e
    a2 = 0x64;                                                  // 0x006c98e8: addiu $a2, $zero, 0x64
    a3 = 0;                                                     // 0x006c98ec: move $a3, $zero
    t0 = 0;                                                     // 0x006c98f0: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006c98f4: jal 0x6d3230
    s3 = 0;                                                     // 0x006c98f8: move $s3, $zero
    goto label_0x6c99ec;                                        // 0x006c98fc: b 0x6c99ec
    v0 = s3;                                                    // 0x006c9900: move $v0, $s3
label_0x6c9904:
    t3 = 1;                                                     // 0x006c9904: addiu $t3, $zero, 1
    v1 = 0x0070a7f8;  // v0 + -0x5808                           // 0x006c9908: addiu $v1, $v0, -0x5808
    a0 = g_0070a7f8;  // Global at 0x0070a7f8                   // 0x006c990c: ld $a0, -0x5808($v0)
    a1 = g_0070a802;  // Global at 0x0070a802                   // 0x006c9910: lbu $a1, 0xa($v1)
    v0 = g_0070a800;  // Global at 0x0070a800                   // 0x006c9914: lhu $v0, 8($v1)
    *(uint64_t*)(sp) = a0;                                      // 0x006c9918: sd $a0, 0($sp)
    *(uint16_t*)((sp) + 8) = v0;                                // 0x006c991c: sh $v0, 8($sp)
    *(uint8_t*)((sp) + 0xa) = a1;                               // 0x006c9920: sb $a1, 0xa($sp)
label_0x6c9924:
    *(uint32_t*)((sp) + 0x48) = t3;                             // 0x006c9924: sw $t3, 0x48($sp)
    *(uint32_t*)((sp) + 0x40) = s2;                             // 0x006c9928: sw $s2, 0x40($sp)
    goto label_0x6c998c;                                        // 0x006c992c: b 0x6c998c
    *(uint32_t*)((sp) + 0x44) = sp;                             // 0x006c9930: sw $sp, 0x44($sp)
label_0x6c9934:
    func_006c95d0();  // 6c95d0                                 // 0x006c9934: jal 0x6c95d0
    a0 = s0;                                                    // 0x006c9938: move $a0, $s0
    v1 = *(int32_t*)(s2);                                       // 0x006c993c: lw $v1, 0($s2)
    v0 = s1 & 1;                                                // 0x006c9940: andi $v0, $s1, 1
    a0 = 1;                                                     // 0x006c9944: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c9948: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x006c994c: sw $a0, 0xc($s0)
    goto label_0x6c99e8;                                        // 0x006c9950: b 0x6c99e8
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006c9954: sw $v1, 0x1c($s0)
label_0x6c9958:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c9958: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6c99e8;                           // 0x006c995c: beqz $v0, 0x6c99e8
    s3 = -1;                                                    // 0x006c9960: addiu $s3, $zero, -1
    if (s2 == 0) { s3 = *(int32_t*)((s0) + 0x1c); goto label_0x6c99e8; }  // 0x006c9964: beqzl $s2, 0x6c99e8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9968: lw $s3, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c996c: lw $v0, 0x1c($s0)
    *(uint32_t*)(s2) = v0;                                      // 0x006c9970: sw $v0, 0($s2)
    goto label_0x6c99e8;                                        // 0x006c9974: b 0x6c99e8
    s3 = *(int32_t*)((s0) + 0x1c);                              // 0x006c9978: lw $s3, 0x1c($s0)
label_0x6c997c:
    v0 = *(int32_t*)(s2);                                       // 0x006c997c: lw $v0, 0($s2)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006c9980: lw $v1, 4($s2)
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006c9984: sw $v0, 0x40($sp)
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x006c9988: sw $v1, 0x44($sp)
label_0x6c998c:
    func_006c95d0();  // 6c95d0                                 // 0x006c998c: jal 0x6c95d0
    a0 = s0;                                                    // 0x006c9990: move $a0, $s0
    v1 = *(int32_t*)(s2);                                       // 0x006c9994: lw $v1, 0($s2)
    v0 = s1 & 1;                                                // 0x006c9998: andi $v0, $s1, 1
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x006c999c: lw $a0, 0x40($sp)
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006c99a0: lw $a1, 0x48($sp)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006c99a4: sw $v1, 0x1c($s0)
    func_00118730();  // 118730                                 // 0x006c99a8: jal 0x118730
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c99ac: sw $v0, 0x10($s0)
    v1 = v0;                                                    // 0x006c99b0: move $v1, $v0
    if (v1 < 0) goto label_0x6c99e4;                            // 0x006c99b4: bltz $v1, 0x6c99e4
    v0 = 1;                                                     // 0x006c99b8: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006c99bc: sw $v1, 0x1c($s0)
    goto label_0x6c99e8;                                        // 0x006c99c0: b 0x6c99e8
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c99c4: sw $v0, 0xc($s0)
label_0x6c99c8:
    goto label_0x6c99e8;                                        // 0x006c99c8: b 0x6c99e8
    s3 = *(int32_t*)((s0) + 0x10);                              // 0x006c99cc: lw $s3, 0x10($s0)
label_0x6c99d0:
    v0 = s1 & 1;                                                // 0x006c99d0: andi $v0, $s1, 1
    goto label_0x6c99e8;                                        // 0x006c99d4: b 0x6c99e8
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c99d8: sw $v0, 0x10($s0)
label_0x6c99dc:
    goto label_0x6c99e8;                                        // 0x006c99dc: b 0x6c99e8
    s3 = 1;                                                     // 0x006c99e0: addiu $s3, $zero, 1
label_0x6c99e4:
    s3 = 0;                                                     // 0x006c99e4: move $s3, $zero
label_0x6c99e8:
    v0 = s3;                                                    // 0x006c99e8: move $v0, $s3
label_0x6c99ec:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c99ec: ld $ra, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006c99f0: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006c99f4: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006c99f8: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006c99fc: ld $s0, 0x50($sp)
    return;                                                     // 0x006c9a00: jr $ra
    sp = sp + 0xa0;                                             // 0x006c9a04: addiu $sp, $sp, 0xa0
}