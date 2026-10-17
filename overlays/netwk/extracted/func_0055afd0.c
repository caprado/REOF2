void func_0055afd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x64 << 16;                                            // 0x0055afd0: lui $a2, 0x64
    a1 = 0x86;                                                  // 0x0055afd4: addiu $a1, $zero, 0x86
    a2 = 0x0063b670;  // a2 + -0x4990                           // 0x0055afd8: addiu $a2, $a2, -0x4990
label_0x55afdc:
    v1 = *(int8_t*)(a2);                                        // 0x0055afdc: lb $v1, 0($a2)
    a1 = a1 + -1;                                               // 0x0055afe0: addiu $a1, $a1, -1
    v0 = *(int8_t*)((a2) + 1);                                  // 0x0055afe4: lb $v0, 1($a2)
    *(uint8_t*)(a0) = v1;                                       // 0x0055afe8: sb $v1, 0($a0)
    a2 = a2 + 2;                                                // 0x0055afec: addiu $a2, $a2, 2
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x0055aff0: sb $v0, 1($a0)
    if (a1 > 0) goto label_0x55afdc;                            // 0x0055aff4: bgtz $a1, 0x55afdc
    a0 = a0 + 2;                                                // 0x0055aff8: addiu $a0, $a0, 2
    return;                                                     // 0x0055affc: jr $ra
    v0 = 0;                                                     // 0x0055b000: move $v0, $zero
}