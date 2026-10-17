void func_0013c6d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013c6d8: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x0013c6dc: move $a1, $a0
    if (a0 != 0) goto label_0x13c700;                           // 0x0013c6e0: bnez $a0, 0x13c700
    *(uint64_t*)(sp) = ra;                                      // 0x0013c6e4: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x0013c6e8: ld $ra, 0($sp)
    v0 = 0x20 << 16;                                            // 0x0013c6ec: lui $v0, 0x20
    g_002044a8 = 0;  // Global at 0x002044a8                    // 0x0013c6f0: sb $zero, 0x44a8($v0)
    return;                                                     // 0x0013c6f4: jr $ra
    sp = sp + 0x10;                                             // 0x0013c6f8: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0013c6fc: nop 
label_0x13c700:
    a0 = *(int8_t*)(a0);                                        // 0x0013c700: lb $a0, 0($a0)
    v0 = 0x2f;                                                  // 0x0013c704: addiu $v0, $zero, 0x2f
    if (a0 == v0) goto label_0x13c740;                          // 0x0013c708: beq $a0, $v0, 0x13c740
    v0 = 0x5c;                                                  // 0x0013c70c: addiu $v0, $zero, 0x5c
    if (a0 == v0) goto label_0x13c740;                          // 0x0013c710: beq $a0, $v0, 0x13c740
    a0 = 0x20 << 16;                                            // 0x0013c714: lui $a0, 0x20
    v0 = 0x22 << 16;                                            // 0x0013c718: lui $v0, 0x22
    t0 = 0x002259d0;  // v0 + 0x59d0                            // 0x0013c71c: addiu $t0, $v0, 0x59d0
    a3 = 0x002044a8;  // a0 + 0x44a8                            // 0x0013c720: addiu $a3, $a0, 0x44a8
    v1 = g_002259d0;  // Global at 0x002259d0                   // 0x0013c724: lb $v1, 0($t0)
    a2 = g_002259d1;  // Global at 0x002259d1                   // 0x0013c728: lb $a2, 1($t0)
    g_002044a8 = v1;  // Global at 0x002044a8                   // 0x0013c72c: sb $v1, 0($a3)
    g_002044a9 = a2;  // Global at 0x002044a9                   // 0x0013c730: sb $a2, 1($a3)
    goto label_0x13c74c;                                        // 0x0013c734: b 0x13c74c
    ra = *(int64_t*)(sp);                                       // 0x0013c738: ld $ra, 0($sp)
    /* nop */                                                   // 0x0013c73c: nop 
label_0x13c740:
    a0 = 0x20 << 16;                                            // 0x0013c740: lui $a0, 0x20
    g_002044a8 = 0;  // Global at 0x002044a8                    // 0x0013c744: sb $zero, 0x44a8($a0)
    ra = *(int64_t*)(sp);                                       // 0x0013c748: ld $ra, 0($sp)
label_0x13c74c:
    a0 = 0x002044a8;  // a0 + 0x44a8                            // 0x0013c74c: addiu $a0, $a0, 0x44a8
    return func_0010ac68();  // Tail call                       // 0x0013c750: j 0x10ac68
    sp = sp + 0x10;                                             // 0x0013c754: addiu $sp, $sp, 0x10
}