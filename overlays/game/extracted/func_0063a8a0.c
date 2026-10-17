void func_0063a8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x0063a8a0: lbu $a1, 2($a0)
    v1 = 1;                                                     // 0x0063a8a4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x63a8c8;                          // 0x0063a8a8: beq $a1, $v1, 0x63a8c8
    /* nop */                                                   // 0x0063a8ac: nop 
    if (a1 == 0) goto label_0x63a8c0;                           // 0x0063a8b0: beqz $a1, 0x63a8c0
    /* nop */                                                   // 0x0063a8b4: nop 
    goto label_0x63a8d4;                                        // 0x0063a8b8: b 0x63a8d4
    /* nop */                                                   // 0x0063a8bc: nop 
label_0x63a8c0:
    goto label_0x63a8d4;                                        // 0x0063a8c0: b 0x63a8d4
    v0 = *(uint8_t*)((a0) + 3);                                 // 0x0063a8c4: lbu $v0, 3($a0)
label_0x63a8c8:
    v0 = *(uint16_t*)((a0) + 0xbc8);                            // 0x0063a8c8: lhu $v0, 0xbc8($a0)
    v0 = v0 | 0x8000;                                           // 0x0063a8cc: ori $v0, $v0, 0x8000
    v0 = v0 & 0xffff;                                           // 0x0063a8d0: andi $v0, $v0, 0xffff
label_0x63a8d4:
    return;                                                     // 0x0063a8d4: jr $ra
}