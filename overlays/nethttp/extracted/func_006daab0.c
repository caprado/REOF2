void func_006daab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006daab0: move $v0, $a0
    a3 = a1;                                                    // 0x006daab4: move $a3, $a1
    sp = sp + -0x10;                                            // 0x006daab8: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006daabc: move $t0, $a2
    a0 = 0x6d << 16;                                            // 0x006daac0: lui $a0, 0x6d
    a1 = 0x71 << 16;                                            // 0x006daac4: lui $a1, 0x71
    *(uint64_t*)(sp) = ra;                                      // 0x006daac8: sd $ra, 0($sp)
    a0 = 0x006ce5e0;  // a0 + -0x1a20                           // 0x006daacc: addiu $a0, $a0, -0x1a20
    a1 = 0x0070c298;  // a1 + -0x3d68                           // 0x006daad0: addiu $a1, $a1, -0x3d68
    func_006dabd8();  // 6dabd8                                 // 0x006daad4: jal 0x6dabd8
    a2 = v0;                                                    // 0x006daad8: move $a2, $v0
    ra = *(int64_t*)(sp);                                       // 0x006daadc: ld $ra, 0($sp)
    return;                                                     // 0x006daae0: jr $ra
    sp = sp + 0x10;                                             // 0x006daae4: addiu $sp, $sp, 0x10
}