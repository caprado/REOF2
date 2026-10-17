void func_00561c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00561c30: addiu $sp, $sp, -0x60
    a2 = 4 << 16;                                               // 0x00561c34: lui $a2, 4
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00561c38: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00561c3c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00561c40: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00561c44: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00561c48: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00561c4c: sq $s1, 0x10($sp)
    a0 = 0x57 << 16;                                            // 0x00561c50: lui $a0, 0x57
    *(vec128_t*)(sp) = s0;                                      // 0x00561c54: sq $s0, 0($sp)
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00561c58: addiu $a0, $a0, -0x3570
    s0 = a1;                                                    // 0x00561c5c: move $s0, $a1
    func_00107c70();  // 107c70                                 // 0x00561c60: jal 0x107c70
    a1 = 0;                                                     // 0x00561c64: move $a1, $zero
    func_001c1e40();  // 1c1e40                                 // 0x00561c68: jal 0x1c1e40
    /* nop */                                                   // 0x00561c6c: nop 
    a1 = *(int32_t*)(v0);                                       // 0x00561c70: lw $a1, 0($v0)
    a0 = 0x57 << 16;                                            // 0x00561c74: lui $a0, 0x57
    a0 = 0x0056ca90;  // a0 + -0x3570                           // 0x00561c78: addiu $a0, $a0, -0x3570
    func_0010ac68();  // 10ac68                                 // 0x00561c7c: jal 0x10ac68
    s2 = 0;                                                     // 0x00561c80: move $s2, $zero
    at = 0x31 << 16;                                            // 0x00561c84: lui $at, 0x31
    v0 = g_003137dd;  // Global at 0x003137dd                   // 0x00561c88: lbu $v0, 0x37dd($at)
    if (v0 != 0) goto label_0x561ce4;                           // 0x00561c8c: bnez $v0, 0x561ce4
    s2 = s2 + 1;                                                // 0x00561c90: addiu $s2, $s2, 1
    func_001c1ec0();  // 1c1ec0                                 // 0x00561c94: jal 0x1c1ec0
    a0 = s3;                                                    // 0x00561c98: move $a0, $s3
    s4 = v0;                                                    // 0x00561c9c: move $s4, $v0
    func_001c1ef0();  // 1c1ef0                                 // 0x00561ca0: jal 0x1c1ef0
    a0 = s3;                                                    // 0x00561ca4: move $a0, $s3
    s1 = v0;                                                    // 0x00561ca8: move $s1, $v0
    func_00350ce0();  // 350ce0                                 // 0x00561cac: jal 0x350ce0
    a0 = s3 & 0xff;                                             // 0x00561cb0: andi $a0, $s3, 0xff
    t0 = v0 & 0xff;                                             // 0x00561cb4: andi $t0, $v0, 0xff
    a1 = 0x57 << 16;                                            // 0x00561cb8: lui $a1, 0x57
    v0 = 0x57 << 16;                                            // 0x00561cbc: lui $v0, 0x57
    v1 = s2 << 8;                                               // 0x00561cc0: sll $v1, $s2, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561cc4: addiu $v0, $v0, -0x3570
    a2 = s4;                                                    // 0x00561cc8: move $a2, $s4
    a3 = s1;                                                    // 0x00561ccc: move $a3, $s1
    a1 = 0x0056c9d0;  // a1 + -0x3630                           // 0x00561cd0: addiu $a1, $a1, -0x3630
    func_0010a4d8();  // 10a4d8                                 // 0x00561cd4: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561cd8: addu $a0, $v0, $v1
    goto label_0x561d30;                                        // 0x00561cdc: b 0x561d30
    v0 = 0x964;                                                 // 0x00561ce0: addiu $v0, $zero, 0x964
label_0x561ce4:
    func_001c1ec0();  // 1c1ec0                                 // 0x00561ce4: jal 0x1c1ec0
    a0 = s3;                                                    // 0x00561ce8: move $a0, $s3
    s4 = v0;                                                    // 0x00561cec: move $s4, $v0
    func_001c1ef0();  // 1c1ef0                                 // 0x00561cf0: jal 0x1c1ef0
    a0 = s3;                                                    // 0x00561cf4: move $a0, $s3
    s1 = v0;                                                    // 0x00561cf8: move $s1, $v0
    func_00350ce0();  // 350ce0                                 // 0x00561cfc: jal 0x350ce0
    a0 = s3 & 0xff;                                             // 0x00561d00: andi $a0, $s3, 0xff
    t0 = v0 & 0xff;                                             // 0x00561d04: andi $t0, $v0, 0xff
    a1 = 0x57 << 16;                                            // 0x00561d08: lui $a1, 0x57
    v0 = 0x57 << 16;                                            // 0x00561d0c: lui $v0, 0x57
    v1 = s2 << 8;                                               // 0x00561d10: sll $v1, $s2, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561d14: addiu $v0, $v0, -0x3570
    a2 = s4;                                                    // 0x00561d18: move $a2, $s4
    a3 = s1;                                                    // 0x00561d1c: move $a3, $s1
    a1 = 0x0056c9f0;  // a1 + -0x3610                           // 0x00561d20: addiu $a1, $a1, -0x3610
    func_0010a4d8();  // 10a4d8                                 // 0x00561d24: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561d28: addu $a0, $v0, $v1
    v0 = 0x964;                                                 // 0x00561d2c: addiu $v0, $zero, 0x964
label_0x561d30:
    v1 = 0x31 << 16;                                            // 0x00561d30: lui $v1, 0x31
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x00561d34: mult $a1, $s0, $v0
    v1 = 0x00312758;  // v1 + 0x2758                            // 0x00561d38: addiu $v1, $v1, 0x2758
    a0 = s3 & 0x1f;                                             // 0x00561d3c: andi $a0, $s3, 0x1f
    v0 = s3 >> 5;                                               // 0x00561d40: sra $v0, $s3, 5
    v1 = v1 + a1;                                               // 0x00561d44: addu $v1, $v1, $a1
    v0 = v0 << 2;                                               // 0x00561d48: sll $v0, $v0, 2
    if (s3 >= 0) goto label_0x561d60;                           // 0x00561d4c: bgez $s3, 0x561d60
    v0 = v0 + v1;                                               // 0x00561d50: addu $v0, $v0, $v1
    if (a0 == 0) goto label_0x561d60;                           // 0x00561d54: beqz $a0, 0x561d60
    /* nop */                                                   // 0x00561d58: nop 
    a0 = a0 + -0x20;                                            // 0x00561d5c: addiu $a0, $a0, -0x20
label_0x561d60:
    v0 = *(int32_t*)(v0);                                       // 0x00561d60: lw $v0, 0($v0)
    v1 = 1;                                                     // 0x00561d64: addiu $v1, $zero, 1
    v1 = v1 << a0;                                              // 0x00561d68: sllv $v1, $v1, $a0
    v0 = v0 & v1;                                               // 0x00561d6c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x561df4;                           // 0x00561d70: beqz $v0, 0x561df4
    /* nop */                                                   // 0x00561d74: nop 
    v0 = 0x31 << 16;                                            // 0x00561d78: lui $v0, 0x31
    v1 = s3 << 3;                                               // 0x00561d7c: sll $v1, $s3, 3
    v0 = 0x00311d30;  // v0 + 0x1d30                            // 0x00561d80: addiu $v0, $v0, 0x1d30
    s2 = s2 + 1;                                                // 0x00561d84: addiu $s2, $s2, 1
    s1 = 0;                                                     // 0x00561d88: move $s1, $zero
    s0 = v0 + v1;                                               // 0x00561d8c: addu $s0, $v0, $v1
    v0 = s1 >> 5;                                               // 0x00561d90: sra $v0, $s1, 5
label_0x561d94:
    v1 = s1 & 0x1f;                                             // 0x00561d94: andi $v1, $s1, 0x1f
    a0 = v0 << 2;                                               // 0x00561d98: sll $a0, $v0, 2
    v0 = 1;                                                     // 0x00561d9c: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x00561da0: sllv $v1, $v0, $v1
    v0 = s0 + a0;                                               // 0x00561da4: addu $v0, $s0, $a0
    v0 = *(int32_t*)((v0) + 0x50);                              // 0x00561da8: lw $v0, 0x50($v0)
    v0 = v0 & v1;                                               // 0x00561dac: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x561de4;                           // 0x00561db0: beqz $v0, 0x561de4
    a0 = s3;                                                    // 0x00561db4: move $a0, $s3
    func_001c1ad0();  // 1c1ad0                                 // 0x00561db8: jal 0x1c1ad0
    a1 = s1;                                                    // 0x00561dbc: move $a1, $s1
    a2 = v0;                                                    // 0x00561dc0: move $a2, $v0
    a1 = 0x57 << 16;                                            // 0x00561dc4: lui $a1, 0x57
    v0 = 0x57 << 16;                                            // 0x00561dc8: lui $v0, 0x57
    v1 = s2 << 8;                                               // 0x00561dcc: sll $v1, $s2, 8
    v0 = 0x0056ca90;  // v0 + -0x3570                           // 0x00561dd0: addiu $v0, $v0, -0x3570
    a1 = 0x0056ca10;  // a1 + -0x35f0                           // 0x00561dd4: addiu $a1, $a1, -0x35f0
    func_0010a4d8();  // 10a4d8                                 // 0x00561dd8: jal 0x10a4d8
    a0 = v0 + v1;                                               // 0x00561ddc: addu $a0, $v0, $v1
    s2 = s2 + 1;                                                // 0x00561de0: addiu $s2, $s2, 1
label_0x561de4:
    s1 = s1 + 1;                                                // 0x00561de4: addiu $s1, $s1, 1
    v0 = (s1 < 0x40) ? 1 : 0;                                   // 0x00561de8: slti $v0, $s1, 0x40
    if (v0 != 0) goto label_0x561d94;                           // 0x00561dec: bnez $v0, 0x561d94
    v0 = s1 >> 5;                                               // 0x00561df0: sra $v0, $s1, 5
label_0x561df4:
    v0 = s2 + 1;                                                // 0x00561df4: addiu $v0, $s2, 1
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00561df8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00561dfc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00561e00: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00561e04: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00561e08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00561e0c: lq $s0, 0($sp)
    return;                                                     // 0x00561e10: jr $ra
    sp = sp + 0x60;                                             // 0x00561e14: addiu $sp, $sp, 0x60
}