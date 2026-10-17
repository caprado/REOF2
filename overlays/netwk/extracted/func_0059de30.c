void func_0059de30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0059de30: lw $v0, 4($a0)
    if (v0 == 0) goto label_0x59de60;                           // 0x0059de34: beqz $v0, 0x59de60
    /* nop */                                                   // 0x0059de38: nop 
    v1 = *(uint8_t*)((v0) + 2);                                 // 0x0059de3c: lbu $v1, 2($v0)
    v0 = 0x28;                                                  // 0x0059de40: addiu $v0, $zero, 0x28
    if (v1 == v0) goto label_0x59de58;                          // 0x0059de44: beq $v1, $v0, 0x59de58
    /* nop */                                                   // 0x0059de48: nop 
    v0 = 0x29;                                                  // 0x0059de4c: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x59de64;                          // 0x0059de50: bne $v1, $v0, 0x59de64
    v0 = 0;                                                     // 0x0059de54: move $v0, $zero
label_0x59de58:
    goto label_0x59de64;                                        // 0x0059de58: b 0x59de64
    v0 = 1;                                                     // 0x0059de5c: addiu $v0, $zero, 1
label_0x59de60:
    v0 = 0;                                                     // 0x0059de60: move $v0, $zero
label_0x59de64:
    return;                                                     // 0x0059de64: jr $ra
}