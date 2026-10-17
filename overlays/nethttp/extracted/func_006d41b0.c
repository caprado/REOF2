void func_006d41b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d41b0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d41b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d41b8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006d41bc: move $s0, $a0
    v0 = *(int32_t*)(s0);                                       // 0x006d41c0: lw $v0, 0($s0)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 0x78); goto label_0x6d41e4; }  // 0x006d41c4: beqzl $v0, 0x6d41e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d41c8: lw $a0, 0x78($s0)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x006d41cc: lw $v0, 0x18($v0)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 0x78); goto label_0x6d41e4; }  // 0x006d41d0: beqzl $v0, 0x6d41e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d41d4: lw $a0, 0x78($s0)
    /* call function at address in v0 */                        // 0x006d41d8: jalr $v0
    /* nop */                                                   // 0x006d41dc: nop 
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d41e0: lw $a0, 0x78($s0)
label_0x6d41e4:
    if (a0 == 0) { a0 = s0; goto label_0x6d420c; }              // 0x006d41e4: beqzl $a0, 0x6d420c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d41e8: move $a0, $s0
    a2 = *(int32_t*)((s0) + 0x74);                              // 0x006d41ec: lw $a2, 0x74($s0)
    func_00107c70();  // 107c70                                 // 0x006d41f0: jal 0x107c70
    a1 = 0;                                                     // 0x006d41f4: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006d41f8: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0x78);                              // 0x006d41fc: lw $a0, 0x78($s0)
    *(uint32_t*)((s0) + 0x78) = 0;                              // 0x006d4200: sw $zero, 0x78($s0)
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x006d4204: sw $zero, 0x74($s0)
    a0 = s0;                                                    // 0x006d4208: move $a0, $s0
label_0x6d420c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d420c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d4210: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x006d4214: move $a1, $zero
    a2 = 0x90;                                                  // 0x006d4218: addiu $a2, $zero, 0x90
    return func_00107c70();  // Tail call                       // 0x006d421c: j 0x107c70
    sp = sp + 0x20;                                             // 0x006d4220: addiu $sp, $sp, 0x20
}