void func_00581530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00581530: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581534: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581538: sq $s0, 0($sp)
    func_005864d0();  // 5864d0                                 // 0x0058153c: jal 0x5864d0
    s0 = a1;                                                    // 0x00581540: move $s0, $a1
    func_00586280();  // 586280                                 // 0x00581544: jal 0x586280
    a0 = s0;                                                    // 0x00581548: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058154c: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x00581550: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00581554: lq $s0, 0($sp)
    return;                                                     // 0x00581558: jr $ra
    sp = sp + 0x20;                                             // 0x0058155c: addiu $sp, $sp, 0x20
}