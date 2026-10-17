void func_001bca60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001bca60: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001bca64: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001bca68: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001bca6c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x001bca70: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x001bca74: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x001bca78: move $s1, $a1
    s0 = a2;                                                    // 0x001bca7c: move $s0, $a2
label_0x1bca80:
    a0 = s2;                                                    // 0x001bca80: move $a0, $s2
    a1 = s1;                                                    // 0x001bca84: move $a1, $s1
    a2 = s0;                                                    // 0x001bca88: move $a2, $s0
    func_0011c458();  // 11c458                                 // 0x001bca8c: jal 0x11c458
    a3 = sp + 0x4c;                                             // 0x001bca90: addiu $a3, $sp, 0x4c
    if (v0 < 0) goto label_0x1bca80;                            // 0x001bca94: bltz $v0, 0x1bca80
    /* nop */                                                   // 0x001bca98: nop 
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x001bca9c: lw $v0, 0x4c($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x001bcaa0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001bcaa4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001bcaa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001bcaac: lq $s0, 0($sp)
    v0 = v0 ^ 1;                                                // 0x001bcab0: xori $v0, $v0, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x001bcab4: sltiu $v0, $v0, 1
    v0 = -v0;                                                   // 0x001bcab8: negu $v0, $v0
    return;                                                     // 0x001bcabc: jr $ra
    sp = sp + 0x50;                                             // 0x001bcac0: addiu $sp, $sp, 0x50
}