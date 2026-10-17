void func_00713d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713d60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00713d64: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00713d68: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00713d6c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00713d70: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00713d74: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x713d88;                           // 0x00713d78: beqz $v0, 0x713d88
    s1 = a1;                                                    // 0x00713d7c: move $s1, $a1
    /* call function at address in v0 */                        // 0x00713d80: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x00713d84: lw $a0, 0($s0)
label_0x713d88:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00713d88: lw $v1, 4($s0)
    v0 = 0;                                                     // 0x00713d8c: move $v0, $zero
    if (v1 == s1) goto label_0x713dd4;                          // 0x00713d90: beq $v1, $s1, 0x713dd4
    a2 = v1;                                                    // 0x00713d94: move $a2, $v1
    a0 = *(int32_t*)(s0);                                       // 0x00713d98: lw $a0, 0($s0)
    func_00714288();  // 714288                                 // 0x00713d9c: jal 0x714288
    a1 = 0;                                                     // 0x00713da0: move $a1, $zero
    a0 = *(int32_t*)(s0);                                       // 0x00713da4: lw $a0, 0($s0)
    func_00714350();  // 714350                                 // 0x00713da8: jal 0x714350
    a1 = s1;                                                    // 0x00713dac: move $a1, $s1
    v1 = v0;                                                    // 0x00713db0: move $v1, $v0
    v0 = 0;                                                     // 0x00713db4: move $v0, $zero
    if (v1 != 0) goto label_0x713dd0;                           // 0x00713db8: bnez $v1, 0x713dd0
    *(uint32_t*)(s0) = v1;                                      // 0x00713dbc: sw $v1, 0($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x00713dc0: sw $zero, 4($s0)
    goto label_0x713dd4;                                        // 0x00713dc4: b 0x713dd4
    v0 = 0x206;                                                 // 0x00713dc8: addiu $v0, $zero, 0x206
    /* nop */                                                   // 0x00713dcc: nop 
label_0x713dd0:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x00713dd0: sw $s1, 4($s0)
label_0x713dd4:
    s0 = *(int64_t*)(sp);                                       // 0x00713dd4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00713dd8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713ddc: ld $ra, 0x10($sp)
    return;                                                     // 0x00713de0: jr $ra
    sp = sp + 0x20;                                             // 0x00713de4: addiu $sp, $sp, 0x20
}