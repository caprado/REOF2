void func_006d3a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d3a80: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3a84: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3a88: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006d3a8c: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006d3a90: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d3a94: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d3a98: sd $ra, 0x30($sp)
    if (a1 == 0) goto label_0x6d3abc;                           // 0x006d3a9c: beqz $a1, 0x6d3abc
    s0 = a0;                                                    // 0x006d3aa0: move $s0, $a0
    func_006d3750();  // 6d3750                                 // 0x006d3aa4: jal 0x6d3750
    /* nop */                                                   // 0x006d3aa8: nop 
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6d3ac0; } // 0x006d3aac: bnezl $v0, 0x6d3ac0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3ab0: lw $v1, 0($s0)
    goto label_0x6d3ae4;                                        // 0x006d3ab4: b 0x6d3ae4
    v0 = 0;                                                     // 0x006d3ab8: move $v0, $zero
label_0x6d3abc:
    v1 = *(int32_t*)(s0);                                       // 0x006d3abc: lw $v1, 0($s0)
label_0x6d3ac0:
    a1 = s1;                                                    // 0x006d3ac0: move $a1, $s1
    a2 = s2;                                                    // 0x006d3ac4: move $a2, $s2
    a0 = s0;                                                    // 0x006d3ac8: move $a0, $s0
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006d3acc: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006d3ad0: jalr $v0
    a3 = 0;                                                     // 0x006d3ad4: move $a3, $zero
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d3ad8: sw $zero, 8($s0)
    v0 = 1;                                                     // 0x006d3adc: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006d3ae0: sw $zero, 4($s0)
label_0x6d3ae4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d3ae4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3ae8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3aec: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3af0: ld $s0, 0($sp)
    return;                                                     // 0x006d3af4: jr $ra
    sp = sp + 0x40;                                             // 0x006d3af8: addiu $sp, $sp, 0x40
}