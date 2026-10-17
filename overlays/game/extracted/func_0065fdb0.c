void func_0065fdb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0065fdb0: addiu $sp, $sp, -0x10
    a0 = 0x49 << 16;                                            // 0x0065fdb4: lui $a0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x0065fdb8: sd $ra, 0($sp)
    a0 = 0x00490080;  // a0 + 0x80                              // 0x0065fdbc: addiu $a0, $a0, 0x80
    a1 = 0xff;                                                  // 0x0065fdc0: addiu $a1, $zero, 0xff
    func_00107c70();  // 107c70                                 // 0x0065fdc4: jal 0x107c70
    a2 = 0x10;                                                  // 0x0065fdc8: addiu $a2, $zero, 0x10
    a0 = 0x49 << 16;                                            // 0x0065fdcc: lui $a0, 0x49
    a1 = 0;                                                     // 0x0065fdd0: move $a1, $zero
    a0 = 0x00490090;  // a0 + 0x90                              // 0x0065fdd4: addiu $a0, $a0, 0x90
    func_00107c70();  // 107c70                                 // 0x0065fdd8: jal 0x107c70
    a2 = 0x10;                                                  // 0x0065fddc: addiu $a2, $zero, 0x10
    a0 = 0x49 << 16;                                            // 0x0065fde0: lui $a0, 0x49
    a1 = 0;                                                     // 0x0065fde4: move $a1, $zero
    a0 = 0x004900d0;  // a0 + 0xd0                              // 0x0065fde8: addiu $a0, $a0, 0xd0
    func_00107c70();  // 107c70                                 // 0x0065fdec: jal 0x107c70
    a2 = 0x10;                                                  // 0x0065fdf0: addiu $a2, $zero, 0x10
    a0 = 0x49 << 16;                                            // 0x0065fdf4: lui $a0, 0x49
    a1 = -1;                                                    // 0x0065fdf8: addiu $a1, $zero, -1
    a0 = 0x004900b0;  // a0 + 0xb0                              // 0x0065fdfc: addiu $a0, $a0, 0xb0
    func_00107c70();  // 107c70                                 // 0x0065fe00: jal 0x107c70
    a2 = 0x10;                                                  // 0x0065fe04: addiu $a2, $zero, 0x10
    ra = *(int64_t*)(sp);                                       // 0x0065fe08: ld $ra, 0($sp)
    return;                                                     // 0x0065fe0c: jr $ra
    sp = sp + 0x10;                                             // 0x0065fe10: addiu $sp, $sp, 0x10
}