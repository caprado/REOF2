void func_005ae9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ae9f0: addiu $sp, $sp, -0x40
    a2 = a2 & 0xff;                                             // 0x005ae9f4: andi $a2, $a2, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ae9f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ae9fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aea00: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005aea04: move $s1, $a1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005aea08: lwc1 $f0, 0($a0)
    s0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x005aea0c: lw $s0, -0x61a8($gp)
    a1 = 0x83;                                                  // 0x005aea10: addiu $a1, $zero, 0x83
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005aea14: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005aea18: mfc1 $v1, $f0
    /* nop */                                                   // 0x005aea1c: nop 
    *(uint32_t*)((sp) + 0x38) = v1;                             // 0x005aea20: sw $v1, 0x38($sp)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005aea24: lwc1 $f0, 8($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005aea28: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005aea2c: mfc1 $v1, $f0
    goto label_0x5aea98;                                        // 0x005aea30: b 0x5aea98
    *(uint32_t*)((sp) + 0x3c) = v1;                             // 0x005aea34: sw $v1, 0x3c($sp)
label_0x5aea38:
    v1 = *(uint8_t*)((s0) + 0x30);                              // 0x005aea38: lbu $v1, 0x30($s0)
    if (v1 == a1) goto label_0x5aea4c;                          // 0x005aea3c: beq $v1, $a1, 0x5aea4c
    /* nop */                                                   // 0x005aea40: nop 
    goto label_0x5aea98;                                        // 0x005aea44: b 0x5aea98
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x005aea48: lw $s0, 0x28($s0)
label_0x5aea4c:
    v1 = *(uint8_t*)((s0) + 0x44);                              // 0x005aea4c: lbu $v1, 0x44($s0)
    if (v1 == a2) goto label_0x5aea60;                          // 0x005aea50: beq $v1, $a2, 0x5aea60
    /* nop */                                                   // 0x005aea54: nop 
    goto label_0x5aea98;                                        // 0x005aea58: b 0x5aea98
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x005aea5c: lw $s0, 0x28($s0)
label_0x5aea60:
    v1 = *(uint8_t*)((s0) + 0x3c);                              // 0x005aea60: lbu $v1, 0x3c($s0)
    if (v1 != 0) goto label_0x5aea74;                           // 0x005aea64: bnez $v1, 0x5aea74
    a0 = s0;                                                    // 0x005aea68: move $a0, $s0
    goto label_0x5aea98;                                        // 0x005aea6c: b 0x5aea98
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x005aea70: lw $s0, 0x28($s0)
label_0x5aea74:
    a1 = sp + 0x38;                                             // 0x005aea74: addiu $a1, $sp, 0x38
    func_003438b0();  // 3438b0                                 // 0x005aea78: jal 0x3438b0
    a2 = 4;                                                     // 0x005aea7c: addiu $a2, $zero, 4
    if (v0 != 0) goto label_0x5aeaa0;                           // 0x005aea80: bnez $v0, 0x5aeaa0
    a0 = s0;                                                    // 0x005aea84: move $a0, $s0
    func_00597940();  // 597940                                 // 0x005aea88: jal 0x597940
    *(uint32_t*)((s0) + 0x34) = s1;                             // 0x005aea8c: sw $s1, 0x34($s0)
    goto label_0x5aeaa4;                                        // 0x005aea90: b 0x5aeaa4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aea94: ld $ra, 0x20($sp)
label_0x5aea98:
    if (s0 != 0) goto label_0x5aea38;                           // 0x005aea98: bnez $s0, 0x5aea38
    /* nop */                                                   // 0x005aea9c: nop 
label_0x5aeaa0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aeaa0: ld $ra, 0x20($sp)
label_0x5aeaa4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aeaa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aeaa8: lq $s0, 0($sp)
    return;                                                     // 0x005aeaac: jr $ra
    sp = sp + 0x40;                                             // 0x005aeab0: addiu $sp, $sp, 0x40
}