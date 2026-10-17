void func_0017d150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (unsigned)a1 >> 0x1f;                                  // 0x0017d150: srl $v0, $a1, 0x1f
    sp = sp + -0x20;                                            // 0x0017d154: addiu $sp, $sp, -0x20
    v0 = v0 + a1;                                               // 0x0017d158: addu $v0, $v0, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x0017d15c: sd $s0, 0($sp)
    v0 = v0 >> 1;                                               // 0x0017d160: sra $v0, $v0, 1
    s0 = a0;                                                    // 0x0017d164: move $s0, $a0
    v0 = v0 << 1;                                               // 0x0017d168: sll $v0, $v0, 1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017d16c: sd $s1, 8($sp)
    a1 = v0;                                                    // 0x0017d170: move $a1, $v0
    a0 = s0 + 4;                                                // 0x0017d174: addiu $a0, $s0, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0017d178: sd $ra, 0x10($sp)
    func_0017d1b0();  // 17d1b0                                 // 0x0017d17c: jal 0x17d1b0
    s1 = v0 >> 1;                                               // 0x0017d180: sra $s1, $v0, 1
    a0 = s0 + 0x14;                                             // 0x0017d184: addiu $a0, $s0, 0x14
    func_0017d1b0();  // 17d1b0                                 // 0x0017d188: jal 0x17d1b0
    a1 = s1;                                                    // 0x0017d18c: move $a1, $s1
    a0 = s0 + 0x24;                                             // 0x0017d190: addiu $a0, $s0, 0x24
    a1 = s1;                                                    // 0x0017d194: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017d198: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017d19c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017d1a0: ld $ra, 0x10($sp)
    return func_0017d1b0();  // Tail call                       // 0x0017d1a4: j 0x17d1b0
    sp = sp + 0x20;                                             // 0x0017d1a8: addiu $sp, $sp, 0x20
}