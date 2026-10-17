void func_007d2ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007d2ed0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007d2ed4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d2ed8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d2edc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d2ee0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007d2ee4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007d2ee8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x007d2eec: lbu $v1, 1($a1)
    s0 = a1 + 4;                                                // 0x007d2ef0: addiu $s0, $a1, 4
    goto label_0x7d2f30;                                        // 0x007d2ef4: b 0x7d2f30
    s1 = v1 + -4;                                               // 0x007d2ef8: addiu $s1, $v1, -4
label_0x7d2efc:
    s3 = *(uint8_t*)((s0) + 1);                                 // 0x007d2efc: lbu $s3, 1($s0)
    a0 = s2;                                                    // 0x007d2f00: move $a0, $s2
    a1 = s0;                                                    // 0x007d2f04: move $a1, $s0
    func_0065de20();  // 65de20                                 // 0x007d2f08: jal 0x65de20
    a2 = 0;                                                     // 0x007d2f0c: move $a2, $zero
    a0 = s3 + 3;                                                // 0x007d2f10: addiu $a0, $s3, 3
    if (a0 >= 0) goto label_0x7d2f24;                           // 0x007d2f14: bgez $a0, 0x7d2f24
    v1 = a0 >> 2;                                               // 0x007d2f18: sra $v1, $a0, 2
    v1 = a0 + 3;                                                // 0x007d2f1c: addiu $v1, $a0, 3
    v1 = v1 >> 2;                                               // 0x007d2f20: sra $v1, $v1, 2
label_0x7d2f24:
    v1 = v1 << 2;                                               // 0x007d2f24: sll $v1, $v1, 2
    s1 = s1 - v1;                                               // 0x007d2f28: subu $s1, $s1, $v1
    s0 = s0 + v1;                                               // 0x007d2f2c: addu $s0, $s0, $v1
label_0x7d2f30:
    if (s1 > 0) goto label_0x7d2efc;                            // 0x007d2f30: bgtz $s1, 0x7d2efc
    /* nop */                                                   // 0x007d2f34: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007d2f38: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d2f3c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d2f40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d2f44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d2f48: lq $s0, 0($sp)
    return;                                                     // 0x007d2f4c: jr $ra
    sp = sp + 0x50;                                             // 0x007d2f50: addiu $sp, $sp, 0x50
}