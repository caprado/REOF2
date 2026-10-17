void func_006d87c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d87c0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d87c4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d87c8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d87cc: sd $ra, 0x10($sp)
    func_006c1580();  // 6c1580                                 // 0x006d87d0: jal 0x6c1580
    a0 = s0 + 8;                                                // 0x006d87d4: addiu $a0, $s0, 8
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x006d87d8: lw $a0, 0x3c($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x40); goto label_0x6d87f0; }  // 0x006d87dc: beqzl $a0, 0x6d87f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d87e0: lw $a0, 0x40($s0)
    func_006e0178();  // 6e0178                                 // 0x006d87e4: jal 0x6e0178
    /* nop */                                                   // 0x006d87e8: nop 
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x006d87ec: lw $a0, 0x40($s0)
label_0x6d87f0:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x38); goto label_0x6d8804; }  // 0x006d87f0: beqzl $a0, 0x6d8804
    /* (delay slot executed only when the branch above is taken) */  // 0x006d87f4: lw $a0, 0x38($s0)
    func_006e0178();  // 6e0178                                 // 0x006d87f8: jal 0x6e0178
    /* nop */                                                   // 0x006d87fc: nop 
    a0 = *(int32_t*)((s0) + 0x38);                              // 0x006d8800: lw $a0, 0x38($s0)
label_0x6d8804:
    if (a0 == 0) { v0 = *(int64_t*)((s0) + 0xe0); goto label_0x6d8818; }  // 0x006d8804: beqzl $a0, 0x6d8818
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8808: ld $v0, 0xe0($s0)
    func_006e0178();  // 6e0178                                 // 0x006d880c: jal 0x6e0178
    /* nop */                                                   // 0x006d8810: nop 
    v0 = *(int64_t*)((s0) + 0xe0);                              // 0x006d8814: ld $v0, 0xe0($s0)
label_0x6d8818:
    v0 = v0 & 1;                                                // 0x006d8818: andi $v0, $v0, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d881c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d8820: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6d883c;                           // 0x006d8824: beqz $v0, 0x6d883c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d8828: ld $ra, 0x10($sp)
    a0 = s0;                                                    // 0x006d882c: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x006d8830: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d8834: j 0x6e0178
    sp = sp + 0x20;                                             // 0x006d8838: addiu $sp, $sp, 0x20
label_0x6d883c:
    s0 = *(int64_t*)(sp);                                       // 0x006d883c: ld $s0, 0($sp)
    return;                                                     // 0x006d8840: jr $ra
    sp = sp + 0x20;                                             // 0x006d8844: addiu $sp, $sp, 0x20
}