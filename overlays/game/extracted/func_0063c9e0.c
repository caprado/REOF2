void func_0063c9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0063c9e0: lbu $v1, 0xbb0($a0)
    v0 = 2;                                                     // 0x0063c9e4: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x63c9f8;                          // 0x0063c9e8: beq $v1, $v0, 0x63c9f8
    v0 = 0;                                                     // 0x0063c9ec: move $v0, $zero
    goto label_0x63ca04;                                        // 0x0063c9f0: b 0x63ca04
    /* nop */                                                   // 0x0063c9f4: nop 
label_0x63c9f8:
    v0 = *(uint8_t*)((a0) + 0x54b);                             // 0x0063c9f8: lbu $v0, 0x54b($a0)
    v0 = v0 ^ 0x41;                                             // 0x0063c9fc: xori $v0, $v0, 0x41
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0063ca00: sltiu $v0, $v0, 1
label_0x63ca04:
    return;                                                     // 0x0063ca04: jr $ra
}