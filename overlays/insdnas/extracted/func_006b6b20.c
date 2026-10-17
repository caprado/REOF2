void func_006b6b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b6b20: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x006b6b24: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006b6b28: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6b2c: move $s0, $a0
    if (s0 == 0) goto label_0x6b6b5c;                           // 0x006b6b30: beqz $s0, 0x6b6b5c
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b6b34: sd $ra, 8($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006b6b38: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6b6b58;                           // 0x006b6b3c: beqz $v0, 0x6b6b58
    a0 = v0;                                                    // 0x006b6b40: move $a0, $v0
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006b6b44: lw $a2, 4($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006b6b48: jal 0x6c8d20
    a1 = 0;                                                     // 0x006b6b4c: move $a1, $zero
    func_006c8e58();  // 6c8e58                                 // 0x006b6b50: jal 0x6c8e58
    a0 = *(int32_t*)(s0);                                       // 0x006b6b54: lw $a0, 0($s0)
label_0x6b6b58:
    v0 = 0;                                                     // 0x006b6b58: move $v0, $zero
label_0x6b6b5c:
    s0 = *(int64_t*)(sp);                                       // 0x006b6b5c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b6b60: ld $ra, 8($sp)
    return;                                                     // 0x006b6b64: jr $ra
    sp = sp + 0x10;                                             // 0x006b6b68: addiu $sp, $sp, 0x10
}