void func_0059b0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 3;                                               // 0x0059b0c0: sll $v1, $a0, 3
    a0 = v1 - a0;                                               // 0x0059b0c4: subu $a0, $v1, $a0
    v1 = 0x68 << 16;                                            // 0x0059b0c8: lui $v1, 0x68
    a0 = a0 << 2;                                               // 0x0059b0cc: sll $a0, $a0, 2
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059b0d0: addiu $v1, $v1, 0x27c0
    v1 = v1 + a0;                                               // 0x0059b0d4: addu $v1, $v1, $a0
    goto label_0x59b0e4;                                        // 0x0059b0d8: b 0x59b0e4
    a0 = v1 + 4;                                                // 0x0059b0dc: addiu $a0, $v1, 4
label_0x59b0e0:
    a0 = v1 + 0x14;                                             // 0x0059b0e0: addiu $a0, $v1, 0x14
label_0x59b0e4:
    v1 = *(int32_t*)(a0);                                       // 0x0059b0e4: lw $v1, 0($a0)
    /* nop */                                                   // 0x0059b0e8: nop 
    /* nop */                                                   // 0x0059b0ec: nop 
    /* nop */                                                   // 0x0059b0f0: nop 
    if (v1 != 0) goto label_0x59b0e0;                           // 0x0059b0f4: bnez $v1, 0x59b0e0
    /* nop */                                                   // 0x0059b0f8: nop 
    return;                                                     // 0x0059b0fc: jr $ra
    *(uint32_t*)(a0) = a1;                                      // 0x0059b100: sw $a1, 0($a0)
}