void func_006e9710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e9710: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006e9714: sd $ra, 0($sp)
    func_006f8988();  // 6f8988                                 // 0x006e9718: jal 0x6f8988
    /* nop */                                                   // 0x006e971c: nop 
    a0 = v0;                                                    // 0x006e9720: move $a0, $v0
    v0 = 0x74 << 16;                                            // 0x006e9724: lui $v0, 0x74
    a1 = 0x00744070;  // v0 + 0x4070                            // 0x006e9728: addiu $a1, $v0, 0x4070
    v1 = g_007440c4;  // Global at 0x007440c4                   // 0x006e972c: lw $v1, 0x54($a1)
    if (v1 != 0) goto label_0x6e9740;                           // 0x006e9730: bnez $v1, 0x6e9740
    ra = *(int64_t*)(sp);                                       // 0x006e9734: ld $ra, 0($sp)
    v0 = a0 + 0x10;                                             // 0x006e9738: addiu $v0, $a0, 0x10
    g_007440c4 = v0;  // Global at 0x007440c4                   // 0x006e973c: sw $v0, 0x54($a1)
label_0x6e9740:
    return;                                                     // 0x006e9740: jr $ra
    sp = sp + 0x10;                                             // 0x006e9744: addiu $sp, $sp, 0x10
}