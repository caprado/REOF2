void func_006cda60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cda60: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cda64: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cda68: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006cda6c: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cda70: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x6cda88;                           // 0x006cda74: beqz $a0, 0x6cda88
    /* nop */                                                   // 0x006cda78: nop 
    func_006d3ec0();  // 6d3ec0                                 // 0x006cda7c: jal 0x6d3ec0
    /* nop */                                                   // 0x006cda80: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006cda84: sw $zero, 0x1c($s0)
label_0x6cda88:
    func_006d3940();  // 6d3940                                 // 0x006cda88: jal 0x6d3940
    /* nop */                                                   // 0x006cda8c: nop 
    if (v0 != 0) goto label_0x6cdaa0;                           // 0x006cda90: bnez $v0, 0x6cdaa0
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006cda94: sw $v0, 0x1c($s0)
    goto label_0x6cdad8;                                        // 0x006cda98: b 0x6cdad8
    v0 = 0x2715;                                                // 0x006cda9c: addiu $v0, $zero, 0x2715
label_0x6cdaa0:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006cdaa0: lw $v1, 4($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006cdaa4: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x006cdaa8: jalr $v0
    /* nop */                                                   // 0x006cdaac: nop 
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdab0: lw $v1, 0x1c($s0)
    if (v0 != 0) goto label_0x6cdac4;                           // 0x006cdab4: bnez $v0, 0x6cdac4
    *(uint32_t*)(v1) = v0;                                      // 0x006cdab8: sw $v0, 0($v1)
    goto label_0x6cdad8;                                        // 0x006cdabc: b 0x6cdad8
    v0 = 0x2711;                                                // 0x006cdac0: addiu $v0, $zero, 0x2711
label_0x6cdac4:
    func_006d3848();  // 6d3848                                 // 0x006cdac4: jal 0x6d3848
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdac8: lw $a0, 0x1c($s0)
    v1 = 0x2711;                                                // 0x006cdacc: addiu $v1, $zero, 0x2711
    if (v0 != 0) v1 = 0;                                        // 0x006cdad0: movn $v1, $zero, $v0
    v0 = v1;                                                    // 0x006cdad4: move $v0, $v1
label_0x6cdad8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdad8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cdadc: ld $s0, 0($sp)
    return;                                                     // 0x006cdae0: jr $ra
    sp = sp + 0x20;                                             // 0x006cdae4: addiu $sp, $sp, 0x20
}