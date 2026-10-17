/** @category game/ui @status complete @author caprado */
void func_0054f250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint16_t*)((a0) + 0x52);                             // 0x0054f250: lhu $v0, 0x52($a0)
    v0 = v0 & 0x8000;                                           // 0x0054f254: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x54f268;                           // 0x0054f258: beqz $v0, 0x54f268
    v0 = 0;                                                     // 0x0054f25c: move $v0, $zero
    v0 = 1;                                                     // 0x0054f260: addiu $v0, $zero, 1
    *(uint32_t*)((a0) + 0x5c) = v0;                             // 0x0054f264: sw $v0, 0x5c($a0)
label_0x54f268:
    return;                                                     // 0x0054f268: jr $ra
}