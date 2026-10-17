void func_00176790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00176790: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00176794: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00176798: move $s1, $a0
    a0 = 0x5dc0;                                                // 0x0017679c: addiu $a0, $zero, 0x5dc0
    *(uint64_t*)(sp) = s0;                                      // 0x001767a0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001767a4: sd $ra, 0x10($sp)
    func_00176720();  // 176720                                 // 0x001767a8: jal 0x176720
    s0 = a3;                                                    // 0x001767ac: move $s0, $a3
    *(uint32_t*)(s0) = s1;                                      // 0x001767b0: sw $s1, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001767b4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001767b8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001767bc: ld $s1, 8($sp)
    return;                                                     // 0x001767c0: jr $ra
    sp = sp + 0x20;                                             // 0x001767c4: addiu $sp, $sp, 0x20
}