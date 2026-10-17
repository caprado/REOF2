void func_006cdf80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdf80: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdf84: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cdf88: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006cdf8c: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdf90: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x6cdfa8;                           // 0x006cdf94: beqz $a0, 0x6cdfa8
    /* nop */                                                   // 0x006cdf98: nop 
    func_006d55b8();  // 6d55b8                                 // 0x006cdf9c: jal 0x6d55b8
    /* nop */                                                   // 0x006cdfa0: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006cdfa4: sw $zero, 0x1c($s0)
label_0x6cdfa8:
    func_006d54e8();  // 6d54e8                                 // 0x006cdfa8: jal 0x6d54e8
    /* nop */                                                   // 0x006cdfac: nop 
    if (v0 != 0) goto label_0x6cdfc0;                           // 0x006cdfb0: bnez $v0, 0x6cdfc0
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006cdfb4: sw $v0, 0x1c($s0)
    goto label_0x6cdfe0;                                        // 0x006cdfb8: b 0x6cdfe0
    a1 = 0x2715;                                                // 0x006cdfbc: addiu $a1, $zero, 0x2715
label_0x6cdfc0:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006cdfc0: lw $v1, 4($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006cdfc4: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x006cdfc8: jalr $v0
    /* nop */                                                   // 0x006cdfcc: nop 
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdfd0: lw $v1, 0x1c($s0)
    a1 = 0x2711;                                                // 0x006cdfd4: addiu $a1, $zero, 0x2711
    if (v0 != 0) a1 = 0;                                        // 0x006cdfd8: movn $a1, $zero, $v0
    *(uint32_t*)(v1) = v0;                                      // 0x006cdfdc: sw $v0, 0($v1)
label_0x6cdfe0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdfe0: ld $ra, 0x10($sp)
    v0 = a1;                                                    // 0x006cdfe4: move $v0, $a1
    s0 = *(int64_t*)(sp);                                       // 0x006cdfe8: ld $s0, 0($sp)
    return;                                                     // 0x006cdfec: jr $ra
    sp = sp + 0x20;                                             // 0x006cdff0: addiu $sp, $sp, 0x20
}