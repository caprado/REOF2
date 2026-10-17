void func_0068b880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0068b880: andi $v1, $a0, 0xff
    a0 = v1 & 0x1f;                                             // 0x0068b884: andi $a0, $v1, 0x1f
    v1 = 0x39 << 16;                                            // 0x0068b888: lui $v1, 0x39
    a0 = a0 << 6;                                               // 0x0068b88c: sll $a0, $a0, 6
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068b890: addiu $v1, $v1, 0x6e10
    a2 = v1 + a0;                                               // 0x0068b894: addu $a2, $v1, $a0
    v1 = *(int8_t*)(a2);                                        // 0x0068b898: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x68b8d4;                           // 0x0068b89c: beqz $v1, 0x68b8d4
    /* nop */                                                   // 0x0068b8a0: nop 
    a0 = a1 & 0xff;                                             // 0x0068b8a4: andi $a0, $a1, 0xff
    v1 = 1;                                                     // 0x0068b8a8: addiu $v1, $zero, 1
    a0 = v1 << a0;                                              // 0x0068b8ac: sllv $a0, $v1, $a0
    v1 = *(uint8_t*)((a2) + 0x28);                              // 0x0068b8b0: lbu $v1, 0x28($a2)
    a0 = ~(a0 | 0);                                             // 0x0068b8b4: nor $a0, $a0, $zero
    a0 = a0 & 0xff;                                             // 0x0068b8b8: andi $a0, $a0, 0xff
    v1 = v1 & a0;                                               // 0x0068b8bc: and $v1, $v1, $a0
    *(uint8_t*)((a2) + 0x28) = v1;                              // 0x0068b8c0: sb $v1, 0x28($a2)
    v1 = *(uint8_t*)((a2) + 0x28);                              // 0x0068b8c4: lbu $v1, 0x28($a2)
    if (v1 != 0) goto label_0x68b8d4;                           // 0x0068b8c8: bnez $v1, 0x68b8d4
    /* nop */                                                   // 0x0068b8cc: nop 
    *(uint8_t*)((a2) + 0x1c) = 0;                               // 0x0068b8d0: sb $zero, 0x1c($a2)
label_0x68b8d4:
    return;                                                     // 0x0068b8d4: jr $ra
}