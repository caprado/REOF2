void func_00187c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x24;                                                  // 0x00187c50: addiu $v1, $zero, 0x24
    v0 = 0x28 << 16;                                            // 0x00187c54: lui $v0, 0x28
    a0 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00187c58: mult $a0, $a0, $v1
    sp = sp + -0x70;                                            // 0x00187c5c: addiu $sp, $sp, -0x70
    v0 = 0x0027d048;  // v0 + -0x2fb8                           // 0x00187c60: addiu $v0, $v0, -0x2fb8
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00187c64: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00187c68: sd $ra, 0x60($sp)
    v0 = 0x0027d04c;  // v0 + 4                                 // 0x00187c6c: addiu $v0, $v0, 4
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00187c70: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00187c74: sd $s3, 0x40($sp)
    s2 = a0 + v0;                                               // 0x00187c78: addu $s2, $a0, $v0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00187c7c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00187c80: sd $s0, 0x10($sp)
    func_00188dc8();  // 188dc8                                 // 0x00187c84: jal 0x188dc8
    a0 = *(int32_t*)(s2);                                       // 0x00187c88: lw $a0, 0($s2)
    v1 = 3;                                                     // 0x00187c8c: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x187ca0;                          // 0x00187c90: bne $v0, $v1, 0x187ca0
    s3 = 0x28 << 16;                                            // 0x00187c94: lui $s3, 0x28
    goto label_0x187d1c;                                        // 0x00187c98: b 0x187d1c
    v0 = 0;                                                     // 0x00187c9c: move $v0, $zero
label_0x187ca0:
    v0 = 0x2080;                                                // 0x00187ca0: addiu $v0, $zero, 0x2080
    v1 = 0x0027d0c0;  // s3 + -0x2f40                           // 0x00187ca4: addiu $v1, $s3, -0x2f40
    s0 = 0x28 << 16;                                            // 0x00187ca8: lui $s0, 0x28
    g_0027d0d8 = 0;  // Global at 0x0027d0d8                    // 0x00187cac: sw $zero, 0x18($v1)
    s0 = 0x0027f140;  // s0 + -0xec0                            // 0x00187cb0: addiu $s0, $s0, -0xec0
    *(uint32_t*)(sp) = v0;                                      // 0x00187cb4: sw $v0, 0($sp)
    a0 = s0;                                                    // 0x00187cb8: move $a0, $s0
    g_0027d0d4 = 0;  // Global at 0x0027d0d4                    // 0x00187cbc: sw $zero, 0x14($v1)
    a1 = 0;                                                     // 0x00187cc0: move $a1, $zero
    a2 = 0x100;                                                 // 0x00187cc4: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x00187cc8: jal 0x107c70
    s1 = 0x21 << 16;                                            // 0x00187ccc: lui $s1, 0x21
    s4 = 0x18 << 16;                                            // 0x00187cd0: lui $s4, 0x18
    a0 = s0;                                                    // 0x00187cd4: move $a0, $s0
    a1 = 0x0027f23f;  // a0 + 0xff                              // 0x00187cd8: addiu $a1, $a0, 0xff
    func_00114bd8();  // 114bd8                                 // 0x00187cdc: jal 0x114bd8
    s0 = 1;                                                     // 0x00187ce0: addiu $s0, $zero, 1
    v0 = 0xc;                                                   // 0x00187ce4: addiu $v0, $zero, 0xc
    g_00216324 = v0;  // Global at 0x00216324                   // 0x00187ce8: sw $v0, 0x6324($s1)
    a0 = *(int32_t*)(s2);                                       // 0x00187cec: lw $a0, 0($s2)
label_0x187cf0:
    a2 = sp;                                                    // 0x00187cf0: move $a2, $sp
    a1 = *(int32_t*)((s1) + 0x6324);                            // 0x00187cf4: lw $a1, 0x6324($s1)
    a3 = s3 + -0x2f40;                                          // 0x00187cf8: addiu $a3, $s3, -0x2f40
    func_00189470();  // 189470                                 // 0x00187cfc: jal 0x189470
    t0 = s4 + 0x7700;                                           // 0x00187d00: addiu $t0, $s4, 0x7700
    if (v0 != s0) { a0 = *(int32_t*)(s2); goto label_0x187cf0; }  // 0x00187d04: bnel $v0, $s0, 0x187cf0
    /* (delay slot executed only when the branch above is taken) */  // 0x00187d08: lw $a0, 0($s2)
    func_001875d8();  // 1875d8                                 // 0x00187d0c: jal 0x1875d8
    /* nop */                                                   // 0x00187d10: nop 
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00187d14: lw $v0, 8($v0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00187d18: sltu $v0, $zero, $v0
label_0x187d1c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00187d1c: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x00187d20: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00187d24: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00187d28: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00187d2c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00187d30: ld $s0, 0x10($sp)
    return;                                                     // 0x00187d34: jr $ra
    sp = sp + 0x70;                                             // 0x00187d38: addiu $sp, $sp, 0x70
}