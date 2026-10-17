void func_006d6ff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6ff8: addiu $sp, $sp, -0x20
    v0 = 0x74 << 16;                                            // 0x006d6ffc: lui $v0, 0x74
    *(uint64_t*)(sp) = s0;                                      // 0x006d7000: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d7004: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7008: sd $ra, 0x10($sp)
    a0 = g_0074249c;  // Global at 0x0074249c                   // 0x006d700c: lw $a0, 0x249c($v0)
    if (a0 == 0) goto label_0x6d7048;                           // 0x006d7010: beqz $a0, 0x6d7048
    /* nop */                                                   // 0x006d7014: nop 
    v0 = *(int32_t*)(a0);                                       // 0x006d7018: lw $v0, 0($a0)
    v1 = *(int32_t*)(s0);                                       // 0x006d701c: lw $v1, 0($s0)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006d7020: slt $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d7048;                           // 0x006d7024: beqz $v0, 0x6d7048
    v1 = v1 << 2;                                               // 0x006d7028: sll $v1, $v1, 2
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006d702c: lw $v0, 4($a0)
    v1 = v1 + v0;                                               // 0x006d7030: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006d7034: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d7038: jalr $v0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d703c: lw $a0, 8($s0)
    goto label_0x6d7054;                                        // 0x006d7040: b 0x6d7054
    v1 = v0;                                                    // 0x006d7044: move $v1, $v0
label_0x6d7048:
    func_006d5f40();  // 6d5f40                                 // 0x006d7048: jal 0x6d5f40
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d704c: lw $a0, 8($s0)
    v1 = v0;                                                    // 0x006d7050: move $v1, $v0
label_0x6d7054:
    v0 = *(int32_t*)(s0);                                       // 0x006d7054: lw $v0, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d7058: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d705c: ld $s0, 0($sp)
    v0 = v1 ^ v0;                                               // 0x006d7060: xor $v0, $v1, $v0
    return;                                                     // 0x006d7064: jr $ra
    sp = sp + 0x20;                                             // 0x006d7068: addiu $sp, $sp, 0x20
}