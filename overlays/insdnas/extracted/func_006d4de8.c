void func_006d4de8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4de8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d4dec: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006d4df0: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4df4: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006d4df8: move $s2, $a0
    a2 = sp;                                                    // 0x006d4dfc: move $a2, $sp
    a0 = a1;                                                    // 0x006d4e00: move $a0, $a1
    a1 = a3;                                                    // 0x006d4e04: move $a1, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4e08: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d4e0c: sd $ra, 0x28($sp)
    func_006d43b0();  // 6d43b0                                 // 0x006d4e10: jal 0x6d43b0
    s0 = t0;                                                    // 0x006d4e14: move $s0, $t0
    a1 = s2;                                                    // 0x006d4e18: move $a1, $s2
    a2 = s1;                                                    // 0x006d4e1c: move $a2, $s1
    if (v0 != 0) goto label_0x6d4e38;                           // 0x006d4e20: bnez $v0, 0x6d4e38
    a3 = s0;                                                    // 0x006d4e24: move $a3, $s0
    func_006d47c0();  // 6d47c0                                 // 0x006d4e28: jal 0x6d47c0
    a0 = *(int32_t*)(sp);                                       // 0x006d4e2c: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d4e40;                           // 0x006d4e30: beqz $v0, 0x6d4e40
    /* nop */                                                   // 0x006d4e34: nop 
label_0x6d4e38:
    goto label_0x6d4e54;                                        // 0x006d4e38: b 0x6d4e54
    v0 = -1;                                                    // 0x006d4e3c: addiu $v0, $zero, -1
label_0x6d4e40:
    func_006d4878();  // 6d4878                                 // 0x006d4e40: jal 0x6d4878
    a0 = *(int32_t*)(sp);                                       // 0x006d4e44: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d4e48: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d4e4c: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d4e50: move $v0, $v1
label_0x6d4e54:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4e54: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d4e58: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4e5c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d4e60: ld $ra, 0x28($sp)
    return;                                                     // 0x006d4e64: jr $ra
    sp = sp + 0x30;                                             // 0x006d4e68: addiu $sp, $sp, 0x30
}