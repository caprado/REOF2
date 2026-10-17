void func_006b4738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b4738: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b473c: sd $s0, 0x10($sp)
    s0 = a3;                                                    // 0x006b4740: move $s0, $a3
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b4744: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b4748: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b474c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006b4750: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b4754: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006b4758: move $s3, $a0
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006b475c: sd $s4, 0x30($sp)
    s4 = t1;                                                    // 0x006b4760: move $s4, $t1
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006b4764: sd $ra, 0x38($sp)
    a2 = s4;                                                    // 0x006b4768: move $a2, $s4
    v1 = *(int32_t*)((s3) + 0x40);                              // 0x006b476c: lw $v1, 0x40($s3)
    v0 = *(int32_t*)(v1);                                       // 0x006b4770: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006b4774: jalr $v0
    a1 = t0;                                                    // 0x006b4778: move $a1, $t0
    a0 = s3;                                                    // 0x006b477c: move $a0, $s3
    a1 = s1;                                                    // 0x006b4780: move $a1, $s1
    a2 = s2;                                                    // 0x006b4784: move $a2, $s2
    a3 = s0;                                                    // 0x006b4788: move $a3, $s0
    t2 = 0;                                                     // 0x006b478c: move $t2, $zero
    if (v0 != 0) goto label_0x6b47d0;                           // 0x006b4790: bnez $v0, 0x6b47d0
    t3 = s4;                                                    // 0x006b4794: move $t3, $s4
    t0 = *(int32_t*)((s3) + 0x30);                              // 0x006b4798: lw $t0, 0x30($s3)
    func_006b39a8();  // 6b39a8                                 // 0x006b479c: jal 0x6b39a8
    t1 = *(int32_t*)((s3) + 0x34);                              // 0x006b47a0: lw $t1, 0x34($s3)
    a0 = s3;                                                    // 0x006b47a4: move $a0, $s3
    t1 = s4;                                                    // 0x006b47a8: move $t1, $s4
    a1 = 0;                                                     // 0x006b47ac: move $a1, $zero
    a2 = sp;                                                    // 0x006b47b0: move $a2, $sp
    a3 = 0;                                                     // 0x006b47b4: move $a3, $zero
    if (v0 != 0) goto label_0x6b47d0;                           // 0x006b47b8: bnez $v0, 0x6b47d0
    t0 = 0;                                                     // 0x006b47bc: move $t0, $zero
    func_006b3a38();  // 6b3a38                                 // 0x006b47c0: jal 0x6b3a38
    /* nop */                                                   // 0x006b47c4: nop 
    if (v0 == 0) { *(uint32_t*)((s3) + 0x38) = 0; goto label_0x6b47d0; }  // 0x006b47c8: beqzl $v0, 0x6b47d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b47cc: sw $zero, 0x38($s3)
label_0x6b47d0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b47d0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b47d4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b47d8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b47dc: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006b47e0: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006b47e4: ld $ra, 0x38($sp)
    return;                                                     // 0x006b47e8: jr $ra
    sp = sp + 0x40;                                             // 0x006b47ec: addiu $sp, $sp, 0x40
}