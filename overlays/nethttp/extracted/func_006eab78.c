void func_006eab78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006eab78: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eab7c: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006eab80: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006eab84: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006eab88: sd $ra, 0x20($sp)
    func_006e54d0();  // 6e54d0                                 // 0x006eab8c: jal 0x6e54d0
    a0 = a1;                                                    // 0x006eab90: move $a0, $a1
    s0 = v0;                                                    // 0x006eab94: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)(s1); goto label_0x6eabc0; } // 0x006eab98: bnezl $s0, 0x6eabc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006eab9c: lw $a0, 0($s1)
    a0 = 0x14;                                                  // 0x006eaba0: addiu $a0, $zero, 0x14
    a1 = 0xd7;                                                  // 0x006eaba4: addiu $a1, $zero, 0xd7
    a2 = 0x804;                                                 // 0x006eaba8: addiu $a2, $zero, 0x804
    a3 = 0;                                                     // 0x006eabac: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006eabb0: jal 0x6d3230
    t0 = 0;                                                     // 0x006eabb4: move $t0, $zero
    goto label_0x6eabd8;                                        // 0x006eabb8: b 0x6eabd8
    v0 = 0;                                                     // 0x006eabbc: move $v0, $zero
label_0x6eabc0:
    if (a0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6eabd4; }  // 0x006eabc0: beqzl $a0, 0x6eabd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006eabc4: sw $s0, 0($s1)
    func_006e4c50();  // 6e4c50                                 // 0x006eabc8: jal 0x6e4c50
    /* nop */                                                   // 0x006eabcc: nop 
    *(uint32_t*)(s1) = s0;                                      // 0x006eabd0: sw $s0, 0($s1)
label_0x6eabd4:
    v0 = 1;                                                     // 0x006eabd4: addiu $v0, $zero, 1
label_0x6eabd8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006eabd8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eabdc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eabe0: ld $s0, 0($sp)
    return;                                                     // 0x006eabe4: jr $ra
    sp = sp + 0x30;                                             // 0x006eabe8: addiu $sp, $sp, 0x30
}