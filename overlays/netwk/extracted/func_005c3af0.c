void func_005c3af0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c3af0: addiu $sp, $sp, -0x40
    v1 = 0x5f << 16;                                            // 0x005c3af4: lui $v1, 0x5f
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c3af8: sd $ra, 0x30($sp)
    a0 = 0x5f << 16;                                            // 0x005c3afc: lui $a0, 0x5f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c3b00: sq $s2, 0x20($sp)
    v1 = 0x005eb4a0;  // v1 + -0x4b60                           // 0x005c3b04: addiu $v1, $v1, -0x4b60
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3b08: sq $s1, 0x10($sp)
    a0 = 0x005eb3b0;  // a0 + -0x4c50                           // 0x005c3b0c: addiu $a0, $a0, -0x4c50
    *(vec128_t*)(sp) = s0;                                      // 0x005c3b10: sq $s0, 0($sp)
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3b14: lw $a1, -0x5c20($gp)
    s0 = 0;                                                     // 0x005c3b18: move $s0, $zero
    a1 = *(uint8_t*)((a1) + 0x4e);                              // 0x005c3b1c: lbu $a1, 0x4e($a1)
    v1 = v1 + a1;                                               // 0x005c3b20: addu $v1, $v1, $a1
    v1 = *(int8_t*)(v1);                                        // 0x005c3b24: lb $v1, 0($v1)
    a1 = a1 << 2;                                               // 0x005c3b28: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005c3b2c: addu $a0, $a0, $a1
    s1 = *(int32_t*)(a0);                                       // 0x005c3b30: lw $s1, 0($a0)
    v1 = v1 + -3;                                               // 0x005c3b34: addiu $v1, $v1, -3
    s2 = (int64_t)v1 << 0x38;                                   // 0x005c3b38: dsll32 $s2, $v1, 0x18
    goto label_0x5c3b84;                                        // 0x005c3b3c: b 0x5c3b84
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005c3b40: dsra32 $s2, $s2, 0x18
label_0x5c3b44:
    a0 = *(int16_t*)(s1);                                       // 0x005c3b44: lh $a0, 0($s1)
    v0 = -1;                                                    // 0x005c3b48: addiu $v0, $zero, -1
    if (a0 != v0) goto label_0x5c3b68;                          // 0x005c3b4c: bne $a0, $v0, 0x5c3b68
    /* nop */                                                   // 0x005c3b50: nop 
    a0 = *(int32_t*)((s1) + 4);                                 // 0x005c3b54: lw $a0, 4($s1)
    func_005c44b0();  // 5c44b0                                 // 0x005c3b58: jal 0x5c44b0
    a1 = 0x16;                                                  // 0x005c3b5c: addiu $a1, $zero, 0x16
    a0 = (int64_t)v0 << 0x30;                                   // 0x005c3b60: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c3b64: dsra32 $a0, $a0, 0x10
label_0x5c3b68:
    a2 = *(int32_t*)((s1) + 4);                                 // 0x005c3b68: lw $a2, 4($s1)
    func_005c42d0();  // 5c42d0                                 // 0x005c3b6c: jal 0x5c42d0
    a1 = *(int16_t*)((s1) + 2);                                 // 0x005c3b70: lh $a1, 2($s1)
    v1 = s0 + 1;                                                // 0x005c3b74: addiu $v1, $s0, 1
    s1 = s1 + 8;                                                // 0x005c3b78: addiu $s1, $s1, 8
    s0 = (int64_t)v1 << 0x38;                                   // 0x005c3b7c: dsll32 $s0, $v1, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005c3b80: dsra32 $s0, $s0, 0x18
label_0x5c3b84:
    v1 = (int64_t)s0 << 0x38;                                   // 0x005c3b84: dsll32 $v1, $s0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005c3b88: dsra32 $v1, $v1, 0x18
    v1 = (v1 < s2) ? 1 : 0;                                     // 0x005c3b8c: slt $v1, $v1, $s2
    if (v1 != 0) goto label_0x5c3b44;                           // 0x005c3b90: bnez $v1, 0x5c3b44
    /* nop */                                                   // 0x005c3b94: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c3b98: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c3b9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3ba0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3ba4: lq $s0, 0($sp)
    return;                                                     // 0x005c3ba8: jr $ra
    sp = sp + 0x40;                                             // 0x005c3bac: addiu $sp, $sp, 0x40
}