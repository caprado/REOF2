void func_006abe00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006abe00: addiu $sp, $sp, -0x10
    a1 = 1;                                                     // 0x006abe04: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006abe08: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x006abe0c: lbu $v0, 4($a0)
    if (v0 != a1) goto label_0x6abe28;                          // 0x006abe10: bne $v0, $a1, 0x6abe28
    a2 = 4;                                                     // 0x006abe14: addiu $a2, $zero, 4
    func_006aa1f0();  // 6aa1f0                                 // 0x006abe18: jal 0x6aa1f0
    a2 = 0xe;                                                   // 0x006abe1c: addiu $a2, $zero, 0xe
    goto label_0x6abe34;                                        // 0x006abe20: b 0x6abe34
    ra = *(int64_t*)(sp);                                       // 0x006abe24: ld $ra, 0($sp)
label_0x6abe28:
    func_006aa1f0();  // 6aa1f0                                 // 0x006abe28: jal 0x6aa1f0
    /* nop */                                                   // 0x006abe2c: nop 
    ra = *(int64_t*)(sp);                                       // 0x006abe30: ld $ra, 0($sp)
label_0x6abe34:
    return;                                                     // 0x006abe34: jr $ra
    sp = sp + 0x10;                                             // 0x006abe38: addiu $sp, $sp, 0x10
}