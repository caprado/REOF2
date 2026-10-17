void func_001007e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001007e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001007e4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001007e8: sd $s1, 0x10($sp)
    s2 = 1;                                                     // 0x001007ec: addiu $s2, $zero, 1
    s1 = 0x1f << 16;                                            // 0x001007f0: lui $s1, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x001007f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001007f8: sd $ra, 0x30($sp)
    func_0011d320();  // 11d320                                 // 0x001007fc: jal 0x11d320
    g_001edf24 = s2;  // Global at 0x001edf24                   // 0x00100800: sw $s2, -0x20dc($s1)
}