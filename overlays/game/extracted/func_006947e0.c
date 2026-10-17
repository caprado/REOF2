void func_006947e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006947e0: addiu $sp, $sp, -0x30
    at = 0x76 << 16;                                            // 0x006947e4: lui $at, 0x76
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006947e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006947ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006947f0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006947f4: move $s1, $a0
    a0 = g_0075fba4;  // Global at 0x0075fba4                   // 0x006947f8: lw $a0, -0x45c($at)
    if (a0 >= 0) goto label_0x694818;                           // 0x006947fc: bgez $a0, 0x694818
    /* nop */                                                   // 0x00694800: nop 
    func_00694890();  // 694890                                 // 0x00694804: jal 0x694890
    a0 = s1;                                                    // 0x00694808: move $a0, $s1
    at = 0x76 << 16;                                            // 0x0069480c: lui $at, 0x76
    goto label_0x694878;                                        // 0x00694810: b 0x694878
    g_0075fba4 = s1;  // Global at 0x0075fba4                   // 0x00694814: sw $s1, -0x45c($at)
label_0x694818:
    func_00694890();  // 694890                                 // 0x00694818: jal 0x694890
    /* nop */                                                   // 0x0069481c: nop 
    s0 = v0;                                                    // 0x00694820: move $s0, $v0
    func_00694890();  // 694890                                 // 0x00694824: jal 0x694890
    a0 = s1;                                                    // 0x00694828: move $a0, $s1
    if (s0 == 0) goto label_0x694878;                           // 0x0069482c: beqz $s0, 0x694878
    /* nop */                                                   // 0x00694830: nop 
    if (v0 == 0) goto label_0x694878;                           // 0x00694834: beqz $v0, 0x694878
    /* nop */                                                   // 0x00694838: nop 
    a0 = *(int16_t*)((v0) + 2);                                 // 0x0069483c: lh $a0, 2($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x00694840: lh $v1, 2($s0)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00694844: slt $at, $a0, $v1
    if (at == 0) goto label_0x694858;                           // 0x00694848: beqz $at, 0x694858
    at = 0x76 << 16;                                            // 0x0069484c: lui $at, 0x76
    goto label_0x694878;                                        // 0x00694850: b 0x694878
    g_0075fba4 = s1;  // Global at 0x0075fba4                   // 0x00694854: sw $s1, -0x45c($at)
label_0x694858:
    if (v1 != a0) goto label_0x694878;                          // 0x00694858: bne $v1, $a0, 0x694878
    /* nop */                                                   // 0x0069485c: nop 
    a0 = *(int16_t*)(s0);                                       // 0x00694860: lh $a0, 0($s0)
    v1 = *(int16_t*)(v0);                                       // 0x00694864: lh $v1, 0($v0)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00694868: slt $at, $v1, $a0
    if (at == 0) goto label_0x694878;                           // 0x0069486c: beqz $at, 0x694878
    at = 0x76 << 16;                                            // 0x00694870: lui $at, 0x76
    g_0075fba4 = s1;  // Global at 0x0075fba4                   // 0x00694874: sw $s1, -0x45c($at)
label_0x694878:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00694878: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069487c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00694880: lq $s0, 0($sp)
    return;                                                     // 0x00694884: jr $ra
    sp = sp + 0x30;                                             // 0x00694888: addiu $sp, $sp, 0x30
}