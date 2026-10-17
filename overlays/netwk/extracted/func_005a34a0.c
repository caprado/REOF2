void func_005a34a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x005a34a0: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005a34a4: lui $v0, 0xc
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005a34a8: lw $v1, 0x3814($at)
    v0 = 0x000c2100;  // v0 | 0x2100                            // 0x005a34ac: ori $v0, $v0, 0x2100
    a1 = 0;                                                     // 0x005a34b0: move $a1, $zero
    a2 = 0xf48;                                                 // 0x005a34b4: addiu $a2, $zero, 0xf48
    return func_00107c70();  // Tail call                       // 0x005a34b8: j 0x107c70
    a0 = v1 + v0;                                               // 0x005a34bc: addu $a0, $v1, $v0
}