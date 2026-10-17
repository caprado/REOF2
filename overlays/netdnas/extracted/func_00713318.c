void func_00713318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00713318: addiu $sp, $sp, -0x10
    a1 = 1;                                                     // 0x0071331c: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00713320: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00713324: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00713328: sd $ra, 8($sp)
    func_00713360();  // 713360                                 // 0x0071332c: jal 0x713360
    a0 = *(int32_t*)(s0);                                       // 0x00713330: lw $a0, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x00713334: lw $v0, 0($s0)
    func_007143c0();  // 7143c0                                 // 0x00713338: jal 0x7143c0
    a0 = *(int32_t*)((v0) + 8);                                 // 0x0071333c: lw $a0, 8($v0)
    func_007143c0();  // 7143c0                                 // 0x00713340: jal 0x7143c0
    a0 = *(int32_t*)(s0);                                       // 0x00713344: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x00713348: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0071334c: ld $ra, 8($sp)
    v0 = 0;                                                     // 0x00713350: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00713354: ld $s0, 0($sp)
    return;                                                     // 0x00713358: jr $ra
    sp = sp + 0x10;                                             // 0x0071335c: addiu $sp, $sp, 0x10
}