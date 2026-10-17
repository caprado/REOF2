void func_00165e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00165e18: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00165e1c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00165e20: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00165e24: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00165e28: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00165e2c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00165e30: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x00165e34: jal 0x169af0
    s2 = a2;                                                    // 0x00165e38: move $s2, $a2
    a1 = 0xff00 << 16;                                          // 0x00165e3c: lui $a1, 0xff00
    a0 = s0;                                                    // 0x00165e40: move $a0, $s0
    if (v0 == 0) goto label_0x165e68;                           // 0x00165e44: beqz $v0, 0x165e68
    a1 = 0xff0001a1;  // a1 | 0x1a1                             // 0x00165e48: ori $a1, $a1, 0x1a1
    s0 = *(int64_t*)(sp);                                       // 0x00165e4c: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x00165e50: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00165e54: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00165e58: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00165e5c: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x00165e60: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00165e64: addiu $sp, $sp, 0x20
label_0x165e68:
    func_001752e8();  // 1752e8                                 // 0x00165e68: jal 0x1752e8
    a1 = 6;                                                     // 0x00165e6c: addiu $a1, $zero, 6
    a0 = s0;                                                    // 0x00165e70: move $a0, $s0
    a1 = s1;                                                    // 0x00165e74: move $a1, $s1
    if (v0 == 0) goto label_0x165e90;                           // 0x00165e78: beqz $v0, 0x165e90
    a2 = s2;                                                    // 0x00165e7c: move $a2, $s2
    v0 = *(int32_t*)((s0) + 0x1c84);                            // 0x00165e80: lw $v0, 0x1c84($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00165e84: lw $v1, 4($v0)
    /* call function at address in v1 */                        // 0x00165e88: jalr $v1
    /* nop */                                                   // 0x00165e8c: nop 
label_0x165e90:
    s0 = *(int64_t*)(sp);                                       // 0x00165e90: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00165e94: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00165e98: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00165e9c: ld $ra, 0x18($sp)
    return;                                                     // 0x00165ea0: jr $ra
    sp = sp + 0x20;                                             // 0x00165ea4: addiu $sp, $sp, 0x20
}