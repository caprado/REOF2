void func_001283d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001283d0: addiu $sp, $sp, -0x10
    t0 = 0x1f << 16;                                            // 0x001283d4: lui $t0, 0x1f
    *(uint64_t*)(sp) = ra;                                      // 0x001283d8: sd $ra, 0($sp)
    v0 = -0x40;                                                 // 0x001283dc: addiu $v0, $zero, -0x40
    t0 = 0x001f38d0;  // t0 + 0x38d0                            // 0x001283e0: addiu $t0, $t0, 0x38d0
    t1 = 0x800;                                                 // 0x001283e4: addiu $t1, $zero, 0x800
    ra = *(int64_t*)(sp);                                       // 0x001283e8: ld $ra, 0($sp)
    t0 = t0 & v0;                                               // 0x001283ec: and $t0, $t0, $v0
    return func_001284a0();  // Tail call                       // 0x001283f0: j 0x1284a0
    sp = sp + 0x10;                                             // 0x001283f4: addiu $sp, $sp, 0x10
}