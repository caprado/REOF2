void func_007e7e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007e7e50: addiu $sp, $sp, -0x80
    a2 = 8;                                                     // 0x007e7e54: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007e7e58: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e7e5c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e7e60: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x007e7e64: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e7e68: sq $s3, 0x30($sp)
    a1 = sp + 0x78;                                             // 0x007e7e6c: addiu $a1, $sp, 0x78
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e7e70: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e7e74: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e7e78: move $s2, $zero
    func_007e8870();  // 7e8870                                 // 0x007e7e7c: jal 0x7e8870
    *(vec128_t*)(sp) = s0;                                      // 0x007e7e80: sq $s0, 0($sp)
    s3 = v0;                                                    // 0x007e7e84: move $s3, $v0
    s4 = 0;                                                     // 0x007e7e88: move $s4, $zero
    goto label_0x7e7f04;                                        // 0x007e7e8c: b 0x7e7f04
    s1 = s5 & 0xff;                                             // 0x007e7e90: andi $s1, $s5, 0xff
label_0x7e7e94:
    s0 = v0 + 0x78;                                             // 0x007e7e94: addiu $s0, $v0, 0x78
    a1 = *(uint8_t*)(s0);                                       // 0x007e7e98: lbu $a1, 0($s0)
    if (a1 == 0) goto label_0x7e7f00;                           // 0x007e7e9c: beqz $a1, 0x7e7f00
    /* nop */                                                   // 0x007e7ea0: nop 
    if (a1 == s1) goto label_0x7e7f00;                          // 0x007e7ea4: beq $a1, $s1, 0x7e7f00
    a0 = s5;                                                    // 0x007e7ea8: move $a0, $s5
    func_00588720();  // 588720                                 // 0x007e7eac: jal 0x588720
    /* nop */                                                   // 0x007e7eb0: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x007e7eb4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007e7eb8: dsra32 $v1, $v1, 0x10
    v0 = 1;                                                     // 0x007e7ebc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e7ed4;                          // 0x007e7ec0: beq $v1, $v0, 0x7e7ed4
    /* nop */                                                   // 0x007e7ec4: nop 
    v0 = 0xc;                                                   // 0x007e7ec8: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x7e7f00;                          // 0x007e7ecc: bne $v1, $v0, 0x7e7f00
    /* nop */                                                   // 0x007e7ed0: nop 
label_0x7e7ed4:
    a0 = *(uint8_t*)(s0);                                       // 0x007e7ed4: lbu $a0, 0($s0)
    v0 = 0x39 << 16;                                            // 0x007e7ed8: lui $v0, 0x39
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e7edc: addiu $v0, $v0, 0x7b40
    v1 = a0 << 4;                                               // 0x007e7ee0: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x007e7ee4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007e7ee8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e7eec: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0x24);                              // 0x007e7ef0: lh $v0, 0x24($v0)
    v0 = s2 + v0;                                               // 0x007e7ef4: addu $v0, $s2, $v0
    s2 = (int64_t)v0 << 0x30;                                   // 0x007e7ef8: dsll32 $s2, $v0, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x007e7efc: dsra32 $s2, $s2, 0x10
label_0x7e7f00:
    s4 = s4 + 1;                                                // 0x007e7f00: addiu $s4, $s4, 1
label_0x7e7f04:
    v0 = (s4 < s3) ? 1 : 0;                                     // 0x007e7f04: slt $v0, $s4, $s3
    if (v0 != 0) goto label_0x7e7e94;                           // 0x007e7f08: bnez $v0, 0x7e7e94
    v0 = s4 + sp;                                               // 0x007e7f0c: addu $v0, $s4, $sp
    v0 = s2;                                                    // 0x007e7f10: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007e7f14: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e7f18: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e7f1c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e7f20: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e7f24: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e7f28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e7f2c: lq $s0, 0($sp)
    return;                                                     // 0x007e7f30: jr $ra
    sp = sp + 0x80;                                             // 0x007e7f34: addiu $sp, $sp, 0x80
}