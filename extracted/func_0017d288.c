void func_0017d288() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 4);                                 // 0x0017d288: lw $a3, 4($a0)
    v1 = *(int32_t*)(a0);                                       // 0x0017d28c: lw $v1, 0($a0)
    a3 = lo = (uint64_t)a1 * a3; hi = high32;                   // 0x0017d290: mult $a3, $a1, $a3
    v0 = *(int32_t*)((a0) + 8);                                 // 0x0017d294: lw $v0, 8($a0)
    v0 = v0 - a1;                                               // 0x0017d298: subu $v0, $v0, $a1
    *(uint32_t*)((a0) + 8) = v0;                                // 0x0017d29c: sw $v0, 8($a0)
    v1 = v1 + a3;                                               // 0x0017d2a0: addu $v1, $v1, $a3
    v1 = v1 + a2;                                               // 0x0017d2a4: addu $v1, $v1, $a2
    return;                                                     // 0x0017d2a8: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x0017d2ac: sw $v1, 0($a0)
}