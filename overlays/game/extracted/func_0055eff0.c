/** @category game/entity @status complete @author caprado */
void func_0055eff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int8_t*)((a0) + 0x1f1);                              // 0x0055eff0: lb $a1, 0x1f1($a0)
    v1 = -0x7e;                                                 // 0x0055eff4: addiu $v1, $zero, -0x7e
    v1 = a1 | v1;                                               // 0x0055eff8: or $v1, $a1, $v1
    return;                                                     // 0x0055effc: jr $ra
    *(uint8_t*)((a0) + 0x1f1) = v1;                             // 0x0055f000: sb $v1, 0x1f1($a0)
}