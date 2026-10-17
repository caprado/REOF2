void func_006ec198() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ec198: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ec19c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ec1a0: sd $ra, 0x10($sp)
    func_006ed790();  // 6ed790                                 // 0x006ec1a4: jal 0x6ed790
    s0 = a0;                                                    // 0x006ec1a8: move $s0, $a0
    v0 = v0 & 0x3000;                                           // 0x006ec1ac: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6ec1cc;                           // 0x006ec1b0: beqz $v0, 0x6ec1cc
    a0 = s0;                                                    // 0x006ec1b4: move $a0, $s0
    func_006ed790();  // 6ed790                                 // 0x006ec1b8: jal 0x6ed790
    a0 = s0;                                                    // 0x006ec1bc: move $a0, $s0
    v0 = v0 & 0x4000;                                           // 0x006ec1c0: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x6ec1d4;                           // 0x006ec1c4: beqz $v0, 0x6ec1d4
    a0 = s0;                                                    // 0x006ec1c8: move $a0, $s0
label_0x6ec1cc:
    func_006ebb18();  // 6ebb18                                 // 0x006ec1cc: jal 0x6ebb18
    a1 = 0;                                                     // 0x006ec1d0: move $a1, $zero
label_0x6ec1d4:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ec1d4: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006ec1d8: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006ec1dc: jalr $v0
    a0 = s0;                                                    // 0x006ec1e0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ec1e4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec1e8: ld $s0, 0($sp)
    return;                                                     // 0x006ec1ec: jr $ra
    sp = sp + 0x20;                                             // 0x006ec1f0: addiu $sp, $sp, 0x20
}