void func_006c4750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c4750: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006c4754: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c4758: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006c475c: sd $ra, 8($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006c4760: jal 0x6c8dc8
    a0 = 0xc;                                                   // 0x006c4764: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x006c4768: move $a1, $zero
    v1 = v0;                                                    // 0x006c476c: move $v1, $v0
    v0 = 0x258;                                                 // 0x006c4770: addiu $v0, $zero, 0x258
    *(uint32_t*)(s0) = v1;                                      // 0x006c4774: sw $v1, 0($s0)
    if (v1 == 0) goto label_0x6c478c;                           // 0x006c4778: beqz $v1, 0x6c478c
    a0 = v1;                                                    // 0x006c477c: move $a0, $v1
    func_006c8d20();  // 6c8d20                                 // 0x006c4780: jal 0x6c8d20
    a2 = 0xc;                                                   // 0x006c4784: addiu $a2, $zero, 0xc
    v0 = 0;                                                     // 0x006c4788: move $v0, $zero
label_0x6c478c:
    s0 = *(int64_t*)(sp);                                       // 0x006c478c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c4790: ld $ra, 8($sp)
    return;                                                     // 0x006c4794: jr $ra
    sp = sp + 0x10;                                             // 0x006c4798: addiu $sp, $sp, 0x10
}