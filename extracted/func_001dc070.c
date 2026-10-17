/** @category system/irq @status complete @author caprado */
void func_001dc070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)(a0) = 0;                                        // 0x001dc070: sb $zero, 0($a0)
    v1 = 1;                                                     // 0x001dc074: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x001dc078: move $v0, $zero
    g_0024aec8 = v1;  // Global at 0x0024aec8 (gp-0x6228)       // 0x001dc07c: sh $v1, -0x6228($gp)
    return;                                                     // 0x001dc080: jr $ra
    g_0024aed4 = v1;  // Global at 0x0024aed4 (gp-0x621c)       // 0x001dc084: sb $v1, -0x621c($gp)
}