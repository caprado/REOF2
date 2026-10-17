void func_007ec750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ec750: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007ec754: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ec758: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x1018);                            // 0x007ec75c: lbu $v0, 0x1018($a0)
    if (v0 != 0) goto label_0x7ec778;                           // 0x007ec760: bnez $v0, 0x7ec778
    s0 = a0;                                                    // 0x007ec764: move $s0, $a0
    v0 = v0 + 1;                                                // 0x007ec768: addiu $v0, $v0, 1
    a1 = 4;                                                     // 0x007ec76c: addiu $a1, $zero, 4
    func_007da650();  // 7da650                                 // 0x007ec770: jal 0x7da650
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007ec774: sb $v0, 0x1018($s0)
label_0x7ec778:
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007ec778: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7ec7c4;                           // 0x007ec77c: bnez $v0, 0x7ec7c4
    v0 = 0;                                                     // 0x007ec780: move $v0, $zero
    a0 = s0;                                                    // 0x007ec784: move $a0, $s0
    func_007ea6f0();  // 7ea6f0                                 // 0x007ec788: jal 0x7ea6f0
    a1 = 0x10;                                                  // 0x007ec78c: addiu $a1, $zero, 0x10
    v0 = *(uint16_t*)((s0) + 0x10b0);                           // 0x007ec790: lhu $v0, 0x10b0($s0)
    if (v0 == 0) goto label_0x7ec7b8;                           // 0x007ec794: beqz $v0, 0x7ec7b8
    a0 = s0;                                                    // 0x007ec798: move $a0, $s0
    func_007eb0c0();  // 7eb0c0                                 // 0x007ec79c: jal 0x7eb0c0
    a0 = s0;                                                    // 0x007ec7a0: move $a0, $s0
    if (v0 == 0) goto label_0x7ec7b4;                           // 0x007ec7a4: beqz $v0, 0x7ec7b4
    /* nop */                                                   // 0x007ec7a8: nop 
    goto label_0x7ec7c4;                                        // 0x007ec7ac: b 0x7ec7c4
    v0 = 1;                                                     // 0x007ec7b0: addiu $v0, $zero, 1
label_0x7ec7b4:
    a0 = s0;                                                    // 0x007ec7b4: move $a0, $s0
label_0x7ec7b8:
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec7b8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec7bc: move $a1, $zero
    v0 = 0;                                                     // 0x007ec7c0: move $v0, $zero
label_0x7ec7c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007ec7c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ec7c8: lq $s0, 0($sp)
    return;                                                     // 0x007ec7cc: jr $ra
    sp = sp + 0x20;                                             // 0x007ec7d0: addiu $sp, $sp, 0x20
}