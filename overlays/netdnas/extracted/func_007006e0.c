void func_007006e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007006e0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x007006e4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x007006e8: move $s0, $a0
    if (s0 == 0) goto label_0x700738;                           // 0x007006ec: beqz $s0, 0x700738
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007006f0: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x007006f4: lw $v0, 0x18($s0)
    if (v0 == 0) goto label_0x700714;                           // 0x007006f8: beqz $v0, 0x700714
    /* nop */                                                   // 0x007006fc: nop 
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00700700: lw $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x700714;                           // 0x00700704: beqz $v0, 0x700714
    /* nop */                                                   // 0x00700708: nop 
    /* call function at address in v0 */                        // 0x0070070c: jalr $v0
    /* nop */                                                   // 0x00700710: nop 
label_0x700714:
    func_006bea08();  // 6bea08                                 // 0x00700714: jal 0x6bea08
    a0 = *(int32_t*)(s0);                                       // 0x00700718: lw $a0, 0($s0)
    func_006bf760();  // 6bf760                                 // 0x0070071c: jal 0x6bf760
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00700720: lw $a0, 8($s0)
    a0 = s0;                                                    // 0x00700724: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700728: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070072c: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x00700730: j 0x6e0178
    sp = sp + 0x20;                                             // 0x00700734: addiu $sp, $sp, 0x20
label_0x700738:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00700738: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0070073c: ld $s0, 0($sp)
    return;                                                     // 0x00700740: jr $ra
    sp = sp + 0x20;                                             // 0x00700744: addiu $sp, $sp, 0x20
}