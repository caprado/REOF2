void func_00611b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00611b60: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00611b64: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00611b68: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00611b6c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x00611b70: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00611b74: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x00611b78: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00611b7c: swc1 $f21, 4($sp)
    s0 = a2;                                                    // 0x00611b80: move $s0, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00611b84: swc1 $f20, 0($sp)
    if (s0 != 0) goto label_0x611b98;                           // 0x00611b88: bnez $s0, 0x611b98
    FPU_F21 = FPU_F12;                                          // 0x00611b8c: mov.s $f21, $f12
    goto label_0x611cd0;                                        // 0x00611b90: b 0x611cd0
    v0 = 0;                                                     // 0x00611b94: move $v0, $zero
label_0x611b98:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00611b98: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x611c3c;                           // 0x00611b9c: bnez $v0, 0x611c3c
    /* nop */                                                   // 0x00611ba0: nop 
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00611ba4: lw $a0, 0xbb8($s1)
    v0 = a0 & 0x8dc8;                                           // 0x00611ba8: andi $v0, $a0, 0x8dc8
    if (v0 == 0) goto label_0x611bbc;                           // 0x00611bac: beqz $v0, 0x611bbc
    v0 = 0;                                                     // 0x00611bb0: move $v0, $zero
    goto label_0x611cd4;                                        // 0x00611bb4: b 0x611cd4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00611bb8: ld $ra, 0x40($sp)
label_0x611bbc:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x00611bbc: lbu $v1, 3($s2)
    v0 = 0x36;                                                  // 0x00611bc0: addiu $v0, $zero, 0x36
    if (v1 != v0) goto label_0x611bd4;                          // 0x00611bc4: bne $v1, $v0, 0x611bd4
    v0 = a0 & 0x30;                                             // 0x00611bc8: andi $v0, $a0, 0x30
    if (v0 != 0) goto label_0x611c3c;                           // 0x00611bcc: bnez $v0, 0x611c3c
    /* nop */                                                   // 0x00611bd0: nop 
label_0x611bd4:
    a0 = s1;                                                    // 0x00611bd4: move $a0, $s1
    func_00639f10();  // 639f10                                 // 0x00611bd8: jal 0x639f10
    a1 = 0;                                                     // 0x00611bdc: move $a1, $zero
    if (v0 == 0) goto label_0x611bf0;                           // 0x00611be0: beqz $v0, 0x611bf0
    /* nop */                                                   // 0x00611be4: nop 
    goto label_0x611cd0;                                        // 0x00611be8: b 0x611cd0
    v0 = 0;                                                     // 0x00611bec: move $v0, $zero
label_0x611bf0:
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00611bf0: lw $v0, 0xbb8($s1)
    v0 = v0 & 8;                                                // 0x00611bf4: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x611c08;                           // 0x00611bf8: beqz $v0, 0x611c08
    a0 = s1;                                                    // 0x00611bfc: move $a0, $s1
    goto label_0x611cd0;                                        // 0x00611c00: b 0x611cd0
    v0 = 0;                                                     // 0x00611c04: move $v0, $zero
label_0x611c08:
    func_0063c9e0();  // 63c9e0                                 // 0x00611c08: jal 0x63c9e0
    /* nop */                                                   // 0x00611c0c: nop 
    if (v0 == 0) goto label_0x611c20;                           // 0x00611c10: beqz $v0, 0x611c20
    /* nop */                                                   // 0x00611c14: nop 
    goto label_0x611cd0;                                        // 0x00611c18: b 0x611cd0
    v0 = 0;                                                     // 0x00611c1c: move $v0, $zero
label_0x611c20:
    v1 = *(int32_t*)((s1) + 0xcf0);                             // 0x00611c20: lw $v1, 0xcf0($s1)
    v0 = 0xff00 << 16;                                          // 0x00611c24: lui $v0, 0xff00
    v0 = v1 & v0;                                               // 0x00611c28: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x611c3c;                           // 0x00611c2c: bnez $v0, 0x611c3c
    v0 = 0;                                                     // 0x00611c30: move $v0, $zero
    goto label_0x611cd0;                                        // 0x00611c34: b 0x611cd0
    /* nop */                                                   // 0x00611c38: nop 
label_0x611c3c:
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00611c3c: lbu $v1, 2($s1)
    v0 = 2;                                                     // 0x00611c40: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x611c78;                          // 0x00611c44: beq $v1, $v0, 0x611c78
    v0 = 1;                                                     // 0x00611c48: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x611ca0;                          // 0x00611c4c: beq $v1, $v0, 0x611ca0
    /* nop */                                                   // 0x00611c50: nop 
    if (v1 == 0) goto label_0x611c64;                           // 0x00611c54: beqz $v1, 0x611c64
    /* nop */                                                   // 0x00611c58: nop 
    goto label_0x611ca0;                                        // 0x00611c5c: b 0x611ca0
    /* nop */                                                   // 0x00611c60: nop 
label_0x611c64:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x00611c64: lb $a1, 3($s1)
    func_0057dea0();  // 57dea0                                 // 0x00611c68: jal 0x57dea0
    a0 = s2;                                                    // 0x00611c6c: move $a0, $s2
    goto label_0x611ca0;                                        // 0x00611c70: b 0x611ca0
    FPU_F20 = FPU_F0;                                           // 0x00611c74: mov.s $f20, $f0
label_0x611c78:
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x00611c78: lwc1 $f3, 0x38($s2)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x00611c7c: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x00611c80: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x00611c84: lwc1 $f0, 0x40($s1)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00611c88: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00611c8c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00611c90: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00611c94: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00611c98: madd.s $f12, $f0, $f0
    FPU_F20 = FPU_F0;                                           // 0x00611c9c: mov.s $f20, $f0
label_0x611ca0:
    FPU_cond = (FPU_F21 < FPU_F20);                             // 0x00611ca0: c.lt.s $f21, $f20
    if (FPU_cond) goto label_0x611cd0;                          // 0x00611ca4: bc1t 0x611cd0
    v0 = 0;                                                     // 0x00611ca8: move $v0, $zero
    a0 = s2;                                                    // 0x00611cac: move $a0, $s2
    a1 = s1 + 0x38;                                             // 0x00611cb0: addiu $a1, $s1, 0x38
    func_00613cf0();  // 613cf0                                 // 0x00611cb4: jal 0x613cf0
    a2 = s0;                                                    // 0x00611cb8: move $a2, $s0
    if (v0 == 0) goto label_0x611ccc;                           // 0x00611cbc: beqz $v0, 0x611ccc
    /* nop */                                                   // 0x00611cc0: nop 
    goto label_0x611cd0;                                        // 0x00611cc4: b 0x611cd0
    v0 = 1;                                                     // 0x00611cc8: addiu $v0, $zero, 1
label_0x611ccc:
    v0 = 0;                                                     // 0x00611ccc: move $v0, $zero
label_0x611cd0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00611cd0: ld $ra, 0x40($sp)
label_0x611cd4:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00611cd4: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00611cd8: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00611cdc: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00611ce0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00611ce4: lq $s0, 0x10($sp)
    return;                                                     // 0x00611ce8: jr $ra
    sp = sp + 0x50;                                             // 0x00611cec: addiu $sp, $sp, 0x50
}