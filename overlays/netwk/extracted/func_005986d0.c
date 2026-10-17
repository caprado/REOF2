void func_005986d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005986d0: addiu $sp, $sp, -0x60
    v0 = -1;                                                    // 0x005986d4: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005986d8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005986dc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005986e0: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005986e4: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005986e8: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005986ec: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005986f0: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005986f4: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005986f8: sq $s0, 0($sp)
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x005986fc: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x598710;                          // 0x00598700: bne $v1, $v0, 0x598710
    s1 = a3;                                                    // 0x00598704: move $s1, $a3
    goto label_0x598778;                                        // 0x00598708: b 0x598778
    v0 = -3;                                                    // 0x0059870c: addiu $v0, $zero, -3
label_0x598710:
    *(uint32_t*)(s1) = 0;                                       // 0x00598710: sw $zero, 0($s1)
    func_005984c0();  // 5984c0                                 // 0x00598714: jal 0x5984c0
    a3 = g_0024b3e4;  // Global at 0x0024b3e4 (gp-0x5d0c)       // 0x00598718: lw $a3, -0x5d0c($gp)
    if (v0 == 0) goto label_0x598734;                           // 0x0059871c: beqz $v0, 0x598734
    s0 = 0;                                                     // 0x00598720: move $s0, $zero
    s2 = v0;                                                    // 0x00598724: move $s2, $v0
    v0 = *(int32_t*)(s1);                                       // 0x00598728: lw $v0, 0($s1)
    v0 = v0 + 1;                                                // 0x0059872c: addiu $v0, $v0, 1
    *(uint32_t*)(s1) = v0;                                      // 0x00598730: sw $v0, 0($s1)
label_0x598734:
    v0 = g_0024b3e4;  // Global at 0x0024b3e4 (gp-0x5d0c)       // 0x00598734: lw $v0, -0x5d0c($gp)
    if (s0 == v0) goto label_0x598768;                          // 0x00598738: beq $s0, $v0, 0x598768
    a0 = s4;                                                    // 0x0059873c: move $a0, $s4
    a1 = s3;                                                    // 0x00598740: move $a1, $s3
    a2 = s2;                                                    // 0x00598744: move $a2, $s2
    func_005984c0();  // 5984c0                                 // 0x00598748: jal 0x5984c0
    a3 = s0;                                                    // 0x0059874c: move $a3, $s0
    if (v0 == 0) goto label_0x598768;                           // 0x00598750: beqz $v0, 0x598768
    /* nop */                                                   // 0x00598754: nop 
    s2 = v0;                                                    // 0x00598758: move $s2, $v0
    v0 = *(int32_t*)(s1);                                       // 0x0059875c: lw $v0, 0($s1)
    v0 = v0 + 1;                                                // 0x00598760: addiu $v0, $v0, 1
    *(uint32_t*)(s1) = v0;                                      // 0x00598764: sw $v0, 0($s1)
label_0x598768:
    s0 = s0 + 1;                                                // 0x00598768: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x0059876c: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x598734;                           // 0x00598770: bnez $v0, 0x598734
    v0 = 1;                                                     // 0x00598774: addiu $v0, $zero, 1
label_0x598778:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00598778: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059877c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00598780: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00598784: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00598788: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059878c: lq $s0, 0($sp)
    return;                                                     // 0x00598790: jr $ra
    sp = sp + 0x60;                                             // 0x00598794: addiu $sp, $sp, 0x60
}