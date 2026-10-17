void func_00178960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00178960: addiu $sp, $sp, -0x10
    a1 = 0xff00 << 16;                                          // 0x00178964: lui $a1, 0xff00
    *(uint64_t*)(sp) = ra;                                      // 0x00178968: sd $ra, 0($sp)
    a1 = 0xff000601;  // a1 | 0x601                             // 0x0017896c: ori $a1, $a1, 0x601
    ra = *(int64_t*)(sp);                                       // 0x00178970: ld $ra, 0($sp)
    return func_001698d0();  // Tail call                       // 0x00178974: j 0x1698d0
    sp = sp + 0x10;                                             // 0x00178978: addiu $sp, $sp, 0x10
}