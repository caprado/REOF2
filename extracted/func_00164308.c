void func_00164308() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00164308: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016430c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00164310: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00164314: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00164318: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016431c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00164320: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00164324: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x00164328: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0016432c: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00164330: sd $ra, 0x28($sp)
    func_001301e0();  // 1301e0                                 // 0x00164334: jal 0x1301e0
    s4 = t0;                                                    // 0x00164338: move $s4, $t0
    a0 = s0;                                                    // 0x0016433c: move $a0, $s0
    a1 = s1;                                                    // 0x00164340: move $a1, $s1
    a2 = s2;                                                    // 0x00164344: move $a2, $s2
    a3 = s3;                                                    // 0x00164348: move $a3, $s3
    func_00130138();  // 130138                                 // 0x0016434c: jal 0x130138
    t0 = s4;                                                    // 0x00164350: move $t0, $s4
    a0 = s0;                                                    // 0x00164354: move $a0, $s0
    a1 = s4;                                                    // 0x00164358: move $a1, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016435c: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00164360: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00164364: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00164368: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016436c: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00164370: ld $ra, 0x28($sp)
    return func_00130468();  // Tail call                       // 0x00164374: j 0x130468
    sp = sp + 0x30;                                             // 0x00164378: addiu $sp, $sp, 0x30
}