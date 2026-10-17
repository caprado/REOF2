void func_005d3630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d3630: addiu $sp, $sp, -0x20
    a0 = 0x2600;                                                // 0x005d3634: addiu $a0, $zero, 0x2600
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d3638: sd $ra, 0x10($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x005d363c: jal 0x1d3cb0
    *(vec128_t*)(sp) = s0;                                      // 0x005d3640: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x5d3678;                           // 0x005d3644: bnez $v0, 0x5d3678
    at = 0x31 << 16;                                            // 0x005d3648: lui $at, 0x31
    a0 = 0x75 << 16;                                            // 0x005d364c: lui $a0, 0x75
    s0 = g_003137fc;  // Global at 0x003137fc                   // 0x005d3650: lw $s0, 0x37fc($at)
    a0 = 0x00752660;  // a0 + 0x2660                            // 0x005d3654: addiu $a0, $a0, 0x2660
    a2 = 1;                                                     // 0x005d3658: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005d365c: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x005d3660: jal 0x1d3390
    a1 = s0;                                                    // 0x005d3664: move $a1, $s0
    if (v0 == 0) goto label_0x5d3678;                           // 0x005d3668: beqz $v0, 0x5d3678
    a1 = s0;                                                    // 0x005d366c: move $a1, $s0
    func_001d3600();  // 1d3600                                 // 0x005d3670: jal 0x1d3600
    a0 = 0x2600;                                                // 0x005d3674: addiu $a0, $zero, 0x2600
label_0x5d3678:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d3678: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d367c: lq $s0, 0($sp)
    return;                                                     // 0x005d3680: jr $ra
    sp = sp + 0x20;                                             // 0x005d3684: addiu $sp, $sp, 0x20
}