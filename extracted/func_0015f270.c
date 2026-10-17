void func_0015f270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f270: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015f274: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0015f278: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015f27c: sd $ra, 0x10($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f280: sd $s1, 8($sp)
    s1 = *(int32_t*)((s0) + 0x134);                             // 0x0015f284: lw $s1, 0x134($s0)
    func_00111f90();  // 111f90                                 // 0x0015f288: jal 0x111f90
    a0 = s1;                                                    // 0x0015f28c: move $a0, $s1
    at = 0x22 << 16;                                            // 0x0015f290: lui $at, 0x22
    a1 = g_00227ad8;  // Global at 0x00227ad8                   // 0x0015f294: ld $a1, 0x7ad8($at)
    func_00111a58();  // 111a58                                 // 0x0015f298: jal 0x111a58
    a0 = v0;                                                    // 0x0015f29c: move $a0, $v0
    func_00112048();  // 112048                                 // 0x0015f2a0: jal 0x112048
    a0 = v0;                                                    // 0x0015f2a4: move $a0, $v0
    a0 = s0;                                                    // 0x0015f2a8: move $a0, $s0
    a2 = s1;                                                    // 0x0015f2ac: move $a2, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f2b0: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015f2b4: ld $s0, 0($sp)
    a1 = v0;                                                    // 0x0015f2b8: move $a1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f2bc: ld $ra, 0x10($sp)
    return func_0015fbd8();  // Tail call                       // 0x0015f2c0: j 0x15fbd8
    sp = sp + 0x20;                                             // 0x0015f2c4: addiu $sp, $sp, 0x20
}