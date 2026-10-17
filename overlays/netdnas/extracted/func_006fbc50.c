void func_006fbc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fbc50: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fbc54: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fbc58: lw $v0, 4($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006fbc5c: lw $v1, 4($a1)
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006fbc60: lw $a0, 0x14($v0)
    func_006fbca8();  // 6fbca8                                 // 0x006fbc64: jal 0x6fbca8
    a1 = *(int32_t*)((v1) + 0x14);                              // 0x006fbc68: lw $a1, 0x14($v1)
    ra = *(int64_t*)(sp);                                       // 0x006fbc6c: ld $ra, 0($sp)
    return;                                                     // 0x006fbc70: jr $ra
    sp = sp + 0x10;                                             // 0x006fbc74: addiu $sp, $sp, 0x10
}