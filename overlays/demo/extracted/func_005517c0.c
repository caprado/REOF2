/** @category game/ui @status complete @author caprado */
void func_005517c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 >= 0) goto label_0x5517d0;                           // 0x005517c0: bgez $a0, 0x5517d0
    v0 = a0 >> 5;                                               // 0x005517c4: sra $v0, $a0, 5
    v0 = a0 + 0x1f;                                             // 0x005517c8: addiu $v0, $a0, 0x1f
    v0 = v0 >> 5;                                               // 0x005517cc: sra $v0, $v0, 5
label_0x5517d0:
    v1 = v0 << 2;                                               // 0x005517d0: sll $v1, $v0, 2
    a1 = a0 & 0x1f;                                             // 0x005517d4: andi $a1, $a0, 0x1f
    v0 = 0x31 << 16;                                            // 0x005517d8: lui $v0, 0x31
    v0 = 0x00311d58;  // v0 + 0x1d58                            // 0x005517dc: addiu $v0, $v0, 0x1d58
    if (a0 >= 0) goto label_0x5517f4;                           // 0x005517e0: bgez $a0, 0x5517f4
    v0 = v0 + v1;                                               // 0x005517e4: addu $v0, $v0, $v1
    if (a1 == 0) goto label_0x5517f4;                           // 0x005517e8: beqz $a1, 0x5517f4
    /* nop */                                                   // 0x005517ec: nop 
    a1 = a1 + -0x20;                                            // 0x005517f0: addiu $a1, $a1, -0x20
label_0x5517f4:
    v0 = *(int32_t*)(v0);                                       // 0x005517f4: lw $v0, 0($v0)
    v1 = 1;                                                     // 0x005517f8: addiu $v1, $zero, 1
    v1 = v1 << a1;                                              // 0x005517fc: sllv $v1, $v1, $a1
    return;                                                     // 0x00551800: jr $ra
    v0 = v0 & v1;                                               // 0x00551804: and $v0, $v0, $v1
}