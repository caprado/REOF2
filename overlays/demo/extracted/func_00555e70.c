/** @category game/ui @status complete @author caprado */
void func_00555e70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00555e70: addiu $sp, $sp, -0x30
    v0 = 9;                                                     // 0x00555e74: addiu $v0, $zero, 9
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00555e78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00555e7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00555e80: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00555e84: move $s1, $a0
    a3 = *(int32_t*)((a1) + 0x790c);                            // 0x00555e88: lw $a3, 0x790c($a1)
    *(uint8_t*)((a0) + 0xd) = 0;                                // 0x00555e8c: sb $zero, 0xd($a0)
    t0 = *(uint8_t*)((a0) + 0xc);                               // 0x00555e90: lbu $t0, 0xc($a0)
    if (t0 != v0) goto label_0x555ea4;                          // 0x00555e94: bne $t0, $v0, 0x555ea4
    s0 = a1;                                                    // 0x00555e98: move $s0, $a1
    goto label_0x556000;                                        // 0x00555e9c: b 0x556000
    v0 = 0;                                                     // 0x00555ea0: move $v0, $zero
label_0x555ea4:
    v0 = 8;                                                     // 0x00555ea4: addiu $v0, $zero, 8
    if (t0 != v0) goto label_0x555ec8;                          // 0x00555ea8: bne $t0, $v0, 0x555ec8
    /* nop */                                                   // 0x00555eac: nop 
    func_00552060();  // 552060                                 // 0x00555eb0: jal 0x552060
    a0 = s0;                                                    // 0x00555eb4: move $a0, $s0
    if (v0 != 0) goto label_0x555ec8;                           // 0x00555eb8: bnez $v0, 0x555ec8
    /* nop */                                                   // 0x00555ebc: nop 
    goto label_0x556000;                                        // 0x00555ec0: b 0x556000
    v0 = 0;                                                     // 0x00555ec4: move $v0, $zero
label_0x555ec8:
    at = 0x31 << 16;                                            // 0x00555ec8: lui $at, 0x31
    v0 = g_00308078;  // Global at 0x00308078                   // 0x00555ecc: lbu $v0, -0x7f88($at)
    if (t0 != v0) goto label_0x555ee8;                          // 0x00555ed0: bne $t0, $v0, 0x555ee8
    /* nop */                                                   // 0x00555ed4: nop 
    at = 0x31 << 16;                                            // 0x00555ed8: lui $at, 0x31
    v0 = g_00308080;  // Global at 0x00308080                   // 0x00555edc: lh $v0, -0x7f80($at)
    if (v0 == 0) goto label_0x555f14;                           // 0x00555ee0: beqz $v0, 0x555f14
    /* nop */                                                   // 0x00555ee4: nop 
label_0x555ee8:
    at = 0x31 << 16;                                            // 0x00555ee8: lui $at, 0x31
    v0 = g_00308088;  // Global at 0x00308088                   // 0x00555eec: lbu $v0, -0x7f78($at)
    if (t0 != v0) goto label_0x555fac;                          // 0x00555ef0: bne $t0, $v0, 0x555fac
    at = 1 << 16;                                               // 0x00555ef4: lui $at, 1
    at = 0x31 << 16;                                            // 0x00555ef8: lui $at, 0x31
    v0 = g_0030808c;  // Global at 0x0030808c                   // 0x00555efc: lh $v0, -0x7f74($at)
    if (v0 != 0) goto label_0x555fa8;                           // 0x00555f00: bnez $v0, 0x555fa8
    at = 0x31 << 16;                                            // 0x00555f04: lui $at, 0x31
    v0 = g_00308075;  // Global at 0x00308075                   // 0x00555f08: lbu $v0, -0x7f8b($at)
    if (v0 == 0) goto label_0x555fa8;                           // 0x00555f0c: beqz $v0, 0x555fa8
    /* nop */                                                   // 0x00555f10: nop 
label_0x555f14:
    a0 = *(int8_t*)((s0) + 0xa);                                // 0x00555f14: lb $a0, 0xa($s0)
    a1 = t0;                                                    // 0x00555f18: move $a1, $t0
    v1 = a3 + -1;                                               // 0x00555f1c: addiu $v1, $a3, -1
label_0x555f20:
    if (a0 != 0) goto label_0x555f40;                           // 0x00555f20: bnez $a0, 0x555f40
    /* nop */                                                   // 0x00555f24: nop 
    t0 = t0 + 1;                                                // 0x00555f28: addiu $t0, $t0, 1
    at = (v1 < t0) ? 1 : 0;                                     // 0x00555f2c: slt $at, $v1, $t0
    if (at == 0) goto label_0x555f50;                           // 0x00555f30: beqz $at, 0x555f50
    /* nop */                                                   // 0x00555f34: nop 
    goto label_0x555f50;                                        // 0x00555f38: b 0x555f50
    t0 = 0;                                                     // 0x00555f3c: move $t0, $zero
label_0x555f40:
    t0 = t0 + -1;                                               // 0x00555f40: addiu $t0, $t0, -1
    if (t0 >= 0) goto label_0x555f50;                           // 0x00555f44: bgez $t0, 0x555f50
    /* nop */                                                   // 0x00555f48: nop 
    t0 = a3 + -1;                                               // 0x00555f4c: addiu $t0, $a3, -1
label_0x555f50:
    if (a1 != t0) goto label_0x555f60;                          // 0x00555f50: bne $a1, $t0, 0x555f60
    v0 = 0;                                                     // 0x00555f54: move $v0, $zero
    goto label_0x556004;                                        // 0x00555f58: b 0x556004
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00555f5c: ld $ra, 0x20($sp)
label_0x555f60:
    v0 = *(uint8_t*)((s1) + 0xc);                               // 0x00555f60: lbu $v0, 0xc($s1)
    if (t0 == v0) goto label_0x555f20;                          // 0x00555f64: beq $t0, $v0, 0x555f20
    /* nop */                                                   // 0x00555f68: nop 
    if (t0 == v0) goto label_0x555ffc;                          // 0x00555f6c: beq $t0, $v0, 0x555ffc
    a0 = s0;                                                    // 0x00555f70: move $a0, $s0
    func_0055baa0();  // 55baa0                                 // 0x00555f74: jal 0x55baa0
    /* nop */                                                   // 0x00555f78: nop 
    func_001b8000();  // 1b8000                                 // 0x00555f7c: jal 0x1b8000
    a0 = 5;                                                     // 0x00555f80: addiu $a0, $zero, 5
    a0 = s1;                                                    // 0x00555f84: move $a0, $s1
    a1 = s0;                                                    // 0x00555f88: move $a1, $s0
    func_0055b3b0();  // 55b3b0                                 // 0x00555f8c: jal 0x55b3b0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555f90: sb $zero, 0xb($s0)
    v1 = 8;                                                     // 0x00555f94: addiu $v1, $zero, 8
    v0 = 1;                                                     // 0x00555f98: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00555f9c: sw $v1, 0x14($s0)
    goto label_0x556000;                                        // 0x00555fa0: b 0x556000
    *(uint32_t*)((s0) + 0x7910) = 0;                            // 0x00555fa4: sw $zero, 0x7910($s0)
label_0x555fa8:
    at = 1 << 16;                                               // 0x00555fa8: lui $at, 1
label_0x555fac:
    at = s0 + at;                                               // 0x00555fac: addu $at, $s0, $at
    v0 = *(int32_t*)((at) + -0x530c);                           // 0x00555fb0: lw $v0, -0x530c($at)
    if (v0 == 0) goto label_0x556000;                           // 0x00555fb4: beqz $v0, 0x556000
    v0 = 0;                                                     // 0x00555fb8: move $v0, $zero
    v0 = 6;                                                     // 0x00555fbc: addiu $v0, $zero, 6
    if (t0 != v0) goto label_0x555ffc;                          // 0x00555fc0: bne $t0, $v0, 0x555ffc
    a0 = s0;                                                    // 0x00555fc4: move $a0, $s0
    func_0055baa0();  // 55baa0                                 // 0x00555fc8: jal 0x55baa0
    /* nop */                                                   // 0x00555fcc: nop 
    func_001b8000();  // 1b8000                                 // 0x00555fd0: jal 0x1b8000
    a0 = 5;                                                     // 0x00555fd4: addiu $a0, $zero, 5
    a0 = s1;                                                    // 0x00555fd8: move $a0, $s1
    a1 = s0;                                                    // 0x00555fdc: move $a1, $s0
    func_0055b3b0();  // 55b3b0                                 // 0x00555fe0: jal 0x55b3b0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00555fe4: sb $zero, 0xb($s0)
    v1 = 8;                                                     // 0x00555fe8: addiu $v1, $zero, 8
    v0 = 1;                                                     // 0x00555fec: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00555ff0: sw $v1, 0x14($s0)
    goto label_0x556000;                                        // 0x00555ff4: b 0x556000
    *(uint32_t*)((s0) + 0x7910) = 0;                            // 0x00555ff8: sw $zero, 0x7910($s0)
label_0x555ffc:
    v0 = 0;                                                     // 0x00555ffc: move $v0, $zero
label_0x556000:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00556000: ld $ra, 0x20($sp)
label_0x556004:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00556004: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556008: lq $s0, 0($sp)
    return;                                                     // 0x0055600c: jr $ra
    sp = sp + 0x30;                                             // 0x00556010: addiu $sp, $sp, 0x30
}