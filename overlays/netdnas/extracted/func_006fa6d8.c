void func_006fa6d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fa6d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fa6dc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fa6e0: sd $ra, 0x10($sp)
    func_006eb898();  // 6eb898                                 // 0x006fa6e4: jal 0x6eb898
    s0 = a0;                                                    // 0x006fa6e8: move $s0, $a0
    if (v0 != 0) { v1 = *(int32_t*)((s0) + 8); goto label_0x6fa6fc; }  // 0x006fa6ec: bnezl $v0, 0x6fa6fc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa6f0: lw $v1, 8($s0)
    goto label_0x6fa70c;                                        // 0x006fa6f4: b 0x6fa70c
    v0 = 0;                                                     // 0x006fa6f8: move $v0, $zero
label_0x6fa6fc:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006fa6fc: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006fa700: jalr $v0
    a0 = s0;                                                    // 0x006fa704: move $a0, $s0
    v0 = 1;                                                     // 0x006fa708: addiu $v0, $zero, 1
label_0x6fa70c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fa70c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fa710: ld $s0, 0($sp)
    return;                                                     // 0x006fa714: jr $ra
    sp = sp + 0x20;                                             // 0x006fa718: addiu $sp, $sp, 0x20
}