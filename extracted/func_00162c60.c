void func_00162c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00162c60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00162c64: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00162c68: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00162c6c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00162c70: sd $ra, 0x10($sp)
    func_00163100();  // 163100                                 // 0x00162c74: jal 0x163100
    s1 = 0;                                                     // 0x00162c78: move $s1, $zero
    v1 = 1;                                                     // 0x00162c7c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x162cb4;                          // 0x00162c80: bne $v0, $v1, 0x162cb4
    v0 = 0;                                                     // 0x00162c84: move $v0, $zero
    func_001630e0();  // 1630e0                                 // 0x00162c88: jal 0x1630e0
    /* nop */                                                   // 0x00162c8c: nop 
    if (v0 == 0) goto label_0x162cb0;                           // 0x00162c90: beqz $v0, 0x162cb0
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x00162c94: lw $a0, 0x14($s0)
    v0 = *(int32_t*)((v0) + 0x1c);                              // 0x00162c98: lw $v0, 0x1c($v0)
    if (v0 == 0) { v0 = s1; goto label_0x162cb4; }              // 0x00162c9c: beqzl $v0, 0x162cb4
    /* (delay slot executed only when the branch above is taken) */  // 0x00162ca0: move $v0, $s1
    /* call function at address in v0 */                        // 0x00162ca4: jalr $v0
    /* nop */                                                   // 0x00162ca8: nop 
    s1 = v0;                                                    // 0x00162cac: move $s1, $v0
label_0x162cb0:
    v0 = s1;                                                    // 0x00162cb0: move $v0, $s1
label_0x162cb4:
    s0 = *(int64_t*)(sp);                                       // 0x00162cb4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00162cb8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00162cbc: ld $ra, 0x10($sp)
    return;                                                     // 0x00162cc0: jr $ra
    sp = sp + 0x20;                                             // 0x00162cc4: addiu $sp, $sp, 0x20
}