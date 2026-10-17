void func_006fc0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fc0f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fc0f4: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006fc0f8: lw $v0, 8($a0)
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 0x14); goto label_0x6fc10c; }  // 0x006fc0fc: bnezl $v0, 0x6fc10c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc100: lw $v0, 0x14($v0)
    goto label_0x6fc124;                                        // 0x006fc104: b 0x6fc124
    v0 = -1;                                                    // 0x006fc108: addiu $v0, $zero, -1
label_0x6fc10c:
    if (v0 == 0) { v0 = 1; goto label_0x6fc124; }               // 0x006fc10c: beqzl $v0, 0x6fc124
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc110: addiu $v0, $zero, 1
    /* call function at address in v0 */                        // 0x006fc114: jalr $v0
    /* nop */                                                   // 0x006fc118: nop 
    goto label_0x6fc128;                                        // 0x006fc11c: b 0x6fc128
    ra = *(int64_t*)(sp);                                       // 0x006fc120: ld $ra, 0($sp)
label_0x6fc124:
    ra = *(int64_t*)(sp);                                       // 0x006fc124: ld $ra, 0($sp)
label_0x6fc128:
    return;                                                     // 0x006fc128: jr $ra
    sp = sp + 0x10;                                             // 0x006fc12c: addiu $sp, $sp, 0x10
}