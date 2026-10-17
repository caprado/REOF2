void func_0066f970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066f970: lui $at, 0x49
    a0 = *(int32_t*)(a0);                                       // 0x0066f974: lw $a0, 0($a0)
    v1 = g_004900fc;  // Global at 0x004900fc                   // 0x0066f978: lw $v1, 0xfc($at)
    a1 = 1;                                                     // 0x0066f97c: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x0066f980: move $v0, $zero
    a0 = a1 << a0;                                              // 0x0066f984: sllv $a0, $a1, $a0
    v1 = v1 | a0;                                               // 0x0066f988: or $v1, $v1, $a0
    at = 0x49 << 16;                                            // 0x0066f98c: lui $at, 0x49
    return;                                                     // 0x0066f990: jr $ra
    g_004900fc = v1;  // Global at 0x004900fc                   // 0x0066f994: sw $v1, 0xfc($at)
}