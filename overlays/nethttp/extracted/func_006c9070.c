void func_006c9070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c9070: addiu $sp, $sp, -0x30
    *(uint32_t*)(sp) = a1;                                      // 0x006c9074: sw $a1, 0($sp)
    a3 = sp;                                                    // 0x006c9078: move $a3, $sp
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006c907c: sw $a2, 4($sp)
    a1 = 0x88;                                                  // 0x006c9080: addiu $a1, $zero, 0x88
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c9084: sd $s0, 0x10($sp)
    a2 = 1;                                                     // 0x006c9088: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c908c: sd $ra, 0x20($sp)
    func_006c2e70();  // 6c2e70                                 // 0x006c9090: jal 0x6c2e70
    s0 = -1;                                                    // 0x006c9094: addiu $s0, $zero, -1
    v1 = 1;                                                     // 0x006c9098: addiu $v1, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c909c: ld $ra, 0x20($sp)
    if (v0 == 0) v1 = s0;                                       // 0x006c90a0: movz $v1, $s0, $v0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c90a4: ld $s0, 0x10($sp)
    v0 = v1;                                                    // 0x006c90a8: move $v0, $v1
    return;                                                     // 0x006c90ac: jr $ra
    sp = sp + 0x30;                                             // 0x006c90b0: addiu $sp, $sp, 0x30
}