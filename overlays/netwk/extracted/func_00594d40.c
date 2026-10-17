void func_00594d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00594d40: addiu $sp, $sp, -0x20
    v0 = 0x1c;                                                  // 0x00594d44: addiu $v0, $zero, 0x1c
    *(uint64_t*)(sp) = ra;                                      // 0x00594d48: sd $ra, 0($sp)
    a0 = sp + 0x1c;                                             // 0x00594d4c: addiu $a0, $sp, 0x1c
    func_0059ef50();  // 59ef50                                 // 0x00594d50: jal 0x59ef50
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x00594d54: sw $v0, 0x1c($sp)
    ra = *(int64_t*)(sp);                                       // 0x00594d58: ld $ra, 0($sp)
    return;                                                     // 0x00594d5c: jr $ra
    sp = sp + 0x20;                                             // 0x00594d60: addiu $sp, $sp, 0x20
}