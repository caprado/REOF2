void func_0034a880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x1324;                                                // 0x0034a880: addiu $v1, $zero, 0x1324
    a2 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x0034a884: mult $a2, $a1, $v1
    a1 = g_0024affc;  // Global at 0x0024affc (gp-0x60f4)       // 0x0034a888: lw $a1, -0x60f4($gp)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0034a88c: lw $v1, 0x34($a0)
    a1 = a1 + a2;                                               // 0x0034a890: addu $a1, $a1, $a2
    *(uint32_t*)((v1) + 0x1460) = a1;                           // 0x0034a894: sw $a1, 0x1460($v1)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0034a898: lw $v1, 0x34($a0)
    a0 = g_0024affc;  // Global at 0x0024affc (gp-0x60f4)       // 0x0034a89c: lw $a0, -0x60f4($gp)
    a0 = a0 + a2;                                               // 0x0034a8a0: addu $a0, $a0, $a2
    a0 = a0 + 0x74;                                             // 0x0034a8a4: addiu $a0, $a0, 0x74
    return;                                                     // 0x0034a8a8: jr $ra
    *(uint32_t*)((v1) + 0x1464) = a0;                           // 0x0034a8ac: sw $a0, 0x1464($v1)
}