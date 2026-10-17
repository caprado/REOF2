void func_005519a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005519a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005519a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005519a8: sq $s0, 0($sp)
    goto label_0x5519c4;                                        // 0x005519ac: b 0x5519c4
    s0 = g_0024af64;  // Global at 0x0024af64 (gp-0x618c)       // 0x005519b0: lw $s0, -0x618c($gp)
label_0x5519b4:
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005519b4: lw $v0, 0x14($s0)
    /* call function at address in v0 */                        // 0x005519b8: jalr $v0
    a0 = s0;                                                    // 0x005519bc: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x005519c0: lw $s0, 0x1c($s0)
label_0x5519c4:
    /* nop */                                                   // 0x005519c4: nop 
    if (s0 != 0) goto label_0x5519b4;                           // 0x005519c8: bnez $s0, 0x5519b4
    /* nop */                                                   // 0x005519cc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005519d0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005519d4: lq $s0, 0($sp)
    return;                                                     // 0x005519d8: jr $ra
    sp = sp + 0x20;                                             // 0x005519dc: addiu $sp, $sp, 0x20
}