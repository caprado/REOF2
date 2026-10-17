void func_006b79d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b79d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b79dc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b79e0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b79e4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b79e8: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b79ec: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006b79f0: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x6b7a04;                           // 0x006b79f4: beqz $v0, 0x6b7a04
    a0 = v0;                                                    // 0x006b79f8: move $a0, $v0
    func_006c8e58();  // 6c8e58                                 // 0x006b79fc: jal 0x6c8e58
    /* nop */                                                   // 0x006b7a00: nop 
label_0x6b7a04:
    *(uint32_t*)((s0) + 0x1c) = s1;                             // 0x006b7a04: sw $s1, 0x1c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b7a08: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b7a0c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b7a10: ld $s1, 8($sp)
    return;                                                     // 0x006b7a14: jr $ra
    sp = sp + 0x20;                                             // 0x006b7a18: addiu $sp, $sp, 0x20
}