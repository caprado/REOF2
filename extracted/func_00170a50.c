void func_00170a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00170a50: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00170a54: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00170a58: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00170a5c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00170a60: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00170a64: sd $ra, 0x10($sp)
    func_00114320();  // 114320                                 // 0x00170a68: jal 0x114320
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x00170a6c: lw $a0, 0x40($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00170a70: lw $v1, 0x14($s0)
    v0 = *(int64_t*)((s0) + 0x48);                              // 0x00170a74: ld $v0, 0x48($s0)
    v1 = v1 + s1;                                               // 0x00170a78: addu $v1, $v1, $s1
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x00170a7c: lw $a0, 0x40($s0)
    v0 = s1 + v0;  // 64-bit                                    // 0x00170a80: daddu $v0, $s1, $v0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00170a84: ld $s1, 8($sp)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00170a88: sw $v1, 0x14($s0)
    *(uint64_t*)((s0) + 0x48) = v0;                             // 0x00170a8c: sd $v0, 0x48($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00170a90: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00170a94: ld $s0, 0($sp)
    return func_00114300();  // Tail call                       // 0x00170a98: j 0x114300
    sp = sp + 0x20;                                             // 0x00170a9c: addiu $sp, $sp, 0x20
}