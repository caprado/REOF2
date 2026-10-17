void func_005bb0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bb0d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bb0d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bb0d8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005bb0dc: move $s0, $a0
    if (s0 == 0) goto label_0x5bb104;                           // 0x005bb0e0: beqz $s0, 0x5bb104
    v0 = -2;                                                    // 0x005bb0e4: addiu $v0, $zero, -2
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x005bb0e8: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x5bb100;                           // 0x005bb0ec: beqz $v1, 0x5bb100
    /* nop */                                                   // 0x005bb0f0: nop 
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x005bb0f4: lw $v0, 0x2c($s0)
    if (v0 != 0) goto label_0x5bb10c;                           // 0x005bb0f8: bnez $v0, 0x5bb10c
    /* nop */                                                   // 0x005bb0fc: nop 
label_0x5bb100:
    v0 = -2;                                                    // 0x005bb100: addiu $v0, $zero, -2
label_0x5bb104:
    goto label_0x5bb13c;                                        // 0x005bb104: b 0x5bb13c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bb108: ld $ra, 0x10($sp)
label_0x5bb10c:
    a0 = *(int32_t*)((v1) + 0x20);                              // 0x005bb10c: lw $a0, 0x20($v1)
    if (a0 == 0) goto label_0x5bb120;                           // 0x005bb110: beqz $a0, 0x5bb120
    a1 = s0;                                                    // 0x005bb114: move $a1, $s0
    func_005ba010();  // 5ba010                                 // 0x005bb118: jal 0x5ba010
    /* nop */                                                   // 0x005bb11c: nop 
label_0x5bb120:
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x005bb120: lw $a1, 0x24($s0)
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x005bb124: lw $v0, 0x2c($s0)
    /* call function at address in v0 */                        // 0x005bb128: jalr $v0
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x005bb12c: lw $a0, 0x30($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x005bb130: sw $zero, 0x24($s0)
    v0 = 0;                                                     // 0x005bb134: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bb138: ld $ra, 0x10($sp)
label_0x5bb13c:
    s0 = *(vec128_t*)(sp);                                      // 0x005bb13c: lq $s0, 0($sp)
    return;                                                     // 0x005bb140: jr $ra
    sp = sp + 0x20;                                             // 0x005bb144: addiu $sp, $sp, 0x20
}