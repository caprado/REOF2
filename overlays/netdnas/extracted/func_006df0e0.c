void func_006df0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006df0e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006df0e4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006df0e8: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006df0ec: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df0f0: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006df0f4: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006df0f8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006df0fc: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006df100: sd $ra, 0x40($sp)
    func_006e68d0();  // 6e68d0                                 // 0x006df104: jal 0x6e68d0
    s0 = a0;                                                    // 0x006df108: move $s0, $a0
    a2 = s0;                                                    // 0x006df10c: move $a2, $s0
    a3 = s1;                                                    // 0x006df110: move $a3, $s1
    t0 = s2;                                                    // 0x006df114: move $t0, $s2
    t1 = s3;                                                    // 0x006df118: move $t1, $s3
    a1 = v0;                                                    // 0x006df11c: move $a1, $v0
    func_006d97c8();  // 6d97c8                                 // 0x006df120: jal 0x6d97c8
    a0 = 0;                                                     // 0x006df124: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006df128: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006df12c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006df130: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df134: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df138: ld $s0, 0($sp)
    return;                                                     // 0x006df13c: jr $ra
    sp = sp + 0x50;                                             // 0x006df140: addiu $sp, $sp, 0x50
}