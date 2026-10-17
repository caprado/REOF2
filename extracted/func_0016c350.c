void func_0016c350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 + 0xda4;                                            // 0x0016c350: addiu $a0, $a0, 0xda4
    v0 = 0x7fff << 16;                                          // 0x0016c354: lui $v0, 0x7fff
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x0016c358: lw $v1, 0x20($a0)
    v0 = 0x7fffffff;  // v0 | 0xffff                            // 0x0016c35c: ori $v0, $v0, 0xffff
    if (v1 == v0) goto label_0x16c36c;                          // 0x0016c360: beq $v1, $v0, 0x16c36c
    v0 = 1;                                                     // 0x0016c364: addiu $v0, $zero, 1
    *(uint32_t*)(a0) = v0;                                      // 0x0016c368: sw $v0, 0($a0)
label_0x16c36c:
    return;                                                     // 0x0016c36c: jr $ra
}