void func_006b5dc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5dc8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b5dcc: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b5dd0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b5dd4: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006b5dd8: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5ddc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b5de0: sd $ra, 0x28($sp)
    func_006b5ea0();  // 6b5ea0                                 // 0x006b5de4: jal 0x6b5ea0
    s2 = a0;                                                    // 0x006b5de8: move $s2, $a0
    if (v0 != 0) goto label_0x6b5e1c;                           // 0x006b5dec: bnez $v0, 0x6b5e1c
    a0 = sp;                                                    // 0x006b5df0: move $a0, $sp
    /* call function at address in s0 */                        // 0x006b5df4: jalr $s0
    /* nop */                                                   // 0x006b5df8: nop 
    if (v0 == 0) goto label_0x6b5e10;                           // 0x006b5dfc: beqz $v0, 0x6b5e10
    a2 = s1;                                                    // 0x006b5e00: move $a2, $s1
    goto label_0x6b5e1c;                                        // 0x006b5e04: b 0x6b5e1c
    v0 = 0x213;                                                 // 0x006b5e08: addiu $v0, $zero, 0x213
    /* nop */                                                   // 0x006b5e0c: nop 
label_0x6b5e10:
    a1 = *(int32_t*)(sp);                                       // 0x006b5e10: lw $a1, 0($sp)
    func_006bc7a8();  // 6bc7a8                                 // 0x006b5e14: jal 0x6bc7a8
    a0 = s2;                                                    // 0x006b5e18: move $a0, $s2
label_0x6b5e1c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5e1c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b5e20: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b5e24: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b5e28: ld $ra, 0x28($sp)
    return;                                                     // 0x006b5e2c: jr $ra
    sp = sp + 0x30;                                             // 0x006b5e30: addiu $sp, $sp, 0x30
}