void func_00558460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00558460: addiu $sp, $sp, -0x10
    a0 = 0x67 << 16;                                            // 0x00558464: lui $a0, 0x67
    *(uint64_t*)(sp) = ra;                                      // 0x00558468: sd $ra, 0($sp)
    a0 = 0x0066c114;  // a0 + -0x3eec                           // 0x0055846c: addiu $a0, $a0, -0x3eec
    a1 = 0;                                                     // 0x00558470: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00558474: jal 0x107c70
    a2 = 0x300;                                                 // 0x00558478: addiu $a2, $zero, 0x300
    a0 = 0x67 << 16;                                            // 0x0055847c: lui $a0, 0x67
    a2 = 0x67 << 16;                                            // 0x00558480: lui $a2, 0x67
    a0 = 0x0066c114;  // a0 + -0x3eec                           // 0x00558484: addiu $a0, $a0, -0x3eec
    a1 = 0x300;                                                 // 0x00558488: addiu $a1, $zero, 0x300
    func_005583f0();  // 5583f0                                 // 0x0055848c: jal 0x5583f0
    a2 = 0x00671c50;  // a2 + 0x1c50                            // 0x00558490: addiu $a2, $a2, 0x1c50
    ra = *(int64_t*)(sp);                                       // 0x00558494: ld $ra, 0($sp)
    return;                                                     // 0x00558498: jr $ra
    sp = sp + 0x10;                                             // 0x0055849c: addiu $sp, $sp, 0x10
}