/** @category game/entity @status complete @author caprado */
void func_001b0d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x54 << 16;                                            // 0x001b0d20: lui $a2, 0x54
    a1 = 0;                                                     // 0x001b0d24: move $a1, $zero
    a2 = 0x0053fdb0;  // a2 + -0x250                            // 0x001b0d28: addiu $a2, $a2, -0x250
    a0 = -1;                                                    // 0x001b0d2c: addiu $a0, $zero, -1
label_0x1b0d30:
    a1 = a1 + 1;                                                // 0x001b0d30: addiu $a1, $a1, 1
    *(uint32_t*)(a2) = a0;                                      // 0x001b0d34: sw $a0, 0($a2)
    v1 = (a1 < 0x2bc) ? 1 : 0;                                  // 0x001b0d38: slti $v1, $a1, 0x2bc
    a2 = a2 + 4;                                                // 0x001b0d3c: addiu $a2, $a2, 4
    /* nop */                                                   // 0x001b0d40: nop 
    if (v1 != 0) goto label_0x1b0d30;                           // 0x001b0d44: bnez $v1, 0x1b0d30
    /* nop */                                                   // 0x001b0d48: nop 
    return;                                                     // 0x001b0d4c: jr $ra
}