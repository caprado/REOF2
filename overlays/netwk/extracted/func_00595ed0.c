void func_00595ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00595ed0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00595ed4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00595ed8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00595edc: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00595ee0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00595ee4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00595ee8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00595eec: sq $s1, 0x10($sp)
    goto label_0x596014;                                        // 0x00595ef0: b 0x596014
    *(vec128_t*)(sp) = s0;                                      // 0x00595ef4: sq $s0, 0($sp)
label_0x595ef8:
    v0 = s4 << 3;                                               // 0x00595ef8: sll $v0, $s4, 3
    v1 = 0x68 << 16;                                            // 0x00595efc: lui $v1, 0x68
    a0 = v0 - s4;                                               // 0x00595f00: subu $a0, $v0, $s4
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x00595f04: addiu $v1, $v1, 0x27c0
    v0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x00595f08: lw $v0, -0x5d14($gp)
    a0 = a0 << 2;                                               // 0x00595f0c: sll $a0, $a0, 2
    if (s4 != v0) goto label_0x595f4c;                          // 0x00595f10: bne $s4, $v0, 0x595f4c
    s2 = v1 + a0;                                               // 0x00595f14: addu $s2, $v1, $a0
    v1 = g_0024b3d0;  // Global at 0x0024b3d0 (gp-0x5d20)       // 0x00595f18: lw $v1, -0x5d20($gp)
    v0 = 1;                                                     // 0x00595f1c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x595f38;                          // 0x00595f20: beq $v1, $v0, 0x595f38
    /* nop */                                                   // 0x00595f24: nop 
    v0 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x00595f28: lw $v0, -0x5c88($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x00595f2c: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x595f4c;                           // 0x00595f30: bnez $v0, 0x595f4c
    /* nop */                                                   // 0x00595f34: nop 
label_0x595f38:
    a1 = g_0024b428;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x00595f38: lw $a1, -0x5cc8($gp)
    func_0059ca00();  // 59ca00                                 // 0x00595f3c: jal 0x59ca00
    a0 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x00595f40: lw $a0, -0x5cc0($gp)
    goto label_0x595f5c;                                        // 0x00595f44: b 0x595f5c
    s1 = v0;                                                    // 0x00595f48: move $s1, $v0
label_0x595f4c:
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x00595f4c: lw $a0, 0xc($s2)
    func_0059ca00();  // 59ca00                                 // 0x00595f50: jal 0x59ca00
    a1 = 0;                                                     // 0x00595f54: move $a1, $zero
    s1 = v0;                                                    // 0x00595f58: move $s1, $v0
label_0x595f5c:
    v1 = g_0024b3a8;  // Global at 0x0024b3a8 (gp-0x5d48)       // 0x00595f5c: lw $v1, -0x5d48($gp)
    v0 = 3;                                                     // 0x00595f60: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x595f98;                          // 0x00595f64: beq $v1, $v0, 0x595f98
    /* nop */                                                   // 0x00595f68: nop 
    v0 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x00595f6c: lw $v0, -0x5c88($gp)
    at = (v0 < 3) ? 1 : 0;                                      // 0x00595f70: slti $at, $v0, 3
    if (at == 0) goto label_0x595f98;                           // 0x00595f74: beqz $at, 0x595f98
    /* nop */                                                   // 0x00595f78: nop 
label_0x595f7c:
    a3 = *(int32_t*)((s2) + 8);                                 // 0x00595f7c: lw $a3, 8($s2)
    a2 = s1;                                                    // 0x00595f80: move $a2, $s1
    a0 = s4;                                                    // 0x00595f84: move $a0, $s4
    func_00595d20();  // 595d20                                 // 0x00595f88: jal 0x595d20
    a1 = s0;                                                    // 0x00595f8c: move $a1, $s0
    goto label_0x596014;                                        // 0x00595f90: b 0x596014
    s4 = s4 + s0;                                               // 0x00595f94: addu $s4, $s4, $s0
label_0x595f98:
    v0 = *(int8_t*)((s2) + 0x16);                               // 0x00595f98: lb $v0, 0x16($s2)
    if (v0 == 0) goto label_0x595fe4;                           // 0x00595f9c: beqz $v0, 0x595fe4
    at = 0x68 << 16;                                            // 0x00595fa0: lui $at, 0x68
    v1 = (int64_t)v0 << 0x38;                                   // 0x00595fa4: dsll32 $v1, $v0, 0x18
    v0 = *(int8_t*)((s2) + 0x15);                               // 0x00595fa8: lb $v0, 0x15($s2)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00595fac: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x595fe4;                          // 0x00595fb0: beq $v1, $v0, 0x595fe4
    a0 = s4;                                                    // 0x00595fb4: move $a0, $s4
    a1 = s0;                                                    // 0x00595fb8: move $a1, $s0
    a2 = s1;                                                    // 0x00595fbc: move $a2, $s1
    func_00596060();  // 596060                                 // 0x00595fc0: jal 0x596060
    a3 = 1;                                                     // 0x00595fc4: addiu $a3, $zero, 1
    a3 = *(int32_t*)((s2) + 8);                                 // 0x00595fc8: lw $a3, 8($s2)
    a2 = s1;                                                    // 0x00595fcc: move $a2, $s1
    a0 = s4;                                                    // 0x00595fd0: move $a0, $s4
    func_00595d20();  // 595d20                                 // 0x00595fd4: jal 0x595d20
    a1 = s0;                                                    // 0x00595fd8: move $a1, $s0
    goto label_0x596014;                                        // 0x00595fdc: b 0x596014
    s4 = s4 + s0;                                               // 0x00595fe0: addu $s4, $s4, $s0
label_0x595fe4:
    v0 = g_0067ab60;  // Global at 0x0067ab60                   // 0x00595fe4: lbu $v0, -0x54a0($at)
    if (v0 == 0) goto label_0x595f7c;                           // 0x00595fe8: beqz $v0, 0x595f7c
    a0 = s4;                                                    // 0x00595fec: move $a0, $s4
    a1 = s0;                                                    // 0x00595ff0: move $a1, $s0
    a2 = s1;                                                    // 0x00595ff4: move $a2, $s1
    func_00596060();  // 596060                                 // 0x00595ff8: jal 0x596060
    a3 = 0;                                                     // 0x00595ffc: move $a3, $zero
    func_00595e40();  // 595e40                                 // 0x00596000: jal 0x595e40
    a0 = s1;                                                    // 0x00596004: move $a0, $s1
    func_00596050();  // 596050                                 // 0x00596008: jal 0x596050
    /* nop */                                                   // 0x0059600c: nop 
    s4 = s4 + s0;                                               // 0x00596010: addu $s4, $s4, $s0
label_0x596014:
    at = (s4 < s3) ? 1 : 0;                                     // 0x00596014: slt $at, $s4, $s3
    if (at == 0) goto label_0x596030;                           // 0x00596018: beqz $at, 0x596030
    a0 = s4;                                                    // 0x0059601c: move $a0, $s4
    func_0059b5f0();  // 59b5f0                                 // 0x00596020: jal 0x59b5f0
    /* nop */                                                   // 0x00596024: nop 
    if (v0 != 0) goto label_0x595ef8;                           // 0x00596028: bnez $v0, 0x595ef8
    s0 = v0;                                                    // 0x0059602c: move $s0, $v0
label_0x596030:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00596030: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00596034: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00596038: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059603c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00596040: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00596044: lq $s0, 0($sp)
    return;                                                     // 0x00596048: jr $ra
    sp = sp + 0x60;                                             // 0x0059604c: addiu $sp, $sp, 0x60
}