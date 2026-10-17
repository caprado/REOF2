void func_00162b68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00162b68: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00162b6c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00162b70: sd $ra, 8($sp)
    func_001630e0();  // 1630e0                                 // 0x00162b74: jal 0x1630e0
    s0 = a0;                                                    // 0x00162b78: move $s0, $a0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x162ba4; } // 0x00162b7c: beqzl $s0, 0x162ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x00162b80: ld $s0, 0($sp)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x162ba4; } // 0x00162b84: beqzl $v0, 0x162ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x00162b88: ld $s0, 0($sp)
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x00162b8c: lw $v0, 0x10($v0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x162ba4; } // 0x00162b90: beqzl $v0, 0x162ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x00162b94: ld $s0, 0($sp)
    /* call function at address in v0 */                        // 0x00162b98: jalr $v0
    a0 = s0;                                                    // 0x00162b9c: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00162ba0: ld $s0, 0($sp)
label_0x162ba4:
    ra = *(int64_t*)((sp) + 8);                                 // 0x00162ba4: ld $ra, 8($sp)
    return;                                                     // 0x00162ba8: jr $ra
    sp = sp + 0x10;                                             // 0x00162bac: addiu $sp, $sp, 0x10
}