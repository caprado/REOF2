void func_00187a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00187a78: addiu $sp, $sp, -0x70
    v0 = 0x24;                                                  // 0x00187a7c: addiu $v0, $zero, 0x24
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00187a80: sd $s0, 0x10($sp)
    v1 = 0x28 << 16;                                            // 0x00187a84: lui $v1, 0x28
    s0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x00187a88: mult $s0, $a0, $v0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00187a8c: sd $s1, 0x20($sp)
    s1 = 0x0027d048;  // v1 + -0x2fb8                           // 0x00187a90: addiu $s1, $v1, -0x2fb8
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00187a94: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00187a98: sd $ra, 0x60($sp)
    v0 = 0x0027d04c;  // s1 + 4                                 // 0x00187a9c: addiu $v0, $s1, 4
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x00187aa0: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00187aa4: sd $s3, 0x40($sp)
    s2 = s0 + v0;                                               // 0x00187aa8: addu $s2, $s0, $v0
    func_00188dc8();  // 188dc8                                 // 0x00187aac: jal 0x188dc8
    a0 = *(int32_t*)(s2);                                       // 0x00187ab0: lw $a0, 0($s2)
    v1 = 3;                                                     // 0x00187ab4: addiu $v1, $zero, 3
    if (v0 != v1) goto label_0x187ac8;                          // 0x00187ab8: bne $v0, $v1, 0x187ac8
    a0 = s1 + s0;                                               // 0x00187abc: addu $a0, $s1, $s0
    goto label_0x187b58;                                        // 0x00187ac0: b 0x187b58
    v0 = 0;                                                     // 0x00187ac4: move $v0, $zero
label_0x187ac8:
    s3 = 0x28 << 16;                                            // 0x00187ac8: lui $s3, 0x28
    v0 = a0;                                                    // 0x00187acc: move $v0, $a0
    a3 = 0x2080;                                                // 0x00187ad0: addiu $a3, $zero, 0x2080
    v1 = v0;                                                    // 0x00187ad4: move $v1, $v0
    a1 = *(int32_t*)((v0) + 8);                                 // 0x00187ad8: lw $a1, 8($v0)
    a2 = *(int32_t*)((v1) + 0xc);                               // 0x00187adc: lw $a2, 0xc($v1)
    v0 = 0x0027d0c0;  // s3 + -0x2f40                           // 0x00187ae0: addiu $v0, $s3, -0x2f40
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00187ae4: lw $v1, 0x10($a0)
    s0 = 0x21 << 16;                                            // 0x00187ae8: lui $s0, 0x21
    g_0027d0c8 = a1;  // Global at 0x0027d0c8                   // 0x00187aec: sw $a1, 8($v0)
    a0 = 0x28 << 16;                                            // 0x00187af0: lui $a0, 0x28
    g_0027d0cc = a2;  // Global at 0x0027d0cc                   // 0x00187af4: sw $a2, 0xc($v0)
    a0 = 0x0027f140;  // a0 + -0xec0                            // 0x00187af8: addiu $a0, $a0, -0xec0
    g_0027d0d0 = v1;  // Global at 0x0027d0d0                   // 0x00187afc: sw $v1, 0x10($v0)
    a1 = 0;                                                     // 0x00187b00: move $a1, $zero
    g_0027d0d8 = 0;  // Global at 0x0027d0d8                    // 0x00187b04: sw $zero, 0x18($v0)
    a2 = 0x100;                                                 // 0x00187b08: addiu $a2, $zero, 0x100
    *(uint32_t*)(sp) = a3;                                      // 0x00187b0c: sw $a3, 0($sp)
    s1 = s2;                                                    // 0x00187b10: move $s1, $s2
    g_0027d0d4 = 0;  // Global at 0x0027d0d4                    // 0x00187b14: sw $zero, 0x14($v0)
    func_00107c70();  // 107c70                                 // 0x00187b18: jal 0x107c70
    s4 = 0x18 << 16;                                            // 0x00187b1c: lui $s4, 0x18
    s2 = 1;                                                     // 0x00187b20: addiu $s2, $zero, 1
    v0 = 4;                                                     // 0x00187b24: addiu $v0, $zero, 4
    g_00216324 = v0;  // Global at 0x00216324                   // 0x00187b28: sw $v0, 0x6324($s0)
    a0 = *(int32_t*)(s1);                                       // 0x00187b2c: lw $a0, 0($s1)
label_0x187b30:
    a2 = sp;                                                    // 0x00187b30: move $a2, $sp
    a1 = *(int32_t*)((s0) + 0x6324);                            // 0x00187b34: lw $a1, 0x6324($s0)
    a3 = s3 + -0x2f40;                                          // 0x00187b38: addiu $a3, $s3, -0x2f40
    func_00189470();  // 189470                                 // 0x00187b3c: jal 0x189470
    t0 = s4 + 0x7700;                                           // 0x00187b40: addiu $t0, $s4, 0x7700
    if (v0 != s2) { a0 = *(int32_t*)(s1); goto label_0x187b30; }  // 0x00187b44: bnel $v0, $s2, 0x187b30
    /* (delay slot executed only when the branch above is taken) */  // 0x00187b48: lw $a0, 0($s1)
    func_001875d8();  // 1875d8                                 // 0x00187b4c: jal 0x1875d8
    /* nop */                                                   // 0x00187b50: nop 
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00187b54: lw $v0, 8($v0)
label_0x187b58:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00187b58: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x00187b5c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00187b60: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00187b64: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00187b68: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00187b6c: ld $s0, 0x10($sp)
    return;                                                     // 0x00187b70: jr $ra
    sp = sp + 0x70;                                             // 0x00187b74: addiu $sp, $sp, 0x70
}