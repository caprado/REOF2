void func_006d9c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d9c60: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d9c64: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d9c68: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d9c6c: sq $s0, 0($sp)
    a1 = *(int16_t*)((a0) + 4);                                 // 0x006d9c70: lh $a1, 4($a0)
    a2 = *(int16_t*)((a0) + 8);                                 // 0x006d9c74: lh $a2, 8($a0)
    s0 = *(int16_t*)((a0) + 0xc);                               // 0x006d9c78: lh $s0, 0xc($a0)
    if (a1 >= 0) goto label_0x6d9c8c;                           // 0x006d9c7c: bgez $a1, 0x6d9c8c
    a3 = *(int16_t*)(a0);                                       // 0x006d9c80: lh $a3, 0($a0)
    goto label_0x6d9d24;                                        // 0x006d9c84: b 0x6d9d24
    v0 = 0;                                                     // 0x006d9c88: move $v0, $zero
label_0x6d9c8c:
    a0 = (int64_t)a3 << 0x30;                                   // 0x006d9c8c: dsll32 $a0, $a3, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006d9c90: dsra32 $a0, $a0, 0x10
    if (a0 < 0) goto label_0x6d9cb0;                            // 0x006d9c94: bltz $a0, 0x6d9cb0
    v0 = 0;                                                     // 0x006d9c98: move $v0, $zero
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x006d9c9c: lb $v0, -0x6124($gp)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006d9ca0: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x6d9cb8;                           // 0x006d9ca4: bnez $v0, 0x6d9cb8
    v1 = a0 << 4;                                               // 0x006d9ca8: sll $v1, $a0, 4
    v0 = 0;                                                     // 0x006d9cac: move $v0, $zero
label_0x6d9cb0:
    goto label_0x6d9d28;                                        // 0x006d9cb0: b 0x6d9d28
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9cb4: ld $ra, 0x20($sp)
label_0x6d9cb8:
    v0 = 0x48 << 16;                                            // 0x006d9cb8: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x006d9cbc: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d9cc0: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006d9cc4: sll $v1, $v1, 8
    s1 = v0 + v1;                                               // 0x006d9cc8: addu $s1, $v0, $v1
    if (s1 == 0) goto label_0x6d9cf0;                           // 0x006d9ccc: beqz $s1, 0x6d9cf0
    v0 = 0;                                                     // 0x006d9cd0: move $v0, $zero
    v0 = *(int8_t*)(s1);                                        // 0x006d9cd4: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x6d9cec;                           // 0x006d9cd8: beqz $v0, 0x6d9cec
    /* nop */                                                   // 0x006d9cdc: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x006d9ce0: lbu $v0, 0xbb4($s1)
    if (v0 != 0) goto label_0x6d9cf8;                           // 0x006d9ce4: bnez $v0, 0x6d9cf8
    a0 = a3 & 0xffff;                                           // 0x006d9ce8: andi $a0, $a3, 0xffff
label_0x6d9cec:
    v0 = 0;                                                     // 0x006d9cec: move $v0, $zero
label_0x6d9cf0:
    goto label_0x6d9d24;                                        // 0x006d9cf0: b 0x6d9d24
    /* nop */                                                   // 0x006d9cf4: nop 
label_0x6d9cf8:
    func_005668e0();  // 5668e0                                 // 0x006d9cf8: jal 0x5668e0
    a1 = a1 & 0xffff;                                           // 0x006d9cfc: andi $a1, $a1, 0xffff
    if (v0 != 0) goto label_0x6d9d10;                           // 0x006d9d00: bnez $v0, 0x6d9d10
    /* nop */                                                   // 0x006d9d04: nop 
    goto label_0x6d9d24;                                        // 0x006d9d08: b 0x6d9d24
    v0 = 0;                                                     // 0x006d9d0c: move $v0, $zero
label_0x6d9d10:
    a1 = *(uint8_t*)((v0) + 2);                                 // 0x006d9d10: lbu $a1, 2($v0)
    a0 = s1;                                                    // 0x006d9d14: move $a0, $s1
    func_007e9040();  // 7e9040                                 // 0x006d9d18: jal 0x7e9040
    a2 = s0;                                                    // 0x006d9d1c: move $a2, $s0
    v0 = 0;                                                     // 0x006d9d20: move $v0, $zero
label_0x6d9d24:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9d24: ld $ra, 0x20($sp)
label_0x6d9d28:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d9d28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d9d2c: lq $s0, 0($sp)
    return;                                                     // 0x006d9d30: jr $ra
    sp = sp + 0x30;                                             // 0x006d9d34: addiu $sp, $sp, 0x30
}