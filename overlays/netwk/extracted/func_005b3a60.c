void func_005b3a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b3a60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005b3a64: sd $ra, 0($sp)
    *(uint32_t*)((sp) + 0x18) = a0;                             // 0x005b3a68: sw $a0, 0x18($sp)
    *(uint16_t*)((sp) + 0x1c) = a1;                             // 0x005b3a6c: sh $a1, 0x1c($sp)
    a0 = sp + 0x18;                                             // 0x005b3a70: addiu $a0, $sp, 0x18
    func_001c8f60();  // 1c8f60                                 // 0x005b3a74: jal 0x1c8f60
    *(uint16_t*)((sp) + 0x1e) = a2;                             // 0x005b3a78: sh $a2, 0x1e($sp)
    func_005b3a40();  // 5b3a40                                 // 0x005b3a7c: jal 0x5b3a40
    /* nop */                                                   // 0x005b3a80: nop 
    ra = *(int64_t*)(sp);                                       // 0x005b3a84: ld $ra, 0($sp)
    return;                                                     // 0x005b3a88: jr $ra
    sp = sp + 0x20;                                             // 0x005b3a8c: addiu $sp, $sp, 0x20
}