void func_00189a18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x00189a18: lw $v0, 0($a0)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00189a1c: lw $v1, 4($a0)
    t0 = *(int32_t*)((a0) + 8);                                 // 0x00189a20: lw $t0, 8($a0)
    t1 = *(int32_t*)((a0) + 0xc);                               // 0x00189a24: lw $t1, 0xc($a0)
    t2 = *(int32_t*)((a0) + 0x10);                              // 0x00189a28: lw $t2, 0x10($a0)
    t3 = *(int32_t*)((a0) + 0x14);                              // 0x00189a2c: lw $t3, 0x14($a0)
    t4 = *(int32_t*)((a0) + 0x18);                              // 0x00189a30: lw $t4, 0x18($a0)
    t5 = *(int32_t*)((a0) + 0x1c);                              // 0x00189a34: lw $t5, 0x1c($a0)
    *(uint32_t*)(a1) = v0;                                      // 0x00189a38: sw $v0, 0($a1)
    *(uint32_t*)((a1) + 4) = v1;                                // 0x00189a3c: sw $v1, 4($a1)
    *(uint32_t*)((a1) + 8) = t0;                                // 0x00189a40: sw $t0, 8($a1)
    *(uint32_t*)((a1) + 0xc) = t1;                              // 0x00189a44: sw $t1, 0xc($a1)
    *(uint32_t*)((a1) + 0x10) = t2;                             // 0x00189a48: sw $t2, 0x10($a1)
    *(uint32_t*)((a1) + 0x14) = t3;                             // 0x00189a4c: sw $t3, 0x14($a1)
    *(uint32_t*)((a1) + 0x18) = t4;                             // 0x00189a50: sw $t4, 0x18($a1)
    *(uint32_t*)((a1) + 0x1c) = t5;                             // 0x00189a54: sw $t5, 0x1c($a1)
    a2 = a2 + -1;                                               // 0x00189a58: addiu $a2, $a2, -1
    a0 = a0 + 0x20;                                             // 0x00189a5c: addiu $a0, $a0, 0x20
    if (a2 != 0) goto label_0x189a18;                           // 0x00189a60: bnez $a2, 0x189a18
    a1 = a1 + 0x20;                                             // 0x00189a64: addiu $a1, $a1, 0x20
    return;                                                     // 0x00189a68: jr $ra
}