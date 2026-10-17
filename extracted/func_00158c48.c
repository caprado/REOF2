void func_00158c48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00158c48: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x00158c4c: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00158c50: sd $ra, 0($sp)
    if (v0 == 0) goto label_0x158c70;                           // 0x00158c54: beqz $v0, 0x158c70
    *(uint32_t*)((a0) + 8) = v0;                                // 0x00158c58: sw $v0, 8($a0)
    v0 = *(int32_t*)(a0);                                       // 0x00158c5c: lw $v0, 0($a0)
    if (v0 == 0) { ra = *(int64_t*)(sp); goto label_0x158c74; } // 0x00158c60: beqzl $v0, 0x158c74
    /* (delay slot executed only when the branch above is taken) */  // 0x00158c64: ld $ra, 0($sp)
    /* call function at address in v0 */                        // 0x00158c68: jalr $v0
    a0 = *(int32_t*)((a0) + 4);                                 // 0x00158c6c: lw $a0, 4($a0)
label_0x158c70:
    ra = *(int64_t*)(sp);                                       // 0x00158c70: ld $ra, 0($sp)
label_0x158c74:
    return;                                                     // 0x00158c74: jr $ra
    sp = sp + 0x10;                                             // 0x00158c78: addiu $sp, $sp, 0x10
}