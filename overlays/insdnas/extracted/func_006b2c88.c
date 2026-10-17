void func_006b2c88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2c88: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b2c8c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2c90: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2c94: sd $ra, 8($sp)
    func_006b3c68();  // 6b3c68                                 // 0x006b2c98: jal 0x6b3c68
    a0 = s0 + 0x10;                                             // 0x006b2c9c: addiu $a0, $s0, 0x10
    func_006b3648();  // 6b3648                                 // 0x006b2ca0: jal 0x6b3648
    a0 = s0 + 0x3c;                                             // 0x006b2ca4: addiu $a0, $s0, 0x3c
    a1 = 0;                                                     // 0x006b2ca8: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x006b2cac: lw $v0, 0x70($s0)
    if (v0 == 0) goto label_0x6b2cd8;                           // 0x006b2cb0: beqz $v0, 0x6b2cd8
    a0 = v0;                                                    // 0x006b2cb4: move $a0, $v0
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006b2cb8: lw $a2, 0x74($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006b2cbc: jal 0x6c8d20
    a2 = a2 << 1;                                               // 0x006b2cc0: sll $a2, $a2, 1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006b2cc4: lw $a0, 0x70($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2cc8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b2ccc: ld $s0, 0($sp)
    return func_006c8e58();  // Tail call                       // 0x006b2cd0: j 0x6c8e58
    sp = sp + 0x10;                                             // 0x006b2cd4: addiu $sp, $sp, 0x10
label_0x6b2cd8:
    s0 = *(int64_t*)(sp);                                       // 0x006b2cd8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2cdc: ld $ra, 8($sp)
    return;                                                     // 0x006b2ce0: jr $ra
    sp = sp + 0x10;                                             // 0x006b2ce4: addiu $sp, $sp, 0x10
}