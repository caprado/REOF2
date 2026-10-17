void func_00554ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00554ae0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00554ae4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00554ae8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00554aec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00554af0: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 1);                                  // 0x00554af4: lb $v0, 1($a0)
    if (v0 != 0) goto label_0x554b08;                           // 0x00554af8: bnez $v0, 0x554b08
    s2 = a0;                                                    // 0x00554afc: move $s2, $a0
    goto label_0x554bf0;                                        // 0x00554b00: b 0x554bf0
    v0 = -1;                                                    // 0x00554b04: addiu $v0, $zero, -1
label_0x554b08:
    a0 = *(int32_t*)((s2) + 0x24);                              // 0x00554b08: lw $a0, 0x24($s2)
    v0 = 3;                                                     // 0x00554b0c: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x00554b10: lbu $v1, 4($s2)
    a0 = *(int32_t*)((a0) + 0x34);                              // 0x00554b14: lw $a0, 0x34($a0)
    if (v1 == v0) goto label_0x554b40;                          // 0x00554b18: beq $v1, $v0, 0x554b40
    s0 = a0 + 0x820;                                            // 0x00554b1c: addiu $s0, $a0, 0x820
    v0 = *(uint8_t*)((s2) + 5);                                 // 0x00554b20: lbu $v0, 5($s2)
    v0 = v0 << 2;                                               // 0x00554b24: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00554b28: addu $v0, $s0, $v0
    a1 = *(int32_t*)(v0);                                       // 0x00554b2c: lw $a1, 0($v0)
    func_001912b0();  // 1912b0                                 // 0x00554b30: jal 0x1912b0
    a0 = s2 + 0x50;                                             // 0x00554b34: addiu $a0, $s2, 0x50
    goto label_0x554b74;                                        // 0x00554b38: b 0x554b74
    s1 = s2 + 0x114;                                            // 0x00554b3c: addiu $s1, $s2, 0x114
label_0x554b40:
    func_0018fba0();  // 18fba0                                 // 0x00554b40: jal 0x18fba0
    a0 = s2 + 0x50;                                             // 0x00554b44: addiu $a0, $s2, 0x50
    v0 = *(uint8_t*)((s2) + 5);                                 // 0x00554b48: lbu $v0, 5($s2)
    v0 = v0 << 2;                                               // 0x00554b4c: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x00554b50: addu $v0, $s0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00554b54: lw $v0, 0($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x00554b58: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00554b5c: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x00554b60: lwc1 $f0, 0x38($v0)
    *(float*)((s2) + 0x44) = FPU_F2;  // Store float            // 0x00554b64: swc1 $f2, 0x44($s2)
    *(float*)((s2) + 0x48) = FPU_F1;  // Store float            // 0x00554b68: swc1 $f1, 0x48($s2)
    *(float*)((s2) + 0x4c) = FPU_F0;  // Store float            // 0x00554b6c: swc1 $f0, 0x4c($s2)
    s1 = s2 + 0x114;                                            // 0x00554b70: addiu $s1, $s2, 0x114
label_0x554b74:
    goto label_0x554ba8;                                        // 0x00554b74: b 0x554ba8
    s0 = 0;                                                     // 0x00554b78: move $s0, $zero
label_0x554b7c:
    v0 = s0 << 1;                                               // 0x00554b7c: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x00554b80: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x00554b84: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x00554b88: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x00554b8c: lw $a1, 0x20($v1)
    a3 = *(int16_t*)((s2) + 0x23e);                             // 0x00554b90: lh $a3, 0x23e($s2)
    func_00627430();  // 627430                                 // 0x00554b94: jal 0x627430
    a0 = s2;                                                    // 0x00554b98: move $a0, $s2
    v1 = s2 + s0;                                               // 0x00554b9c: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x00554ba0: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x00554ba4: addiu $s0, $s0, 1
label_0x554ba8:
    v0 = *(uint8_t*)((s2) + 0x31);                              // 0x00554ba8: lbu $v0, 0x31($s2)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00554bac: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x554b7c;                           // 0x00554bb0: bnez $v0, 0x554b7c
    v1 = s0 << 2;                                               // 0x00554bb4: sll $v1, $s0, 2
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x00554bb8: lh $v0, 0x10($s2)
    v0 = v0 + 2;                                                // 0x00554bbc: addiu $v0, $v0, 2
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x00554bc0: sh $v0, 0x10($s2)
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x00554bc4: lh $v0, 0xe($s2)
    v0 = v0 + -2;                                               // 0x00554bc8: addiu $v0, $v0, -2
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x00554bcc: sh $v0, 0xe($s2)
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x00554bd0: lh $v0, 0xe($s2)
    if (v0 >= 0) goto label_0x554bf0;                           // 0x00554bd4: bgez $v0, 0x554bf0
    v0 = 0;                                                     // 0x00554bd8: move $v0, $zero
    v0 = 0x3b;                                                  // 0x00554bdc: addiu $v0, $zero, 0x3b
    v1 = 0x1e;                                                  // 0x00554be0: addiu $v1, $zero, 0x1e
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x00554be4: sh $v0, 0xe($s2)
    v0 = 1;                                                     // 0x00554be8: addiu $v0, $zero, 1
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x00554bec: sh $v1, 0x10($s2)
label_0x554bf0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00554bf0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00554bf4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00554bf8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554bfc: lq $s0, 0($sp)
    return;                                                     // 0x00554c00: jr $ra
    sp = sp + 0x40;                                             // 0x00554c04: addiu $sp, $sp, 0x40
}