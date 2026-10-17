void func_006d3ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d3ec0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d3ec4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d3ec8: sd $ra, 0x10($sp)
    func_006d3f00();  // 6d3f00                                 // 0x006d3ecc: jal 0x6d3f00
    s0 = a0;                                                    // 0x006d3ed0: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d3ed4: lw $a0, 0x78($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6d3eec; }              // 0x006d3ed8: beqzl $a0, 0x6d3eec
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3edc: move $a0, $s0
    func_006e0178();  // 6e0178                                 // 0x006d3ee0: jal 0x6e0178
    /* nop */                                                   // 0x006d3ee4: nop 
    a0 = s0;                                                    // 0x006d3ee8: move $a0, $s0
label_0x6d3eec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d3eec: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3ef0: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d3ef4: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006d3ef8: addiu $sp, $sp, 0x20
}