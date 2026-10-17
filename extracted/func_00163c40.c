void func_00163c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00163c40: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x00163c44: sd $s0, 0($sp)
    s0 = a3;                                                    // 0x00163c48: move $s0, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00163c4c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00163c50: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00163c54: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00163c58: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00163c5c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00163c60: sd $ra, 0x20($sp)
    func_0015e338();  // 15e338                                 // 0x00163c64: jal 0x15e338
    s3 = a2;                                                    // 0x00163c68: move $s3, $a2
    *(uint32_t*)((v0) + 0x4c) = s0;                             // 0x00163c6c: sw $s0, 0x4c($v0)
    *(uint32_t*)((v0) + 0x40) = s1;                             // 0x00163c70: sw $s1, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = s2;                             // 0x00163c74: sw $s2, 0x44($v0)
    *(uint32_t*)((v0) + 0x48) = s3;                             // 0x00163c78: sw $s3, 0x48($v0)
    s0 = *(int64_t*)(sp);                                       // 0x00163c7c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00163c80: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00163c84: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00163c88: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00163c8c: ld $ra, 0x20($sp)
    return;                                                     // 0x00163c90: jr $ra
    sp = sp + 0x30;                                             // 0x00163c94: addiu $sp, $sp, 0x30
}