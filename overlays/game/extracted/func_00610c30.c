void func_00610c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00610c30: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00610c34: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00610c38: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00610c3c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00610c40: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00610c44: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00610c48: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00610c4c: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00610c50: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00610c54: sq $s0, 0($sp)
    func_006102f0();  // 6102f0                                 // 0x00610c58: jal 0x6102f0
    s1 = a3;                                                    // 0x00610c5c: move $s1, $a3
    a0 = t0;                                                    // 0x00610c60: move $a0, $t0
    func_00610360();  // 610360                                 // 0x00610c64: jal 0x610360
    s4 = v0;                                                    // 0x00610c68: move $s4, $v0
    s0 = (int64_t)v0 << 0x38;                                   // 0x00610c6c: dsll32 $s0, $v0, 0x18
    a0 = s1;                                                    // 0x00610c70: move $a0, $s1
    func_00610360();  // 610360                                 // 0x00610c74: jal 0x610360
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00610c78: dsra32 $s0, $s0, 0x18
    a0 = (int64_t)s0 << 0x38;                                   // 0x00610c7c: dsll32 $a0, $s0, 0x18
    s5 = (int64_t)v0 << 0x38;                                   // 0x00610c80: dsll32 $s5, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00610c84: dsra32 $a0, $a0, 0x18
    if (a0 < 0) goto label_0x610ca0;                            // 0x00610c88: bltz $a0, 0x610ca0
    s5 = (int64_t)s5 >> 0x38;                                   // 0x00610c8c: dsra32 $s5, $s5, 0x18
    a1 = (int64_t)s5 << 0x38;                                   // 0x00610c90: dsll32 $a1, $s5, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00610c94: dsra32 $a1, $a1, 0x18
    if (a1 >= 0) goto label_0x610cc0;                           // 0x00610c98: bgez $a1, 0x610cc0
    /* nop */                                                   // 0x00610c9c: nop 
label_0x610ca0:
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00610ca0: lwc1 $f2, 0($s1)
    v0 = -1;                                                    // 0x00610ca4: addiu $v0, $zero, -1
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x00610ca8: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00610cac: lwc1 $f0, 8($s1)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x00610cb0: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x00610cb4: swc1 $f1, 4($s2)
    goto label_0x610db0;                                        // 0x00610cb8: b 0x610db0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00610cbc: swc1 $f0, 8($s2)
label_0x610cc0:
    if (a0 != a1) goto label_0x610d18;                          // 0x00610cc0: bne $a0, $a1, 0x610d18
    v0 = 0x20 << 16;                                            // 0x00610cc4: lui $v0, 0x20
    a0 = s3 + 0x38;                                             // 0x00610cc8: addiu $a0, $s3, 0x38
    a1 = s1;                                                    // 0x00610ccc: move $a1, $s1
    a3 = 0;                                                     // 0x00610cd0: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00610cd4: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00610cd8: jal 0x549a00
    t0 = sp + 0x7c;                                             // 0x00610cdc: addiu $t0, $sp, 0x7c
    if (v0 != 0) goto label_0x610d04;                           // 0x00610ce0: bnez $v0, 0x610d04
    a1 = (int64_t)s5 << 0x38;                                   // 0x00610ce4: dsll32 $a1, $s5, 0x18
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00610ce8: lwc1 $f2, 0($s1)
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x00610cec: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00610cf0: lwc1 $f0, 8($s1)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x00610cf4: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x00610cf8: swc1 $f1, 4($s2)
    goto label_0x610d10;                                        // 0x00610cfc: b 0x610d10
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00610d00: swc1 $f0, 8($s2)
label_0x610d04:
    a0 = s2;                                                    // 0x00610d04: move $a0, $s2
    func_00610320();  // 610320                                 // 0x00610d08: jal 0x610320
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00610d0c: dsra32 $a1, $a1, 0x18
label_0x610d10:
    goto label_0x610db0;                                        // 0x00610d10: b 0x610db0
    v0 = s5;                                                    // 0x00610d14: move $v0, $s5
label_0x610d18:
    func_00610300();  // 610300                                 // 0x00610d18: jal 0x610300
    /* nop */                                                   // 0x00610d1c: nop 
    s5 = v0 & 0xff;                                             // 0x00610d20: andi $s5, $v0, 0xff
    a0 = sp + 0x70;                                             // 0x00610d24: addiu $a0, $sp, 0x70
    func_00610320();  // 610320                                 // 0x00610d28: jal 0x610320
    a1 = s5;                                                    // 0x00610d2c: move $a1, $s5
    v0 = 0x20 << 16;                                            // 0x00610d30: lui $v0, 0x20
    a0 = s3 + 0x38;                                             // 0x00610d34: addiu $a0, $s3, 0x38
    a1 = sp + 0x70;                                             // 0x00610d38: addiu $a1, $sp, 0x70
    a3 = 0;                                                     // 0x00610d3c: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00610d40: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x00610d44: jal 0x549a00
    t0 = sp + 0x7c;                                             // 0x00610d48: addiu $t0, $sp, 0x7c
    if (v0 == 0) goto label_0x610d5c;                           // 0x00610d4c: beqz $v0, 0x610d5c
    v1 = s5 & 0xff;                                             // 0x00610d50: andi $v1, $s5, 0xff
    s5 = s0 & 0xff;                                             // 0x00610d54: andi $s5, $s0, 0xff
    v1 = s5 & 0xff;                                             // 0x00610d58: andi $v1, $s5, 0xff
label_0x610d5c:
    v0 = 0xff;                                                  // 0x00610d5c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x610d88;                          // 0x00610d60: bne $v1, $v0, 0x610d88
    /* nop */                                                   // 0x00610d64: nop 
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00610d68: lwc1 $f2, 0($s1)
    v0 = -1;                                                    // 0x00610d6c: addiu $v0, $zero, -1
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x00610d70: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00610d74: lwc1 $f0, 8($s1)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x00610d78: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x00610d7c: swc1 $f1, 4($s2)
    goto label_0x610db0;                                        // 0x00610d80: b 0x610db0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00610d84: swc1 $f0, 8($s2)
label_0x610d88:
    v1 = v1 << 6;                                               // 0x00610d88: sll $v1, $v1, 6
    v0 = (int64_t)s5 << 0x38;                                   // 0x00610d8c: dsll32 $v0, $s5, 0x18
    v1 = v1 + s4;                                               // 0x00610d90: addu $v1, $v1, $s4
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610d94: dsra32 $v0, $v0, 0x18
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x00610d98: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x00610d9c: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x00610da0: lwc1 $f0, 0xc($v1)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x00610da4: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x00610da8: swc1 $f1, 4($s2)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x00610dac: swc1 $f0, 8($s2)
label_0x610db0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00610db0: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00610db4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00610db8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00610dbc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00610dc0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00610dc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00610dc8: lq $s0, 0($sp)
    return;                                                     // 0x00610dcc: jr $ra
    sp = sp + 0x80;                                             // 0x00610dd0: addiu $sp, $sp, 0x80
}