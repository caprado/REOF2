/** @category game/ui @status complete @author caprado */
void func_00551700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x31 << 16;                                            // 0x00551700: lui $v1, 0x31
    v0 = a1 >> 5;                                               // 0x00551704: sra $v0, $a1, 5
    a0 = a0 << 3;                                               // 0x00551708: sll $a0, $a0, 3
    v1 = 0x00311d80;  // v1 + 0x1d80                            // 0x0055170c: addiu $v1, $v1, 0x1d80
    v1 = v1 + a0;                                               // 0x00551710: addu $v1, $v1, $a0
    v0 = v0 << 2;                                               // 0x00551714: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00551718: addu $v0, $v0, $v1
    a0 = a1 & 0x1f;                                             // 0x0055171c: andi $a0, $a1, 0x1f
    v0 = *(int32_t*)(v0);                                       // 0x00551720: lw $v0, 0($v0)
    v1 = 1;                                                     // 0x00551724: addiu $v1, $zero, 1
    v1 = v1 << a0;                                              // 0x00551728: sllv $v1, $v1, $a0
    return;                                                     // 0x0055172c: jr $ra
    v0 = v0 & v1;                                               // 0x00551730: and $v0, $v0, $v1
}