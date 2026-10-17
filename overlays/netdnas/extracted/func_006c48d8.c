void func_006c48d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c48d8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c48dc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c48e0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c48e4: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c48e8: move $s0, $a0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c48ec: lw $v0, 8($s0)
    if (v0 > 0) goto label_0x6c4910;                            // 0x006c48f0: bgtz $v0, 0x6c4910
    s1 = a1;                                                    // 0x006c48f4: move $s1, $a1
    func_006c4698();  // 6c4698                                 // 0x006c48f8: jal 0x6c4698
    a1 = 2;                                                     // 0x006c48fc: addiu $a1, $zero, 2
    if (v0 != 0) { v0 = *(int32_t*)(s0); goto label_0x6c4920; } // 0x006c4900: bnezl $v0, 0x6c4920
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4904: lw $v0, 0($s0)
    goto label_0x6c4948;                                        // 0x006c4908: b 0x6c4948
    v0 = 0;                                                     // 0x006c490c: move $v0, $zero
label_0x6c4910:
    if (s0 != 0) { v0 = *(int32_t*)(s0); goto label_0x6c4920; } // 0x006c4910: bnezl $s0, 0x6c4920
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4914: lw $v0, 0($s0)
    goto label_0x6c4948;                                        // 0x006c4918: b 0x6c4948
    v0 = 0;                                                     // 0x006c491c: move $v0, $zero
label_0x6c4920:
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c4920: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c4924: sw $zero, 4($s0)
    *(uint64_t*)(v0) = s1;                                      // 0x006c4928: sd $s1, 0($v0)
    v1 = *(int32_t*)(s0);                                       // 0x006c492c: lw $v1, 0($s0)
    v0 = *(int64_t*)(v1);                                       // 0x006c4930: ld $v0, 0($v1)
    if (v0 == 0) goto label_0x6c4940;                           // 0x006c4934: beqz $v0, 0x6c4940
    v0 = 1;                                                     // 0x006c4938: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c493c: sw $v0, 4($s0)
label_0x6c4940:
    v0 = 1;                                                     // 0x006c4940: addiu $v0, $zero, 1
    /* nop */                                                   // 0x006c4944: nop 
label_0x6c4948:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c4948: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c494c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4950: ld $s0, 0($sp)
    return;                                                     // 0x006c4954: jr $ra
    sp = sp + 0x30;                                             // 0x006c4958: addiu $sp, $sp, 0x30
}