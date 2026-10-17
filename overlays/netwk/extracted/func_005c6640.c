void func_005c6640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c6640: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x005c6644: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x005c6648: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x005c664c: move $s1, $a0
    s0 = 0x6b << 16;                                            // 0x005c6650: lui $s0, 0x6b
    a0 = 0x6b << 16;                                            // 0x005c6654: lui $a0, 0x6b
    s0 = 0x006aa918;  // s0 + -0x56e8                           // 0x005c6658: addiu $s0, $s0, -0x56e8
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c665c: sd $ra, 0x20($sp)
    a1 = s0;                                                    // 0x005c6660: move $a1, $s0
    func_00117a48();  // 117a48                                 // 0x005c6664: jal 0x117a48
    a0 = 0x006aa8d0;  // a0 + -0x5730                           // 0x005c6668: addiu $a0, $a0, -0x5730
    func_00117ae0();  // 117ae0                                 // 0x005c666c: jal 0x117ae0
    a0 = s0;                                                    // 0x005c6670: move $a0, $s0
    func_00114130();  // 114130                                 // 0x005c6674: jal 0x114130
    a0 = s1;                                                    // 0x005c6678: move $a0, $s1
    a0 = s1;                                                    // 0x005c667c: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c6680: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x005c6684: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c6688: ld $s0, 0($sp)
    return func_001140f0();  // Tail call                       // 0x005c668c: j 0x1140f0
    sp = sp + 0x30;                                             // 0x005c6690: addiu $sp, $sp, 0x30
}