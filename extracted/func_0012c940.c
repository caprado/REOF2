void func_0012c940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012c940: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0012c944: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012c948: sd $ra, 8($sp)
    func_0012c660();  // 12c660                                 // 0x0012c94c: jal 0x12c660
    s0 = a0;                                                    // 0x0012c950: move $s0, $a0
    v0 = 1;                                                     // 0x0012c954: addiu $v0, $zero, 1
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012c958: ld $ra, 8($sp)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0012c95c: sb $v0, 1($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0012c960: ld $s0, 0($sp)
    return;                                                     // 0x0012c964: jr $ra
    sp = sp + 0x10;                                             // 0x0012c968: addiu $sp, $sp, 0x10
}