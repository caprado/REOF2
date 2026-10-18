/** @category game/ui @status complete @author caprado */
void func_00551690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x964;                                                 // 0x00551690: addiu $v0, $zero, 0x964
    v1 = 0x31 << 16;                                            // 0x00551694: lui $v1, 0x31
    a2 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00551698: mult $a2, $a0, $v0
    v1 = 0x00312758;  // v1 + 0x2758                            // 0x0055169c: addiu $v1, $v1, 0x2758
    v0 = a1 >> 5;                                               // 0x005516a0: sra $v0, $a1, 5
    v1 = v1 + a2;                                               // 0x005516a4: addu $v1, $v1, $a2
    v0 = v0 << 2;                                               // 0x005516a8: sll $v0, $v0, 2
    a0 = a1 & 0x1f;                                             // 0x005516ac: andi $a0, $a1, 0x1f
    if (a1 >= 0) goto label_0x5516c4;                           // 0x005516b0: bgez $a1, 0x5516c4
    v0 = v0 + v1;                                               // 0x005516b4: addu $v0, $v0, $v1
    if (a0 == 0) goto label_0x5516c4;                           // 0x005516b8: beqz $a0, 0x5516c4
    /* nop */                                                   // 0x005516bc: nop 
    a0 = a0 + -0x20;                                            // 0x005516c0: addiu $a0, $a0, -0x20
label_0x5516c4:
    v0 = *(int32_t*)(v0);                                       // 0x005516c4: lw $v0, 0($v0)
    v1 = 1;                                                     // 0x005516c8: addiu $v1, $zero, 1
    v1 = v1 << a0;                                              // 0x005516cc: sllv $v1, $v1, $a0
    return;                                                     // 0x005516d0: jr $ra
    v0 = v0 & v1;                                               // 0x005516d4: and $v0, $v0, $v1
}