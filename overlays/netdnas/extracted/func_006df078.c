void func_006df078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006df078: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006df07c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006df080: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006df084: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df088: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006df08c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006df090: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006df094: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006df098: sd $ra, 0x40($sp)
    func_006e68e0();  // 6e68e0                                 // 0x006df09c: jal 0x6e68e0
    s0 = a0;                                                    // 0x006df0a0: move $s0, $a0
    a2 = s0;                                                    // 0x006df0a4: move $a2, $s0
    a3 = s1;                                                    // 0x006df0a8: move $a3, $s1
    t0 = s2;                                                    // 0x006df0ac: move $t0, $s2
    t1 = s3;                                                    // 0x006df0b0: move $t1, $s3
    a1 = v0;                                                    // 0x006df0b4: move $a1, $v0
    func_006d97c8();  // 6d97c8                                 // 0x006df0b8: jal 0x6d97c8
    a0 = 0;                                                     // 0x006df0bc: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006df0c0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006df0c4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006df0c8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df0cc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df0d0: ld $s0, 0($sp)
    return;                                                     // 0x006df0d4: jr $ra
    sp = sp + 0x50;                                             // 0x006df0d8: addiu $sp, $sp, 0x50
}