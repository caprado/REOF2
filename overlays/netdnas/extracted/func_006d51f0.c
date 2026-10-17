void func_006d51f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d51f0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d51f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d51f8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d51fc: move $s0, $a0
    func_006d43a0();  // 6d43a0                                 // 0x006d5200: jal 0x6d43a0
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5204: lw $a0, 4($s0)
    func_006d43a0();  // 6d43a0                                 // 0x006d5208: jal 0x6d43a0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d520c: lw $a0, 8($s0)
    func_006d43a0();  // 6d43a0                                 // 0x006d5210: jal 0x6d43a0
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d5214: lw $a0, 0xc($s0)
    a0 = s0 + 0x18;                                             // 0x006d5218: addiu $a0, $s0, 0x18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d521c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5220: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x006d5224: move $a1, $zero
    a2 = 0x40;                                                  // 0x006d5228: addiu $a2, $zero, 0x40
    return func_00107c70();  // Tail call                       // 0x006d522c: j 0x107c70
    sp = sp + 0x20;                                             // 0x006d5230: addiu $sp, $sp, 0x20
}