void func_006bf590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bf590: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006bf594: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006bf598: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006bf59c: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bf5a0: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006bf5a4: move $s0, $a0
    a2 = *(int32_t*)(s0);                                       // 0x006bf5a8: lw $a2, 0($s0)
    v0 = *(int32_t*)(s1);                                       // 0x006bf5ac: lw $v0, 0($s1)
    v0 = a2 - v0;                                               // 0x006bf5b0: subu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6bf5dc;                           // 0x006bf5b4: bnez $v0, 0x6bf5dc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf5b8: ld $ra, 0x20($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bf5bc: lw $a0, 8($s0)
    func_00107a20();  // 107a20                                 // 0x006bf5c0: jal 0x107a20
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006bf5c4: lw $a1, 8($s1)
    if (v0 != 0) goto label_0x6bf5dc;                           // 0x006bf5c8: bnez $v0, 0x6bf5dc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf5cc: ld $ra, 0x20($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006bf5d0: lw $v1, 4($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006bf5d4: lw $v0, 4($s1)
    v0 = v1 - v0;                                               // 0x006bf5d8: subu $v0, $v1, $v0
label_0x6bf5dc:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bf5dc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bf5e0: ld $s0, 0($sp)
    return;                                                     // 0x006bf5e4: jr $ra
    sp = sp + 0x30;                                             // 0x006bf5e8: addiu $sp, $sp, 0x30
}