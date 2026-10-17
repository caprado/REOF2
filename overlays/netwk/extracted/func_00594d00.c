void func_00594d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00594d00: addiu $sp, $sp, -0x30
    v0 = 0x19;                                                  // 0x00594d04: addiu $v0, $zero, 0x19
    *(uint64_t*)(sp) = ra;                                      // 0x00594d08: sd $ra, 0($sp)
    *(uint32_t*)((sp) + 0x14) = a0;                             // 0x00594d0c: sw $a0, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = a1;                             // 0x00594d10: sw $a1, 0x18($sp)
    a0 = sp + 0x10;                                             // 0x00594d14: addiu $a0, $sp, 0x10
    *(uint32_t*)((sp) + 0x1c) = a2;                             // 0x00594d18: sw $a2, 0x1c($sp)
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x00594d1c: sw $v0, 0x10($sp)
    *(uint32_t*)((sp) + 0x20) = a3;                             // 0x00594d20: sw $a3, 0x20($sp)
    func_0059ef50();  // 59ef50                                 // 0x00594d24: jal 0x59ef50
    *(uint32_t*)((sp) + 0x24) = t0;                             // 0x00594d28: sw $t0, 0x24($sp)
    ra = *(int64_t*)(sp);                                       // 0x00594d2c: ld $ra, 0($sp)
    return;                                                     // 0x00594d30: jr $ra
    sp = sp + 0x30;                                             // 0x00594d34: addiu $sp, $sp, 0x30
}