void func_006d2e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d2e18: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2e1c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d2e20: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d2e24: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d2e28: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d2e2c: move $s0, $a0
    *(uint32_t*)(s1) = 0;                                       // 0x006d2e30: sw $zero, 0($s1)
    a2 = *(int32_t*)(s0);                                       // 0x006d2e34: lw $a2, 0($s0)
    if (a2 == 0) goto label_0x6d2e68;                           // 0x006d2e38: beqz $a2, 0x6d2e68
    a0 = a1;                                                    // 0x006d2e3c: move $a0, $a1
    func_006d2c90();  // 6d2c90                                 // 0x006d2e40: jal 0x6d2c90
    a1 = s0 + 8;                                                // 0x006d2e44: addiu $a1, $s0, 8
    v1 = v0;                                                    // 0x006d2e48: move $v1, $v0
    if (v1 >= 0) { *(uint32_t*)(s0) = 0; goto label_0x6d2e5c; } // 0x006d2e4c: bgezl $v1, 0x6d2e5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2e50: sw $zero, 0($s0)
    goto label_0x6d2e6c;                                        // 0x006d2e54: b 0x6d2e6c
    v0 = -1;                                                    // 0x006d2e58: addiu $v0, $zero, -1
label_0x6d2e5c:
    v0 = 1;                                                     // 0x006d2e5c: addiu $v0, $zero, 1
    goto label_0x6d2e6c;                                        // 0x006d2e60: b 0x6d2e6c
    *(uint32_t*)(s1) = v1;                                      // 0x006d2e64: sw $v1, 0($s1)
label_0x6d2e68:
    v0 = 1;                                                     // 0x006d2e68: addiu $v0, $zero, 1
label_0x6d2e6c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d2e6c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2e70: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2e74: ld $s0, 0($sp)
    return;                                                     // 0x006d2e78: jr $ra
    sp = sp + 0x30;                                             // 0x006d2e7c: addiu $sp, $sp, 0x30
}