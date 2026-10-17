void func_00626bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00626bb0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00626bb4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00626bb8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00626bbc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00626bc0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00626bc4: sq $s3, 0x30($sp)
    s4 = s5 + 0x114;                                            // 0x00626bc8: addiu $s4, $s5, 0x114
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00626bcc: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x00626bd0: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00626bd4: sq $s1, 0x10($sp)
    s2 = sp + 0x74;                                             // 0x00626bd8: addiu $s2, $sp, 0x74
    *(vec128_t*)(sp) = s0;                                      // 0x00626bdc: sq $s0, 0($sp)
    s1 = sp + 0x78;                                             // 0x00626be0: addiu $s1, $sp, 0x78
    goto label_0x626c74;                                        // 0x00626be4: b 0x626c74
    s0 = sp + 0x7c;                                             // 0x00626be8: addiu $s0, $sp, 0x7c
label_0x626bec:
    v1 = *(uint8_t*)((v1) + 0xf4);                              // 0x00626bec: lbu $v1, 0xf4($v1)
    if (v1 == 0) goto label_0x626c70;                           // 0x00626bf0: beqz $v1, 0x626c70
    v1 = s3 << 2;                                               // 0x00626bf4: sll $v1, $s3, 2
    v0 = 0x3f80 << 16;                                          // 0x00626bf8: lui $v0, 0x3f80
    v1 = s4 + v1;                                               // 0x00626bfc: addu $v1, $s4, $v1
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x00626c00: lw $a1, 0x20($v1)
    FPU_F0 = *(float*)((a1) + 0x24);  // Load float             // 0x00626c04: lwc1 $f0, 0x24($a1)
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x00626c08: swc1 $f0, 0x70($sp)
    FPU_F0 = *(float*)((a1) + 0x28);  // Load float             // 0x00626c0c: lwc1 $f0, 0x28($a1)
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00626c10: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)((a1) + 0x2c);  // Load float             // 0x00626c14: lwc1 $f0, 0x2c($a1)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00626c18: swc1 $f0, 0($s1)
    *(uint32_t*)(s0) = v0;                                      // 0x00626c1c: sw $v0, 0($s0)
    v0 = *(int32_t*)((s5) + 0x1f0);                             // 0x00626c20: lw $v0, 0x1f0($s5)
    if (v0 == 0) goto label_0x626c64;                           // 0x00626c24: beqz $v0, 0x626c64
    /* nop */                                                   // 0x00626c28: nop 
    FPU_F1 = *(float*)((v0) + 0x30);  // Load float             // 0x00626c2c: lwc1 $f1, 0x30($v0)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00626c30: lwc1 $f0, 0x70($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00626c34: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x00626c38: swc1 $f0, 0x70($sp)
    v0 = *(int32_t*)((s5) + 0x1f0);                             // 0x00626c3c: lw $v0, 0x1f0($s5)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00626c40: lwc1 $f0, 0($s2)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x00626c44: lwc1 $f1, 0x34($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00626c48: add.s $f0, $f0, $f1
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00626c4c: swc1 $f0, 0($s2)
    v0 = *(int32_t*)((s5) + 0x1f0);                             // 0x00626c50: lw $v0, 0x1f0($s5)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00626c54: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x00626c58: lwc1 $f1, 0x38($v0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00626c5c: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00626c60: swc1 $f0, 0($s1)
label_0x626c64:
    a0 = *(int32_t*)((s5) + 0x18);                              // 0x00626c64: lw $a0, 0x18($s5)
    func_001b2110();  // 1b2110                                 // 0x00626c68: jal 0x1b2110
    a2 = sp + 0x70;                                             // 0x00626c6c: addiu $a2, $sp, 0x70
label_0x626c70:
    s3 = s3 + 1;                                                // 0x00626c70: addiu $s3, $s3, 1
label_0x626c74:
    v1 = *(uint8_t*)((s5) + 0x31);                              // 0x00626c74: lbu $v1, 0x31($s5)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x00626c78: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x626bec;                           // 0x00626c7c: bnez $v1, 0x626bec
    v1 = s5 + s3;                                               // 0x00626c80: addu $v1, $s5, $s3
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00626c84: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00626c88: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00626c8c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00626c90: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00626c94: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00626c98: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00626c9c: lq $s0, 0($sp)
    return;                                                     // 0x00626ca0: jr $ra
    sp = sp + 0x80;                                             // 0x00626ca4: addiu $sp, $sp, 0x80
}