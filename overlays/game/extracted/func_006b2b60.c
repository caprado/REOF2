void func_006b2b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b2b60: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b2b64: sd $ra, 0x50($sp)
    a3 = sp + 0x6e;                                             // 0x006b2b68: addiu $a3, $sp, 0x6e
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b2b6c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b2b70: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b2b74: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006b2b78: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b2b7c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006b2b80: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006b2b84: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006b2b88: move $s1, $a2
    a0 = *(int8_t*)((a0) + 0x22);                               // 0x006b2b8c: lb $a0, 0x22($a0)
    a1 = s1;                                                    // 0x006b2b90: move $a1, $s1
    a2 = sp + 0x6f;                                             // 0x006b2b94: addiu $a2, $sp, 0x6f
    func_005cdeb0();  // 5cdeb0                                 // 0x006b2b98: jal 0x5cdeb0
    s0 = 0;                                                     // 0x006b2b9c: move $s0, $zero
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2ba0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2ba4: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x6b2bb8;                           // 0x006b2ba8: bgez $v0, 0x6b2bb8
    /* nop */                                                   // 0x006b2bac: nop 
    goto label_0x6b2c4c;                                        // 0x006b2bb0: b 0x6b2c4c
    v0 = 0;                                                     // 0x006b2bb4: move $v0, $zero
label_0x6b2bb8:
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x006b2bb8: lh $v0, 0x12($s2)
    v0 = v0 + -1;                                               // 0x006b2bbc: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x006b2bc0: sh $v0, 0x12($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006b2bc4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006b2bc8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6b2c10;                            // 0x006b2bcc: bgtz $v0, 0x6b2c10
    a0 = s3;                                                    // 0x006b2bd0: move $a0, $s3
    func_006b20f0();  // 6b20f0                                 // 0x006b2bd4: jal 0x6b20f0
    /* nop */                                                   // 0x006b2bd8: nop 
    s4 = (int64_t)v0 << 0x30;                                   // 0x006b2bdc: dsll32 $s4, $v0, 0x10
    a0 = s3;                                                    // 0x006b2be0: move $a0, $s3
    func_006b20d0();  // 6b20d0                                 // 0x006b2be4: jal 0x6b20d0
    s4 = (int64_t)s4 >> 0x30;                                   // 0x006b2be8: dsra32 $s4, $s4, 0x10
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x006b2bec: sh $v0, 0x12($s2)
    a0 = *(uint8_t*)((s3) + 0x22);                              // 0x006b2bf0: lbu $a0, 0x22($s3)
    a1 = *(uint8_t*)((sp) + 0x6e);                              // 0x006b2bf4: lbu $a1, 0x6e($sp)
    func_006600e0();  // 6600e0                                 // 0x006b2bf8: jal 0x6600e0
    a2 = s4;                                                    // 0x006b2bfc: move $a2, $s4
    a1 = *(uint8_t*)((sp) + 0x6f);                              // 0x006b2c00: lbu $a1, 0x6f($sp)
    a2 = s4;                                                    // 0x006b2c04: move $a2, $s4
    func_006600e0();  // 6600e0                                 // 0x006b2c08: jal 0x6600e0
    a0 = s1 & 0xff;                                             // 0x006b2c0c: andi $a0, $s1, 0xff
label_0x6b2c10:
    a1 = *(uint8_t*)((sp) + 0x6f);                              // 0x006b2c10: lbu $a1, 0x6f($sp)
    v0 = (int64_t)s1 << 0x38;                                   // 0x006b2c14: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2c18: dsra32 $v0, $v0, 0x18
    s1 = v0 & 0xffff;                                           // 0x006b2c1c: andi $s1, $v0, 0xffff
    func_00550c00();  // 550c00                                 // 0x006b2c20: jal 0x550c00
    a0 = s1;                                                    // 0x006b2c24: move $a0, $s1
    if (v0 != 0) goto label_0x6b2c48;                           // 0x006b2c28: bnez $v0, 0x6b2c48
    /* nop */                                                   // 0x006b2c2c: nop 
    a1 = *(uint8_t*)((sp) + 0x6f);                              // 0x006b2c30: lbu $a1, 0x6f($sp)
    func_00550c40();  // 550c40                                 // 0x006b2c34: jal 0x550c40
    a0 = s1;                                                    // 0x006b2c38: move $a0, $s1
    if (v0 != 0) goto label_0x6b2c48;                           // 0x006b2c3c: bnez $v0, 0x6b2c48
    /* nop */                                                   // 0x006b2c40: nop 
    s0 = 1;                                                     // 0x006b2c44: addiu $s0, $zero, 1
label_0x6b2c48:
    v0 = s0;                                                    // 0x006b2c48: move $v0, $s0
label_0x6b2c4c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b2c4c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b2c50: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b2c54: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b2c58: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b2c5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b2c60: lq $s0, 0($sp)
    return;                                                     // 0x006b2c64: jr $ra
    sp = sp + 0x70;                                             // 0x006b2c68: addiu $sp, $sp, 0x70
}