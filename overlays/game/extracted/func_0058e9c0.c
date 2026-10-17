void func_0058e9c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058e9c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0058e9c4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058e9c8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058e9cc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0058e9d0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0058e9d4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0058e9d8: move $s1, $a1
    func_001afb10();  // 1afb10                                 // 0x0058e9dc: jal 0x1afb10
    s0 = a2;                                                    // 0x0058e9e0: move $s0, $a2
    v1 = 1;                                                     // 0x0058e9e4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x58ea18;                          // 0x0058e9e8: bne $v0, $v1, 0x58ea18
    t0 = 0x39 << 16;                                            // 0x0058e9ec: lui $t0, 0x39
    a1 = *(uint8_t*)((s2) + 3);                                 // 0x0058e9f0: lbu $a1, 3($s2)
    v1 = 0x39 << 16;                                            // 0x0058e9f4: lui $v1, 0x39
    v1 = 0x00388df0;  // v1 + -0x7210                           // 0x0058e9f8: addiu $v1, $v1, -0x7210
    a0 = a1 << 4;                                               // 0x0058e9fc: sll $a0, $a1, 4
    a1 = a0 + a1;                                               // 0x0058ea00: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0058ea04: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0058ea08: addu $a0, $a1, $a0
    a0 = a0 << 5;                                               // 0x0058ea0c: sll $a0, $a0, 5
    goto label_0x58ea1c;                                        // 0x0058ea10: b 0x58ea1c
    t0 = v1 + a0;                                               // 0x0058ea14: addu $t0, $v1, $a0
label_0x58ea18:
    t0 = 0x00388df0;  // t0 + -0x7210                           // 0x0058ea18: addiu $t0, $t0, -0x7210
label_0x58ea1c:
    at = 0x49 << 16;                                            // 0x0058ea1c: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0058ea20: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058ea24: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x58ea8c;                          // 0x0058ea28: bne $a0, $v1, 0x58ea8c
    v1 = 0x72 << 16;                                            // 0x0058ea2c: lui $v1, 0x72
    a0 = s1 << 2;                                               // 0x0058ea30: sll $a0, $s1, 2
    v1 = 0x00718800;  // v1 + -0x7800                           // 0x0058ea34: addiu $v1, $v1, -0x7800
    a3 = 0;                                                     // 0x0058ea38: move $a3, $zero
    a1 = 1;                                                     // 0x0058ea3c: addiu $a1, $zero, 1
    goto label_0x58ea80;                                        // 0x0058ea40: b 0x58ea80
    a2 = v1 + a0;                                               // 0x0058ea44: addu $a2, $v1, $a0
label_0x58ea48:
    v1 = *(uint8_t*)(t0);                                       // 0x0058ea48: lbu $v1, 0($t0)
    if (v1 != a1) goto label_0x58ea78;                          // 0x0058ea4c: bne $v1, $a1, 0x58ea78
    /* nop */                                                   // 0x0058ea50: nop 
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x0058ea54: lbu $v1, 2($t0)
    if (v1 != s1) goto label_0x58ea78;                          // 0x0058ea58: bne $v1, $s1, 0x58ea78
    /* nop */                                                   // 0x0058ea5c: nop 
    a0 = *(int32_t*)((t0) + 0x1c);                              // 0x0058ea60: lw $a0, 0x1c($t0)
    v1 = *(int32_t*)(a2);                                       // 0x0058ea64: lw $v1, 0($a2)
    if (a0 != v1) goto label_0x58ea78;                          // 0x0058ea68: bne $a0, $v1, 0x58ea78
    /* nop */                                                   // 0x0058ea6c: nop 
    goto label_0x58ea8c;                                        // 0x0058ea70: b 0x58ea8c
    *(uint8_t*)((t0) + 4) = s0;                                 // 0x0058ea74: sb $s0, 4($t0)
label_0x58ea78:
    t0 = t0 + 0x110;                                            // 0x0058ea78: addiu $t0, $t0, 0x110
    a3 = a3 + 1;                                                // 0x0058ea7c: addiu $a3, $a3, 1
label_0x58ea80:
    v1 = (a3 < 0xa) ? 1 : 0;                                    // 0x0058ea80: slti $v1, $a3, 0xa
    if (v1 != 0) goto label_0x58ea48;                           // 0x0058ea84: bnez $v1, 0x58ea48
    /* nop */                                                   // 0x0058ea88: nop 
label_0x58ea8c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0058ea8c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058ea90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058ea94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ea98: lq $s0, 0($sp)
    return;                                                     // 0x0058ea9c: jr $ra
    sp = sp + 0x40;                                             // 0x0058eaa0: addiu $sp, $sp, 0x40
}