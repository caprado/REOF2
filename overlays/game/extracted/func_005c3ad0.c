void func_005c3ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c3ad0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c3ad4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3ad8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c3adc: sq $s0, 0($sp)
    s1 = g_0024af24;  // Global at 0x0024af24 (gp-0x61cc)       // 0x005c3ae0: lw $s1, -0x61cc($gp)
    if (s1 == 0) goto label_0x5c3c24;                           // 0x005c3ae4: beqz $s1, 0x5c3c24
    /* nop */                                                   // 0x005c3ae8: nop 
    goto label_0x5c3c10;                                        // 0x005c3aec: b 0x5c3c10
    s0 = 0;                                                     // 0x005c3af0: move $s0, $zero
label_0x5c3af4:
    a1 = *(uint16_t*)((at) + 0x17e8);                           // 0x005c3af4: lhu $a1, 0x17e8($at)
    at = 0x31 << 16;                                            // 0x005c3af8: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c3afc: lbu $v1, 0x37ac($at)
    if (v1 == 0) goto label_0x5c3b18;                           // 0x005c3b00: beqz $v1, 0x5c3b18
    a0 = *(uint16_t*)((s1) + 2);                                // 0x005c3b04: lhu $a0, 2($s1)
    a0 = (unsigned)a0 >> 1;                                     // 0x005c3b08: srl $a0, $a0, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c3b0c: srl $v1, $a1, 1
    a0 = a0 & 0xffff;                                           // 0x005c3b10: andi $a0, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c3b14: andi $a1, $v1, 0xffff
label_0x5c3b18:
    a0 = a0 & 0xffff;                                           // 0x005c3b18: andi $a0, $a0, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c3b1c: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c3c08;                          // 0x005c3b20: bne $a0, $v1, 0x5c3c08
    /* nop */                                                   // 0x005c3b24: nop 
    a0 = *(int32_t*)((s1) + 4);                                 // 0x005c3b28: lw $a0, 4($s1)
    if (a0 != 0) goto label_0x5c3b40;                           // 0x005c3b2c: bnez $a0, 0x5c3b40
    a3 = 1;                                                     // 0x005c3b30: addiu $a3, $zero, 1
    v1 = 0 | 0xffff;                                            // 0x005c3b34: ori $v1, $zero, 0xffff
    goto label_0x5c3c08;                                        // 0x005c3b38: b 0x5c3c08
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c3b3c: sh $v1, 2($s1)
label_0x5c3b40:
    if (a0 != a3) goto label_0x5c3bf8;                          // 0x005c3b40: bne $a0, $a3, 0x5c3bf8
    v1 = 2;                                                     // 0x005c3b44: addiu $v1, $zero, 2
    t3 = 0;                                                     // 0x005c3b48: move $t3, $zero
    a2 = 0x47 << 16;                                            // 0x005c3b4c: lui $a2, 0x47
    a2 = 0x004747e0;  // a2 + 0x47e0                            // 0x005c3b50: addiu $a2, $a2, 0x47e0
    v1 = t3 << 1;                                               // 0x005c3b54: sll $v1, $t3, 1
label_0x5c3b58:
    t2 = 0;                                                     // 0x005c3b58: move $t2, $zero
    a0 = s1 + v1;                                               // 0x005c3b5c: addu $a0, $s1, $v1
    t1 = *(uint16_t*)((a0) + 8);                                // 0x005c3b60: lhu $t1, 8($a0)
    v1 = t3 << 4;                                               // 0x005c3b64: sll $v1, $t3, 4
    t0 = a2 + v1;                                               // 0x005c3b68: addu $t0, $a2, $v1
label_0x5c3b6c:
    v1 = a3 << t2;                                              // 0x005c3b6c: sllv $v1, $a3, $t2
    a0 = t0 + t2;                                               // 0x005c3b70: addu $a0, $t0, $t2
    v1 = t1 & v1;                                               // 0x005c3b74: and $v1, $t1, $v1
    t2 = t2 + 1;                                                // 0x005c3b78: addiu $t2, $t2, 1
    a1 = ((unsigned)0 < (unsigned)v1) ? 1 : 0;                  // 0x005c3b7c: sltu $a1, $zero, $v1
    v1 = (t2 < 0x10) ? 1 : 0;                                   // 0x005c3b80: slti $v1, $t2, 0x10
    if (v1 != 0) goto label_0x5c3b6c;                           // 0x005c3b84: bnez $v1, 0x5c3b6c
    *(uint8_t*)((a0) + 0x8a0) = a1;                             // 0x005c3b88: sb $a1, 0x8a0($a0)
    t3 = t3 + 1;                                                // 0x005c3b8c: addiu $t3, $t3, 1
    v1 = (t3 < 8) ? 1 : 0;                                      // 0x005c3b90: slti $v1, $t3, 8
    if (v1 != 0) goto label_0x5c3b58;                           // 0x005c3b94: bnez $v1, 0x5c3b58
    v1 = t3 << 1;                                               // 0x005c3b98: sll $v1, $t3, 1
    a0 = *(uint16_t*)((s1) + 0x18);                             // 0x005c3b9c: lhu $a0, 0x18($s1)
    at = 0x3b << 16;                                            // 0x005c3ba0: lui $at, 0x3b
    v1 = 0 | 0xffff;                                            // 0x005c3ba4: ori $v1, $zero, 0xffff
    g_003b31ec = a0;  // Global at 0x003b31ec                   // 0x005c3ba8: sw $a0, 0x31ec($at)
    a1 = *(uint16_t*)((s1) + 0x1a);                             // 0x005c3bac: lhu $a1, 0x1a($s1)
    at = 0x3b << 16;                                            // 0x005c3bb0: lui $at, 0x3b
    a0 = g_003b31ec;  // Global at 0x003b31ec                   // 0x005c3bb4: lw $a0, 0x31ec($at)
    a1 = a1 << 0x10;                                            // 0x005c3bb8: sll $a1, $a1, 0x10
    a0 = a0 | a1;                                               // 0x005c3bbc: or $a0, $a0, $a1
    at = 0x3b << 16;                                            // 0x005c3bc0: lui $at, 0x3b
    g_003b31ec = a0;  // Global at 0x003b31ec                   // 0x005c3bc4: sw $a0, 0x31ec($at)
    a0 = *(uint16_t*)((s1) + 0x1c);                             // 0x005c3bc8: lhu $a0, 0x1c($s1)
    at = 0x3b << 16;                                            // 0x005c3bcc: lui $at, 0x3b
    g_003b31f0 = a0;  // Global at 0x003b31f0                   // 0x005c3bd0: sw $a0, 0x31f0($at)
    a1 = *(uint16_t*)((s1) + 0x1e);                             // 0x005c3bd4: lhu $a1, 0x1e($s1)
    at = 0x3b << 16;                                            // 0x005c3bd8: lui $at, 0x3b
    a0 = g_003b31f0;  // Global at 0x003b31f0                   // 0x005c3bdc: lw $a0, 0x31f0($at)
    a1 = a1 << 0x10;                                            // 0x005c3be0: sll $a1, $a1, 0x10
    a0 = a0 | a1;                                               // 0x005c3be4: or $a0, $a0, $a1
    at = 0x3b << 16;                                            // 0x005c3be8: lui $at, 0x3b
    g_003b31f0 = a0;  // Global at 0x003b31f0                   // 0x005c3bec: sw $a0, 0x31f0($at)
    goto label_0x5c3c08;                                        // 0x005c3bf0: b 0x5c3c08
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c3bf4: sh $v1, 2($s1)
label_0x5c3bf8:
    if (a0 != v1) goto label_0x5c3c08;                          // 0x005c3bf8: bne $a0, $v1, 0x5c3c08
    /* nop */                                                   // 0x005c3bfc: nop 
    func_001bb330();  // 1bb330                                 // 0x005c3c00: jal 0x1bb330
    a0 = s1;                                                    // 0x005c3c04: move $a0, $s1
label_0x5c3c08:
    s0 = s0 + 1;                                                // 0x005c3c08: addiu $s0, $s0, 1
    s1 = s1 + 0x28;                                             // 0x005c3c0c: addiu $s1, $s1, 0x28
label_0x5c3c10:
    at = 0x36 << 16;                                            // 0x005c3c10: lui $at, 0x36
    v1 = g_003617fa;  // Global at 0x003617fa                   // 0x005c3c14: lh $v1, 0x17fa($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005c3c18: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5c3af4;                           // 0x005c3c1c: bnez $v1, 0x5c3af4
    at = 0x36 << 16;                                            // 0x005c3c20: lui $at, 0x36
label_0x5c3c24:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c3c24: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3c28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3c2c: lq $s0, 0($sp)
    return;                                                     // 0x005c3c30: jr $ra
    sp = sp + 0x30;                                             // 0x005c3c34: addiu $sp, $sp, 0x30
}