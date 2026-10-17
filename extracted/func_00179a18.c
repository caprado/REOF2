void func_00179a18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179a18: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179a1c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00179a20: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00179a24: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00179a28: sd $ra, 0x10($sp)
    func_00178f58();  // 178f58                                 // 0x00179a2c: jal 0x178f58
    s1 = *(int32_t*)((a0) + 4);                                 // 0x00179a30: lw $s1, 4($a0)
    a1 = s0;                                                    // 0x00179a34: move $a1, $s0
    if (v0 == 0) goto label_0x179a58;                           // 0x00179a38: beqz $v0, 0x179a58
    a0 = s1;                                                    // 0x00179a3c: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00179a40: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179a44: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00179a48: ld $ra, 0x10($sp)
    return func_001791f8();  // Tail call                       // 0x00179a4c: j 0x1791f8
    sp = sp + 0x20;                                             // 0x00179a50: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00179a54: nop 
label_0x179a58:
    s0 = *(int64_t*)(sp);                                       // 0x00179a58: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179a5c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00179a60: ld $ra, 0x10($sp)
    return;                                                     // 0x00179a64: jr $ra
    sp = sp + 0x20;                                             // 0x00179a68: addiu $sp, $sp, 0x20
}