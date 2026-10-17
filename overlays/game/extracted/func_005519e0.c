void func_005519e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005519e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005519e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005519e8: sq $s0, 0($sp)
    goto label_0x551a18;                                        // 0x005519ec: b 0x551a18
    s0 = g_0024af64;  // Global at 0x0024af64 (gp-0x618c)       // 0x005519f0: lw $s0, -0x618c($gp)
label_0x5519f4:
    a0 = *(int8_t*)(s0);                                        // 0x005519f4: lb $a0, 0($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005519f8: lb $v1, 1($s0)
    v1 = a0 & v1;                                               // 0x005519fc: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x551a14;                           // 0x00551a00: beqz $v1, 0x551a14
    /* nop */                                                   // 0x00551a04: nop 
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00551a08: lw $v0, 0x18($s0)
    /* call function at address in v0 */                        // 0x00551a0c: jalr $v0
    a0 = s0;                                                    // 0x00551a10: move $a0, $s0
label_0x551a14:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00551a14: lw $s0, 0x1c($s0)
label_0x551a18:
    if (s0 != 0) goto label_0x5519f4;                           // 0x00551a18: bnez $s0, 0x5519f4
    /* nop */                                                   // 0x00551a1c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551a20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551a24: lq $s0, 0($sp)
    return;                                                     // 0x00551a28: jr $ra
    sp = sp + 0x20;                                             // 0x00551a2c: addiu $sp, $sp, 0x20
}