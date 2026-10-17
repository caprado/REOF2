void func_00594cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00594cd0: addiu $sp, $sp, -0x20
    v0 = 0x18;                                                  // 0x00594cd4: addiu $v0, $zero, 0x18
    *(uint64_t*)(sp) = ra;                                      // 0x00594cd8: sd $ra, 0($sp)
    *(uint32_t*)((sp) + 0x1c) = a0;                             // 0x00594cdc: sw $a0, 0x1c($sp)
    a0 = sp + 0x18;                                             // 0x00594ce0: addiu $a0, $sp, 0x18
    func_0059ef50();  // 59ef50                                 // 0x00594ce4: jal 0x59ef50
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x00594ce8: sw $v0, 0x18($sp)
    ra = *(int64_t*)(sp);                                       // 0x00594cec: ld $ra, 0($sp)
    return;                                                     // 0x00594cf0: jr $ra
    sp = sp + 0x20;                                             // 0x00594cf4: addiu $sp, $sp, 0x20
}