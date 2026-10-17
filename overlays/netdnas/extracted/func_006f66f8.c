void func_006f66f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f66f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f66fc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f6700: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006f6704: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006f6708: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006f670c: move $s1, $a1
    s0 = a0;                                                    // 0x006f6710: move $s0, $a0
    if (s0 != 0) goto label_0x6f6724;                           // 0x006f6714: bnez $s0, 0x6f6724
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f6718: sd $ra, 0x30($sp)
    goto label_0x6f6874;                                        // 0x006f671c: b 0x6f6874
    v0 = 0;                                                     // 0x006f6720: move $v0, $zero
label_0x6f6724:
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006f6724: ld $v0, 0x10($s0)
    v1 = 1 << 16;                                               // 0x006f6728: lui $v1, 1
    v1 = 0x0001fc00;  // v1 | 0xfc00                            // 0x006f672c: ori $v1, $v1, 0xfc00
    a0 = 0x1000;                                                // 0x006f6730: addiu $a0, $zero, 0x1000
    v1 = v0 & v1;                                               // 0x006f6734: and $v1, $v0, $v1
    if (v1 == a0) goto label_0x6f67a8;                          // 0x006f6738: beq $v1, $a0, 0x6f67a8
    v0 = ((unsigned)v1 < (unsigned)0x1001) ? 1 : 0;             // 0x006f673c: sltiu $v0, $v1, 0x1001
    if (v0 == 0) goto label_0x6f6760;                           // 0x006f6740: beqz $v0, 0x6f6760
    v0 = 0x400;                                                 // 0x006f6744: addiu $v0, $zero, 0x400
    if (v1 == v0) goto label_0x6f6798;                          // 0x006f6748: beq $v1, $v0, 0x6f6798
    v0 = 0x800;                                                 // 0x006f674c: addiu $v0, $zero, 0x800
    if (v1 == v0) goto label_0x6f67a0;                          // 0x006f6750: beq $v1, $v0, 0x6f67a0
    v1 = -1;                                                    // 0x006f6754: addiu $v1, $zero, -1
    goto label_0x6f67c8;                                        // 0x006f6758: b 0x6f67c8
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006f675c: sltiu $v0, $v1, 8
label_0x6f6760:
    v0 = 0x4000;                                                // 0x006f6760: addiu $v0, $zero, 0x4000
    if (v1 == v0) goto label_0x6f67b8;                          // 0x006f6764: beq $v1, $v0, 0x6f67b8
    v0 = ((unsigned)v1 < (unsigned)0x4001) ? 1 : 0;             // 0x006f6768: sltiu $v0, $v1, 0x4001
    if (v0 == 0) goto label_0x6f6784;                           // 0x006f676c: beqz $v0, 0x6f6784
    v0 = 0x2000;                                                // 0x006f6770: addiu $v0, $zero, 0x2000
    if (v1 == v0) goto label_0x6f67b0;                          // 0x006f6774: beq $v1, $v0, 0x6f67b0
    v1 = -1;                                                    // 0x006f6778: addiu $v1, $zero, -1
    goto label_0x6f67c8;                                        // 0x006f677c: b 0x6f67c8
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006f6780: sltiu $v0, $v1, 8
label_0x6f6784:
    v0 = 1 << 16;                                               // 0x006f6784: lui $v0, 1
    if (v1 == v0) goto label_0x6f67c0;                          // 0x006f6788: beq $v1, $v0, 0x6f67c0
    v1 = -1;                                                    // 0x006f678c: addiu $v1, $zero, -1
    goto label_0x6f67c8;                                        // 0x006f6790: b 0x6f67c8
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006f6794: sltiu $v0, $v1, 8
label_0x6f6798:
    goto label_0x6f67c4;                                        // 0x006f6798: b 0x6f67c4
    v1 = 0;                                                     // 0x006f679c: move $v1, $zero
label_0x6f67a0:
    goto label_0x6f67c4;                                        // 0x006f67a0: b 0x6f67c4
    v1 = 1;                                                     // 0x006f67a4: addiu $v1, $zero, 1
label_0x6f67a8:
    goto label_0x6f67c4;                                        // 0x006f67a8: b 0x6f67c4
    v1 = 2;                                                     // 0x006f67ac: addiu $v1, $zero, 2
label_0x6f67b0:
    goto label_0x6f67c4;                                        // 0x006f67b0: b 0x6f67c4
    v1 = 3;                                                     // 0x006f67b4: addiu $v1, $zero, 3
label_0x6f67b8:
    goto label_0x6f67c4;                                        // 0x006f67b8: b 0x6f67c4
    v1 = 4;                                                     // 0x006f67bc: addiu $v1, $zero, 4
label_0x6f67c0:
    v1 = 6;                                                     // 0x006f67c0: addiu $v1, $zero, 6
label_0x6f67c4:
    v0 = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x006f67c4: sltiu $v0, $v1, 8
label_0x6f67c8:
    if (v0 != 0) goto label_0x6f67d8;                           // 0x006f67c8: bnez $v0, 0x6f67d8
    v0 = 6;                                                     // 0x006f67cc: addiu $v0, $zero, 6
    goto label_0x6f6804;                                        // 0x006f67d0: b 0x6f6804
    *(uint32_t*)(s1) = 0;                                       // 0x006f67d4: sw $zero, 0($s1)
label_0x6f67d8:
    if (v1 != v0) goto label_0x6f67f0;                          // 0x006f67d8: bne $v1, $v0, 0x6f67f0
    v0 = 0x74 << 16;                                            // 0x006f67dc: lui $v0, 0x74
    func_006d2590();  // 6d2590                                 // 0x006f67e0: jal 0x6d2590
    /* nop */                                                   // 0x006f67e4: nop 
    goto label_0x6f6804;                                        // 0x006f67e8: b 0x6f6804
    *(uint32_t*)(s1) = v0;                                      // 0x006f67ec: sw $v0, 0($s1)
label_0x6f67f0:
    v1 = v1 << 2;                                               // 0x006f67f0: sll $v1, $v1, 2
    v0 = 0x00744860;  // v0 + 0x4860                            // 0x006f67f4: addiu $v0, $v0, 0x4860
    v1 = v1 + v0;                                               // 0x006f67f8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006f67fc: lw $a0, 0($v1)
    *(uint32_t*)(s1) = a0;                                      // 0x006f6800: sw $a0, 0($s1)
label_0x6f6804:
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006f6804: ld $v0, 0x10($s0)
    v1 = 6 << 16;                                               // 0x006f6808: lui $v1, 6
    a0 = 2 << 16;                                               // 0x006f680c: lui $a0, 2
    v1 = v0 & v1;                                               // 0x006f6810: and $v1, $v0, $v1
    if (v1 == a0) goto label_0x6f682c;                          // 0x006f6814: beq $v1, $a0, 0x6f682c
    v0 = 4 << 16;                                               // 0x006f6818: lui $v0, 4
    if (v1 == v0) goto label_0x6f6834;                          // 0x006f681c: beq $v1, $v0, 0x6f6834
    v1 = -1;                                                    // 0x006f6820: addiu $v1, $zero, -1
    goto label_0x6f683c;                                        // 0x006f6824: b 0x6f683c
    v0 = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x006f6828: sltiu $v0, $v1, 3
label_0x6f682c:
    goto label_0x6f6838;                                        // 0x006f682c: b 0x6f6838
    v1 = 0;                                                     // 0x006f6830: move $v1, $zero
label_0x6f6834:
    v1 = 1;                                                     // 0x006f6834: addiu $v1, $zero, 1
label_0x6f6838:
    v0 = ((unsigned)v1 < (unsigned)3) ? 1 : 0;                  // 0x006f6838: sltiu $v0, $v1, 3
label_0x6f683c:
    if (v0 != 0) goto label_0x6f684c;                           // 0x006f683c: bnez $v0, 0x6f684c
    v0 = 0x74 << 16;                                            // 0x006f6840: lui $v0, 0x74
    goto label_0x6f6860;                                        // 0x006f6844: b 0x6f6860
    *(uint32_t*)(s2) = 0;                                       // 0x006f6848: sw $zero, 0($s2)
label_0x6f684c:
    v1 = v1 << 2;                                               // 0x006f684c: sll $v1, $v1, 2
    v0 = 0x00744880;  // v0 + 0x4880                            // 0x006f6850: addiu $v0, $v0, 0x4880
    v1 = v1 + v0;                                               // 0x006f6854: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006f6858: lw $a0, 0($v1)
    *(uint32_t*)(s2) = a0;                                      // 0x006f685c: sw $a0, 0($s2)
label_0x6f6860:
    v1 = *(int32_t*)(s1);                                       // 0x006f6860: lw $v1, 0($s1)
    if (v1 == 0) goto label_0x6f6874;                           // 0x006f6864: beqz $v1, 0x6f6874
    v0 = 0;                                                     // 0x006f6868: move $v0, $zero
    v0 = *(int32_t*)(s2);                                       // 0x006f686c: lw $v0, 0($s2)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006f6870: sltu $v0, $zero, $v0
label_0x6f6874:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f6874: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f6878: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f687c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f6880: ld $s0, 0($sp)
    return;                                                     // 0x006f6884: jr $ra
    sp = sp + 0x40;                                             // 0x006f6888: addiu $sp, $sp, 0x40
}