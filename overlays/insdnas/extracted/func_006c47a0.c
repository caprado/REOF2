void func_006c47a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c47a0: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x006c47a4: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006c47a8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c47ac: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006c47b0: sd $ra, 8($sp)
    func_006c4830();  // 6c4830                                 // 0x006c47b4: jal 0x6c4830
    a0 = *(int32_t*)(s0);                                       // 0x006c47b8: lw $a0, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006c47bc: lw $v0, 0($s0)
    func_006c8e58();  // 6c8e58                                 // 0x006c47c0: jal 0x6c8e58
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006c47c4: lw $a0, 8($v0)
    func_006c8e58();  // 6c8e58                                 // 0x006c47c8: jal 0x6c8e58
    a0 = *(int32_t*)(s0);                                       // 0x006c47cc: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006c47d0: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c47d4: ld $ra, 8($sp)
    v0 = 0;                                                     // 0x006c47d8: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006c47dc: ld $s0, 0($sp)
    return;                                                     // 0x006c47e0: jr $ra
    sp = sp + 0x10;                                             // 0x006c47e4: addiu $sp, $sp, 0x10
}