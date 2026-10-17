void func_006d9db8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d9db8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d9dbc: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d9dc0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d9dc4: move $s0, $a0
    func_006d9e08();  // 6d9e08                                 // 0x006d9dc8: jal 0x6d9e08
    a0 = *(int32_t*)(s0);                                       // 0x006d9dcc: lw $a0, 0($s0)
    v1 = 6;                                                     // 0x006d9dd0: addiu $v1, $zero, 6
    if (v0 != v1) goto label_0x6d9df4;                          // 0x006d9dd4: bne $v0, $v1, 0x6d9df4
    v0 = 0;                                                     // 0x006d9dd8: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d9ddc: lw $a0, 0xc($s0)
    a1 = 1;                                                     // 0x006d9de0: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x006d9de4: move $a2, $zero
    func_006e5ef8();  // 6e5ef8                                 // 0x006d9de8: jal 0x6e5ef8
    a3 = sp;                                                    // 0x006d9dec: move $a3, $sp
    v0 = *(int32_t*)(sp);                                       // 0x006d9df0: lw $v0, 0($sp)
label_0x6d9df4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9df4: ld $ra, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d9df8: ld $s0, 0x10($sp)
    return;                                                     // 0x006d9dfc: jr $ra
    sp = sp + 0x30;                                             // 0x006d9e00: addiu $sp, $sp, 0x30
}