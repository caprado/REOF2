/** @category game/ui @status complete @author caprado */
void func_00552120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 >> 5;                                               // 0x00552120: sra $v0, $a0, 5
    a1 = a0 & 0x1f;                                             // 0x00552124: andi $a1, $a0, 0x1f
    v1 = v0 << 2;                                               // 0x00552128: sll $v1, $v0, 2
    v0 = 0x31 << 16;                                            // 0x0055212c: lui $v0, 0x31
    v0 = 0x00311d40;  // v0 + 0x1d40                            // 0x00552130: addiu $v0, $v0, 0x1d40
    if (a0 >= 0) goto label_0x552148;                           // 0x00552134: bgez $a0, 0x552148
    v0 = v0 + v1;                                               // 0x00552138: addu $v0, $v0, $v1
    if (a1 == 0) goto label_0x552148;                           // 0x0055213c: beqz $a1, 0x552148
    /* nop */                                                   // 0x00552140: nop 
    a1 = a1 + -0x20;                                            // 0x00552144: addiu $a1, $a1, -0x20
label_0x552148:
    v0 = *(int32_t*)(v0);                                       // 0x00552148: lw $v0, 0($v0)
    v1 = 1;                                                     // 0x0055214c: addiu $v1, $zero, 1
    v1 = v1 << a1;                                              // 0x00552150: sllv $v1, $v1, $a1
    return;                                                     // 0x00552154: jr $ra
    v0 = v0 & v1;                                               // 0x00552158: and $v0, $v0, $v1
}