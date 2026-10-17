void func_00161fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00161fb0: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x00161fb4: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00161fb8: sd $ra, 0($sp)
    a3 = 0;                                                     // 0x00161fbc: move $a3, $zero
    t0 = 0;                                                     // 0x00161fc0: move $t0, $zero
    t2 = *(int32_t*)((v0) + 0xc);                               // 0x00161fc4: lw $t2, 0xc($v0)
    t1 = *(int32_t*)((v0) + 8);                                 // 0x00161fc8: lw $t1, 8($v0)
    v1 = (unsigned)t2 >> 0x1f;                                  // 0x00161fcc: srl $v1, $t2, 0x1f
    ra = *(int64_t*)(sp);                                       // 0x00161fd0: ld $ra, 0($sp)
    t2 = t2 + v1;                                               // 0x00161fd4: addu $t2, $t2, $v1
    t2 = t2 >> 1;                                               // 0x00161fd8: sra $t2, $t2, 1
    return func_00162020();  // Tail call                       // 0x00161fdc: j 0x162020
    sp = sp + 0x10;                                             // 0x00161fe0: addiu $sp, $sp, 0x10
}