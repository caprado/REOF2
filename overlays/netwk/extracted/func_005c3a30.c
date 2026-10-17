void func_005c3a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c3a30: addiu $sp, $sp, -0x40
    v1 = 0x5f << 16;                                            // 0x005c3a34: lui $v1, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c3a38: sd $ra, 0x30($sp)
    a0 = 0x5f << 16;                                            // 0x005c3a3c: lui $a0, 0x5f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c3a40: sq $s2, 0x20($sp)
    v1 = 0x005eb4a0;  // v1 + -0x4b60                           // 0x005c3a44: addiu $v1, $v1, -0x4b60
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3a48: sq $s1, 0x10($sp)
    a0 = 0x005eb3b0;  // a0 + -0x4c50                           // 0x005c3a4c: addiu $a0, $a0, -0x4c50
    *(vec128_t*)(sp) = s0;                                      // 0x005c3a50: sq $s0, 0($sp)
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3a54: lw $a1, -0x5c20($gp)
    a1 = *(uint8_t*)((a1) + 0x4e);                              // 0x005c3a58: lbu $a1, 0x4e($a1)
    v1 = v1 + a1;                                               // 0x005c3a5c: addu $v1, $v1, $a1
    a1 = a1 << 2;                                               // 0x005c3a60: sll $a1, $a1, 2
    s1 = *(int8_t*)(v1);                                        // 0x005c3a64: lb $s1, 0($v1)
    a0 = a0 + a1;                                               // 0x005c3a68: addu $a0, $a0, $a1
    s2 = *(int32_t*)(a0);                                       // 0x005c3a6c: lw $s2, 0($a0)
    goto label_0x5c3ab8;                                        // 0x005c3a70: b 0x5c3ab8
    s0 = 0;                                                     // 0x005c3a74: move $s0, $zero
label_0x5c3a78:
    a0 = *(int16_t*)(s2);                                       // 0x005c3a78: lh $a0, 0($s2)
    v0 = -1;                                                    // 0x005c3a7c: addiu $v0, $zero, -1
    if (a0 != v0) goto label_0x5c3a9c;                          // 0x005c3a80: bne $a0, $v0, 0x5c3a9c
    /* nop */                                                   // 0x005c3a84: nop 
    a0 = *(int32_t*)((s2) + 4);                                 // 0x005c3a88: lw $a0, 4($s2)
    func_005c44b0();  // 5c44b0                                 // 0x005c3a8c: jal 0x5c44b0
    a1 = 0x16;                                                  // 0x005c3a90: addiu $a1, $zero, 0x16
    a0 = (int64_t)v0 << 0x30;                                   // 0x005c3a94: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c3a98: dsra32 $a0, $a0, 0x10
label_0x5c3a9c:
    a2 = *(int32_t*)((s2) + 4);                                 // 0x005c3a9c: lw $a2, 4($s2)
    func_005c42d0();  // 5c42d0                                 // 0x005c3aa0: jal 0x5c42d0
    a1 = *(int16_t*)((s2) + 2);                                 // 0x005c3aa4: lh $a1, 2($s2)
    v1 = s0 + 1;                                                // 0x005c3aa8: addiu $v1, $s0, 1
    s2 = s2 + 8;                                                // 0x005c3aac: addiu $s2, $s2, 8
    s0 = (int64_t)v1 << 0x38;                                   // 0x005c3ab0: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c3ab4: dsra32 $s0, $s0, 0x18
label_0x5c3ab8:
    v1 = (int64_t)s0 << 0x38;                                   // 0x005c3ab8: dsll32 $v1, $s0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c3abc: dsra32 $v1, $v1, 0x18
    v1 = (v1 < s1) ? 1 : 0;                                     // 0x005c3ac0: slt $v1, $v1, $s1
    if (v1 != 0) goto label_0x5c3a78;                           // 0x005c3ac4: bnez $v1, 0x5c3a78
    /* nop */                                                   // 0x005c3ac8: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c3acc: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c3ad0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3ad4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3ad8: lq $s0, 0($sp)
    return;                                                     // 0x005c3adc: jr $ra
    sp = sp + 0x40;                                             // 0x005c3ae0: addiu $sp, $sp, 0x40
}