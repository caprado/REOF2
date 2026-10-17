void func_006fb6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fb6b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb6b4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006fb6b8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fb6bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fb6c0: sd $ra, 0x20($sp)
    func_006def58();  // 6def58                                 // 0x006fb6c4: jal 0x6def58
    a0 = 0x14;                                                  // 0x006fb6c8: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006fb6cc: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)(s0) = 0; goto label_0x6fb6e0; } // 0x006fb6d0: bnezl $s0, 0x6fb6e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb6d4: sw $zero, 0($s0)
    goto label_0x6fb718;                                        // 0x006fb6d8: b 0x6fb718
    v0 = 0;                                                     // 0x006fb6dc: move $v0, $zero
label_0x6fb6e0:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006fb6e0: sw $zero, 4($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006fb6e4: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006fb6e8: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006fb6ec: sw $zero, 0x10($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006fb6f0: lw $v0, 4($s1)
    if (v0 == 0) { v0 = s0; goto label_0x6fb718; }              // 0x006fb6f4: beqzl $v0, 0x6fb718
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb6f8: move $v0, $s0
    /* call function at address in v0 */                        // 0x006fb6fc: jalr $v0
    a0 = s0;                                                    // 0x006fb700: move $a0, $s0
    if (v0 != 0) goto label_0x6fb718;                           // 0x006fb704: bnez $v0, 0x6fb718
    v0 = s0;                                                    // 0x006fb708: move $v0, $s0
    func_006defa8();  // 6defa8                                 // 0x006fb70c: jal 0x6defa8
    a0 = s0;                                                    // 0x006fb710: move $a0, $s0
    v0 = 0;                                                     // 0x006fb714: move $v0, $zero
label_0x6fb718:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fb718: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fb71c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb720: ld $s0, 0($sp)
    return;                                                     // 0x006fb724: jr $ra
    sp = sp + 0x30;                                             // 0x006fb728: addiu $sp, $sp, 0x30
}