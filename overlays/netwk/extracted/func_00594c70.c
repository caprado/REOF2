void func_00594c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00594c70: addiu $sp, $sp, -0x20
    v0 = 0x14;                                                  // 0x00594c74: addiu $v0, $zero, 0x14
    *(uint64_t*)(sp) = ra;                                      // 0x00594c78: sd $ra, 0($sp)
    *(uint32_t*)((sp) + 0x14) = a0;                             // 0x00594c7c: sw $a0, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = a1;                             // 0x00594c80: sw $a1, 0x18($sp)
    a0 = sp + 0x10;                                             // 0x00594c84: addiu $a0, $sp, 0x10
    func_0059ef50();  // 59ef50                                 // 0x00594c88: jal 0x59ef50
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x00594c8c: sw $v0, 0x10($sp)
    ra = *(int64_t*)(sp);                                       // 0x00594c90: ld $ra, 0($sp)
    return;                                                     // 0x00594c94: jr $ra
    sp = sp + 0x20;                                             // 0x00594c98: addiu $sp, $sp, 0x20
}