void func_0015f5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f5c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015f5c4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0015f5c8: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f5cc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0015f5d0: move $s1, $a0
    a0 = 8;                                                     // 0x0015f5d4: addiu $a0, $zero, 8
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015f5d8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0015f5dc: sd $ra, 0x18($sp)
    func_00103080();  // 103080                                 // 0x0015f5e0: jal 0x103080
    s2 = a2;                                                    // 0x0015f5e4: move $s2, $a2
    a0 = s0 + 0xf;                                              // 0x0015f5e8: addiu $a0, $s0, 0xf
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x0015f5ec: slti $v1, $s0, 0
    *(uint32_t*)((v0) + 0x80) = s1;                             // 0x0015f5f0: sw $s1, 0x80($v0)
    if (v1 != 0) s0 = a0;                                       // 0x0015f5f4: movn $s0, $a0, $v1
    a0 = v0;                                                    // 0x0015f5f8: move $a0, $v0
    a1 = s2;                                                    // 0x0015f5fc: move $a1, $s2
    func_00103550();  // 103550                                 // 0x0015f600: jal 0x103550
    a2 = s0 >> 4;                                               // 0x0015f604: sra $a2, $s0, 4
    v0 = 0;                                                     // 0x0015f608: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0015f60c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f610: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015f614: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0015f618: ld $ra, 0x18($sp)
    return;                                                     // 0x0015f61c: jr $ra
    sp = sp + 0x20;                                             // 0x0015f620: addiu $sp, $sp, 0x20
}