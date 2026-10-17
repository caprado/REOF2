void func_001120e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001120e8: addiu $sp, $sp, -0x30
    *(uint32_t*)(sp) = a0;                                      // 0x001120ec: sw $a0, 0($sp)
    a0 = sp;                                                    // 0x001120f0: move $a0, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001120f4: sd $ra, 0x20($sp)
    *(uint32_t*)((sp) + 4) = a1;                                // 0x001120f8: sw $a1, 4($sp)
    *(uint32_t*)((sp) + 8) = a2;                                // 0x001120fc: sw $a2, 8($sp)
    func_001115a0();  // 1115a0                                 // 0x00112100: jal 0x1115a0
    *(uint64_t*)((sp) + 0x10) = a3;                             // 0x00112104: sd $a3, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00112108: ld $ra, 0x20($sp)
    return;                                                     // 0x0011210c: jr $ra
    sp = sp + 0x30;                                             // 0x00112110: addiu $sp, $sp, 0x30
}