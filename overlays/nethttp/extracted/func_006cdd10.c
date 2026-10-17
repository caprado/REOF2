void func_006cdd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdd10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdd14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cdd18: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006cdd1c: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdd20: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x6cdd38;                           // 0x006cdd24: beqz $a0, 0x6cdd38
    /* nop */                                                   // 0x006cdd28: nop 
    func_006d4170();  // 6d4170                                 // 0x006cdd2c: jal 0x6d4170
    /* nop */                                                   // 0x006cdd30: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006cdd34: sw $zero, 0x1c($s0)
label_0x6cdd38:
    func_006d3bf0();  // 6d3bf0                                 // 0x006cdd38: jal 0x6d3bf0
    /* nop */                                                   // 0x006cdd3c: nop 
    if (v0 != 0) goto label_0x6cdd50;                           // 0x006cdd40: bnez $v0, 0x6cdd50
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006cdd44: sw $v0, 0x1c($s0)
    goto label_0x6cdd88;                                        // 0x006cdd48: b 0x6cdd88
    v0 = 0x2715;                                                // 0x006cdd4c: addiu $v0, $zero, 0x2715
label_0x6cdd50:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006cdd50: lw $v1, 4($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006cdd54: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x006cdd58: jalr $v0
    /* nop */                                                   // 0x006cdd5c: nop 
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdd60: lw $v1, 0x1c($s0)
    if (v0 != 0) goto label_0x6cdd74;                           // 0x006cdd64: bnez $v0, 0x6cdd74
    *(uint32_t*)(v1) = v0;                                      // 0x006cdd68: sw $v0, 0($v1)
    goto label_0x6cdd88;                                        // 0x006cdd6c: b 0x6cdd88
    v0 = 0x2711;                                                // 0x006cdd70: addiu $v0, $zero, 0x2711
label_0x6cdd74:
    func_006d3af8();  // 6d3af8                                 // 0x006cdd74: jal 0x6d3af8
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdd78: lw $a0, 0x1c($s0)
    v1 = 0x2711;                                                // 0x006cdd7c: addiu $v1, $zero, 0x2711
    if (v0 != 0) v1 = 0;                                        // 0x006cdd80: movn $v1, $zero, $v0
    v0 = v1;                                                    // 0x006cdd84: move $v0, $v1
label_0x6cdd88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdd88: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cdd8c: ld $s0, 0($sp)
    return;                                                     // 0x006cdd90: jr $ra
    sp = sp + 0x20;                                             // 0x006cdd94: addiu $sp, $sp, 0x20
}