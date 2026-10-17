void func_006bc6b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bc6b8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006bc6bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006bc6c0: sd $ra, 8($sp)
    func_006bc910();  // 6bc910                                 // 0x006bc6c4: jal 0x6bc910
    s0 = a0;                                                    // 0x006bc6c8: move $s0, $a0
    func_006b5d48();  // 6b5d48                                 // 0x006bc6cc: jal 0x6b5d48
    a0 = s0 + 0x14;                                             // 0x006bc6d0: addiu $a0, $s0, 0x14
    a0 = s0 + 0x28;                                             // 0x006bc6d4: addiu $a0, $s0, 0x28
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bc6d8: ld $ra, 8($sp)
    a1 = 0;                                                     // 0x006bc6dc: move $a1, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006bc6e0: ld $s0, 0($sp)
    a2 = 8;                                                     // 0x006bc6e4: addiu $a2, $zero, 8
    return func_006c8d20();  // Tail call                       // 0x006bc6e8: j 0x6c8d20
    sp = sp + 0x10;                                             // 0x006bc6ec: addiu $sp, $sp, 0x10
}