void func_00124f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00124f90: addiu $sp, $sp, -0x10
    v0 = a0 + 0x48;                                             // 0x00124f94: addiu $v0, $a0, 0x48
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00124f98: sd $ra, 8($sp)
    a2 = a1;                                                    // 0x00124f9c: move $a2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x00124fa0: sd $s0, 0($sp)
    a3 = *(int32_t*)((v0) + 0x20);                              // 0x00124fa4: lw $a3, 0x20($v0)
    s0 = *(int32_t*)((a0) + 8);                                 // 0x00124fa8: lw $s0, 8($a0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x00124fac: lw $v1, 0x14($v0)
    a3 = a3 << 1;                                               // 0x00124fb0: sll $a3, $a3, 1
    a1 = *(int32_t*)(v0);                                       // 0x00124fb4: lw $a1, 0($v0)
    a0 = s0;                                                    // 0x00124fb8: move $a0, $s0
    func_00134c60();  // 134c60                                 // 0x00124fbc: jal 0x134c60
    a3 = v1 + a3;                                               // 0x00124fc0: addu $a3, $v1, $a3
    a0 = s0;                                                    // 0x00124fc4: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00124fc8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00124fcc: ld $s0, 0($sp)
    return func_00134cc0();  // Tail call                       // 0x00124fd0: j 0x134cc0
    sp = sp + 0x10;                                             // 0x00124fd4: addiu $sp, $sp, 0x10
}