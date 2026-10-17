void func_00168388() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00168388: addiu $sp, $sp, -0x20
    v0 = (a1 < 0x801) ? 1 : 0;                                  // 0x0016838c: slti $v0, $a1, 0x801
    *(uint64_t*)(sp) = s0;                                      // 0x00168390: sd $s0, 0($sp)
    s0 = 0x800;                                                 // 0x00168394: addiu $s0, $zero, 0x800
    if (v0 != 0) s0 = a1;                                       // 0x00168398: movn $s0, $a1, $v0
    a1 = a0;                                                    // 0x0016839c: move $a1, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001683a0: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x001683a4: move $s1, $a2
    a0 = s1 + 0x94;                                             // 0x001683a8: addiu $a0, $s1, 0x94
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001683ac: sd $ra, 0x10($sp)
    func_00155b20();  // 155b20                                 // 0x001683b0: jal 0x155b20
    a2 = s0;                                                    // 0x001683b4: move $a2, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001683b8: ld $ra, 0x10($sp)
    a0 = s1;                                                    // 0x001683bc: move $a0, $s1
    *(uint32_t*)((s1) + 0x90) = s0;                             // 0x001683c0: sw $s0, 0x90($s1)
    s0 = *(int64_t*)(sp);                                       // 0x001683c4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001683c8: ld $s1, 8($sp)
    return func_00168ff0();  // Tail call                       // 0x001683cc: j 0x168ff0
    sp = sp + 0x20;                                             // 0x001683d0: addiu $sp, $sp, 0x20
}