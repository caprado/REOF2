void func_00632c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00632c30: addiu $sp, $sp, -0x30
    a2 = (int64_t)a2 << 0x38;                                   // 0x00632c34: dsll32 $a2, $a2, 0x18
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00632c38: sd $ra, 0x10($sp)
    a2 = (int64_t)a2 >> 0x38;                                   // 0x00632c3c: dsra32 $a2, $a2, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x00632c40: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x00632c44: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x632c88;                          // 0x00632c48: beq $a2, $v1, 0x632c88
    s0 = a0;                                                    // 0x00632c4c: move $s0, $a0
    if (a2 == 0) goto label_0x632c60;                           // 0x00632c50: beqz $a2, 0x632c60
    /* nop */                                                   // 0x00632c54: nop 
    goto label_0x632cb0;                                        // 0x00632c58: b 0x632cb0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00632c5c: ld $ra, 0x10($sp)
label_0x632c60:
    a0 = *(int16_t*)((a1) + 0x92);                              // 0x00632c60: lh $a0, 0x92($a1)
    v0 = 0 | 0x8001;                                            // 0x00632c64: ori $v0, $zero, 0x8001
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00632c68: lh $v1, 0x92($s0)
    v1 = a0 - v1;                                               // 0x00632c6c: subu $v1, $a0, $v1
    v1 = v1 + 0x4000;                                           // 0x00632c70: addiu $v1, $v1, 0x4000
    v1 = (int64_t)v1 << 0x30;                                   // 0x00632c74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00632c78: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x00632c7c: andi $v1, $v1, 0xffff
    goto label_0x632cac;                                        // 0x00632c80: b 0x632cac
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00632c84: slt $v0, $v1, $v0
label_0x632c88:
    func_0034a060();  // 34a060                                 // 0x00632c88: jal 0x34a060
    a2 = sp + 0x28;                                             // 0x00632c8c: addiu $a2, $sp, 0x28
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00632c90: lh $a0, 0x92($s0)
    v0 = 0 | 0x8001;                                            // 0x00632c94: ori $v0, $zero, 0x8001
    v1 = *(int16_t*)((sp) + 0x2a);                              // 0x00632c98: lh $v1, 0x2a($sp)
    v1 = v1 - a0;                                               // 0x00632c9c: subu $v1, $v1, $a0
    v1 = v1 + 0x4000;                                           // 0x00632ca0: addiu $v1, $v1, 0x4000
    v1 = v1 & 0xffff;                                           // 0x00632ca4: andi $v1, $v1, 0xffff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00632ca8: slt $v0, $v1, $v0
label_0x632cac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00632cac: ld $ra, 0x10($sp)
label_0x632cb0:
    s0 = *(vec128_t*)(sp);                                      // 0x00632cb0: lq $s0, 0($sp)
    return;                                                     // 0x00632cb4: jr $ra
    sp = sp + 0x30;                                             // 0x00632cb8: addiu $sp, $sp, 0x30
}