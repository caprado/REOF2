void func_00128470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00128470: addiu $sp, $sp, -0x20
    t2 = t0;                                                    // 0x00128474: move $t2, $t0
    t3 = t1;                                                    // 0x00128478: move $t3, $t1
    t1 = v0;                                                    // 0x0012847c: move $t1, $v0
    t0 = 0;                                                     // 0x00128480: move $t0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00128484: sd $ra, 0x10($sp)
    func_00128520();  // 128520                                 // 0x00128488: jal 0x128520
    *(uint32_t*)(sp) = 0;                                       // 0x0012848c: sw $zero, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00128490: ld $ra, 0x10($sp)
    return;                                                     // 0x00128494: jr $ra
    sp = sp + 0x20;                                             // 0x00128498: addiu $sp, $sp, 0x20
}