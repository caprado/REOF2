void func_006b8810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b8810: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b8814: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006b8818: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006b881c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x006b8820: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006b8824: sq $s0, 0x10($sp)
    s0 = *(int32_t*)((a0) + 0xc8);                              // 0x006b8828: lw $s0, 0xc8($a0)
    goto label_0x6b886c;                                        // 0x006b882c: b 0x6b886c
    s1 = 0;                                                     // 0x006b8830: move $s1, $zero
label_0x6b8834:
    v1 = s1 << 0xa;                                             // 0x006b8834: sll $v1, $s1, 0xa
    *(uint64_t*)(sp) = t3;                                      // 0x006b8838: sd $t3, 0($sp)
    a0 = a1;                                                    // 0x006b883c: move $a0, $a1
    v0 = *(int32_t*)((s2) + 0xa8);                              // 0x006b8840: lw $v0, 0xa8($s2)
    a2 = s0;                                                    // 0x006b8844: move $a2, $s0
    a3 = 1;                                                     // 0x006b8848: addiu $a3, $zero, 1
    t0 = 0;                                                     // 0x006b884c: move $t0, $zero
    t1 = 0;                                                     // 0x006b8850: move $t1, $zero
    t2 = 0;                                                     // 0x006b8854: move $t2, $zero
    func_001b6860();  // 1b6860                                 // 0x006b8858: jal 0x1b6860
    a1 = v0 + v1;                                               // 0x006b885c: addu $a1, $v0, $v1
    a1 = v0;                                                    // 0x006b8860: move $a1, $v0
    s0 = s0 + 4;                                                // 0x006b8864: addiu $s0, $s0, 4
    s1 = s1 + 1;                                                // 0x006b8868: addiu $s1, $s1, 1
label_0x6b886c:
    v0 = *(int32_t*)((s2) + 0xa0);                              // 0x006b886c: lw $v0, 0xa0($s2)
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x006b8870: sltu $v0, $s1, $v0
    if (v0 != 0) goto label_0x6b8834;                           // 0x006b8874: bnez $v0, 0x6b8834
    t3 = 0x10;                                                  // 0x006b8878: addiu $t3, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b887c: ld $ra, 0x40($sp)
    v0 = a1;                                                    // 0x006b8880: move $v0, $a1
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006b8884: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006b8888: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006b888c: lq $s0, 0x10($sp)
    return;                                                     // 0x006b8890: jr $ra
    sp = sp + 0x50;                                             // 0x006b8894: addiu $sp, $sp, 0x50
}