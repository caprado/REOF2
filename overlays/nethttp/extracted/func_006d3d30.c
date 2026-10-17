void func_006d3d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d3d30: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3d34: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3d38: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006d3d3c: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006d3d40: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006d3d44: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d3d48: sd $ra, 0x30($sp)
    if (a1 == 0) goto label_0x6d3d6c;                           // 0x006d3d4c: beqz $a1, 0x6d3d6c
    s0 = a0;                                                    // 0x006d3d50: move $s0, $a0
    func_006d3a00();  // 6d3a00                                 // 0x006d3d54: jal 0x6d3a00
    /* nop */                                                   // 0x006d3d58: nop 
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6d3d70; } // 0x006d3d5c: bnezl $v0, 0x6d3d70
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3d60: lw $v1, 0($s0)
    goto label_0x6d3d94;                                        // 0x006d3d64: b 0x6d3d94
    v0 = 0;                                                     // 0x006d3d68: move $v0, $zero
label_0x6d3d6c:
    v1 = *(int32_t*)(s0);                                       // 0x006d3d6c: lw $v1, 0($s0)
label_0x6d3d70:
    a1 = s1;                                                    // 0x006d3d70: move $a1, $s1
    a2 = s2;                                                    // 0x006d3d74: move $a2, $s2
    a0 = s0;                                                    // 0x006d3d78: move $a0, $s0
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006d3d7c: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006d3d80: jalr $v0
    a3 = 0;                                                     // 0x006d3d84: move $a3, $zero
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006d3d88: sw $zero, 8($s0)
    v0 = 1;                                                     // 0x006d3d8c: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006d3d90: sw $zero, 4($s0)
label_0x6d3d94:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d3d94: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3d98: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3d9c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3da0: ld $s0, 0($sp)
    return;                                                     // 0x006d3da4: jr $ra
    sp = sp + 0x40;                                             // 0x006d3da8: addiu $sp, $sp, 0x40
}