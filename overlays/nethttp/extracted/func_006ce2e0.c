void func_006ce2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ce2e0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ce2e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ce2e8: sd $ra, 0x10($sp)
    func_006dc240();  // 6dc240                                 // 0x006ce2ec: jal 0x6dc240
    s0 = a0;                                                    // 0x006ce2f0: move $s0, $a0
    v1 = v0;                                                    // 0x006ce2f4: move $v1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ce2f8: ld $ra, 0x10($sp)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006ce2fc: sw $v1, 0x1c($s0)
    v0 = 0x2715;                                                // 0x006ce300: addiu $v0, $zero, 0x2715
    s0 = *(int64_t*)(sp);                                       // 0x006ce304: ld $s0, 0($sp)
    if (v1 != 0) v0 = 0;                                        // 0x006ce308: movn $v0, $zero, $v1
    return;                                                     // 0x006ce30c: jr $ra
    sp = sp + 0x20;                                             // 0x006ce310: addiu $sp, $sp, 0x20
}