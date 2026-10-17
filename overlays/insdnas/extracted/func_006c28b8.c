void func_006c28b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c28b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c28bc: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006c28c0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c28c4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c28c8: sd $ra, 0x10($sp)
    func_006c2570();  // 6c2570                                 // 0x006c28cc: jal 0x6c2570
    s1 = a0;                                                    // 0x006c28d0: move $s1, $a0
    a0 = s1 + 0x80;                                             // 0x006c28d4: addiu $a0, $s1, 0x80
    a1 = s0;                                                    // 0x006c28d8: move $a1, $s0
    func_006c2570();  // 6c2570                                 // 0x006c28dc: jal 0x6c2570
    a2 = s0;                                                    // 0x006c28e0: move $a2, $s0
    a0 = s1 + 0x100;                                            // 0x006c28e4: addiu $a0, $s1, 0x100
    a1 = s0;                                                    // 0x006c28e8: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006c28ec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c28f0: ld $s1, 8($sp)
    a2 = a1;                                                    // 0x006c28f4: move $a2, $a1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c28f8: ld $ra, 0x10($sp)
    return func_006c2570();  // Tail call                       // 0x006c28fc: j 0x6c2570
    sp = sp + 0x20;                                             // 0x006c2900: addiu $sp, $sp, 0x20
}