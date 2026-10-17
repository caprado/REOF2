void func_007132d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007132d0: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x007132d4: move $a1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x007132d8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007132dc: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x007132e0: sd $ra, 8($sp)
    func_00713360();  // 713360                                 // 0x007132e4: jal 0x713360
    a0 = *(int32_t*)(s0);                                       // 0x007132e8: lw $a0, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x007132ec: lw $v0, 0($s0)
    func_007143c0();  // 7143c0                                 // 0x007132f0: jal 0x7143c0
    a0 = *(int32_t*)((v0) + 8);                                 // 0x007132f4: lw $a0, 8($v0)
    func_007143c0();  // 7143c0                                 // 0x007132f8: jal 0x7143c0
    a0 = *(int32_t*)(s0);                                       // 0x007132fc: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x00713300: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00713304: ld $ra, 8($sp)
    v0 = 0;                                                     // 0x00713308: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0071330c: ld $s0, 0($sp)
    return;                                                     // 0x00713310: jr $ra
    sp = sp + 0x10;                                             // 0x00713314: addiu $sp, $sp, 0x10
}