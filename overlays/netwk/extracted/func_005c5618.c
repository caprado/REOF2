void func_005c5618() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a2;                                                    // 0x005c5618: move $a1, $a2
    v0 = 0x6b << 16;                                            // 0x005c561c: lui $v0, 0x6b
    a2 = a3;                                                    // 0x005c5620: move $a2, $a3
    sp = sp + -0x10;                                            // 0x005c5624: addiu $sp, $sp, -0x10
    a3 = t0;                                                    // 0x005c5628: move $a3, $t0
    a0 = g_006a86e0;  // Global at 0x006a86e0                   // 0x005c562c: lw $a0, -0x7920($v0)
    *(uint64_t*)(sp) = ra;                                      // 0x005c5630: sd $ra, 0($sp)
    func_00181ee8();  // 181ee8                                 // 0x005c5634: jal 0x181ee8
    t0 = t1;                                                    // 0x005c5638: move $t0, $t1
    ra = *(int64_t*)(sp);                                       // 0x005c563c: ld $ra, 0($sp)
    return;                                                     // 0x005c5640: jr $ra
    sp = sp + 0x10;                                             // 0x005c5644: addiu $sp, $sp, 0x10
}