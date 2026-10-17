void func_0070d8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070d8b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0070d8b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070d8b8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0070d8bc: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070d8c0: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x70d8e8;                           // 0x0070d8c4: beqz $v0, 0x70d8e8
    a0 = v0;                                                    // 0x0070d8c8: move $a0, $v0
    a2 = *(int32_t*)(s0);                                       // 0x0070d8cc: lw $a2, 0($s0)
    a1 = 0;                                                     // 0x0070d8d0: move $a1, $zero
    func_00714288();  // 714288                                 // 0x0070d8d4: jal 0x714288
    a2 = a2 << 3;                                               // 0x0070d8d8: sll $a2, $a2, 3
    func_007143c0();  // 7143c0                                 // 0x0070d8dc: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070d8e0: lw $a0, 8($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0070d8e4: sw $zero, 8($s0)
label_0x70d8e8:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0070d8e8: sw $zero, 4($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x0070d8ec: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0070d8f0: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070d8f4: ld $s0, 0($sp)
    return;                                                     // 0x0070d8f8: jr $ra
    sp = sp + 0x10;                                             // 0x0070d8fc: addiu $sp, $sp, 0x10
}