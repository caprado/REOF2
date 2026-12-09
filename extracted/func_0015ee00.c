void func_0015ee00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0015ee00: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0015ee04: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0015ee08: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015ee0c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0015ee10: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015ee14: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x0015ee18: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0015ee1c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0015ee20: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0015ee24: sd $ra, 0x20($sp)
    v0 = *(int32_t*)((s0) + 0x12c);                             // 0x0015ee28: lw $v0, 0x12c($s0)
    func_0015efb0();  // 15efb0                                 // 0x0015ee2c: jal 0x15efb0
    *(uint32_t*)((s0) + 0x128) = v0;                            // 0x0015ee30: sw $v0, 0x128($s0)
    func_0015ec78();  // 15ec78                                 // 0x0015ee34: jal 0x15ec78
    a0 = s0;                                                    // 0x0015ee38: move $a0, $s0
    a0 = s0;                                                    // 0x0015ee3c: move $a0, $s0
    func_0015f398();  // 15f398                                 // 0x0015ee40: jal 0x15f398
    a1 = s1;                                                    // 0x0015ee44: move $a1, $s1
    a0 = s0;                                                    // 0x0015ee48: move $a0, $s0
    a1 = s3;                                                    // 0x0015ee4c: move $a1, $s3
    func_0015f768();  // 15f768                                 // 0x0015ee50: jal 0x15f768
    a2 = s2;                                                    // 0x0015ee54: move $a2, $s2
    a0 = s0;                                                    // 0x0015ee58: move $a0, $s0
    a1 = s3;                                                    // 0x0015ee5c: move $a1, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015ee60: ld $s3, 0x18($sp)
    a2 = s2;                                                    // 0x0015ee64: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015ee68: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015ee6c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015ee70: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0015ee74: ld $ra, 0x20($sp)
    return func_0015f770();  // Tail call                       // 0x0015ee78: j 0x15f770
    sp = sp + 0x30;                                             // 0x0015ee7c: addiu $sp, $sp, 0x30
}