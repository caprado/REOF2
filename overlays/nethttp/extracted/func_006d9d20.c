void func_006d9d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006d9d20: move $a3, $a0
    v0 = *(int32_t*)((a3) + 0x30);                              // 0x006d9d24: lw $v0, 0x30($a3)
    if (v0 == 0) goto label_0x6d9d84;                           // 0x006d9d28: beqz $v0, 0x6d9d84
    v0 = 4;                                                     // 0x006d9d2c: addiu $v0, $zero, 4
    if (a2 <= 0) goto label_0x6d9d7c;                           // 0x006d9d30: blez $a2, 0x6d9d7c
    t0 = a1;                                                    // 0x006d9d34: move $t0, $a1
label_0x6d9d38:
    a0 = *(int32_t*)(t0);                                       // 0x006d9d38: lw $a0, 0($t0)
    v0 = a0 & 0x80;                                             // 0x006d9d3c: andi $v0, $a0, 0x80
    if (v0 == 0) goto label_0x6d9d70;                           // 0x006d9d40: beqz $v0, 0x6d9d70
    a0 = a0 & 0xf;                                              // 0x006d9d44: andi $a0, $a0, 0xf
    v1 = *(int32_t*)((a3) + 0x30);                              // 0x006d9d48: lw $v1, 0x30($a3)
    a1 = *(int32_t*)((a3) + 0x38);                              // 0x006d9d4c: lw $a1, 0x38($a3)
    a0 = a0 << 3;                                               // 0x006d9d50: sll $a0, $a0, 3
    v1 = v1 + -1;                                               // 0x006d9d54: addiu $v1, $v1, -1
    a0 = a0 + a3;                                               // 0x006d9d58: addu $a0, $a0, $a3
    v0 = v1 << 3;                                               // 0x006d9d5c: sll $v0, $v1, 3
    *(uint32_t*)((a3) + 0x30) = v1;                             // 0x006d9d60: sw $v1, 0x30($a3)
    v0 = v0 + a1;                                               // 0x006d9d64: addu $v0, $v0, $a1
    v1 = *(int64_t*)(v0);                                       // 0x006d9d68: ld $v1, 0($v0)
    *(uint64_t*)((a0) + 0x48) = v1;                             // 0x006d9d6c: sd $v1, 0x48($a0)
label_0x6d9d70:
    a2 = a2 + -1;                                               // 0x006d9d70: addiu $a2, $a2, -1
    if (a2 != 0) goto label_0x6d9d38;                           // 0x006d9d74: bnez $a2, 0x6d9d38
    t0 = t0 + 4;                                                // 0x006d9d78: addiu $t0, $t0, 4
label_0x6d9d7c:
    return;                                                     // 0x006d9d7c: jr $ra
    v0 = 0;                                                     // 0x006d9d80: move $v0, $zero
label_0x6d9d84:
    return;                                                     // 0x006d9d84: jr $ra
}