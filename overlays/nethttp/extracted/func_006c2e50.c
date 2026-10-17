void func_006c2e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c2e50: addiu $sp, $sp, -0x20
    *(uint32_t*)(sp) = a3;                                      // 0x006c2e54: sw $a3, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c2e58: sd $ra, 0x10($sp)
    func_006c2e70();  // 6c2e70                                 // 0x006c2e5c: jal 0x6c2e70
    a3 = sp;                                                    // 0x006c2e60: move $a3, $sp
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c2e64: ld $ra, 0x10($sp)
    return;                                                     // 0x006c2e68: jr $ra
    sp = sp + 0x20;                                             // 0x006c2e6c: addiu $sp, $sp, 0x20
}