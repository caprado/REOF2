void func_006c5718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c5718: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c571c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c5720: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c5724: sd $ra, 0x10($sp)
    *(uint32_t*)(s0) = 0;                                       // 0x006c5728: sw $zero, 0($s0)
    a0 = s0 + 0xc;                                              // 0x006c572c: addiu $a0, $s0, 0xc
    func_006c4550();  // 6c4550                                 // 0x006c5730: jal 0x6c4550
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006c5734: sw $zero, 8($s0)
    func_006c4550();  // 6c4550                                 // 0x006c5738: jal 0x6c4550
    a0 = s0 + 0x20;                                             // 0x006c573c: addiu $a0, $s0, 0x20
    func_006c4550();  // 6c4550                                 // 0x006c5740: jal 0x6c4550
    a0 = s0 + 0x34;                                             // 0x006c5744: addiu $a0, $s0, 0x34
    *(uint32_t*)((s0) + 0x50) = 0;                              // 0x006c5748: sw $zero, 0x50($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c574c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5750: ld $s0, 0($sp)
    return;                                                     // 0x006c5754: jr $ra
    sp = sp + 0x20;                                             // 0x006c5758: addiu $sp, $sp, 0x20
}