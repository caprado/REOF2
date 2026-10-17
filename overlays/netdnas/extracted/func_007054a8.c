void func_007054a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007054a8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x007054ac: sd $s1, 8($sp)
    s1 = *(uint8_t*)(a2);                                       // 0x007054b0: lbu $s1, 0($a2)
    *(uint64_t*)(sp) = s0;                                      // 0x007054b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007054b8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007054bc: sd $ra, 0x10($sp)
    func_00714330();  // 714330                                 // 0x007054c0: jal 0x714330
    a0 = s1;                                                    // 0x007054c4: move $a0, $s1
    v1 = v0;                                                    // 0x007054c8: move $v1, $v0
    v0 = 0x10;                                                  // 0x007054cc: addiu $v0, $zero, 0x10
    if (v1 == 0) goto label_0x7054e0;                           // 0x007054d0: beqz $v1, 0x7054e0
    *(uint32_t*)(s0) = v1;                                      // 0x007054d4: sw $v1, 0($s0)
    *(uint32_t*)((s0) + 4) = s1;                                // 0x007054d8: sw $s1, 4($s0)
    v0 = 0;                                                     // 0x007054dc: move $v0, $zero
label_0x7054e0:
    s0 = *(int64_t*)(sp);                                       // 0x007054e0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007054e4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007054e8: ld $ra, 0x10($sp)
    return;                                                     // 0x007054ec: jr $ra
    sp = sp + 0x20;                                             // 0x007054f0: addiu $sp, $sp, 0x20
}