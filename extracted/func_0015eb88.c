void func_0015eb88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0015eb88: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0015eb8c: sd $s0, 0x20($sp)
    s0 = a2;                                                    // 0x0015eb90: move $s0, $a2
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0015eb94: sd $s1, 0x28($sp)
    s1 = a3;                                                    // 0x0015eb98: move $s1, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0015eb9c: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x0015eba0: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0015eba4: sd $ra, 0x38($sp)
    a1 = sp;                                                    // 0x0015eba8: move $a1, $sp
    func_00173af8();  // 173af8                                 // 0x0015ebac: jal 0x173af8
    a0 = *(int32_t*)((a0) + 0x40);                              // 0x0015ebb0: lw $a0, 0x40($a0)
    a0 = *(int32_t*)(sp);                                       // 0x0015ebb4: lw $a0, 0($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x0015ebb8: lw $v0, 4($sp)
    v1 = *(int32_t*)((sp) + 0x14);                              // 0x0015ebbc: lw $v1, 0x14($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x0015ebc0: sw $v0, 0($s0)
    *(uint32_t*)(s2) = a0;                                      // 0x0015ebc4: sw $a0, 0($s2)
    *(uint32_t*)(s1) = v1;                                      // 0x0015ebc8: sw $v1, 0($s1)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0015ebcc: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0015ebd0: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0015ebd4: ld $s2, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0015ebd8: ld $ra, 0x38($sp)
    return;                                                     // 0x0015ebdc: jr $ra
    sp = sp + 0x40;                                             // 0x0015ebe0: addiu $sp, $sp, 0x40
}