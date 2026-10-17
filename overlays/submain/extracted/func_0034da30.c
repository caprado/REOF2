/** @category graphics/render @status complete @author caprado */
void func_0034da30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024aeb0;  // Global at 0x0024aeb0 (gp-0x6240)       // 0x0034da30: lw $v1, -0x6240($gp)
    v0 = *(int32_t*)(v1);                                       // 0x0034da34: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x34da48;                           // 0x0034da38: bnez $v0, 0x34da48
    v0 = 0;                                                     // 0x0034da3c: move $v0, $zero
    goto label_0x34da50;                                        // 0x0034da40: b 0x34da50
    /* nop */                                                   // 0x0034da44: nop 
label_0x34da48:
    v0 = *(uint8_t*)((v1) + 0x80);                              // 0x0034da48: lbu $v0, 0x80($v1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0034da4c: sltu $v0, $zero, $v0
label_0x34da50:
    return;                                                     // 0x0034da50: jr $ra
}