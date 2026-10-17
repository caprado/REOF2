void func_006c3070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3070: addiu $sp, $sp, -0x20
    *(uint32_t*)(sp) = a3;                                      // 0x006c3074: sw $a3, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c3078: sd $ra, 0x10($sp)
    func_006c3090();  // 6c3090                                 // 0x006c307c: jal 0x6c3090
    a3 = sp;                                                    // 0x006c3080: move $a3, $sp
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c3084: ld $ra, 0x10($sp)
    return;                                                     // 0x006c3088: jr $ra
    sp = sp + 0x20;                                             // 0x006c308c: addiu $sp, $sp, 0x20
}