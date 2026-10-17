void func_006d3a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d3a00: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3a04: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3a08: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006d3a0c: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006d3a10: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d3a14: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d3a18: sd $ra, 0x30($sp)
    if (a1 == 0) goto label_0x6d3a3c;                           // 0x006d3a1c: beqz $a1, 0x6d3a3c
    s0 = a0;                                                    // 0x006d3a20: move $s0, $a0
    func_006d3750();  // 6d3750                                 // 0x006d3a24: jal 0x6d3750
    /* nop */                                                   // 0x006d3a28: nop 
    if (v0 != 0) { v0 = *(int32_t*)(s0); goto label_0x6d3a40; } // 0x006d3a2c: bnezl $v0, 0x6d3a40
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3a30: lw $v0, 0($s0)
    goto label_0x6d3a64;                                        // 0x006d3a34: b 0x6d3a64
    v0 = 0;                                                     // 0x006d3a38: move $v0, $zero
label_0x6d3a3c:
    v0 = *(int32_t*)(s0);                                       // 0x006d3a3c: lw $v0, 0($s0)
label_0x6d3a40:
    a1 = s1;                                                    // 0x006d3a40: move $a1, $s1
    a2 = s2;                                                    // 0x006d3a44: move $a2, $s2
    a0 = s0;                                                    // 0x006d3a48: move $a0, $s0
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x006d3a4c: lw $v1, 0x10($v0)
    /* call function at address in v1 */                        // 0x006d3a50: jalr $v1
    a3 = 1;                                                     // 0x006d3a54: addiu $a3, $zero, 1
    v0 = 1;                                                     // 0x006d3a58: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d3a5c: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d3a60: sw $v0, 4($s0)
label_0x6d3a64:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d3a64: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3a68: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3a6c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3a70: ld $s0, 0($sp)
    return;                                                     // 0x006d3a74: jr $ra
    sp = sp + 0x40;                                             // 0x006d3a78: addiu $sp, $sp, 0x40
}