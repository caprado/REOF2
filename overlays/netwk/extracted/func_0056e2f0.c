void func_0056e2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056e2f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056e2f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056e2f8: sq $s0, 0($sp)
label_0x56e2fc:
    s0 = *(int32_t*)(a0);                                       // 0x0056e2fc: lw $s0, 0($a0)
    if (s0 != 0) goto label_0x56e310;                           // 0x0056e300: bnez $s0, 0x56e310
    v0 = 0;                                                     // 0x0056e304: move $v0, $zero
    goto label_0x56e334;                                        // 0x0056e308: b 0x56e334
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e30c: ld $ra, 0x10($sp)
label_0x56e310:
    v0 = *(int32_t*)((s0) + 0x104);                             // 0x0056e310: lw $v0, 0x104($s0)
    if (v0 != 0) goto label_0x56e2fc;                           // 0x0056e314: bnez $v0, 0x56e2fc
    a0 = s0;                                                    // 0x0056e318: move $a0, $s0
    func_005763b0();  // 5763b0                                 // 0x0056e31c: jal 0x5763b0
    a0 = s0 + 4;                                                // 0x0056e320: addiu $a0, $s0, 4
    v1 = 1;                                                     // 0x0056e324: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x0056e328: move $v0, $s0
    *(uint32_t*)((s0) + 0x104) = v1;                            // 0x0056e32c: sw $v1, 0x104($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056e330: ld $ra, 0x10($sp)
label_0x56e334:
    s0 = *(vec128_t*)(sp);                                      // 0x0056e334: lq $s0, 0($sp)
    return;                                                     // 0x0056e338: jr $ra
    sp = sp + 0x20;                                             // 0x0056e33c: addiu $sp, $sp, 0x20
}