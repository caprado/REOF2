void func_006b8e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8e18: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b8e1c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006b8e20: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b8e24: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b8e28: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b8e2c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006b8e30: move $s2, $a2
    if (a3 == 0) goto label_0x6b8e48;                           // 0x006b8e34: beqz $a3, 0x6b8e48
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b8e38: sd $ra, 0x28($sp)
    v0 = *(int32_t*)(a3);                                       // 0x006b8e3c: lw $v0, 0($a3)
    if (v0 != 0) goto label_0x6b8e50;                           // 0x006b8e40: bnez $v0, 0x6b8e50
    a1 = v0;                                                    // 0x006b8e44: move $a1, $v0
label_0x6b8e48:
    goto label_0x6b8e7c;                                        // 0x006b8e48: b 0x6b8e7c
    v0 = 0;                                                     // 0x006b8e4c: move $v0, $zero
label_0x6b8e50:
    a2 = *(int32_t*)((a3) + 4);                                 // 0x006b8e50: lw $a2, 4($a3)
    a3 = sp;                                                    // 0x006b8e54: move $a3, $sp
    func_006ba958();  // 6ba958                                 // 0x006b8e58: jal 0x6ba958
    a0 = 0x30;                                                  // 0x006b8e5c: addiu $a0, $zero, 0x30
    a0 = s0;                                                    // 0x006b8e60: move $a0, $s0
    a1 = s1;                                                    // 0x006b8e64: move $a1, $s1
    if (v0 != 0) goto label_0x6b8e7c;                           // 0x006b8e68: bnez $v0, 0x6b8e7c
    a2 = s2;                                                    // 0x006b8e6c: move $a2, $s2
    a3 = *(int32_t*)(sp);                                       // 0x006b8e70: lw $a3, 0($sp)
    func_006b6ed8();  // 6b6ed8                                 // 0x006b8e74: jal 0x6b6ed8
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b8e78: lw $t0, 4($sp)
label_0x6b8e7c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b8e7c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b8e80: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b8e84: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b8e88: ld $ra, 0x28($sp)
    return;                                                     // 0x006b8e8c: jr $ra
    sp = sp + 0x30;                                             // 0x006b8e90: addiu $sp, $sp, 0x30
}