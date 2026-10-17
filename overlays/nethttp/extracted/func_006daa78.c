void func_006daa78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006daa78: move $v0, $a0
    a3 = a1;                                                    // 0x006daa7c: move $a3, $a1
    sp = sp + -0x10;                                            // 0x006daa80: addiu $sp, $sp, -0x10
    t0 = a2;                                                    // 0x006daa84: move $t0, $a2
    a0 = 0x70 << 16;                                            // 0x006daa88: lui $a0, 0x70
    a1 = 0x71 << 16;                                            // 0x006daa8c: lui $a1, 0x71
    *(uint64_t*)(sp) = ra;                                      // 0x006daa90: sd $ra, 0($sp)
    a0 = 0x006ffcd0;  // a0 + -0x330                            // 0x006daa94: addiu $a0, $a0, -0x330
    a1 = 0x0070c288;  // a1 + -0x3d78                           // 0x006daa98: addiu $a1, $a1, -0x3d78
    func_006dabd8();  // 6dabd8                                 // 0x006daa9c: jal 0x6dabd8
    a2 = v0;                                                    // 0x006daaa0: move $a2, $v0
    ra = *(int64_t*)(sp);                                       // 0x006daaa4: ld $ra, 0($sp)
    return;                                                     // 0x006daaa8: jr $ra
    sp = sp + 0x10;                                             // 0x006daaac: addiu $sp, $sp, 0x10
}