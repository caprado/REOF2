void func_0017dd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017dd90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0017dd94: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0017dd98: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0017dd9c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0017dda0: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017dda4: sd $ra, 0x20($sp)
    a2 = sp;                                                    // 0x0017dda8: move $a2, $sp
    *(uint32_t*)(s1) = 0;                                       // 0x0017ddac: sw $zero, 0($s1)
    func_0017d628();  // 17d628                                 // 0x0017ddb0: jal 0x17d628
    a3 = sp + 4;                                                // 0x0017ddb4: addiu $a3, $sp, 4
    a0 = s0;                                                    // 0x0017ddb8: move $a0, $s0
    a1 = *(int32_t*)(sp);                                       // 0x0017ddbc: lw $a1, 0($sp)
    a3 = s1;                                                    // 0x0017ddc0: move $a3, $s1
    func_0017dde0();  // 17dde0                                 // 0x0017ddc4: jal 0x17dde0
    a2 = *(int32_t*)((sp) + 4);                                 // 0x0017ddc8: lw $a2, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017ddcc: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0017ddd0: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017ddd4: ld $ra, 0x20($sp)
    return;                                                     // 0x0017ddd8: jr $ra
    sp = sp + 0x30;                                             // 0x0017dddc: addiu $sp, $sp, 0x30
}