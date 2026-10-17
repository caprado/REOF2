/** @category system/irq @status complete @author caprado */
void func_001dbdf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)(a0);                                        // 0x001dbdf0: lb $v1, 0($a0)
    v0 = 1;                                                     // 0x001dbdf4: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x001dbdf8: addiu $v1, $v1, 1
    return;                                                     // 0x001dbdfc: jr $ra
    *(uint8_t*)(a0) = v1;                                       // 0x001dbe00: sb $v1, 0($a0)
}