void func_006d7de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d7de0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d7de4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d7de8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d7dec: move $s0, $a0
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006d7df0: lw $v1, 4($s0)
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006d7df4: lw $v0, 8($v1)
    v0 = v0 + -1;                                               // 0x006d7df8: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x6d7e0c;                           // 0x006d7dfc: bnez $v0, 0x6d7e0c
    *(uint32_t*)((v1) + 8) = v0;                                // 0x006d7e00: sw $v0, 8($v1)
    func_006be7e8();  // 6be7e8                                 // 0x006d7e04: jal 0x6be7e8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d7e08: lw $a0, 4($s0)
label_0x6d7e0c:
    a0 = s0;                                                    // 0x006d7e0c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d7e10: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7e14: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006d7e18: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006d7e1c: addiu $sp, $sp, 0x20
}