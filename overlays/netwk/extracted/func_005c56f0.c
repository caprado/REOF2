void func_005c56f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c56f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c56f4: sd $s1, 0x10($sp)
    s1 = 0x5f << 16;                                            // 0x005c56f8: lui $s1, 0x5f
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c56fc: sd $ra, 0x20($sp)
    v0 = g_005eb80c;  // Global at 0x005eb80c                   // 0x005c5700: lw $v0, -0x47f4($s1)
    if (v0 == 0) goto label_0x5c5714;                           // 0x005c5704: beqz $v0, 0x5c5714
    *(uint64_t*)(sp) = s0;                                      // 0x005c5708: sd $s0, 0($sp)
    goto label_0x5c5784;                                        // 0x005c570c: b 0x5c5784
    v0 = 0;                                                     // 0x005c5710: move $v0, $zero
label_0x5c5714:
    goto label_0x5c5744;                                        // 0x005c5714: b 0x5c5744
    s0 = 0x6b << 16;                                            // 0x005c5718: lui $s0, 0x6b
    /* nop */                                                   // 0x005c571c: nop 
label_0x5c5720:
    v0 = 1 << 16;                                               // 0x005c5720: lui $v0, 1
    v1 = -1;                                                    // 0x005c5724: addiu $v1, $zero, -1
label_0x5c5728:
    v0 = v0 + -1;                                               // 0x005c5728: addiu $v0, $v0, -1
    /* nop */                                                   // 0x005c572c: nop 
    /* nop */                                                   // 0x005c5730: nop 
    /* nop */                                                   // 0x005c5734: nop 
    /* nop */                                                   // 0x005c5738: nop 
    if (v0 != v1) goto label_0x5c5728;                          // 0x005c573c: bne $v0, $v1, 0x5c5728
    /* nop */                                                   // 0x005c5740: nop 
label_0x5c5744:
    a1 = 0x8000 << 16;                                          // 0x005c5744: lui $a1, 0x8000
    a0 = s0 + -0x7800;                                          // 0x005c5748: addiu $a0, $s0, -0x7800
    a1 = 0x80001101;  // a1 | 0x1101                            // 0x005c574c: ori $a1, $a1, 0x1101
    func_001174d8();  // 1174d8                                 // 0x005c5750: jal 0x1174d8
    a2 = 1;                                                     // 0x005c5754: addiu $a2, $zero, 1
    if (v0 < 0) goto label_0x5c5784;                            // 0x005c5758: bltz $v0, 0x5c5784
    v0 = -1;                                                    // 0x005c575c: addiu $v0, $zero, -1
label_0x5c5760:
    func_001178a0();  // 1178a0                                 // 0x005c5760: jal 0x1178a0
    a0 = s0 + -0x7800;                                          // 0x005c5764: addiu $a0, $s0, -0x7800
    if (v0 != 0) goto label_0x5c5760;                           // 0x005c5768: bnez $v0, 0x5c5760
    v0 = s0 + -0x7800;                                          // 0x005c576c: addiu $v0, $s0, -0x7800
    v1 = *(int32_t*)((v0) + 0x24);                              // 0x005c5770: lw $v1, 0x24($v0)
    if (v1 == 0) goto label_0x5c5720;                           // 0x005c5774: beqz $v1, 0x5c5720
    v1 = 1;                                                     // 0x005c5778: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x005c577c: move $v0, $zero
    *(uint32_t*)((s1) + -0x47f4) = v1;                          // 0x005c5780: sw $v1, -0x47f4($s1)
label_0x5c5784:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c5784: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c5788: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c578c: ld $s0, 0($sp)
    return;                                                     // 0x005c5790: jr $ra
    sp = sp + 0x30;                                             // 0x005c5794: addiu $sp, $sp, 0x30
}