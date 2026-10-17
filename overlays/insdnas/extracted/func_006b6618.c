void func_006b6618() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b6618: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b661c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6620: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b6624: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b6628: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b662c: sd $ra, 0x10($sp)
    func_006c2240();  // 6c2240                                 // 0x006b6630: jal 0x6c2240
    a0 = s0 + 0x100;                                            // 0x006b6634: addiu $a0, $s0, 0x100
    a0 = s0 + 0x80;                                             // 0x006b6638: addiu $a0, $s0, 0x80
    func_006c22a8();  // 6c22a8                                 // 0x006b663c: jal 0x6c22a8
    a1 = s1 + 8;                                                // 0x006b6640: addiu $a1, $s1, 8
    a0 = s0;                                                    // 0x006b6644: move $a0, $s0
    func_006c2240();  // 6c2240                                 // 0x006b6648: jal 0x6c2240
    a1 = s1 + 0x10;                                             // 0x006b664c: addiu $a1, $s1, 0x10
    v0 = 0;                                                     // 0x006b6650: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006b6654: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b6658: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b665c: ld $ra, 0x10($sp)
    return;                                                     // 0x006b6660: jr $ra
    sp = sp + 0x20;                                             // 0x006b6664: addiu $sp, $sp, 0x20
}