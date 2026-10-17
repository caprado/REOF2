void func_006d1c68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d1c68: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1c6c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d1c70: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d1c74: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d1c78: sd $ra, 0x20($sp)
    func_006d1780();  // 6d1780                                 // 0x006d1c7c: jal 0x6d1780
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006d1c80: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006d1c84: move $s0, $v0
    if (s0 == 0) goto label_0x6d1cd8;                           // 0x006d1c88: beqz $s0, 0x6d1cd8
    a2 = 0x12;                                                  // 0x006d1c8c: addiu $a2, $zero, 0x12
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006d1c90: lw $a1, 4($s1)
    func_006de150();  // 6de150                                 // 0x006d1c94: jal 0x6de150
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1c98: lw $a0, 4($s0)
    if (v0 == 0) goto label_0x6d1cd0;                           // 0x006d1c9c: beqz $v0, 0x6d1cd0
    a1 = 0x12;                                                  // 0x006d1ca0: addiu $a1, $zero, 0x12
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1ca4: lw $a0, 4($s0)
    a2 = 3;                                                     // 0x006d1ca8: addiu $a2, $zero, 3
    func_006de518();  // 6de518                                 // 0x006d1cac: jal 0x6de518
    a3 = 0;                                                     // 0x006d1cb0: move $a3, $zero
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d1cb4: lw $a0, 4($s0)
    a1 = 0x12;                                                  // 0x006d1cb8: addiu $a1, $zero, 0x12
    a2 = 4;                                                     // 0x006d1cbc: addiu $a2, $zero, 4
    func_006de518();  // 6de518                                 // 0x006d1cc0: jal 0x6de518
    a3 = 0;                                                     // 0x006d1cc4: move $a3, $zero
    goto label_0x6d1cdc;                                        // 0x006d1cc8: b 0x6d1cdc
    v0 = s0;                                                    // 0x006d1ccc: move $v0, $s0
label_0x6d1cd0:
    func_006d18d8();  // 6d18d8                                 // 0x006d1cd0: jal 0x6d18d8
    a0 = s0;                                                    // 0x006d1cd4: move $a0, $s0
label_0x6d1cd8:
    v0 = 0;                                                     // 0x006d1cd8: move $v0, $zero
label_0x6d1cdc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d1cdc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1ce0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1ce4: ld $s0, 0($sp)
    return;                                                     // 0x006d1ce8: jr $ra
    sp = sp + 0x30;                                             // 0x006d1cec: addiu $sp, $sp, 0x30
}