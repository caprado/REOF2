/** @category game/ui @status complete @author caprado */
void func_00552060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x00552060: move $v0, $zero
    a2 = 0;                                                     // 0x00552064: move $a2, $zero
label_0x552068:
    v1 = a2 << 2;                                               // 0x00552068: sll $v1, $a2, 2
    at = 1 << 16;                                               // 0x0055206c: lui $at, 1
    v1 = a0 + v1;                                               // 0x00552070: addu $v1, $a0, $v1
    a2 = a2 + 1;                                                // 0x00552074: addiu $a2, $a2, 1
    at = v1 + at;                                               // 0x00552078: addu $at, $v1, $at
    a1 = *(int32_t*)((at) + -0x74c0);                           // 0x0055207c: lw $a1, -0x74c0($at)
    v1 = (a2 < 8) ? 1 : 0;                                      // 0x00552080: slti $v1, $a2, 8
    if (v1 != 0) goto label_0x552068;                           // 0x00552084: bnez $v1, 0x552068
    v0 = v0 + a1;                                               // 0x00552088: addu $v0, $v0, $a1
    return;                                                     // 0x0055208c: jr $ra
}