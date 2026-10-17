void func_006d3cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d3cb0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3cb4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3cb8: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006d3cbc: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006d3cc0: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d3cc4: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d3cc8: sd $ra, 0x30($sp)
    if (a1 == 0) goto label_0x6d3cec;                           // 0x006d3ccc: beqz $a1, 0x6d3cec
    s0 = a0;                                                    // 0x006d3cd0: move $s0, $a0
    func_006d3a00();  // 6d3a00                                 // 0x006d3cd4: jal 0x6d3a00
    /* nop */                                                   // 0x006d3cd8: nop 
    if (v0 != 0) { v0 = *(int32_t*)(s0); goto label_0x6d3cf0; } // 0x006d3cdc: bnezl $v0, 0x6d3cf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3ce0: lw $v0, 0($s0)
    goto label_0x6d3d14;                                        // 0x006d3ce4: b 0x6d3d14
    v0 = 0;                                                     // 0x006d3ce8: move $v0, $zero
label_0x6d3cec:
    v0 = *(int32_t*)(s0);                                       // 0x006d3cec: lw $v0, 0($s0)
label_0x6d3cf0:
    a1 = s1;                                                    // 0x006d3cf0: move $a1, $s1
    a2 = s2;                                                    // 0x006d3cf4: move $a2, $s2
    a0 = s0;                                                    // 0x006d3cf8: move $a0, $s0
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006d3cfc: lw $v1, 0x10($v0)
    /* call function at address in v1 */                        // 0x006d3d00: jalr $v1
    a3 = 1;                                                     // 0x006d3d04: addiu $a3, $zero, 1
    v0 = 1;                                                     // 0x006d3d08: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d3d0c: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d3d10: sw $v0, 4($s0)
label_0x6d3d14:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d3d14: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3d18: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3d1c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3d20: ld $s0, 0($sp)
    return;                                                     // 0x006d3d24: jr $ra
    sp = sp + 0x40;                                             // 0x006d3d28: addiu $sp, $sp, 0x40
}