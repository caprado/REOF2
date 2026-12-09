void func_006d6a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d6a90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d6a94: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x006d6a98: lh $v1, 0xe($a0)
    v1 = v1 + -1;                                               // 0x006d6a9c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xe) = v1;                              // 0x006d6aa0: sh $v1, 0xe($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d6aa4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d6aa8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d6abc;                            // 0x006d6aac: bgtz $v1, 0x6d6abc
    a1 = 2;                                                     // 0x006d6ab0: addiu $a1, $zero, 2
    func_006d6d20();  // 6d6d20                                 // 0x006d6ab4: jal 0x6d6d20
    a2 = 0;                                                     // 0x006d6ab8: move $a2, $zero
label_0x6d6abc:
    ra = *(int64_t*)(sp);                                       // 0x006d6abc: ld $ra, 0($sp)
    return;                                                     // 0x006d6ac0: jr $ra
    sp = sp + 0x10;                                             // 0x006d6ac4: addiu $sp, $sp, 0x10
}