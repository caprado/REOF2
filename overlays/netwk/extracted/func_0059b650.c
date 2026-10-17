void func_0059b650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 3;                                               // 0x0059b650: sll $v1, $a0, 3
    a0 = v1 - a0;                                               // 0x0059b654: subu $a0, $v1, $a0
    v1 = 0x68 << 16;                                            // 0x0059b658: lui $v1, 0x68
    a0 = a0 << 2;                                               // 0x0059b65c: sll $a0, $a0, 2
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059b660: addiu $v1, $v1, 0x27c0
    a0 = v1 + a0;                                               // 0x0059b664: addu $a0, $v1, $a0
    v1 = *(int8_t*)((a0) + 0x16);                               // 0x0059b668: lb $v1, 0x16($a0)
    if (v1 != 0) goto label_0x59b688;                           // 0x0059b66c: bnez $v1, 0x59b688
    /* nop */                                                   // 0x0059b670: nop 
    v1 = *(int8_t*)((a0) + 0x14);                               // 0x0059b674: lb $v1, 0x14($a0)
    if (v1 == 0) goto label_0x59b688;                           // 0x0059b678: beqz $v1, 0x59b688
    /* nop */                                                   // 0x0059b67c: nop 
    v1 = *(int8_t*)((a0) + 0x15);                               // 0x0059b680: lb $v1, 0x15($a0)
    *(uint8_t*)((a0) + 0x16) = v1;                              // 0x0059b684: sb $v1, 0x16($a0)
label_0x59b688:
    return;                                                     // 0x0059b688: jr $ra
}