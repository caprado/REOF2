void func_006d4b88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4b88: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4b8c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006d4b90: move $s0, $a0
    a0 = a1;                                                    // 0x006d4b94: move $a0, $a1
    a1 = a2;                                                    // 0x006d4b98: move $a1, $a2
    a2 = a3;                                                    // 0x006d4b9c: move $a2, $a3
    a3 = sp;                                                    // 0x006d4ba0: move $a3, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d4ba4: sd $s1, 0x18($sp)
    s1 = t0;                                                    // 0x006d4ba8: move $s1, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4bac: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d4bb0: sd $ra, 0x28($sp)
    func_006d44a0();  // 6d44a0                                 // 0x006d4bb4: jal 0x6d44a0
    s2 = t1;                                                    // 0x006d4bb8: move $s2, $t1
    a1 = s0;                                                    // 0x006d4bbc: move $a1, $s0
    a2 = s1;                                                    // 0x006d4bc0: move $a2, $s1
    if (v0 != 0) goto label_0x6d4bdc;                           // 0x006d4bc4: bnez $v0, 0x6d4bdc
    a3 = s2;                                                    // 0x006d4bc8: move $a3, $s2
    func_006d4840();  // 6d4840                                 // 0x006d4bcc: jal 0x6d4840
    a0 = *(int32_t*)(sp);                                       // 0x006d4bd0: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d4be8;                           // 0x006d4bd4: beqz $v0, 0x6d4be8
    /* nop */                                                   // 0x006d4bd8: nop 
label_0x6d4bdc:
    goto label_0x6d4bfc;                                        // 0x006d4bdc: b 0x6d4bfc
    v0 = -1;                                                    // 0x006d4be0: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006d4be4: nop 
label_0x6d4be8:
    func_006d48c0();  // 6d48c0                                 // 0x006d4be8: jal 0x6d48c0
    a0 = *(int32_t*)(sp);                                       // 0x006d4bec: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d4bf0: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d4bf4: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d4bf8: move $v0, $v1
label_0x6d4bfc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4bfc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d4c00: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4c04: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d4c08: ld $ra, 0x28($sp)
    return;                                                     // 0x006d4c0c: jr $ra
    sp = sp + 0x30;                                             // 0x006d4c10: addiu $sp, $sp, 0x30
}