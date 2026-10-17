void func_0054e2c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0054e2c0: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x0054e2c4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054e2c8: sd $ra, 0($sp)
    v0 = 0xe;                                                   // 0x0054e2cc: addiu $v0, $zero, 0xe
    v1 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054e2d0: lb $v1, -0x2210($at)
    if (v1 != v0) goto label_0x54e31c;                          // 0x0054e2d4: bne $v1, $v0, 0x54e31c
    a1 = *(int32_t*)((a0) + 0x10);                              // 0x0054e2d8: lw $a1, 0x10($a0)
    at = 0x63 << 16;                                            // 0x0054e2dc: lui $at, 0x63
    v0 = 3;                                                     // 0x0054e2e0: addiu $v0, $zero, 3
    v1 = g_0062ddfe;  // Global at 0x0062ddfe                   // 0x0054e2e4: lb $v1, -0x2202($at)
    if (v1 != v0) goto label_0x54e31c;                          // 0x0054e2e8: bne $v1, $v0, 0x54e31c
    at = 0x63 << 16;                                            // 0x0054e2ec: lui $at, 0x63
    v0 = 1;                                                     // 0x0054e2f0: addiu $v0, $zero, 1
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x0054e2f4: lb $v1, -0x2201($at)
    if (v1 != v0) goto label_0x54e31c;                          // 0x0054e2f8: bne $v1, $v0, 0x54e31c
    /* nop */                                                   // 0x0054e2fc: nop 
    at = 0x63 << 16;                                            // 0x0054e300: lui $at, 0x63
    a0 = *(uint8_t*)((a0) + 0x38);                              // 0x0054e304: lbu $a0, 0x38($a0)
    a2 = g_0062e234;  // Global at 0x0062e234                   // 0x0054e308: lbu $a2, -0x1dcc($at)
    func_0054e350();  // 54e350                                 // 0x0054e30c: jal 0x54e350
    a1 = 5;                                                     // 0x0054e310: addiu $a1, $zero, 5
    goto label_0x54e33c;                                        // 0x0054e314: b 0x54e33c
    ra = *(int64_t*)(sp);                                       // 0x0054e318: ld $ra, 0($sp)
label_0x54e31c:
    if (a1 != 0) goto label_0x54e32c;                           // 0x0054e31c: bnez $a1, 0x54e32c
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0054e320: lbu $a0, 3($a0)
    goto label_0x54e330;                                        // 0x0054e324: b 0x54e330
    a2 = 0;                                                     // 0x0054e328: move $a2, $zero
label_0x54e32c:
    a2 = *(uint8_t*)(a1);                                       // 0x0054e32c: lbu $a2, 0($a1)
label_0x54e330:
    func_0054e350();  // 54e350                                 // 0x0054e330: jal 0x54e350
    a1 = 5;                                                     // 0x0054e334: addiu $a1, $zero, 5
    ra = *(int64_t*)(sp);                                       // 0x0054e338: ld $ra, 0($sp)
label_0x54e33c:
    return;                                                     // 0x0054e33c: jr $ra
    sp = sp + 0x10;                                             // 0x0054e340: addiu $sp, $sp, 0x10
}