void func_00547b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00547b60: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00547b64: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00547b68: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00547b6c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00547b70: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00547b74: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547b78: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547b7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00547b80: sq $s0, 0($sp)
    s5 = *(int32_t*)((a0) + 0x34);                              // 0x00547b84: lw $s5, 0x34($a0)
    s3 = *(int32_t*)((s5) + 4);                                 // 0x00547b88: lw $s3, 4($s5)
    v1 = *(int32_t*)(s3);                                       // 0x00547b8c: lw $v1, 0($s3)
    if (v1 == 0) goto label_0x547c1c;                           // 0x00547b90: beqz $v1, 0x547c1c
    s4 = *(int32_t*)(s5);                                       // 0x00547b94: lw $s4, 0($s5)
    s2 = a1 & 0xffff;                                           // 0x00547b98: andi $s2, $a1, 0xffff
    goto label_0x547c08;                                        // 0x00547b9c: b 0x547c08
    s6 = 0;                                                     // 0x00547ba0: move $s6, $zero
label_0x547ba4:
    a0 = v1 << 2;                                               // 0x00547ba4: sll $a0, $v1, 2
    s1 = s4 + a0;                                               // 0x00547ba8: addu $s1, $s4, $a0
    a1 = *(int32_t*)(s1);                                       // 0x00547bac: lw $a1, 0($s1)
    v1 = *(uint16_t*)((a1) + 0xc6);                             // 0x00547bb0: lhu $v1, 0xc6($a1)
    if (s2 != v1) goto label_0x547c04;                          // 0x00547bb4: bne $s2, $v1, 0x547c04
    v1 = s6 + 1;                                                // 0x00547bb8: addiu $v1, $s6, 1
    s0 = s3 + a0;                                               // 0x00547bbc: addu $s0, $s3, $a0
    a1 = a1 + 0x40;                                             // 0x00547bc0: addiu $a1, $a1, 0x40
    v0 = *(int32_t*)(s0);                                       // 0x00547bc4: lw $v0, 0($s0)
    func_001912b0();  // 1912b0                                 // 0x00547bc8: jal 0x1912b0
    a0 = v0 + 0x40;                                             // 0x00547bcc: addiu $a0, $v0, 0x40
    a0 = *(int32_t*)(s1);                                       // 0x00547bd0: lw $a0, 0($s1)
    v1 = *(int32_t*)(s0);                                       // 0x00547bd4: lw $v1, 0($s0)
    FPU_F0 = *(float*)((a0) + 0x104);  // Load float            // 0x00547bd8: lwc1 $f0, 0x104($a0)
    *(float*)((v1) + 0x104) = FPU_F0;  // Store float           // 0x00547bdc: swc1 $f0, 0x104($v1)
    a0 = *(int32_t*)(s1);                                       // 0x00547be0: lw $a0, 0($s1)
    v1 = *(int32_t*)(s0);                                       // 0x00547be4: lw $v1, 0($s0)
    FPU_F0 = *(float*)((a0) + 0x108);  // Load float            // 0x00547be8: lwc1 $f0, 0x108($a0)
    *(float*)((v1) + 0x108) = FPU_F0;  // Store float           // 0x00547bec: swc1 $f0, 0x108($v1)
    a0 = *(int32_t*)(s1);                                       // 0x00547bf0: lw $a0, 0($s1)
    v1 = *(int32_t*)(s0);                                       // 0x00547bf4: lw $v1, 0($s0)
    FPU_F0 = *(float*)((a0) + 0x10c);  // Load float            // 0x00547bf8: lwc1 $f0, 0x10c($a0)
    *(float*)((v1) + 0x10c) = FPU_F0;  // Store float           // 0x00547bfc: swc1 $f0, 0x10c($v1)
    v1 = s6 + 1;                                                // 0x00547c00: addiu $v1, $s6, 1
label_0x547c04:
    s6 = v1 & 0xff;                                             // 0x00547c04: andi $s6, $v1, 0xff
label_0x547c08:
    v1 = *(uint16_t*)((s5) + 0x816);                            // 0x00547c08: lhu $v1, 0x816($s5)
    a0 = s6 & 0xff;                                             // 0x00547c0c: andi $a0, $s6, 0xff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00547c10: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x547ba4;                           // 0x00547c14: bnez $v1, 0x547ba4
    v1 = s6 & 0xff;                                             // 0x00547c18: andi $v1, $s6, 0xff
label_0x547c1c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00547c1c: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00547c20: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00547c24: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00547c28: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00547c2c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00547c30: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00547c34: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00547c38: lq $s0, 0($sp)
    return;                                                     // 0x00547c3c: jr $ra
    sp = sp + 0x80;                                             // 0x00547c40: addiu $sp, $sp, 0x80
}