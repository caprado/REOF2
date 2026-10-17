void func_00589b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00589b00: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00589b04: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00589b08: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00589b0c: sq $s6, 0x60($sp)
    s7 = sp + 0x9e;                                             // 0x00589b10: addiu $s7, $sp, 0x9e
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00589b14: sq $s5, 0x50($sp)
    s6 = sp + 0x9c;                                             // 0x00589b18: addiu $s6, $sp, 0x9c
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00589b1c: sq $s4, 0x40($sp)
    s5 = 0;                                                     // 0x00589b20: move $s5, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00589b24: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x00589b28: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00589b2c: sq $s2, 0x20($sp)
    s3 = 0x39 << 16;                                            // 0x00589b30: lui $s3, 0x39
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00589b34: sq $s1, 0x10($sp)
    s2 = a0 & 0xffff;                                           // 0x00589b38: andi $s2, $a0, 0xffff
    *(vec128_t*)(sp) = s0;                                      // 0x00589b3c: sq $s0, 0($sp)
    s3 = 0x00397b40;  // s3 + 0x7b40                            // 0x00589b40: addiu $s3, $s3, 0x7b40
    s1 = sp + 0x99;                                             // 0x00589b44: addiu $s1, $sp, 0x99
    s0 = sp + 0x9a;                                             // 0x00589b48: addiu $s0, $sp, 0x9a
label_0x589b4c:
    v0 = *(int8_t*)(s3);                                        // 0x00589b4c: lb $v0, 0($s3)
    if (v0 == 0) goto label_0x589bcc;                           // 0x00589b50: beqz $v0, 0x589bcc
    /* nop */                                                   // 0x00589b54: nop 
    v0 = *(uint16_t*)((s3) + 0x28);                             // 0x00589b58: lhu $v0, 0x28($s3)
    if (v0 != 0) goto label_0x589bcc;                           // 0x00589b5c: bnez $v0, 0x589bcc
    /* nop */                                                   // 0x00589b60: nop 
    v0 = *(int32_t*)((s3) + 0x18);                              // 0x00589b64: lw $v0, 0x18($s3)
    v0 = v0 & 1;                                                // 0x00589b68: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x589bcc;                           // 0x00589b6c: beqz $v0, 0x589bcc
    /* nop */                                                   // 0x00589b70: nop 
    v0 = *(uint8_t*)((s3) + 1);                                 // 0x00589b74: lbu $v0, 1($s3)
    if (v0 != s2) goto label_0x589bcc;                          // 0x00589b78: bne $v0, $s2, 0x589bcc
    v0 = 5;                                                     // 0x00589b7c: addiu $v0, $zero, 5
    a0 = sp + 0x98;                                             // 0x00589b80: addiu $a0, $sp, 0x98
    *(uint8_t*)((sp) + 0x98) = v0;                              // 0x00589b84: sb $v0, 0x98($sp)
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x00589b88: lbu $v0, 2($s3)
    *(uint8_t*)(s1) = v0;                                       // 0x00589b8c: sb $v0, 0($s1)
    v0 = *(uint8_t*)((s3) + 1);                                 // 0x00589b90: lbu $v0, 1($s3)
    *(uint16_t*)(s0) = v0;                                      // 0x00589b94: sh $v0, 0($s0)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00589b98: lwc1 $f0, 8($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00589b9c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00589ba0: mfc1 $v0, $f0
    /* nop */                                                   // 0x00589ba4: nop 
    *(uint16_t*)(s6) = v0;                                      // 0x00589ba8: sh $v0, 0($s6)
    FPU_F0 = *(float*)((s3) + 0x10);  // Load float             // 0x00589bac: lwc1 $f0, 0x10($s3)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00589bb0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00589bb4: mfc1 $v0, $f0
    func_006c9570();  // 6c9570                                 // 0x00589bb8: jal 0x6c9570
    *(uint16_t*)(s7) = v0;                                      // 0x00589bbc: sh $v0, 0($s7)
    v0 = s5 + 1;                                                // 0x00589bc0: addiu $v0, $s5, 1
    s5 = (int64_t)v0 << 0x38;                                   // 0x00589bc4: dsll32 $s5, $v0, 0x18
    s5 = (int64_t)s5 >> 0x38;                                   // 0x00589bc8: dsra32 $s5, $s5, 0x18
label_0x589bcc:
    s4 = s4 + 1;                                                // 0x00589bcc: addiu $s4, $s4, 1
    v0 = (s4 < 0x100) ? 1 : 0;                                  // 0x00589bd0: slti $v0, $s4, 0x100
    if (v0 != 0) goto label_0x589b4c;                           // 0x00589bd4: bnez $v0, 0x589b4c
    s3 = s3 + 0x3c;                                             // 0x00589bd8: addiu $s3, $s3, 0x3c
    v0 = s5;                                                    // 0x00589bdc: move $v0, $s5
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00589be0: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00589be4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00589be8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00589bec: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00589bf0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00589bf4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00589bf8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00589bfc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00589c00: lq $s0, 0($sp)
    return;                                                     // 0x00589c04: jr $ra
    sp = sp + 0xa0;                                             // 0x00589c08: addiu $sp, $sp, 0xa0
}