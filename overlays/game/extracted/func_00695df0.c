void func_00695df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00695df0: addiu $sp, $sp, -0x80
    at = 0x49 << 16;                                            // 0x00695df4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00695df8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00695dfc: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00695e00: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x695f98;                           // 0x00695e04: beqz $v1, 0x695f98
    s0 = a0;                                                    // 0x00695e08: move $s0, $a0
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00695e0c: lbu $a0, 8($s0)
    v1 = 6;                                                     // 0x00695e10: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x695e2c;                          // 0x00695e14: beq $a0, $v1, 0x695e2c
    /* nop */                                                   // 0x00695e18: nop 
    if (a0 == 0) goto label_0x695f98;                           // 0x00695e1c: beqz $a0, 0x695f98
    /* nop */                                                   // 0x00695e20: nop 
    goto label_0x695f9c;                                        // 0x00695e24: b 0x695f9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00695e28: ld $ra, 0x10($sp)
label_0x695e2c:
    a0 = *(int8_t*)((s0) + 0xb50);                              // 0x00695e2c: lb $a0, 0xb50($s0)
    v1 = 2;                                                     // 0x00695e30: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x695e64;                          // 0x00695e34: beq $a0, $v1, 0x695e64
    v1 = 1;                                                     // 0x00695e38: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x695e54;                          // 0x00695e3c: beq $a0, $v1, 0x695e54
    /* nop */                                                   // 0x00695e40: nop 
    if (a0 == 0) goto label_0x695f98;                           // 0x00695e44: beqz $a0, 0x695f98
    /* nop */                                                   // 0x00695e48: nop 
    goto label_0x695f98;                                        // 0x00695e4c: b 0x695f98
    /* nop */                                                   // 0x00695e50: nop 
label_0x695e54:
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00695e54: sb $v1, 1($s0)
    v1 = *(int8_t*)((s0) + 0xb50);                              // 0x00695e58: lb $v1, 0xb50($s0)
    v1 = v1 + 1;                                                // 0x00695e5c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xb50) = v1;                             // 0x00695e60: sb $v1, 0xb50($s0)
label_0x695e64:
    v1 = *(int32_t*)((s0) + 0xb54);                             // 0x00695e64: lw $v1, 0xb54($s0)
    v1 = v1 & 2;                                                // 0x00695e68: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x695e94;                           // 0x00695e6c: beqz $v1, 0x695e94
    a0 = 0x23;                                                  // 0x00695e70: addiu $a0, $zero, 0x23
    v1 = -3;                                                    // 0x00695e74: addiu $v1, $zero, -3
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x00695e78: sb $a0, 9($s0)
    a0 = *(int32_t*)((s0) + 0xb54);                             // 0x00695e7c: lw $a0, 0xb54($s0)
    v1 = a0 & v1;                                               // 0x00695e80: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xb54) = v1;                            // 0x00695e84: sw $v1, 0xb54($s0)
    *(uint8_t*)((s0) + 0xb5a) = 0;                              // 0x00695e88: sb $zero, 0xb5a($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00695e8c: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00695e90: sb $zero, 0xa($s0)
label_0x695e94:
    v1 = *(int8_t*)((s0) + 0xb59);                              // 0x00695e94: lb $v1, 0xb59($s0)
    if (v1 != 0) goto label_0x695eac;                           // 0x00695e98: bnez $v1, 0x695eac
    /* nop */                                                   // 0x00695e9c: nop 
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x00695ea0: lhu $v1, 0x546($s0)
    v1 = v1 | 8;                                                // 0x00695ea4: ori $v1, $v1, 8
    *(uint16_t*)((s0) + 0x546) = v1;                            // 0x00695ea8: sh $v1, 0x546($s0)
label_0x695eac:
    v1 = *(int32_t*)((s0) + 0xb90);                             // 0x00695eac: lw $v1, 0xb90($s0)
    if (v1 == 0) goto label_0x695f68;                           // 0x00695eb0: beqz $v1, 0x695f68
    a0 = sp + 0x20;                                             // 0x00695eb4: addiu $a0, $sp, 0x20
    func_0018fba0();  // 18fba0                                 // 0x00695eb8: jal 0x18fba0
    /* nop */                                                   // 0x00695ebc: nop 
    a0 = *(int16_t*)((s0) + 0xb84);                             // 0x00695ec0: lh $a0, 0xb84($s0)
    a2 = 0;                                                     // 0x00695ec4: move $a2, $zero
    a1 = *(int16_t*)((s0) + 0xb86);                             // 0x00695ec8: lh $a1, 0xb86($s0)
    func_00343310();  // 343310                                 // 0x00695ecc: jal 0x343310
    a3 = sp + 0x20;                                             // 0x00695ed0: addiu $a3, $sp, 0x20
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x00695ed4: sw $zero, 0x60($sp)
    a0 = sp + 0x70;                                             // 0x00695ed8: addiu $a0, $sp, 0x70
    *(uint32_t*)((sp) + 0x64) = 0;                              // 0x00695edc: sw $zero, 0x64($sp)
    a1 = sp + 0x60;                                             // 0x00695ee0: addiu $a1, $sp, 0x60
    FPU_F0 = *(float*)((s0) + 0xb88);  // Load float            // 0x00695ee4: lwc1 $f0, 0xb88($s0)
    a2 = sp + 0x20;                                             // 0x00695ee8: addiu $a2, $sp, 0x20
    func_00191780();  // 191780                                 // 0x00695eec: jal 0x191780
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x00695ef0: swc1 $f0, 0x68($sp)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00695ef4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00695ef8: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00695efc: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00695f00: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x00695f04: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00695f08: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00695f0c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00695f10: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((sp) + 0x78);  // Load float             // 0x00695f14: lwc1 $f1, 0x78($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00695f18: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00695f1c: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00695f20: swc1 $f0, 0x40($s0)
    a0 = *(int16_t*)((s0) + 0xb8c);                             // 0x00695f24: lh $a0, 0xb8c($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00695f28: lh $v1, 0x92($s0)
    v1 = v1 + a0;                                               // 0x00695f2c: addu $v1, $v1, $a0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00695f30: sh $v1, 0x92($s0)
    v1 = *(int32_t*)((s0) + 0xb90);                             // 0x00695f34: lw $v1, 0xb90($s0)
    v1 = v1 + -1;                                               // 0x00695f38: addiu $v1, $v1, -1
    *(uint32_t*)((s0) + 0xb90) = v1;                            // 0x00695f3c: sw $v1, 0xb90($s0)
    v1 = *(int32_t*)((s0) + 0xb90);                             // 0x00695f40: lw $v1, 0xb90($s0)
    if (v1 != 0) goto label_0x695f68;                           // 0x00695f44: bnez $v1, 0x695f68
    v1 = (int64_t)0 << 0x30;                                    // 0x00695f48: dsll32 $v1, $zero, 0x10
    *(uint32_t*)((s0) + 0xb8c) = 0;                             // 0x00695f4c: sw $zero, 0xb8c($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00695f50: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0xb86) = 0;                             // 0x00695f54: sh $zero, 0xb86($s0)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00695f58: mtc1 $v1, $f0
    *(uint16_t*)((s0) + 0xb84) = 0;                             // 0x00695f5c: sh $zero, 0xb84($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00695f60: cvt.s.w $f0, $f0
    *(float*)((s0) + 0xb88) = FPU_F0;  // Store float           // 0x00695f64: swc1 $f0, 0xb88($s0)
label_0x695f68:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00695f68: lbu $a0, 9($s0)
    v1 = 0x23;                                                  // 0x00695f6c: addiu $v1, $zero, 0x23
    if (a0 == v1) goto label_0x695f80;                          // 0x00695f70: beq $a0, $v1, 0x695f80
    a0 = s0;                                                    // 0x00695f74: move $a0, $s0
    goto label_0x695f98;                                        // 0x00695f78: b 0x695f98
    /* nop */                                                   // 0x00695f7c: nop 
label_0x695f80:
    func_00652a60();  // 652a60                                 // 0x00695f80: jal 0x652a60
    /* nop */                                                   // 0x00695f84: nop 
    func_006318e0();  // 6318e0                                 // 0x00695f88: jal 0x6318e0
    a0 = s0;                                                    // 0x00695f8c: move $a0, $s0
    func_006319e0();  // 6319e0                                 // 0x00695f90: jal 0x6319e0
    a0 = s0;                                                    // 0x00695f94: move $a0, $s0
label_0x695f98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00695f98: ld $ra, 0x10($sp)
label_0x695f9c:
    s0 = *(vec128_t*)(sp);                                      // 0x00695f9c: lq $s0, 0($sp)
    return;                                                     // 0x00695fa0: jr $ra
    sp = sp + 0x80;                                             // 0x00695fa4: addiu $sp, $sp, 0x80
}