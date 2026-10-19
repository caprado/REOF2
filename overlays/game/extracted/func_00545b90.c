/** @category io/filesystem @status complete @author caprado */
void func_00545b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00545b90: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00545b94: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00545b98: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00545b9c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00545ba0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00545ba4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00545ba8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00545bac: sq $s1, 0x10($sp)
    func_00545b50();  // 545b50                                 // 0x00545bb0: jal 0x545b50
    *(vec128_t*)(sp) = s0;                                      // 0x00545bb4: sq $s0, 0($sp)
    s1 = *(int32_t*)(s5);                                       // 0x00545bb8: lw $s1, 0($s5)
    s0 = *(int32_t*)((s5) + 4);                                 // 0x00545bbc: lw $s0, 4($s5)
    if (s1 != 0) goto label_0x545bd0;                           // 0x00545bc0: bnez $s1, 0x545bd0
    s2 = s5 + 8;                                                // 0x00545bc4: addiu $s2, $s5, 8
    if (s0 == 0) goto label_0x545d28;                           // 0x00545bc8: beqz $s0, 0x545d28
    /* nop */                                                   // 0x00545bcc: nop 
label_0x545bd0:
    s3 = 0x39 << 16;                                            // 0x00545bd0: lui $s3, 0x39
    g_0024b0a4 = s1;  // Global at 0x0024b0a4 (gp-0x604c)       // 0x00545bd4: sb $s1, -0x604c($gp)
    s3 = 0x00395890;  // s3 + 0x5890                            // 0x00545bd8: addiu $s3, $s3, 0x5890
    g_0024b0a0 = s0;  // Global at 0x0024b0a0 (gp-0x6050)       // 0x00545bdc: sb $s0, -0x6050($gp)
    goto label_0x545c2c;                                        // 0x00545be0: b 0x545c2c
    s4 = 0;                                                     // 0x00545be4: move $s4, $zero
label_0x545be8:
    v1 = *(int32_t*)(s2);                                       // 0x00545be8: lw $v1, 0($s2)
    v0 = 1;                                                     // 0x00545bec: addiu $v0, $zero, 1
    a0 = s3 + 4;                                                // 0x00545bf0: addiu $a0, $s3, 4
    a2 = 0x60;                                                  // 0x00545bf4: addiu $a2, $zero, 0x60
    a3 = s5 + v1;                                               // 0x00545bf8: addu $a3, $s5, $v1
    v1 = *(int32_t*)(a3);                                       // 0x00545bfc: lw $v1, 0($a3)
    a1 = a3 + 4;                                                // 0x00545c00: addiu $a1, $a3, 4
    *(uint8_t*)(s3) = v1;                                       // 0x00545c04: sb $v1, 0($s3)
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x00545c08: sb $v0, 1($s3)
    v0 = *(int32_t*)((a3) + 0x64);                              // 0x00545c0c: lw $v0, 0x64($a3)
    func_00107ab8();  // 107ab8                                 // 0x00545c10: jal 0x107ab8
    *(uint16_t*)((s3) + 2) = v0;                                // 0x00545c14: sh $v0, 2($s3)
    v1 = s4 + 1;                                                // 0x00545c18: addiu $v1, $s4, 1
    s2 = s2 + 4;                                                // 0x00545c1c: addiu $s2, $s2, 4
    s4 = (int64_t)v1 << 0x38;                                   // 0x00545c20: dsll32 $s4, $v1, 0x18
    s3 = s3 + 0x68;                                             // 0x00545c24: addiu $s3, $s3, 0x68
    s4 = (int64_t)s4 >> 0x38;                                   // 0x00545c28: dsra32 $s4, $s4, 0x18
label_0x545c2c:
    v1 = g_0024b0a4;  // Global at 0x0024b0a4 (gp-0x604c)       // 0x00545c2c: lb $v1, -0x604c($gp)
    a0 = (int64_t)s4 << 0x38;                                   // 0x00545c30: dsll32 $a0, $s4, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00545c34: dsra32 $a0, $a0, 0x18
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00545c38: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x545be8;                           // 0x00545c3c: bnez $v1, 0x545be8
    a2 = 0x39 << 16;                                            // 0x00545c40: lui $a2, 0x39
    a1 = 0;                                                     // 0x00545c44: move $a1, $zero
    goto label_0x545ca4;                                        // 0x00545c48: b 0x545ca4
    a2 = 0x00396590;  // a2 + 0x6590                            // 0x00545c4c: addiu $a2, $a2, 0x6590
label_0x545c50:
    a0 = *(int32_t*)(s2);                                       // 0x00545c50: lw $a0, 0($s2)
    v1 = a1 + 1;                                                // 0x00545c54: addiu $v1, $a1, 1
    a1 = (int64_t)v1 << 0x38;                                   // 0x00545c58: dsll32 $a1, $v1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00545c5c: dsra32 $a1, $a1, 0x18
    a0 = s5 + a0;                                               // 0x00545c60: addu $a0, $s5, $a0
    s2 = s2 + 4;                                                // 0x00545c64: addiu $s2, $s2, 4
    v1 = *(int32_t*)(a0);                                       // 0x00545c68: lw $v1, 0($a0)
    *(uint8_t*)(a2) = v1;                                       // 0x00545c6c: sb $v1, 0($a2)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x00545c70: lw $v1, 0x14($a0)
    *(uint8_t*)((a2) + 1) = v1;                                 // 0x00545c74: sb $v1, 1($a2)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00545c78: lw $v1, 4($a0)
    *(uint16_t*)((a2) + 2) = v1;                                // 0x00545c7c: sh $v1, 2($a2)
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x00545c80: lw $v1, 0x18($a0)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x00545c84: sh $v1, 4($a2)
    FPU_F2 = *(float*)((a0) + 8);  // Load float                // 0x00545c88: lwc1 $f2, 8($a0)
    FPU_F1 = *(float*)((a0) + 0xc);  // Load float              // 0x00545c8c: lwc1 $f1, 0xc($a0)
    FPU_F0 = *(float*)((a0) + 0x10);  // Load float             // 0x00545c90: lwc1 $f0, 0x10($a0)
    *(float*)((a2) + 8) = FPU_F2;  // Store float               // 0x00545c94: swc1 $f2, 8($a2)
    *(float*)((a2) + 0xc) = FPU_F1;  // Store float             // 0x00545c98: swc1 $f1, 0xc($a2)
    *(float*)((a2) + 0x10) = FPU_F0;  // Store float            // 0x00545c9c: swc1 $f0, 0x10($a2)
    a2 = a2 + 0x1c;                                             // 0x00545ca0: addiu $a2, $a2, 0x1c
label_0x545ca4:
    v1 = g_0024b0a0;  // Global at 0x0024b0a0 (gp-0x6050)       // 0x00545ca4: lb $v1, -0x6050($gp)
    a0 = (int64_t)a1 << 0x38;                                   // 0x00545ca8: dsll32 $a0, $a1, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00545cac: dsra32 $a0, $a0, 0x18
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00545cb0: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x545c50;                           // 0x00545cb4: bnez $v1, 0x545c50
    a0 = s1 << 1;                                               // 0x00545cb8: sll $a0, $s1, 1
    v1 = s0 << 3;                                               // 0x00545cbc: sll $v1, $s0, 3
    a0 = a0 + s1;                                               // 0x00545cc0: addu $a0, $a0, $s1
    v1 = v1 - s0;                                               // 0x00545cc4: subu $v1, $v1, $s0
    a0 = a0 << 2;                                               // 0x00545cc8: sll $a0, $a0, 2
    v1 = v1 << 2;                                               // 0x00545ccc: sll $v1, $v1, 2
    a1 = a0 + s1;                                               // 0x00545cd0: addu $a1, $a0, $s1
    at = 0x39 << 16;                                            // 0x00545cd4: lui $at, 0x39
    a1 = a1 << 3;                                               // 0x00545cd8: sll $a1, $a1, 3
    a0 = g_00396604;  // Global at 0x00396604                   // 0x00545cdc: lw $a0, 0x6604($at)
    a1 = s2 + a1;                                               // 0x00545ce0: addu $a1, $s2, $a1
    a1 = a1 + v1;                                               // 0x00545ce4: addu $a1, $a1, $v1
    v1 = *(int32_t*)(a1);                                       // 0x00545ce8: lw $v1, 0($a1)
    at = 0x39 << 16;                                            // 0x00545cec: lui $at, 0x39
    g_00396600 = v1;  // Global at 0x00396600                   // 0x00545cf0: sh $v1, 0x6600($at)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00545cf4: lw $v1, 4($a1)
    at = 0x39 << 16;                                            // 0x00545cf8: lui $at, 0x39
    g_00396602 = v1;  // Global at 0x00396602                   // 0x00545cfc: sb $v1, 0x6602($at)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x00545d00: lw $v1, 8($a1)
    at = 0x39 << 16;                                            // 0x00545d04: lui $at, 0x39
    v1 = a0 | v1;                                               // 0x00545d08: or $v1, $a0, $v1
    g_00396604 = v1;  // Global at 0x00396604                   // 0x00545d0c: sw $v1, 0x6604($at)
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x00545d10: lw $v1, 0xc($a1)
    at = 0x39 << 16;                                            // 0x00545d14: lui $at, 0x39
    g_00396603 = v1;  // Global at 0x00396603                   // 0x00545d18: sb $v1, 0x6603($at)
    v1 = *(int32_t*)((a1) + 0x10);                              // 0x00545d1c: lw $v1, 0x10($a1)
    at = 0x39 << 16;                                            // 0x00545d20: lui $at, 0x39
    g_00396608 = v1;  // Global at 0x00396608                   // 0x00545d24: sb $v1, 0x6608($at)
label_0x545d28:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00545d28: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00545d2c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00545d30: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00545d34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00545d38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00545d3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545d40: lq $s0, 0($sp)
    return;                                                     // 0x00545d44: jr $ra
    sp = sp + 0x70;                                             // 0x00545d48: addiu $sp, $sp, 0x70
}