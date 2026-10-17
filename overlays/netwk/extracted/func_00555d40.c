void func_00555d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00555d40: addiu $sp, $sp, -0x10
    a1 = 0x64 << 16;                                            // 0x00555d44: lui $a1, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00555d48: sd $ra, 0($sp)
    func_0010ac68();  // 10ac68                                 // 0x00555d4c: jal 0x10ac68
    a1 = 0x00639458;  // a1 + -0x6ba8                           // 0x00555d50: addiu $a1, $a1, -0x6ba8
    ra = *(int64_t*)(sp);                                       // 0x00555d54: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00555d58: move $v0, $zero
    return;                                                     // 0x00555d5c: jr $ra
    sp = sp + 0x10;                                             // 0x00555d60: addiu $sp, $sp, 0x10
}