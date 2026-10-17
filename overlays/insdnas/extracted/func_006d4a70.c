void func_006d4a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4a70: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d4a74: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x006d4a78: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d4a7c: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006d4a80: move $s2, $a0
    a2 = sp;                                                    // 0x006d4a84: move $a2, $sp
    a0 = a1;                                                    // 0x006d4a88: move $a0, $a1
    a1 = a3;                                                    // 0x006d4a8c: move $a1, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4a90: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006d4a94: sd $ra, 0x28($sp)
    func_006d43b0();  // 6d43b0                                 // 0x006d4a98: jal 0x6d43b0
    s0 = t0;                                                    // 0x006d4a9c: move $s0, $t0
    a1 = s2;                                                    // 0x006d4aa0: move $a1, $s2
    a2 = s1;                                                    // 0x006d4aa4: move $a2, $s1
    if (v0 != 0) goto label_0x6d4ac0;                           // 0x006d4aa8: bnez $v0, 0x6d4ac0
    a3 = s0;                                                    // 0x006d4aac: move $a3, $s0
    func_006d47c0();  // 6d47c0                                 // 0x006d4ab0: jal 0x6d47c0
    a0 = *(int32_t*)(sp);                                       // 0x006d4ab4: lw $a0, 0($sp)
    if (v0 == 0) goto label_0x6d4ac8;                           // 0x006d4ab8: beqz $v0, 0x6d4ac8
    /* nop */                                                   // 0x006d4abc: nop 
label_0x6d4ac0:
    goto label_0x6d4adc;                                        // 0x006d4ac0: b 0x6d4adc
    v0 = -1;                                                    // 0x006d4ac4: addiu $v0, $zero, -1
label_0x6d4ac8:
    func_006d4878();  // 6d4878                                 // 0x006d4ac8: jal 0x6d4878
    a0 = *(int32_t*)(sp);                                       // 0x006d4acc: lw $a0, 0($sp)
    v1 = -1;                                                    // 0x006d4ad0: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006d4ad4: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006d4ad8: move $v0, $v1
label_0x6d4adc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4adc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006d4ae0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d4ae4: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006d4ae8: ld $ra, 0x28($sp)
    return;                                                     // 0x006d4aec: jr $ra
    sp = sp + 0x30;                                             // 0x006d4af0: addiu $sp, $sp, 0x30
}