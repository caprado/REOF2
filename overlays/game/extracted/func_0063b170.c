/** @category game/entity @status complete @author caprado */
void func_0063b170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint32_t*)((a0) + 0xd98) = 0;                             // 0x0063b170: sw $zero, 0xd98($a0)
    *(uint32_t*)((a0) + 0xd9c) = 0;                             // 0x0063b174: sw $zero, 0xd9c($a0)
    *(uint32_t*)((a0) + 0xda0) = 0;                             // 0x0063b178: sw $zero, 0xda0($a0)
    return;                                                     // 0x0063b17c: jr $ra
    *(uint16_t*)((a0) + 0xda4) = 0;                             // 0x0063b180: sh $zero, 0xda4($a0)
}