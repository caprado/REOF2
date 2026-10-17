void func_00546130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00546130: addiu $sp, $sp, -0x10
    a0 = 0x60 << 16;                                            // 0x00546134: lui $a0, 0x60
    a1 = 0x36 << 16;                                            // 0x00546138: lui $a1, 0x36
    *(uint64_t*)(sp) = ra;                                      // 0x0054613c: sd $ra, 0($sp)
    a0 = 0x005fdce0;  // a0 + -0x2320                           // 0x00546140: addiu $a0, $a0, -0x2320
    a1 = 0x0035fa80;  // a1 + -0x580                            // 0x00546144: addiu $a1, $a1, -0x580
    func_00107ab8();  // 107ab8                                 // 0x00546148: jal 0x107ab8
    a2 = 0x960;                                                 // 0x0054614c: addiu $a2, $zero, 0x960
    a0 = 0x60 << 16;                                            // 0x00546150: lui $a0, 0x60
    a1 = 0x36 << 16;                                            // 0x00546154: lui $a1, 0x36
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x00546158: addiu $a0, $a0, -0x2c80
    a1 = 0x0035fa80;  // a1 + -0x580                            // 0x0054615c: addiu $a1, $a1, -0x580
    func_00107ab8();  // 107ab8                                 // 0x00546160: jal 0x107ab8
    a2 = 0x960;                                                 // 0x00546164: addiu $a2, $zero, 0x960
    ra = *(int64_t*)(sp);                                       // 0x00546168: ld $ra, 0($sp)
    return;                                                     // 0x0054616c: jr $ra
    sp = sp + 0x10;                                             // 0x00546170: addiu $sp, $sp, 0x10
}