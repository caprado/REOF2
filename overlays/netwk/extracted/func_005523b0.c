void func_005523b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005523b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005523b4: sd $ra, 0($sp)
    func_00551fd0();  // 551fd0                                 // 0x005523b8: jal 0x551fd0
    a0 = 0;                                                     // 0x005523bc: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x005523c0: ld $ra, 0($sp)
    v0 = *(int8_t*)((v0) + 0x25b);                              // 0x005523c4: lb $v0, 0x25b($v0)
    return;                                                     // 0x005523c8: jr $ra
    sp = sp + 0x10;                                             // 0x005523cc: addiu $sp, $sp, 0x10
}