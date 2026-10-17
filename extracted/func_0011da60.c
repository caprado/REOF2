void func_0011da60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = (unsigned)a2 >> 2;                                     // 0x0011da60: srl $a2, $a2, 2
    if (a2 == 0) goto label_0x11da90;                           // 0x0011da64: beqz $a2, 0x11da90
    a3 = 0;                                                     // 0x0011da68: move $a3, $zero
    /* nop */                                                   // 0x0011da6c: nop 
label_0x11da70:
    v1 = *(int32_t*)(a1);                                       // 0x0011da70: lw $v1, 0($a1)
    a3 = a3 + 1;                                                // 0x0011da74: addiu $a3, $a3, 1
    a1 = a1 + 4;                                                // 0x0011da78: addiu $a1, $a1, 4
    v0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x0011da7c: sltu $v0, $a3, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x0011da80: sw $v1, 0($a0)
    a0 = a0 + 4;                                                // 0x0011da84: addiu $a0, $a0, 4
    if (v0 != 0) goto label_0x11da70;                           // 0x0011da88: bnez $v0, 0x11da70
    /* nop */                                                   // 0x0011da8c: nop 
label_0x11da90:
    return;                                                     // 0x0011da90: jr $ra
    v0 = 0;                                                     // 0x0011da94: move $v0, $zero
}