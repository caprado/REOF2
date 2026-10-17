void func_0055bd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = 0x64 << 16;                                            // 0x0055bd70: lui $a0, 0x64
    v0 = 2 << 16;                                               // 0x0055bd74: lui $v0, 2
    a0 = 0x00641340;  // a0 + 0x1340                            // 0x0055bd78: addiu $a0, $a0, 0x1340
    v1 = 0x000294a3;  // v0 | 0x94a3                            // 0x0055bd7c: ori $v1, $v0, 0x94a3
label_0x55bd80:
    v0 = *(int8_t*)(a0);                                        // 0x0055bd80: lb $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x0055bd84: addiu $v1, $v1, -1
    *(uint8_t*)(a1) = v0;                                       // 0x0055bd88: sb $v0, 0($a1)
    a0 = a0 + 1;                                                // 0x0055bd8c: addiu $a0, $a0, 1
    a1 = a1 + 1;                                                // 0x0055bd90: addiu $a1, $a1, 1
    if (v1 > 0) goto label_0x55bd80;                            // 0x0055bd94: bgtz $v1, 0x55bd80
    /* nop */                                                   // 0x0055bd98: nop 
    return;                                                     // 0x0055bd9c: jr $ra
    v0 = 0;                                                     // 0x0055bda0: move $v0, $zero
}