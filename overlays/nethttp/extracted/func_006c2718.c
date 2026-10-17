void func_006c2718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c2718: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c271c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c2720: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c2724: move $s1, $a1
    s0 = a0;                                                    // 0x006c2728: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c272c: sd $ra, 0x20($sp)
    func_0010ae00();  // 10ae00                                 // 0x006c2730: jal 0x10ae00
    a0 = s1;                                                    // 0x006c2734: move $a0, $s1
    a0 = s0;                                                    // 0x006c2738: move $a0, $s0
    a1 = s1;                                                    // 0x006c273c: move $a1, $s1
    func_006c2bd0();  // 6c2bd0                                 // 0x006c2740: jal 0x6c2bd0
    a2 = v0;                                                    // 0x006c2744: move $a2, $v0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c2748: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c274c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2750: ld $s0, 0($sp)
    return;                                                     // 0x006c2754: jr $ra
    sp = sp + 0x30;                                             // 0x006c2758: addiu $sp, $sp, 0x30
}