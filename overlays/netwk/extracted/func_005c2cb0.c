void func_005c2cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c2cb0: addiu $sp, $sp, -0x40
    v1 = 0x5f << 16;                                            // 0x005c2cb4: lui $v1, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c2cb8: sd $ra, 0x30($sp)
    a0 = 0x5f << 16;                                            // 0x005c2cbc: lui $a0, 0x5f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c2cc0: sq $s2, 0x20($sp)
    v1 = 0x005eac80;  // v1 + -0x5380                           // 0x005c2cc4: addiu $v1, $v1, -0x5380
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c2cc8: sq $s1, 0x10($sp)
    a0 = 0x005eac10;  // a0 + -0x53f0                           // 0x005c2ccc: addiu $a0, $a0, -0x53f0
    *(vec128_t*)(sp) = s0;                                      // 0x005c2cd0: sq $s0, 0($sp)
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2cd4: lw $a1, -0x5c20($gp)
    a1 = *(int8_t*)((a1) + 0x4d);                               // 0x005c2cd8: lb $a1, 0x4d($a1)
    v1 = v1 + a1;                                               // 0x005c2cdc: addu $v1, $v1, $a1
    a1 = a1 << 2;                                               // 0x005c2ce0: sll $a1, $a1, 2
    s1 = *(int8_t*)(v1);                                        // 0x005c2ce4: lb $s1, 0($v1)
    a0 = a0 + a1;                                               // 0x005c2ce8: addu $a0, $a0, $a1
    s2 = *(int32_t*)(a0);                                       // 0x005c2cec: lw $s2, 0($a0)
    goto label_0x5c2d38;                                        // 0x005c2cf0: b 0x5c2d38
    s0 = 0;                                                     // 0x005c2cf4: move $s0, $zero
label_0x5c2cf8:
    a0 = *(int16_t*)(s2);                                       // 0x005c2cf8: lh $a0, 0($s2)
    v0 = -1;                                                    // 0x005c2cfc: addiu $v0, $zero, -1
    if (a0 != v0) goto label_0x5c2d1c;                          // 0x005c2d00: bne $a0, $v0, 0x5c2d1c
    /* nop */                                                   // 0x005c2d04: nop 
    a0 = *(int32_t*)((s2) + 4);                                 // 0x005c2d08: lw $a0, 4($s2)
    func_005c44b0();  // 5c44b0                                 // 0x005c2d0c: jal 0x5c44b0
    a1 = 0x16;                                                  // 0x005c2d10: addiu $a1, $zero, 0x16
    a0 = (int64_t)v0 << 0x30;                                   // 0x005c2d14: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c2d18: dsra32 $a0, $a0, 0x10
label_0x5c2d1c:
    a2 = *(int32_t*)((s2) + 4);                                 // 0x005c2d1c: lw $a2, 4($s2)
    func_005c42d0();  // 5c42d0                                 // 0x005c2d20: jal 0x5c42d0
    a1 = *(int16_t*)((s2) + 2);                                 // 0x005c2d24: lh $a1, 2($s2)
    v1 = s0 + 1;                                                // 0x005c2d28: addiu $v1, $s0, 1
    s2 = s2 + 8;                                                // 0x005c2d2c: addiu $s2, $s2, 8
    s0 = (int64_t)v1 << 0x38;                                   // 0x005c2d30: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c2d34: dsra32 $s0, $s0, 0x18
label_0x5c2d38:
    v1 = (int64_t)s0 << 0x38;                                   // 0x005c2d38: dsll32 $v1, $s0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c2d3c: dsra32 $v1, $v1, 0x18
    v1 = (v1 < s1) ? 1 : 0;                                     // 0x005c2d40: slt $v1, $v1, $s1
    if (v1 != 0) goto label_0x5c2cf8;                           // 0x005c2d44: bnez $v1, 0x5c2cf8
    /* nop */                                                   // 0x005c2d48: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c2d4c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c2d50: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c2d54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c2d58: lq $s0, 0($sp)
    return;                                                     // 0x005c2d5c: jr $ra
    sp = sp + 0x40;                                             // 0x005c2d60: addiu $sp, $sp, 0x40
}