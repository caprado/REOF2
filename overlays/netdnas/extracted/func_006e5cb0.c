void func_006e5cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e5cb0: addiu $sp, $sp, -0x10
    a0 = 0x6f << 16;                                            // 0x006e5cb4: lui $a0, 0x6f
    *(uint64_t*)(sp) = ra;                                      // 0x006e5cb8: sd $ra, 0($sp)
    func_006e6830();  // 6e6830                                 // 0x006e5cbc: jal 0x6e6830
    a0 = 0x006f6188;  // a0 + 0x6188                            // 0x006e5cc0: addiu $a0, $a0, 0x6188
    a0 = 0x6f << 16;                                            // 0x006e5cc4: lui $a0, 0x6f
    func_006e6850();  // 6e6850                                 // 0x006e5cc8: jal 0x6e6850
    a0 = 0x006f6320;  // a0 + 0x6320                            // 0x006e5ccc: addiu $a0, $a0, 0x6320
    a0 = 0x6f << 16;                                            // 0x006e5cd0: lui $a0, 0x6f
    func_006e6840();  // 6e6840                                 // 0x006e5cd4: jal 0x6e6840
    a0 = 0x006f4a38;  // a0 + 0x4a38                            // 0x006e5cd8: addiu $a0, $a0, 0x4a38
    a0 = 0x6f << 16;                                            // 0x006e5cdc: lui $a0, 0x6f
    func_006e6860();  // 6e6860                                 // 0x006e5ce0: jal 0x6e6860
    a0 = 0x006f4b68;  // a0 + 0x4b68                            // 0x006e5ce4: addiu $a0, $a0, 0x4b68
    ra = *(int64_t*)(sp);                                       // 0x006e5ce8: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x006e5cec: addiu $v0, $zero, 1
    return;                                                     // 0x006e5cf0: jr $ra
    sp = sp + 0x10;                                             // 0x006e5cf4: addiu $sp, $sp, 0x10
}