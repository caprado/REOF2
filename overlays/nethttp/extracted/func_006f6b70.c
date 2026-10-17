void func_006f6b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) { v1 = *(int64_t*)((a0) + 8); goto label_0x6f6b80; }  // 0x006f6b70: bnezl $a0, 0x6f6b80
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6b74: ld $v1, 8($a0)
    return;                                                     // 0x006f6b78: jr $ra
    v0 = -1;                                                    // 0x006f6b7c: addiu $v0, $zero, -1
label_0x6f6b80:
    v0 = 0xff << 16;                                            // 0x006f6b80: lui $v0, 0xff
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x006f6b84: ori $v0, $v0, 0xffff
    return;                                                     // 0x006f6b88: jr $ra
    v0 = v1 & v0;                                               // 0x006f6b8c: and $v0, $v1, $v0
}