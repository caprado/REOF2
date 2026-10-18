/** @category game/ui @status complete @author caprado */
void func_0055adc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 + 0x3da0;                                           // 0x0055adc0: addiu $a1, $a0, 0x3da0
    a2 = 0x39;                                                  // 0x0055adc4: addiu $a2, $zero, 0x39
label_0x55adc8:
    a2 = a2 + 1;                                                // 0x0055adc8: addiu $a2, $a2, 1
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x0055adcc: sh $zero, 2($a1)
    v1 = (a2 < 0x5e) ? 1 : 0;                                   // 0x0055add0: slti $v1, $a2, 0x5e
    a1 = a1 + 0x48;                                             // 0x0055add4: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x0055add8: nop 
    if (v1 != 0) goto label_0x55adc8;                           // 0x0055addc: bnez $v1, 0x55adc8
    /* nop */                                                   // 0x0055ade0: nop 
    return;                                                     // 0x0055ade4: jr $ra
    *(uint16_t*)((a0) + 0x4b6a) = 0;                            // 0x0055ade8: sh $zero, 0x4b6a($a0)
}