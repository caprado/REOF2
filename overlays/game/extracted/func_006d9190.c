void func_006d9190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d9190: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d9194: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006d9198: lw $v0, 0($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006d919c: lw $a1, 4($a0)
    a2 = *(int32_t*)((a0) + 8);                                 // 0x006d91a0: lw $a2, 8($a0)
    func_007d6340();  // 7d6340                                 // 0x006d91a4: jal 0x7d6340
    a0 = v0;                                                    // 0x006d91a8: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x006d91ac: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006d91b0: move $v0, $zero
    return;                                                     // 0x006d91b4: jr $ra
    sp = sp + 0x10;                                             // 0x006d91b8: addiu $sp, $sp, 0x10
}