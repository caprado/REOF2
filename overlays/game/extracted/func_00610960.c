void func_00610960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00610960: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00610964: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00610968: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0061096c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00610970: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00610974: sq $s3, 0x30($sp)
    s4 = a3;                                                    // 0x00610978: move $s4, $a3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0061097c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00610980: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00610984: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00610988: move $s1, $a1
    s0 = a2;                                                    // 0x0061098c: move $s0, $a2
    func_00610360();  // 610360                                 // 0x00610990: jal 0x610360
    a0 = s1;                                                    // 0x00610994: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00610998: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061099c: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x610ac4;                            // 0x006109a0: bltz $v1, 0x610ac4
    /* nop */                                                   // 0x006109a4: nop 
    func_006102f0();  // 6102f0                                 // 0x006109a8: jal 0x6102f0
    /* nop */                                                   // 0x006109ac: nop 
    v1 = (int64_t)v1 << 0x38;                                   // 0x006109b0: dsll32 $v1, $v1, 0x18
    s0 = (int64_t)s0 << 0x38;                                   // 0x006109b4: dsll32 $s0, $s0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006109b8: dsra32 $v1, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x006109bc: dsra32 $s0, $s0, 0x18
    v1 = v1 << 6;                                               // 0x006109c0: sll $v1, $v1, 6
    s1 = v0;                                                    // 0x006109c4: move $s1, $v0
    if (s0 >= 0) goto label_0x610a04;                           // 0x006109c8: bgez $s0, 0x610a04
    s2 = v0 + v1;                                               // 0x006109cc: addu $s2, $v0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x006109d0: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006109d4: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x006109d8: andi $v1, $v0, 0xffff
    v0 = *(int8_t*)((s2) + 1);                                  // 0x006109dc: lb $v0, 1($s2)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006109e0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006109e4: nop 
    /* nop */                                                   // 0x006109e8: nop 
    v0 = hi;                                                    // 0x006109ec: mfhi $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x006109f0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006109f4: dsra32 $v0, $v0, 0x18
    v0 = v0 + s2;                                               // 0x006109f8: addu $v0, $v0, $s2
    goto label_0x610a98;                                        // 0x006109fc: b 0x610a98
    s3 = *(int8_t*)((v0) + 0x14);                               // 0x00610a00: lb $s3, 0x14($v0)
label_0x610a04:
    func_00610240();  // 610240                                 // 0x00610a04: jal 0x610240
    a0 = s2;                                                    // 0x00610a08: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x00610a0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00610a10: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x00610a14: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x610a2c;                          // 0x00610a18: bne $v1, $v0, 0x610a2c
    a0 = 1;                                                     // 0x00610a1c: addiu $a0, $zero, 1
    goto label_0x610a98;                                        // 0x00610a20: b 0x610a98
    s3 = *(int8_t*)((s2) + 0x14);                               // 0x00610a24: lb $s3, 0x14($s2)
label_0x610a28:
    a0 = 1;                                                     // 0x00610a28: addiu $a0, $zero, 1
label_0x610a2c:
    func_001ae5c0();  // 1ae5c0                                 // 0x00610a2c: jal 0x1ae5c0
    /* nop */                                                   // 0x00610a30: nop 
    v1 = v0 & 0xffff;                                           // 0x00610a34: andi $v1, $v0, 0xffff
    v0 = *(int8_t*)((s2) + 1);                                  // 0x00610a38: lb $v0, 1($s2)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00610a3c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00610a40: nop 
    /* nop */                                                   // 0x00610a44: nop 
    v0 = hi;                                                    // 0x00610a48: mfhi $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00610a4c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610a50: dsra32 $v0, $v0, 0x18
    v0 = s2 + v0;                                               // 0x00610a54: addu $v0, $s2, $v0
    s3 = *(int8_t*)((v0) + 0x14);                               // 0x00610a58: lb $s3, 0x14($v0)
    if (s3 != s0) goto label_0x610a98;                          // 0x00610a5c: bne $s3, $s0, 0x610a98
    /* nop */                                                   // 0x00610a60: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00610a64: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00610a68: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00610a6c: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x610a84;                           // 0x00610a70: bgez $v1, 0x610a84
    v0 = v1 & 3;                                                // 0x00610a74: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x610a84;                           // 0x00610a78: beqz $v0, 0x610a84
    /* nop */                                                   // 0x00610a7c: nop 
    v0 = v0 + -4;                                               // 0x00610a80: addiu $v0, $v0, -4
label_0x610a84:
    v0 = (int64_t)v0 << 0x38;                                   // 0x00610a84: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610a88: dsra32 $v0, $v0, 0x18
    at = (v0 < s4) ? 1 : 0;                                     // 0x00610a8c: slt $at, $v0, $s4
    if (at == 0) goto label_0x610a28;                           // 0x00610a90: beqz $at, 0x610a28
    /* nop */                                                   // 0x00610a94: nop 
label_0x610a98:
    v0 = (int64_t)s3 << 0x38;                                   // 0x00610a98: dsll32 $v0, $s3, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00610a9c: dsra32 $v0, $v0, 0x18
    v0 = v0 << 6;                                               // 0x00610aa0: sll $v0, $v0, 6
    v0 = v0 + s1;                                               // 0x00610aa4: addu $v0, $v0, $s1
    FPU_F2 = *(float*)((v0) + 4);  // Load float                // 0x00610aa8: lwc1 $f2, 4($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x00610aac: lwc1 $f1, 8($v0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x00610ab0: lwc1 $f0, 0xc($v0)
    *(float*)(s5) = FPU_F2;  // Store float                     // 0x00610ab4: swc1 $f2, 0($s5)
    *(float*)((s5) + 4) = FPU_F1;  // Store float               // 0x00610ab8: swc1 $f1, 4($s5)
    goto label_0x610ae0;                                        // 0x00610abc: b 0x610ae0
    *(float*)((s5) + 8) = FPU_F0;  // Store float               // 0x00610ac0: swc1 $f0, 8($s5)
label_0x610ac4:
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x00610ac4: lwc1 $f2, 0($s1)
    s3 = -1;                                                    // 0x00610ac8: addiu $s3, $zero, -1
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x00610acc: lwc1 $f1, 4($s1)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x00610ad0: lwc1 $f0, 8($s1)
    *(float*)(s5) = FPU_F2;  // Store float                     // 0x00610ad4: swc1 $f2, 0($s5)
    *(float*)((s5) + 4) = FPU_F1;  // Store float               // 0x00610ad8: swc1 $f1, 4($s5)
    *(float*)((s5) + 8) = FPU_F0;  // Store float               // 0x00610adc: swc1 $f0, 8($s5)
label_0x610ae0:
    v0 = s3;                                                    // 0x00610ae0: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00610ae4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00610ae8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00610aec: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00610af0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00610af4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00610af8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00610afc: lq $s0, 0($sp)
    return;                                                     // 0x00610b00: jr $ra
    sp = sp + 0x70;                                             // 0x00610b04: addiu $sp, $sp, 0x70
}