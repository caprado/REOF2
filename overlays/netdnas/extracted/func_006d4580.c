void func_006d4580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4580: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d4584: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d4588: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d458c: sd $ra, 0x20($sp)
    func_006d4260();  // 6d4260                                 // 0x006d4590: jal 0x6d4260
    s0 = a0;                                                    // 0x006d4594: move $s0, $a0
    s1 = v0;                                                    // 0x006d4598: move $s1, $v0
    func_006d7948();  // 6d7948                                 // 0x006d459c: jal 0x6d7948
    a0 = s1;                                                    // 0x006d45a0: move $a0, $s1
    a0 = v0;                                                    // 0x006d45a4: move $a0, $v0
    a1 = 2;                                                     // 0x006d45a8: addiu $a1, $zero, 2
    func_006d7148();  // 6d7148                                 // 0x006d45ac: jal 0x6d7148
    a2 = s0;                                                    // 0x006d45b0: move $a2, $s0
    if (v0 == 0) goto label_0x6d45d4;                           // 0x006d45b4: beqz $v0, 0x6d45d4
    v0 = 0;                                                     // 0x006d45b8: move $v0, $zero
    func_006d7a00();  // 6d7a00                                 // 0x006d45bc: jal 0x6d7a00
    a0 = s1;                                                    // 0x006d45c0: move $a0, $s1
    a0 = v0;                                                    // 0x006d45c4: move $a0, $v0
    a2 = s0;                                                    // 0x006d45c8: move $a2, $s0
    func_006d7148();  // 6d7148                                 // 0x006d45cc: jal 0x6d7148
    a1 = 2;                                                     // 0x006d45d0: addiu $a1, $zero, 2
label_0x6d45d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d45d4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d45d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d45dc: ld $s0, 0($sp)
    return;                                                     // 0x006d45e0: jr $ra
    sp = sp + 0x30;                                             // 0x006d45e4: addiu $sp, $sp, 0x30
}