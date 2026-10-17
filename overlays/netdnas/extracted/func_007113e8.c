void func_007113e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007113e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x007113ec: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x007113f0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007113f4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007113f8: sd $ra, 0x10($sp)
    func_007110a0();  // 7110a0                                 // 0x007113fc: jal 0x7110a0
    s1 = a0;                                                    // 0x00711400: move $s1, $a0
    a0 = s1 + 0x80;                                             // 0x00711404: addiu $a0, $s1, 0x80
    a1 = s0;                                                    // 0x00711408: move $a1, $s0
    func_007110a0();  // 7110a0                                 // 0x0071140c: jal 0x7110a0
    a2 = s0;                                                    // 0x00711410: move $a2, $s0
    a0 = s1 + 0x100;                                            // 0x00711414: addiu $a0, $s1, 0x100
    a1 = s0;                                                    // 0x00711418: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0071141c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00711420: ld $s1, 8($sp)
    a2 = a1;                                                    // 0x00711424: move $a2, $a1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00711428: ld $ra, 0x10($sp)
    return func_007110a0();  // Tail call                       // 0x0071142c: j 0x7110a0
    sp = sp + 0x20;                                             // 0x00711430: addiu $sp, $sp, 0x20
}