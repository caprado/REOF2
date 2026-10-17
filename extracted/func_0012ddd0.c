void func_0012ddd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012ddd0: addiu $sp, $sp, -0x10
    a0 = 0x20 << 16;                                            // 0x0012ddd4: lui $a0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0012ddd8: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x0012dddc: move $a1, $zero
    a0 = 0x002004e0;  // a0 + 0x4e0                             // 0x0012dde0: addiu $a0, $a0, 0x4e0
    a2 = 0xc0;                                                  // 0x0012dde4: addiu $a2, $zero, 0xc0
    ra = *(int64_t*)(sp);                                       // 0x0012dde8: ld $ra, 0($sp)
    return func_00107c70();  // Tail call                       // 0x0012ddec: j 0x107c70
    sp = sp + 0x10;                                             // 0x0012ddf0: addiu $sp, $sp, 0x10
}