void func_001cc010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint16_t*)((a0) + 0x1b0);                            // 0x001cc010: lhu $a1, 0x1b0($a0)
    v1 = *(int32_t*)((a0) + 0x1a8);                             // 0x001cc014: lw $v1, 0x1a8($a0)
    v0 = *(int32_t*)((a0) + 0x1ac);                             // 0x001cc018: lw $v0, 0x1ac($a0)
    v1 = v1 + a1;                                               // 0x001cc01c: addu $v1, $v1, $a1
    v1 = v1 - v0;                                               // 0x001cc020: subu $v1, $v1, $v0
    v0 = v1 << 2;                                               // 0x001cc024: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x001cc028: addu $v0, $v0, $v1
    lo = v0 / a1; hi = v0 % a1;                                 // 0x001cc02c: div $zero, $v0, $a1
    /* nop */                                                   // 0x001cc030: nop 
    /* nop */                                                   // 0x001cc034: nop 
    v0 = lo;                                                    // 0x001cc038: mflo $v0
    return;                                                     // 0x001cc03c: jr $ra
    v0 = v0 & 0xff;                                             // 0x001cc040: andi $v0, $v0, 0xff
}