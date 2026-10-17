void func_0011d980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0011d980: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011d984: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0011d988: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0011d98c: sd $ra, 0x20($sp)
    func_0011d7f0();  // 11d7f0                                 // 0x0011d990: jal 0x11d7f0
    s1 = a1;                                                    // 0x0011d994: move $s1, $a1
    func_0011d908();  // 11d908                                 // 0x0011d998: jal 0x11d908
    s0 = v0;                                                    // 0x0011d99c: move $s0, $v0
    v0 = 0x1f << 16;                                            // 0x0011d9a0: lui $v0, 0x1f
    a0 = s0;                                                    // 0x0011d9a4: move $a0, $s0
    a2 = g_001f0780;  // Global at 0x001f0780                   // 0x0011d9a8: lw $a2, 0x780($v0)
    a1 = s1;                                                    // 0x0011d9ac: move $a1, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0011d9b0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011d9b4: ld $s1, 0x10($sp)
    a2 = a2 + 4;                                                // 0x0011d9b8: addiu $a2, $a2, 4
    s0 = *(int64_t*)(sp);                                       // 0x0011d9bc: ld $s0, 0($sp)
    return func_00113f20();  // Tail call                       // 0x0011d9c0: j 0x113f20
    sp = sp + 0x30;                                             // 0x0011d9c4: addiu $sp, $sp, 0x30
}