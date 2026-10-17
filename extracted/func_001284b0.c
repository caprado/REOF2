void func_001284b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001284b0: addiu $sp, $sp, -0x20
    a3 = v0;                                                    // 0x001284b4: move $a3, $v0
    t2 = t0;                                                    // 0x001284b8: move $t2, $t0
    t0 = v1;                                                    // 0x001284bc: move $t0, $v1
    t3 = t1;                                                    // 0x001284c0: move $t3, $t1
    t1 = t4;                                                    // 0x001284c4: move $t1, $t4
    a1 = 0;                                                     // 0x001284c8: move $a1, $zero
    v0 = 1;                                                     // 0x001284cc: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001284d0: sd $ra, 0x10($sp)
    func_00128520();  // 128520                                 // 0x001284d4: jal 0x128520
    *(uint32_t*)(sp) = v0;                                      // 0x001284d8: sw $v0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001284dc: ld $ra, 0x10($sp)
    return;                                                     // 0x001284e0: jr $ra
    sp = sp + 0x20;                                             // 0x001284e4: addiu $sp, $sp, 0x20
}