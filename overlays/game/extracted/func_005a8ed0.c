void func_005a8ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0 & 0xff;                                             // 0x005a8ed0: andi $a3, $a0, 0xff
    v1 = 1;                                                     // 0x005a8ed4: addiu $v1, $zero, 1
    a0 = a3 & 0x1f;                                             // 0x005a8ed8: andi $a0, $a3, 0x1f
    a0 = v1 << a0;                                              // 0x005a8edc: sllv $a0, $v1, $a0
    v1 = a3 >> 5;                                               // 0x005a8ee0: sra $v1, $a3, 5
    a2 = ~(a0 | 0);                                             // 0x005a8ee4: nor $a2, $a0, $zero
    a1 = v1 << 2;                                               // 0x005a8ee8: sll $a1, $v1, 2
    a0 = a3 << 2;                                               // 0x005a8eec: sll $a0, $a3, 2
    v1 = 0x47 << 16;                                            // 0x005a8ef0: lui $v1, 0x47
    v1 = 0x00477450;  // v1 + 0x7450                            // 0x005a8ef4: addiu $v1, $v1, 0x7450
    a1 = v1 + a1;                                               // 0x005a8ef8: addu $a1, $v1, $a1
    v1 = 0x47 << 16;                                            // 0x005a8efc: lui $v1, 0x47
    v1 = 0x00477460;  // v1 + 0x7460                            // 0x005a8f00: addiu $v1, $v1, 0x7460
    v1 = v1 + a0;                                               // 0x005a8f04: addu $v1, $v1, $a0
    a0 = *(int32_t*)(a1);                                       // 0x005a8f08: lw $a0, 0($a1)
    a0 = a0 & a2;                                               // 0x005a8f0c: and $a0, $a0, $a2
    *(uint32_t*)(a1) = a0;                                      // 0x005a8f10: sw $a0, 0($a1)
    return;                                                     // 0x005a8f14: jr $ra
    *(uint32_t*)(v1) = 0;                                       // 0x005a8f18: sw $zero, 0($v1)
}