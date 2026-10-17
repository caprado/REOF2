void func_00555d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00555d10: addiu $sp, $sp, -0x10
    a1 = 0x64 << 16;                                            // 0x00555d14: lui $a1, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00555d18: sd $ra, 0($sp)
    func_0010ac68();  // 10ac68                                 // 0x00555d1c: jal 0x10ac68
    a1 = 0x00639450;  // a1 + -0x6bb0                           // 0x00555d20: addiu $a1, $a1, -0x6bb0
    ra = *(int64_t*)(sp);                                       // 0x00555d24: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00555d28: move $v0, $zero
    return;                                                     // 0x00555d2c: jr $ra
    sp = sp + 0x10;                                             // 0x00555d30: addiu $sp, $sp, 0x10
}