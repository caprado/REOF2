void func_00164460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x12;                                                  // 0x00164460: addiu $v0, $zero, 0x12
    a1 = (a1 < 0x12) ? 1 : 0;                                   // 0x00164464: slti $a1, $a1, 0x12
    *(uint32_t*)(a2) = v0;                                      // 0x00164468: sw $v0, 0($a2)
    a2 = a0;                                                    // 0x0016446c: move $a2, $a0
    if (a1 != 0) goto label_0x164494;                           // 0x00164470: bnez $a1, 0x164494
    v0 = 0;                                                     // 0x00164474: move $v0, $zero
    a0 = *(uint8_t*)(a2);                                       // 0x00164478: lbu $a0, 0($a2)
    v1 = 0x80;                                                  // 0x0016447c: addiu $v1, $zero, 0x80
    if (a0 != v1) goto label_0x164494;                          // 0x00164480: bne $a0, $v1, 0x164494
    /* nop */                                                   // 0x00164484: nop 
    v0 = *(uint8_t*)((a2) + 1);                                 // 0x00164488: lbu $v0, 1($a2)
    v0 = v0 ^ 1;                                                // 0x0016448c: xori $v0, $v0, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00164490: sltiu $v0, $v0, 1
label_0x164494:
    return;                                                     // 0x00164494: jr $ra
}