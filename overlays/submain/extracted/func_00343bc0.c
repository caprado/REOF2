/** @category game/physics @status complete @author caprado */
void func_00343bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00343bc0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00343bc4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00343bc8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00343bcc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00343bd0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00343bd4: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x00343bd8: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00343bdc: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x00343be0: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00343be4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00343be8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00343bec: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00343bf0: move $s1, $a1
    goto label_0x343c30;                                        // 0x00343bf4: b 0x343c30
    s0 = a2;                                                    // 0x00343bf8: move $s0, $a2
label_0x343bfc:
    v1 = s3 << 3;                                               // 0x00343bfc: sll $v1, $s3, 3
    v0 = v0 << 3;                                               // 0x00343c00: sll $v0, $v0, 3
    a0 = s2 + v1;                                               // 0x00343c04: addu $a0, $s2, $v1
    a1 = s2 + v0;                                               // 0x00343c08: addu $a1, $s2, $v0
    v0 = s3 + 2;                                                // 0x00343c0c: addiu $v0, $s3, 2
    v0 = v0 << 3;                                               // 0x00343c10: sll $v0, $v0, 3
    func_00343a10();  // 343a10                                 // 0x00343c14: jal 0x343a10
    a2 = s2 + v0;                                               // 0x00343c18: addu $a2, $s2, $v0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00343c1c: cvt.w.s $f0, $f0
    s3 = s3 + 1;                                                // 0x00343c20: addiu $s3, $s3, 1
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00343c24: mfc1 $v0, $f0
    /* nop */                                                   // 0x00343c28: nop 
    s4 = s4 + v0;                                               // 0x00343c2c: addu $s4, $s4, $v0
label_0x343c30:
    v0 = s0 + -2;                                               // 0x00343c30: addiu $v0, $s0, -2
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x00343c34: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x343bfc;                           // 0x00343c38: bnez $v0, 0x343bfc
    v0 = s3 + 1;                                                // 0x00343c3c: addiu $v0, $s3, 1
    s5 = (0 < s4) ? 1 : 0;                                      // 0x00343c40: slt $s5, $zero, $s4
    s6 = 0;                                                     // 0x00343c44: move $s6, $zero
    s5 = s5 ^ 1;                                                // 0x00343c48: xori $s5, $s5, 1
    s3 = 0;                                                     // 0x00343c4c: move $s3, $zero
    goto label_0x343cdc;                                        // 0x00343c50: b 0x343cdc
    s4 = 1;                                                     // 0x00343c54: addiu $s4, $zero, 1
label_0x343c58:
    v1 = s4 << 3;                                               // 0x00343c58: sll $v1, $s4, 3
    v0 = v0 << 3;                                               // 0x00343c5c: sll $v0, $v0, 3
    a1 = s2 + v1;                                               // 0x00343c60: addu $a1, $s2, $v1
    a2 = s2 + v0;                                               // 0x00343c64: addu $a2, $s2, $v0
    a0 = s2;                                                    // 0x00343c68: move $a0, $s2
    func_00343a50();  // 343a50                                 // 0x00343c6c: jal 0x343a50
    a3 = s1;                                                    // 0x00343c70: move $a3, $s1
    v1 = v0 & 0xff;                                             // 0x00343c74: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x343cd4;                           // 0x00343c78: beqz $v1, 0x343cd4
    /* nop */                                                   // 0x00343c7c: nop 
    if (s5 == 0) goto label_0x343cb0;                           // 0x00343c80: beqz $s5, 0x343cb0
    v0 = 2;                                                     // 0x00343c84: addiu $v0, $zero, 2
    v0 = 1;                                                     // 0x00343c88: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x343ca4;                          // 0x00343c8c: bne $v1, $v0, 0x343ca4
    v0 = s6 + -1;                                               // 0x00343c90: addiu $v0, $s6, -1
    v0 = s6 + 1;                                                // 0x00343c94: addiu $v0, $s6, 1
    s6 = (int64_t)v0 << 0x38;                                   // 0x00343c98: dsll32 $s6, $v0, 0x18
    goto label_0x343cd4;                                        // 0x00343c9c: b 0x343cd4
    s6 = (int64_t)s6 >> 0x38;                                   // 0x00343ca0: dsra32 $s6, $s6, 0x18
label_0x343ca4:
    s6 = (int64_t)v0 << 0x38;                                   // 0x00343ca4: dsll32 $s6, $v0, 0x18
    goto label_0x343cd4;                                        // 0x00343ca8: b 0x343cd4
    s6 = (int64_t)s6 >> 0x38;                                   // 0x00343cac: dsra32 $s6, $s6, 0x18
label_0x343cb0:
    if (v1 != v0) goto label_0x343cc8;                          // 0x00343cb0: bne $v1, $v0, 0x343cc8
    /* nop */                                                   // 0x00343cb4: nop 
    v0 = s6 + 1;                                                // 0x00343cb8: addiu $v0, $s6, 1
    s6 = (int64_t)v0 << 0x38;                                   // 0x00343cbc: dsll32 $s6, $v0, 0x18
    goto label_0x343cd4;                                        // 0x00343cc0: b 0x343cd4
    s6 = (int64_t)s6 >> 0x38;                                   // 0x00343cc4: dsra32 $s6, $s6, 0x18
label_0x343cc8:
    v0 = s6 + -1;                                               // 0x00343cc8: addiu $v0, $s6, -1
    s6 = (int64_t)v0 << 0x38;                                   // 0x00343ccc: dsll32 $s6, $v0, 0x18
    s6 = (int64_t)s6 >> 0x38;                                   // 0x00343cd0: dsra32 $s6, $s6, 0x18
label_0x343cd4:
    s3 = s3 + 1;                                                // 0x00343cd4: addiu $s3, $s3, 1
    s4 = s4 + 1;                                                // 0x00343cd8: addiu $s4, $s4, 1
label_0x343cdc:
    v0 = s0 + -2;                                               // 0x00343cdc: addiu $v0, $s0, -2
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x00343ce0: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x343c58;                           // 0x00343ce4: bnez $v0, 0x343c58
    v0 = s4 + 1;                                                // 0x00343ce8: addiu $v0, $s4, 1
    v0 = (int64_t)s6 << 0x38;                                   // 0x00343cec: dsll32 $v0, $s6, 0x18
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00343cf0: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00343cf4: lq $s6, 0x60($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00343cf8: dsra32 $v0, $v0, 0x18
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00343cfc: lq $s5, 0x50($sp)
    v0 = (0 < v0) ? 1 : 0;                                      // 0x00343d00: slt $v0, $zero, $v0
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00343d04: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00343d08: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00343d0c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00343d10: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00343d14: lq $s0, 0($sp)
    return;                                                     // 0x00343d18: jr $ra
    sp = sp + 0x80;                                             // 0x00343d1c: addiu $sp, $sp, 0x80
}