void func_006b2828() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2828: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x6b283c;                           // 0x006b282c: bnez $a0, 0x6b283c
    *(uint64_t*)(sp) = ra;                                      // 0x006b2830: sd $ra, 0($sp)
    goto label_0x6b284c;                                        // 0x006b2834: b 0x6b284c
    v0 = 0;                                                     // 0x006b2838: move $v0, $zero
label_0x6b283c:
    a1 = 0x71 << 16;                                            // 0x006b283c: lui $a1, 0x71
    func_006b3bf8();  // 6b3bf8                                 // 0x006b2840: jal 0x6b3bf8
    a1 = 0x00709338;  // a1 + -0x6cc8                           // 0x006b2844: addiu $a1, $a1, -0x6cc8
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b2848: sltiu $v0, $v0, 1
label_0x6b284c:
    ra = *(int64_t*)(sp);                                       // 0x006b284c: ld $ra, 0($sp)
    return;                                                     // 0x006b2850: jr $ra
    sp = sp + 0x10;                                             // 0x006b2854: addiu $sp, $sp, 0x10
}