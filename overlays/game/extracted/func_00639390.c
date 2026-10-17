void func_00639390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0xcf8);                             // 0x00639390: lw $v1, 0xcf8($a0)
    v1 = v1 + -1;                                               // 0x00639394: addiu $v1, $v1, -1
    if (v1 == 0) goto label_0x6393b4;                           // 0x00639398: beqz $v1, 0x6393b4
    *(uint32_t*)((a0) + 0xcf8) = v1;                            // 0x0063939c: sw $v1, 0xcf8($a0)
    a1 = *(int32_t*)((a0) + 0xcf0);                             // 0x006393a0: lw $a1, 0xcf0($a0)
    v1 = *(int32_t*)((a0) + 0xcf4);                             // 0x006393a4: lw $v1, 0xcf4($a0)
    v1 = a1 + v1;                                               // 0x006393a8: addu $v1, $a1, $v1
    goto label_0x6393d0;                                        // 0x006393ac: b 0x6393d0
    *(uint32_t*)((a0) + 0xcf0) = v1;                            // 0x006393b0: sw $v1, 0xcf0($a0)
label_0x6393b4:
    a2 = *(int32_t*)((a0) + 0xbbc);                             // 0x006393b4: lw $a2, 0xbbc($a0)
    a1 = -0x4001;                                               // 0x006393b8: addiu $a1, $zero, -0x4001
    v1 = -1;                                                    // 0x006393bc: addiu $v1, $zero, -1
    a1 = a2 & a1;                                               // 0x006393c0: and $a1, $a2, $a1
    *(uint32_t*)((a0) + 0xbbc) = a1;                            // 0x006393c4: sw $a1, 0xbbc($a0)
    *(uint32_t*)((a0) + 0xcf0) = v1;                            // 0x006393c8: sw $v1, 0xcf0($a0)
    *(uint32_t*)((a0) + 0xcf4) = 0;                             // 0x006393cc: sw $zero, 0xcf4($a0)
label_0x6393d0:
    return;                                                     // 0x006393d0: jr $ra
}