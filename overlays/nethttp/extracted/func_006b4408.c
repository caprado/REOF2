void func_006b4408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b4408: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b440c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b4410: sd $ra, 0x10($sp)
    func_006b4158();  // 6b4158                                 // 0x006b4414: jal 0x6b4158
    s0 = a0;                                                    // 0x006b4418: move $s0, $a0
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x006b441c: sw $zero, 0x74($s0)
    a0 = *(int32_t*)((s0) + 0x44);                              // 0x006b4420: lw $a0, 0x44($s0)
    func_00114300();  // 114300                                 // 0x006b4424: jal 0x114300
    *(uint32_t*)((s0) + 0x148) = v0;                            // 0x006b4428: sw $v0, 0x148($s0)
    a0 = *(int32_t*)((s0) + 0x48);                              // 0x006b442c: lw $a0, 0x48($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4430: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b4434: ld $s0, 0($sp)
    return func_00114300();  // Tail call                       // 0x006b4438: j 0x114300
    sp = sp + 0x20;                                             // 0x006b443c: addiu $sp, $sp, 0x20
}