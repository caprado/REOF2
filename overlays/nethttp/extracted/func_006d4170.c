void func_006d4170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4170: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d4174: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4178: sd $ra, 0x10($sp)
    func_006d41b0();  // 6d41b0                                 // 0x006d417c: jal 0x6d41b0
    s0 = a0;                                                    // 0x006d4180: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d4184: lw $a0, 0x78($s0)
    if (a0 == 0) { a0 = s0; goto label_0x6d419c; }              // 0x006d4188: beqzl $a0, 0x6d419c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d418c: move $a0, $s0
    func_006defa8();  // 6defa8                                 // 0x006d4190: jal 0x6defa8
    /* nop */                                                   // 0x006d4194: nop 
    a0 = s0;                                                    // 0x006d4198: move $a0, $s0
label_0x6d419c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d419c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d41a0: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006d41a4: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006d41a8: addiu $sp, $sp, 0x20
}