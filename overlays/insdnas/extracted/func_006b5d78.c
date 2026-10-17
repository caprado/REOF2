void func_006b5d78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b5d78: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b5d7c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b5d80: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b5d84: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b5d88: sd $ra, 0x10($sp)
    s0 = *(int32_t*)(s1);                                       // 0x006b5d8c: lw $s0, 0($s1)
    func_006b5ea0();  // 6b5ea0                                 // 0x006b5d90: jal 0x6b5ea0
    a0 = s0;                                                    // 0x006b5d94: move $a0, $s0
    if (v0 != 0) goto label_0x6b5db0;                           // 0x006b5d98: bnez $v0, 0x6b5db0
    a0 = s0;                                                    // 0x006b5d9c: move $a0, $s0
    func_006bc6f0();  // 6bc6f0                                 // 0x006b5da0: jal 0x6bc6f0
    *(uint32_t*)((s0) + 0x34) = 0;                              // 0x006b5da4: sw $zero, 0x34($s0)
    func_006c8e58();  // 6c8e58                                 // 0x006b5da8: jal 0x6c8e58
    a0 = s0;                                                    // 0x006b5dac: move $a0, $s0
label_0x6b5db0:
    *(uint32_t*)(s1) = 0;                                       // 0x006b5db0: sw $zero, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x006b5db4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b5db8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b5dbc: ld $ra, 0x10($sp)
    return;                                                     // 0x006b5dc0: jr $ra
    sp = sp + 0x20;                                             // 0x006b5dc4: addiu $sp, $sp, 0x20
}