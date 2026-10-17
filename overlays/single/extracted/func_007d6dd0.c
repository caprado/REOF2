void func_007d6dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d6dd0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d6dd4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d6dd8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d6ddc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007d6de0: move $s1, $a0
    a1 = *(int8_t*)((a0) + 0x1029);                             // 0x007d6de4: lb $a1, 0x1029($a0)
    a2 = *(uint16_t*)((a0) + 0x1074);                           // 0x007d6de8: lhu $a2, 0x1074($a0)
    func_007d7370();  // 7d7370                                 // 0x007d6dec: jal 0x7d7370
    s0 = 0;                                                     // 0x007d6df0: move $s0, $zero
    v1 = (int64_t)v0 << 0x38;                                   // 0x007d6df4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007d6df8: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x007d6dfc: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x7d6e10;                          // 0x007d6e00: bne $v1, $v0, 0x7d6e10
    /* nop */                                                   // 0x007d6e04: nop 
    goto label_0x7d6fc4;                                        // 0x007d6e08: b 0x7d6fc4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d6e0c: ld $ra, 0x20($sp)
label_0x7d6e10:
    t0 = *(uint8_t*)((s1) + 3);                                 // 0x007d6e10: lbu $t0, 3($s1)
    a1 = 1;                                                     // 0x007d6e14: addiu $a1, $zero, 1
    v1 = 0x80 << 16;                                            // 0x007d6e18: lui $v1, 0x80
    a0 = 0x80 << 16;                                            // 0x007d6e1c: lui $a0, 0x80
    a3 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007d6e20: lhu $a3, 0x1e2($s1)
    v1 = 0x00805864;  // v1 + 0x5864                            // 0x007d6e24: addiu $v1, $v1, 0x5864
    v0 = *(int8_t*)((s1) + 0x1028);                             // 0x007d6e28: lb $v0, 0x1028($s1)
    a0 = 0x0080585c;  // a0 + 0x585c                            // 0x007d6e2c: addiu $a0, $a0, 0x585c
    a1 = a1 << t0;                                              // 0x007d6e30: sllv $a1, $a1, $t0
    t0 = a1 & 0xff;                                             // 0x007d6e34: andi $t0, $a1, 0xff
    a1 = a3 << 2;                                               // 0x007d6e38: sll $a1, $a3, 2
    a1 = a1 + a3;                                               // 0x007d6e3c: addu $a1, $a1, $a3
    a1 = a1 << 3;                                               // 0x007d6e40: sll $a1, $a1, 3
    a1 = a1 + a3;                                               // 0x007d6e44: addu $a1, $a1, $a3
    a1 = a1 << 2;                                               // 0x007d6e48: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x007d6e4c: addu $v1, $v1, $a1
    v1 = v0 + v1;                                               // 0x007d6e50: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x007d6e54: lbu $v0, 0($v1)
    v0 = v0 | t0;                                               // 0x007d6e58: or $v0, $v0, $t0
    *(uint8_t*)(v1) = v0;                                       // 0x007d6e5c: sb $v0, 0($v1)
    t1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007d6e60: lhu $t1, 0x1e2($s1)
    v1 = *(int8_t*)((s1) + 0x1028);                             // 0x007d6e64: lb $v1, 0x1028($s1)
    v0 = t1 << 2;                                               // 0x007d6e68: sll $v0, $t1, 2
    v0 = v0 + t1;                                               // 0x007d6e6c: addu $v0, $v0, $t1
    a1 = v1 << 6;                                               // 0x007d6e70: sll $a1, $v1, 6
    v0 = v0 << 3;                                               // 0x007d6e74: sll $v0, $v0, 3
    v0 = v0 + t1;                                               // 0x007d6e78: addu $v0, $v0, $t1
    v0 = v0 << 2;                                               // 0x007d6e7c: sll $v0, $v0, 2
    a0 = a0 + v0;                                               // 0x007d6e80: addu $a0, $a0, $v0
    a0 = *(int32_t*)(a0);                                       // 0x007d6e84: lw $a0, 0($a0)
    a1 = a0 + a1;                                               // 0x007d6e88: addu $a1, $a0, $a1
    a0 = *(int8_t*)((a1) + 1);                                  // 0x007d6e8c: lb $a0, 1($a1)
    goto label_0x7d6ebc;                                        // 0x007d6e90: b 0x7d6ebc
    a2 = 0;                                                     // 0x007d6e94: move $a2, $zero
label_0x7d6e98:
    a3 = *(int8_t*)((s1) + 0x102a);                             // 0x007d6e98: lb $a3, 0x102a($s1)
    t0 = *(int8_t*)((t0) + 0x14);                               // 0x007d6e9c: lb $t0, 0x14($t0)
    if (t0 != a3) goto label_0x7d6eb8;                          // 0x007d6ea0: bne $t0, $a3, 0x7d6eb8
    /* nop */                                                   // 0x007d6ea4: nop 
    a2 = a2 << 1;                                               // 0x007d6ea8: sll $a2, $a2, 1
    a2 = a2 + a1;                                               // 0x007d6eac: addu $a2, $a2, $a1
    goto label_0x7d6ec8;                                        // 0x007d6eb0: b 0x7d6ec8
    s0 = *(uint16_t*)((a2) + 0x18);                             // 0x007d6eb4: lhu $s0, 0x18($a2)
label_0x7d6eb8:
    a2 = a2 + 1;                                                // 0x007d6eb8: addiu $a2, $a2, 1
label_0x7d6ebc:
    a3 = (a2 < a0) ? 1 : 0;                                     // 0x007d6ebc: slt $a3, $a2, $a0
    if (a3 != 0) goto label_0x7d6e98;                           // 0x007d6ec0: bnez $a3, 0x7d6e98
    t0 = a1 + a2;                                               // 0x007d6ec4: addu $t0, $a1, $a2
label_0x7d6ec8:
    t0 = *(int16_t*)((s1) + 0x10d2);                            // 0x007d6ec8: lh $t0, 0x10d2($s1)
    a2 = -1;                                                    // 0x007d6ecc: addiu $a2, $zero, -1
    if (t0 == a2) goto label_0x7d6f68;                          // 0x007d6ed0: beq $t0, $a2, 0x7d6f68
    a3 = t0 << 1;                                               // 0x007d6ed4: sll $a3, $t0, 1
    at = 0x80 << 16;                                            // 0x007d6ed8: lui $at, 0x80
    t0 = a3 + t0;                                               // 0x007d6edc: addu $t0, $a3, $t0
    a2 = t1 & 0xffff;                                           // 0x007d6ee0: andi $a2, $t1, 0xffff
    a3 = g_00805844;  // Global at 0x00805844                   // 0x007d6ee4: lw $a3, 0x5844($at)
    t0 = t0 << 2;                                               // 0x007d6ee8: sll $t0, $t0, 2
    t0 = a3 + t0;                                               // 0x007d6eec: addu $t0, $a3, $t0
    a3 = *(int8_t*)(t0);                                        // 0x007d6ef0: lb $a3, 0($t0)
    if (a3 != a2) goto label_0x7d6f68;                          // 0x007d6ef4: bne $a3, $a2, 0x7d6f68
    /* nop */                                                   // 0x007d6ef8: nop 
    a2 = *(int8_t*)((t0) + 2);                                  // 0x007d6efc: lb $a2, 2($t0)
    if (a2 != v1) goto label_0x7d6f68;                          // 0x007d6f00: bne $a2, $v1, 0x7d6f68
    a2 = 0x80 << 16;                                            // 0x007d6f04: lui $a2, 0x80
    t0 = 0;                                                     // 0x007d6f08: move $t0, $zero
    a2 = 0x00805850;  // a2 + 0x5850                            // 0x007d6f0c: addiu $a2, $a2, 0x5850
    goto label_0x7d6f5c;                                        // 0x007d6f10: b 0x7d6f5c
    a2 = a2 + v0;                                               // 0x007d6f14: addu $a2, $a2, $v0
label_0x7d6f18:
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x007d6f18: lw $v0, 0xc($a2)
    a3 = *(int8_t*)((a3) + 0x14);                               // 0x007d6f1c: lb $a3, 0x14($a3)
    a3 = a3 << 6;                                               // 0x007d6f20: sll $a3, $a3, 6
    t1 = v0 + a3;                                               // 0x007d6f24: addu $t1, $v0, $a3
    a3 = *(int8_t*)((t1) + 1);                                  // 0x007d6f28: lb $a3, 1($t1)
    goto label_0x7d6f4c;                                        // 0x007d6f2c: b 0x7d6f4c
    t2 = 0;                                                     // 0x007d6f30: move $t2, $zero
label_0x7d6f34:
    v0 = *(int8_t*)((v0) + 0x14);                               // 0x007d6f34: lb $v0, 0x14($v0)
    if (v0 != v1) goto label_0x7d6f48;                          // 0x007d6f38: bne $v0, $v1, 0x7d6f48
    v0 = t2 << 1;                                               // 0x007d6f3c: sll $v0, $t2, 1
    v0 = t1 + v0;                                               // 0x007d6f40: addu $v0, $t1, $v0
    s0 = *(uint16_t*)((v0) + 0x18);                             // 0x007d6f44: lhu $s0, 0x18($v0)
label_0x7d6f48:
    t2 = t2 + 1;                                                // 0x007d6f48: addiu $t2, $t2, 1
label_0x7d6f4c:
    v0 = (t2 < a3) ? 1 : 0;                                     // 0x007d6f4c: slt $v0, $t2, $a3
    if (v0 != 0) goto label_0x7d6f34;                           // 0x007d6f50: bnez $v0, 0x7d6f34
    v0 = t1 + t2;                                               // 0x007d6f54: addu $v0, $t1, $t2
    t0 = t0 + 1;                                                // 0x007d6f58: addiu $t0, $t0, 1
label_0x7d6f5c:
    v0 = (t0 < a0) ? 1 : 0;                                     // 0x007d6f5c: slt $v0, $t0, $a0
    if (v0 != 0) goto label_0x7d6f18;                           // 0x007d6f60: bnez $v0, 0x7d6f18
    a3 = a1 + t0;                                               // 0x007d6f64: addu $a3, $a1, $t0
label_0x7d6f68:
    *(uint16_t*)((s1) + 0x1072) = s0;                           // 0x007d6f68: sh $s0, 0x1072($s1)
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x007d6f6c: lhu $v1, 0x1e2($s1)
    v0 = *(uint16_t*)((s1) + 0x1074);                           // 0x007d6f70: lhu $v0, 0x1074($s1)
    if (v1 != v0) goto label_0x7d6fc0;                          // 0x007d6f74: bne $v1, $v0, 0x7d6fc0
    v0 = 0;                                                     // 0x007d6f78: move $v0, $zero
    v1 = *(int8_t*)((s1) + 0x1029);                             // 0x007d6f7c: lb $v1, 0x1029($s1)
    v0 = *(int8_t*)((s1) + 0x102a);                             // 0x007d6f80: lb $v0, 0x102a($s1)
    if (v1 != v0) goto label_0x7d6fbc;                          // 0x007d6f84: bne $v1, $v0, 0x7d6fbc
    /* nop */                                                   // 0x007d6f88: nop 
    FPU_F2 = *(float*)((s1) + 0x102c);  // Load float           // 0x007d6f8c: lwc1 $f2, 0x102c($s1)
    FPU_F1 = *(float*)((s1) + 0x1030);  // Load float           // 0x007d6f90: lwc1 $f1, 0x1030($s1)
    FPU_F0 = *(float*)((s1) + 0x1034);  // Load float           // 0x007d6f94: lwc1 $f0, 0x1034($s1)
    *(float*)((s1) + 0x1038) = FPU_F2;  // Store float          // 0x007d6f98: swc1 $f2, 0x1038($s1)
    *(float*)((s1) + 0x103c) = FPU_F1;  // Store float          // 0x007d6f9c: swc1 $f1, 0x103c($s1)
    *(float*)((s1) + 0x1040) = FPU_F0;  // Store float          // 0x007d6fa0: swc1 $f0, 0x1040($s1)
    FPU_F2 = *(float*)((s1) + 0x102c);  // Load float           // 0x007d6fa4: lwc1 $f2, 0x102c($s1)
    FPU_F1 = *(float*)((s1) + 0x1030);  // Load float           // 0x007d6fa8: lwc1 $f1, 0x1030($s1)
    FPU_F0 = *(float*)((s1) + 0x1034);  // Load float           // 0x007d6fac: lwc1 $f0, 0x1034($s1)
    *(float*)((s1) + 0x1044) = FPU_F2;  // Store float          // 0x007d6fb0: swc1 $f2, 0x1044($s1)
    *(float*)((s1) + 0x1048) = FPU_F1;  // Store float          // 0x007d6fb4: swc1 $f1, 0x1048($s1)
    *(float*)((s1) + 0x104c) = FPU_F0;  // Store float          // 0x007d6fb8: swc1 $f0, 0x104c($s1)
label_0x7d6fbc:
    v0 = 0;                                                     // 0x007d6fbc: move $v0, $zero
label_0x7d6fc0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d6fc0: ld $ra, 0x20($sp)
label_0x7d6fc4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d6fc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d6fc8: lq $s0, 0($sp)
    return;                                                     // 0x007d6fcc: jr $ra
    sp = sp + 0x30;                                             // 0x007d6fd0: addiu $sp, $sp, 0x30
}