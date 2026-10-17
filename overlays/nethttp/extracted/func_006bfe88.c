void func_006bfe88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bfe88: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bfe8c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bfe90: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006bfe94: move $s0, $a0
    func_006ca438();  // 6ca438                                 // 0x006bfe98: jal 0x6ca438
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006bfe9c: lw $a0, 0xc($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006bfea0: lw $a0, 4($s0)
    a1 = 0x6c << 16;                                            // 0x006bfea4: lui $a1, 0x6c
    func_006f8530();  // 6f8530                                 // 0x006bfea8: jal 0x6f8530
    a1 = 0x006bff40;  // a1 + -0xc0                             // 0x006bfeac: addiu $a1, $a1, -0xc0
    a0 = s0;                                                    // 0x006bfeb0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bfeb4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bfeb8: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006bfebc: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006bfec0: addiu $sp, $sp, 0x20
}