void func_006c4968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c4968: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c496c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006c4970: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c4974: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c4978: sd $ra, 0x10($sp)
    func_006c48e8();  // 6c48e8                                 // 0x006c497c: jal 0x6c48e8
    s1 = a2;                                                    // 0x006c4980: move $s1, $a2
    a1 = 0;                                                     // 0x006c4984: move $a1, $zero
    if (v0 != 0) goto label_0x6c499c;                           // 0x006c4988: bnez $v0, 0x6c499c
    a2 = s0;                                                    // 0x006c498c: move $a2, $s0
    func_006c8d20();  // 6c8d20                                 // 0x006c4990: jal 0x6c8d20
    a0 = *(int32_t*)(s1);                                       // 0x006c4994: lw $a0, 0($s1)
    v0 = 0;                                                     // 0x006c4998: move $v0, $zero
label_0x6c499c:
    s0 = *(int64_t*)(sp);                                       // 0x006c499c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c49a0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c49a4: ld $ra, 0x10($sp)
    return;                                                     // 0x006c49a8: jr $ra
    sp = sp + 0x20;                                             // 0x006c49ac: addiu $sp, $sp, 0x20
}