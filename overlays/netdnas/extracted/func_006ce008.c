void func_006ce008() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xc;                                                   // 0x006ce008: addiu $v0, $zero, 0xc
    if (a1 != v0) goto label_0x6ce024;                          // 0x006ce00c: bne $a1, $v0, 0x6ce024
    a3 = 0;                                                     // 0x006ce010: move $a3, $zero
    v1 = *(int32_t*)(a0);                                       // 0x006ce014: lw $v1, 0($a0)
    v0 = *(int32_t*)(a2);                                       // 0x006ce018: lw $v0, 0($a2)
    goto label_0x6ce028;                                        // 0x006ce01c: b 0x6ce028
    *(uint32_t*)((v1) + 0x14) = v0;                             // 0x006ce020: sw $v0, 0x14($v1)
label_0x6ce024:
    a3 = 0x2722;                                                // 0x006ce024: addiu $a3, $zero, 0x2722
label_0x6ce028:
    return;                                                     // 0x006ce028: jr $ra
    v0 = a3;                                                    // 0x006ce02c: move $v0, $a3
}