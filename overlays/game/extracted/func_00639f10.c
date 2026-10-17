void func_00639f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x639f20;                           // 0x00639f10: beqz $a1, 0x639f20
    v0 = 0;                                                     // 0x00639f14: move $v0, $zero
    goto label_0x639f38;                                        // 0x00639f18: b 0x639f38
    /* nop */                                                   // 0x00639f1c: nop 
label_0x639f20:
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00639f20: lw $v0, 0xbb8($a0)
    v1 = *(int8_t*)(a0);                                        // 0x00639f24: lb $v1, 0($a0)
    v0 = v0 & 0x1f0;                                            // 0x00639f28: andi $v0, $v0, 0x1f0
    if (v1 != 0) goto label_0x639f38;                           // 0x00639f2c: bnez $v1, 0x639f38
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00639f30: sltu $v0, $zero, $v0
    v0 = 1;                                                     // 0x00639f34: daddiu $v0, $zero, 1
label_0x639f38:
    return;                                                     // 0x00639f38: jr $ra
}