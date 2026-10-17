void func_005d1190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d1190: addiu $sp, $sp, -0x10
    a0 = 0x60 << 16;                                            // 0x005d1194: lui $a0, 0x60
    *(uint64_t*)(sp) = ra;                                      // 0x005d1198: sd $ra, 0($sp)
    a0 = 0x005fe6a0;  // a0 + -0x1960                           // 0x005d119c: addiu $a0, $a0, -0x1960
    a1 = 0;                                                     // 0x005d11a0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d11a4: jal 0x107c70
    a2 = 0x18;                                                  // 0x005d11a8: addiu $a2, $zero, 0x18
    a0 = 0x6b << 16;                                            // 0x005d11ac: lui $a0, 0x6b
    a1 = 0;                                                     // 0x005d11b0: move $a1, $zero
    a0 = 0x006ae3e0;  // a0 + -0x1c20                           // 0x005d11b4: addiu $a0, $a0, -0x1c20
    func_00107c70();  // 107c70                                 // 0x005d11b8: jal 0x107c70
    a2 = 0x1d;                                                  // 0x005d11bc: addiu $a2, $zero, 0x1d
    ra = *(int64_t*)(sp);                                       // 0x005d11c0: ld $ra, 0($sp)
    return;                                                     // 0x005d11c4: jr $ra
    sp = sp + 0x10;                                             // 0x005d11c8: addiu $sp, $sp, 0x10
}