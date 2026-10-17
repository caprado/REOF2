void func_00627e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00627e60: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00627e64: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00627e68: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00627e6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00627e70: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00627e74: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00627e78: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x627ebc;                           // 0x00627e7c: bnez $v1, 0x627ebc
    s2 = a0;                                                    // 0x00627e80: move $s2, $a0
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x00627e84: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x00627e88: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x00627e8c: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00627e90: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00627e94: dsra32 $v1, $v1, 0x10
    if (v1 <= 0) goto label_0x627ea8;                           // 0x00627e98: blez $v1, 0x627ea8
    /* nop */                                                   // 0x00627e9c: nop 
    goto label_0x627f54;                                        // 0x00627ea0: b 0x627f54
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00627ea4: sb $zero, 1($s2)
label_0x627ea8:
    a0 = *(uint8_t*)((s2) + 8);                                 // 0x00627ea8: lbu $a0, 8($s2)
    v1 = 1;                                                     // 0x00627eac: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x00627eb0: addiu $a0, $a0, 1
    *(uint8_t*)((s2) + 8) = a0;                                 // 0x00627eb4: sb $a0, 8($s2)
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00627eb8: sb $v1, 1($s2)
label_0x627ebc:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00627ebc: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x00627ec0: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x00627ec4: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x00627ec8: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x627eec;                           // 0x00627ecc: bgez $v1, 0x627eec
    s1 = s2 + 0x114;                                            // 0x00627ed0: addiu $s1, $s2, 0x114
    func_00627920();  // 627920                                 // 0x00627ed4: jal 0x627920
    a0 = s2;                                                    // 0x00627ed8: move $a0, $s2
    func_00626970();  // 626970                                 // 0x00627edc: jal 0x626970
    a0 = s2;                                                    // 0x00627ee0: move $a0, $s2
    goto label_0x627f58;                                        // 0x00627ee4: b 0x627f58
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00627ee8: ld $ra, 0x40($sp)
label_0x627eec:
    goto label_0x627f38;                                        // 0x00627eec: b 0x627f38
    s0 = 0;                                                     // 0x00627ef0: move $s0, $zero
label_0x627ef4:
    v0 = s0 << 1;                                               // 0x00627ef4: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00627ef8: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00627efc: addu $v0, $s1, $v0
    s3 = *(int32_t*)((v1) + 0x20);                              // 0x00627f00: lw $s3, 0x20($v1)
    a0 = s2;                                                    // 0x00627f04: move $a0, $s2
    a2 = *(int16_t*)(v0);                                       // 0x00627f08: lh $a2, 0($v0)
    func_006272b0();  // 6272b0                                 // 0x00627f0c: jal 0x6272b0
    a1 = s3;                                                    // 0x00627f10: move $a1, $s3
    v1 = s2 + s0;                                               // 0x00627f14: addu $v1, $s2, $s0
    a0 = v0 & 0xff;                                             // 0x00627f18: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x627f34;                           // 0x00627f1c: beqz $a0, 0x627f34
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00627f20: sb $v0, 0xf4($v1)
    FPU_F12 = *(float*)((s2) + 0xf0);  // Load float            // 0x00627f24: lwc1 $f12, 0xf0($s2)
    a1 = s3;                                                    // 0x00627f28: move $a1, $s3
    func_006278a0();  // 6278a0                                 // 0x00627f2c: jal 0x6278a0
    a0 = s2;                                                    // 0x00627f30: move $a0, $s2
label_0x627f34:
    s0 = s0 + 1;                                                // 0x00627f34: addiu $s0, $s0, 1
label_0x627f38:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x00627f38: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00627f3c: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x627ef4;                           // 0x00627f40: bnez $v1, 0x627ef4
    v1 = s0 << 2;                                               // 0x00627f44: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x00627f48: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x00627f4c: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00627f50: sh $v1, 0x10($s2)
label_0x627f54:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00627f54: ld $ra, 0x40($sp)
label_0x627f58:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00627f58: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00627f5c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00627f60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627f64: lq $s0, 0($sp)
    return;                                                     // 0x00627f68: jr $ra
    sp = sp + 0x50;                                             // 0x00627f6c: addiu $sp, $sp, 0x50
}