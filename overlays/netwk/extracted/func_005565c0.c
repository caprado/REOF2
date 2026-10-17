void func_005565c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x64 << 16;                                            // 0x005565c0: lui $a2, 0x64
    a1 = 0x21;                                                  // 0x005565c4: addiu $a1, $zero, 0x21
    a2 = 0x006390a4;  // a2 + -0x6f5c                           // 0x005565c8: addiu $a2, $a2, -0x6f5c
label_0x5565cc:
    v1 = *(int32_t*)(a0);                                       // 0x005565cc: lw $v1, 0($a0)
    a1 = a1 + -1;                                               // 0x005565d0: addiu $a1, $a1, -1
    *(uint32_t*)(a2) = v1;                                      // 0x005565d4: sw $v1, 0($a2)
    a0 = a0 + 4;                                                // 0x005565d8: addiu $a0, $a0, 4
    a2 = a2 + 4;                                                // 0x005565dc: addiu $a2, $a2, 4
    if (a1 > 0) goto label_0x5565cc;                            // 0x005565e0: bgtz $a1, 0x5565cc
    /* nop */                                                   // 0x005565e4: nop 
    return;                                                     // 0x005565e8: jr $ra
}