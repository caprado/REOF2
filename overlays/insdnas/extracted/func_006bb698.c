void func_006bb698() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bb698: addiu $sp, $sp, -0x20
    a2 = 0x18;                                                  // 0x006bb69c: addiu $a2, $zero, 0x18
    *(uint64_t*)(sp) = s0;                                      // 0x006bb6a0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bb6a4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bb6a8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006bb6ac: move $s1, $a1
    a0 = s0 + 4;                                                // 0x006bb6b0: addiu $a0, $s0, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb6b4: sd $ra, 0x10($sp)
    func_006c8d20();  // 6c8d20                                 // 0x006bb6b8: jal 0x6c8d20
    a1 = 0;                                                     // 0x006bb6bc: move $a1, $zero
    func_006c4750();  // 6c4750                                 // 0x006bb6c0: jal 0x6c4750
    a0 = s0;                                                    // 0x006bb6c4: move $a0, $s0
    if (v0 == 0) { *(uint32_t*)((s0) + 0x1c) = s1; goto label_0x6bb6d0; }  // 0x006bb6c8: beqzl $v0, 0x6bb6d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb6cc: sw $s1, 0x1c($s0)
label_0x6bb6d0:
    s0 = *(int64_t*)(sp);                                       // 0x006bb6d0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bb6d4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb6d8: ld $ra, 0x10($sp)
    return;                                                     // 0x006bb6dc: jr $ra
    sp = sp + 0x20;                                             // 0x006bb6e0: addiu $sp, $sp, 0x20
}