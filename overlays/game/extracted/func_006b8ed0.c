void func_006b8ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b8ed0: addiu $sp, $sp, -0x20
    v1 = a0;                                                    // 0x006b8ed4: move $v1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b8ed8: sd $ra, 0x10($sp)
    t0 = 0x14;                                                  // 0x006b8edc: addiu $t0, $zero, 0x14
    t3 = *(int32_t*)((a0) + 4);                                 // 0x006b8ee0: lw $t3, 4($a0)
    t1 = 0;                                                     // 0x006b8ee4: move $t1, $zero
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006b8ee8: lw $v0, 8($a0)
    t2 = 0;                                                     // 0x006b8eec: move $t2, $zero
    *(uint64_t*)(sp) = v0;                                      // 0x006b8ef0: sd $v0, 0($sp)
    a0 = a1;                                                    // 0x006b8ef4: move $a0, $a1
    a1 = *(int32_t*)((v1) + 0x18);                              // 0x006b8ef8: lw $a1, 0x18($v1)
    a2 = *(int32_t*)((v1) + 0x38);                              // 0x006b8efc: lw $a2, 0x38($v1)
    func_001b6860();  // 1b6860                                 // 0x006b8f00: jal 0x1b6860
    a3 = (unsigned)t3 >> 6;                                     // 0x006b8f04: srl $a3, $t3, 6
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b8f08: ld $ra, 0x10($sp)
    return;                                                     // 0x006b8f0c: jr $ra
    sp = sp + 0x20;                                             // 0x006b8f10: addiu $sp, $sp, 0x20
}