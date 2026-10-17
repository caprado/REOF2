void func_006ccee8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ccee8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cceec: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ccef0: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006ccef4: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006ccef8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ccefc: move $s1, $a0
    s0 = a1;                                                    // 0x006ccf00: move $s0, $a1
    if (s0 != 0) goto label_0x6ccf14;                           // 0x006ccf04: bnez $s0, 0x6ccf14
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ccf08: sd $ra, 0x30($sp)
    goto label_0x6ccf70;                                        // 0x006ccf0c: b 0x6ccf70
    s2 = 0x2721;                                                // 0x006ccf10: addiu $s2, $zero, 0x2721
label_0x6ccf14:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ccf14: lw $v0, 0x1c($s1)
    if (v0 != 0) goto label_0x6ccf28;                           // 0x006ccf18: bnez $v0, 0x6ccf28
    /* nop */                                                   // 0x006ccf1c: nop 
    goto label_0x6ccf70;                                        // 0x006ccf20: b 0x6ccf70
    s2 = 0x2722;                                                // 0x006ccf24: addiu $s2, $zero, 0x2722
label_0x6ccf28:
    func_006e0778();  // 6e0778                                 // 0x006ccf28: jal 0x6e0778
    /* nop */                                                   // 0x006ccf2c: nop 
    t1 = 0;                                                     // 0x006ccf30: move $t1, $zero
    t2 = 0;                                                     // 0x006ccf34: move $t2, $zero
    t0 = v0;                                                    // 0x006ccf38: move $t0, $v0
    a0 = s0;                                                    // 0x006ccf3c: move $a0, $s0
    a1 = 1;                                                     // 0x006ccf40: addiu $a1, $zero, 1
    a2 = 2;                                                     // 0x006ccf44: addiu $a2, $zero, 2
    func_006df540();  // 6df540                                 // 0x006ccf48: jal 0x6df540
    a3 = 0;                                                     // 0x006ccf4c: move $a3, $zero
    func_006dcb30();  // 6dcb30                                 // 0x006ccf50: jal 0x6dcb30
    /* nop */                                                   // 0x006ccf54: nop 
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ccf58: lw $a0, 0x1c($s1)
    a1 = v0;                                                    // 0x006ccf5c: move $a1, $v0
    a2 = s0;                                                    // 0x006ccf60: move $a2, $s0
    a3 = 0;                                                     // 0x006ccf64: move $a3, $zero
    func_006dd4c0();  // 6dd4c0                                 // 0x006ccf68: jal 0x6dd4c0
    t0 = 0;                                                     // 0x006ccf6c: move $t0, $zero
label_0x6ccf70:
    v0 = s2;                                                    // 0x006ccf70: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ccf74: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ccf78: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ccf7c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ccf80: ld $s0, 0($sp)
    return;                                                     // 0x006ccf84: jr $ra
    sp = sp + 0x40;                                             // 0x006ccf88: addiu $sp, $sp, 0x40
}