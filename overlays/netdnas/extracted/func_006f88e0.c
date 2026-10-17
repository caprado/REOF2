void func_006f88e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f88e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f88e4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f88e8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f88ec: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006f88f0: move $s0, $a1
    v0 = *(int32_t*)((s0) + 0xc8);                              // 0x006f88f4: lw $v0, 0xc8($s0)
    if (v0 == 0) goto label_0x6f8914;                           // 0x006f88f8: beqz $v0, 0x6f8914
    s1 = a0;                                                    // 0x006f88fc: move $s1, $a0
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006f8900: lw $v0, 0xc4($s0)
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0x28); goto label_0x6f8918; }  // 0x006f8904: beqzl $v0, 0x6f8918
    /* (delay slot executed only when the branch above is taken) */  // 0x006f8908: lw $v1, 0x28($s1)
    func_006f8868();  // 6f8868                                 // 0x006f890c: jal 0x6f8868
    /* nop */                                                   // 0x006f8910: nop 
label_0x6f8914:
    v1 = *(int32_t*)((s1) + 0x28);                              // 0x006f8914: lw $v1, 0x28($s1)
label_0x6f8918:
    if (v1 != 0) { *(uint32_t*)((s0) + 0xc8) = v1; goto label_0x6f893c; }  // 0x006f8918: bnezl $v1, 0x6f893c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f891c: sw $v1, 0xc8($s0)
    *(uint32_t*)((s1) + 0x28) = s0;                             // 0x006f8920: sw $s0, 0x28($s1)
    v1 = s1 + 0x2c;                                             // 0x006f8924: addiu $v1, $s1, 0x2c
    *(uint32_t*)((s1) + 0x2c) = s0;                             // 0x006f8928: sw $s0, 0x2c($s1)
    v0 = s1 + 0x28;                                             // 0x006f892c: addiu $v0, $s1, 0x28
    *(uint32_t*)((s0) + 0xc8) = v1;                             // 0x006f8930: sw $v1, 0xc8($s0)
    goto label_0x6f894c;                                        // 0x006f8934: b 0x6f894c
    *(uint32_t*)((s0) + 0xc4) = v0;                             // 0x006f8938: sw $v0, 0xc4($s0)
label_0x6f893c:
    v0 = s1 + 0x28;                                             // 0x006f893c: addiu $v0, $s1, 0x28
    *(uint32_t*)((v1) + 0xc4) = s0;                             // 0x006f8940: sw $s0, 0xc4($v1)
    *(uint32_t*)((s0) + 0xc4) = v0;                             // 0x006f8944: sw $v0, 0xc4($s0)
    *(uint32_t*)((s1) + 0x28) = s0;                             // 0x006f8948: sw $s0, 0x28($s1)
label_0x6f894c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f894c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8950: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8954: ld $s0, 0($sp)
    return;                                                     // 0x006f8958: jr $ra
    sp = sp + 0x30;                                             // 0x006f895c: addiu $sp, $sp, 0x30
}