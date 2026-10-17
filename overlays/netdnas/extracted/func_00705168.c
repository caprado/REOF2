void func_00705168() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00705168: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x0070516c: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00705170: sd $ra, 0($sp)
    a2 = *(int32_t*)((v0) + 0xc);                               // 0x00705174: lw $a2, 0xc($v0)
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00705178: lw $a0, 4($v0)
    func_007142b0();  // 7142b0                                 // 0x0070517c: jal 0x7142b0
    a1 = *(int32_t*)(v0);                                       // 0x00705180: lw $a1, 0($v0)
    v0 = 0;                                                     // 0x00705184: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00705188: ld $ra, 0($sp)
    return;                                                     // 0x0070518c: jr $ra
    sp = sp + 0x10;                                             // 0x00705190: addiu $sp, $sp, 0x10
}