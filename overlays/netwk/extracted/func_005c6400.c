void func_005c6400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c6400: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x005c6404: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c6408: sd $ra, 0x10($sp)
    func_005c6378();  // 5c6378                                 // 0x005c640c: jal 0x5c6378
    /* nop */                                                   // 0x005c6410: nop 
    s0 = v0;                                                    // 0x005c6414: move $s0, $v0
    func_005c6c68();  // 5c6c68                                 // 0x005c6418: jal 0x5c6c68
    a0 = 0;                                                     // 0x005c641c: move $a0, $zero
    v0 = s0;                                                    // 0x005c6420: move $v0, $s0
    v1 = 0x5f << 16;                                            // 0x005c6424: lui $v1, 0x5f
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6428: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c642c: ld $s0, 0($sp)
    g_005eb80c = 0;  // Global at 0x005eb80c                    // 0x005c6430: sw $zero, -0x47f4($v1)
    return;                                                     // 0x005c6434: jr $ra
    sp = sp + 0x20;                                             // 0x005c6438: addiu $sp, $sp, 0x20
}