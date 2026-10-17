void func_007019e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007019e8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x007019ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007019f0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007019f4: sd $ra, 8($sp)
    func_007029c8();  // 7029c8                                 // 0x007019f8: jal 0x7029c8
    a0 = s0 + 0x10;                                             // 0x007019fc: addiu $a0, $s0, 0x10
    func_007023a8();  // 7023a8                                 // 0x00701a00: jal 0x7023a8
    a0 = s0 + 0x3c;                                             // 0x00701a04: addiu $a0, $s0, 0x3c
    a1 = 0;                                                     // 0x00701a08: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0x70);                              // 0x00701a0c: lw $v0, 0x70($s0)
    if (v0 == 0) goto label_0x701a38;                           // 0x00701a10: beqz $v0, 0x701a38
    a0 = v0;                                                    // 0x00701a14: move $a0, $v0
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x00701a18: lw $a2, 0x74($s0)
    func_00714288();  // 714288                                 // 0x00701a1c: jal 0x714288
    a2 = a2 << 1;                                               // 0x00701a20: sll $a2, $a2, 1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x00701a24: lw $a0, 0x70($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00701a28: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00701a2c: ld $s0, 0($sp)
    return func_007143c0();  // Tail call                       // 0x00701a30: j 0x7143c0
    sp = sp + 0x10;                                             // 0x00701a34: addiu $sp, $sp, 0x10
label_0x701a38:
    s0 = *(int64_t*)(sp);                                       // 0x00701a38: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00701a3c: ld $ra, 8($sp)
    return;                                                     // 0x00701a40: jr $ra
    sp = sp + 0x10;                                             // 0x00701a44: addiu $sp, $sp, 0x10
}