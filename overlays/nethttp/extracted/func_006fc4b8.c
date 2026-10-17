void func_006fc4b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fc4b8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006fc4bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fc4c0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc4c4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fc4c8: sd $ra, 0x30($sp)
    func_006df748();  // 6df748                                 // 0x006fc4cc: jal 0x6df748
    s0 = a0;                                                    // 0x006fc4d0: move $s0, $a0
    func_006df748();  // 6df748                                 // 0x006fc4d4: jal 0x6df748
    s2 = v0;                                                    // 0x006fc4d8: move $s2, $v0
    s1 = v0;                                                    // 0x006fc4dc: move $s1, $v0
    func_006de878();  // 6de878                                 // 0x006fc4e0: jal 0x6de878
    a0 = s2;                                                    // 0x006fc4e4: move $a0, $s2
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006fc4e8: lw $v1, 4($s0)
    v0 = 0x17;                                                  // 0x006fc4ec: addiu $v0, $zero, 0x17
    if (v1 != v0) { a0 = s1; goto label_0x6fc510; }             // 0x006fc4f0: bnel $v1, $v0, 0x6fc510
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc4f4: move $a0, $s1
    a1 = *(int32_t*)(s0);                                       // 0x006fc4f8: lw $a1, 0($s0)
    a2 = 1;                                                     // 0x006fc4fc: addiu $a2, $zero, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006fc500: lw $a0, 8($s0)
    func_006df910();  // 6df910                                 // 0x006fc504: jal 0x6df910
    a3 = s1;                                                    // 0x006fc508: move $a3, $s1
    a0 = s1;                                                    // 0x006fc50c: move $a0, $s1
label_0x6fc510:
    func_006df8b8();  // 6df8b8                                 // 0x006fc510: jal 0x6df8b8
    a1 = s2;                                                    // 0x006fc514: move $a1, $s2
    s0 = v0;                                                    // 0x006fc518: move $s0, $v0
    func_006df7a8();  // 6df7a8                                 // 0x006fc51c: jal 0x6df7a8
    a0 = s1;                                                    // 0x006fc520: move $a0, $s1
    func_006df7a8();  // 6df7a8                                 // 0x006fc524: jal 0x6df7a8
    a0 = s2;                                                    // 0x006fc528: move $a0, $s2
    v0 = s0;                                                    // 0x006fc52c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fc530: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fc534: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc538: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc53c: ld $s0, 0($sp)
    return;                                                     // 0x006fc540: jr $ra
    sp = sp + 0x40;                                             // 0x006fc544: addiu $sp, $sp, 0x40
}