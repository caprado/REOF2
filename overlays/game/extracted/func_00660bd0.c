void func_00660bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00660bd0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00660bd4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00660bd8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00660bdc: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00660be0: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00660be4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00660be8: sq $s0, 0($sp)
    a3 = *(uint8_t*)(a1);                                       // 0x00660bec: lbu $a3, 0($a1)
    if (a3 != 0) goto label_0x660c10;                           // 0x00660bf0: bnez $a3, 0x660c10
    s2 = a1 + 4;                                                // 0x00660bf4: addiu $s2, $a1, 4
    a2 = *(uint8_t*)((s3) + 2);                                 // 0x00660bf8: lbu $a2, 2($s3)
    a0 = *(uint8_t*)(s2);                                       // 0x00660bfc: lbu $a0, 0($s2)
    func_00660b20();  // 660b20                                 // 0x00660c00: jal 0x660b20
    a1 = s2 + 1;                                                // 0x00660c04: addiu $a1, $s2, 1
    goto label_0x660c50;                                        // 0x00660c08: b 0x660c50
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00660c0c: ld $ra, 0x40($sp)
label_0x660c10:
    v1 = *(uint8_t*)((s3) + 1);                                 // 0x00660c10: lbu $v1, 1($s3)
    s1 = 0;                                                     // 0x00660c14: move $s1, $zero
    v1 = v1 + -4;                                               // 0x00660c18: addiu $v1, $v1, -4
    goto label_0x660c40;                                        // 0x00660c1c: b 0x660c40
    s0 = (unsigned)v1 >> 1;                                     // 0x00660c20: srl $s0, $v1, 1
label_0x660c24:
    a0 = *(uint8_t*)(s2);                                       // 0x00660c24: lbu $a0, 0($s2)
    a2 = *(uint8_t*)((s3) + 2);                                 // 0x00660c28: lbu $a2, 2($s3)
    a3 = *(uint8_t*)(s3);                                       // 0x00660c2c: lbu $a3, 0($s3)
    func_00660b20();  // 660b20                                 // 0x00660c30: jal 0x660b20
    a1 = s2 + 1;                                                // 0x00660c34: addiu $a1, $s2, 1
    s2 = s2 + 2;                                                // 0x00660c38: addiu $s2, $s2, 2
    s1 = s1 + 1;                                                // 0x00660c3c: addiu $s1, $s1, 1
label_0x660c40:
    v1 = (s1 < s0) ? 1 : 0;                                     // 0x00660c40: slt $v1, $s1, $s0
    if (v1 != 0) goto label_0x660c24;                           // 0x00660c44: bnez $v1, 0x660c24
    /* nop */                                                   // 0x00660c48: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00660c4c: ld $ra, 0x40($sp)
label_0x660c50:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00660c50: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00660c54: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00660c58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00660c5c: lq $s0, 0($sp)
    return;                                                     // 0x00660c60: jr $ra
    sp = sp + 0x50;                                             // 0x00660c64: addiu $sp, $sp, 0x50
}