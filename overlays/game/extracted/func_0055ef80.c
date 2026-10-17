void func_0055ef80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x55ef98;                                        // 0x0055ef80: b 0x55ef98
    a1 = 0;                                                     // 0x0055ef84: move $a1, $zero
label_0x55ef88:
    v1 = a0 + v1;                                               // 0x0055ef88: addu $v1, $a0, $v1
    a1 = a1 + 1;                                                // 0x0055ef8c: addiu $a1, $a1, 1
    *(uint8_t*)((v1) + 0x1f0) = 0;                              // 0x0055ef90: sb $zero, 0x1f0($v1)
    *(uint8_t*)((v1) + 0x370) = 0;                              // 0x0055ef94: sb $zero, 0x370($v1)
label_0x55ef98:
    v1 = *(uint8_t*)((a0) + 0x522);                             // 0x0055ef98: lbu $v1, 0x522($a0)
    v1 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x0055ef9c: sltu $v1, $a1, $v1
    if (v1 != 0) goto label_0x55ef88;                           // 0x0055efa0: bnez $v1, 0x55ef88
    v1 = a1 << 5;                                               // 0x0055efa4: sll $v1, $a1, 5
    return;                                                     // 0x0055efa8: jr $ra
}