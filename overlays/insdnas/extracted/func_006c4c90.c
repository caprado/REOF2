void func_006c4c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c4c90: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c4c94: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c4c98: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006c4c9c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c4ca0: sd $ra, 0x10($sp)
    func_006c4d00();  // 6c4d00                                 // 0x006c4ca4: jal 0x6c4d00
    a1 = *(int32_t*)(s1);                                       // 0x006c4ca8: lw $a1, 0($s1)
    s0 = v0;                                                    // 0x006c4cac: move $s0, $v0
    if (s0 == 0) goto label_0x6c4cec;                           // 0x006c4cb0: beqz $s0, 0x6c4cec
    v0 = 0x258;                                                 // 0x006c4cb4: addiu $v0, $zero, 0x258
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c4cb8: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6c4cd8;                           // 0x006c4cbc: beqz $v0, 0x6c4cd8
    /* nop */                                                   // 0x006c4cc0: nop 
    /* call function at address in v0 */                        // 0x006c4cc4: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x006c4cc8: lw $a0, 0($s0)
    goto label_0x6c4ce4;                                        // 0x006c4ccc: b 0x6c4ce4
    *(uint32_t*)(s0) = 0;                                       // 0x006c4cd0: sw $zero, 0($s0)
    /* nop */                                                   // 0x006c4cd4: nop 
label_0x6c4cd8:
    func_006c8e58();  // 6c8e58                                 // 0x006c4cd8: jal 0x6c8e58
    a0 = *(int32_t*)(s1);                                       // 0x006c4cdc: lw $a0, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x006c4ce0: sw $zero, 0($s0)
label_0x6c4ce4:
    v0 = 0;                                                     // 0x006c4ce4: move $v0, $zero
    *(uint32_t*)(s1) = 0;                                       // 0x006c4ce8: sw $zero, 0($s1)
label_0x6c4cec:
    s0 = *(int64_t*)(sp);                                       // 0x006c4cec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c4cf0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c4cf4: ld $ra, 0x10($sp)
    return;                                                     // 0x006c4cf8: jr $ra
    sp = sp + 0x20;                                             // 0x006c4cfc: addiu $sp, $sp, 0x20
}