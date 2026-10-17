void func_00112da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00112da0: addiu $sp, $sp, -0xd0
    a1 = a1 << 0x10;                                            // 0x00112da4: sll $a1, $a1, 0x10
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00112da8: sd $s0, 0x30($sp)
    t0 = t0 << 0x10;                                            // 0x00112dac: sll $t0, $t0, 0x10
    *(uint64_t*)((sp) + 0xb0) = fp;                             // 0x00112db0: sd $fp, 0xb0($sp)
    s0 = t1 << 0x10;                                            // 0x00112db4: sll $s0, $t1, 0x10
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x00112db8: sd $s7, 0xa0($sp)
    t2 = t2 << 0x10;                                            // 0x00112dbc: sll $t2, $t2, 0x10
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x00112dc0: sd $s6, 0x90($sp)
    s0 = s0 >> 0x10;                                            // 0x00112dc4: sra $s0, $s0, 0x10
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x00112dc8: sd $s5, 0x80($sp)
    s6 = a1 >> 0x10;                                            // 0x00112dcc: sra $s6, $a1, 0x10
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x00112dd0: sd $s2, 0x50($sp)
    s5 = t0 >> 0x10;                                            // 0x00112dd4: sra $s5, $t0, 0x10
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x00112dd8: sd $s1, 0x40($sp)
    s2 = a0;                                                    // 0x00112ddc: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x00112de0: sd $s4, 0x70($sp)
    s7 = t2 >> 0x10;                                            // 0x00112de4: sra $s7, $t2, 0x10
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x00112de8: sd $s3, 0x60($sp)
    s1 = a2 << 0x10;                                            // 0x00112dec: sll $s1, $a2, 0x10
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x00112df0: sd $ra, 0xc0($sp)
    func_001123a0();  // 1123a0                                 // 0x00112df4: jal 0x1123a0
    fp = a3 << 0x10;                                            // 0x00112df8: sll $fp, $a3, 0x10
    s3 = s1 >> 0x10;                                            // 0x00112dfc: sra $s3, $s1, 0x10
    s4 = fp >> 0x10;                                            // 0x00112e00: sra $s4, $fp, 0x10
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x00112e04: sw $v0, 0x20($sp)
    a0 = s2;                                                    // 0x00112e08: move $a0, $s2
    a1 = s6;                                                    // 0x00112e0c: move $a1, $s6
    a2 = s3;                                                    // 0x00112e10: move $a2, $s3
    a3 = s4;                                                    // 0x00112e14: move $a3, $s4
    t0 = 0;                                                     // 0x00112e18: move $t0, $zero
    func_001124c8();  // 1124c8                                 // 0x00112e1c: jal 0x1124c8
    t1 = 0;                                                     // 0x00112e20: move $t1, $zero
    a0 = s2 + 0x28;                                             // 0x00112e24: addiu $a0, $s2, 0x28
    a1 = s6;                                                    // 0x00112e28: move $a1, $s6
    a2 = s3;                                                    // 0x00112e2c: move $a2, $s3
    a3 = s4;                                                    // 0x00112e30: move $a3, $s4
    t0 = 0;                                                     // 0x00112e34: move $t0, $zero
    func_001124c8();  // 1124c8                                 // 0x00112e38: jal 0x1124c8
    t1 = 0;                                                     // 0x00112e3c: move $t1, $zero
    a0 = s2 + 0x60;                                             // 0x00112e40: addiu $a0, $s2, 0x60
    a1 = s6;                                                    // 0x00112e44: move $a1, $s6
    a2 = s3;                                                    // 0x00112e48: move $a2, $s3
    a3 = s4;                                                    // 0x00112e4c: move $a3, $s4
    t0 = s5;                                                    // 0x00112e50: move $t0, $s5
    func_001129c8();  // 1129c8                                 // 0x00112e54: jal 0x1129c8
    t1 = s0;                                                    // 0x00112e58: move $t1, $s0
    t1 = s0;                                                    // 0x00112e5c: move $t1, $s0
    a0 = s2 + 0x150;                                            // 0x00112e60: addiu $a0, $s2, 0x150
    a1 = s6;                                                    // 0x00112e64: move $a1, $s6
    a2 = s3;                                                    // 0x00112e68: move $a2, $s3
    a3 = s4;                                                    // 0x00112e6c: move $a3, $s4
    func_001129c8();  // 1129c8                                 // 0x00112e70: jal 0x1129c8
    t0 = s5;                                                    // 0x00112e74: move $t0, $s5
    if (s7 == 0) goto label_0x112ef0;                           // 0x00112e78: beqz $s7, 0x112ef0
    v0 = s1 >> 0x11;                                            // 0x00112e7c: sra $v0, $s1, 0x11
    s0 = 0x800;                                                 // 0x00112e80: addiu $s0, $zero, 0x800
    s1 = fp >> 0x11;                                            // 0x00112e84: sra $s1, $fp, 0x11
    *(uint32_t*)(sp) = 0;                                       // 0x00112e88: sw $zero, 0($sp)
    s1 = s0 - s1;                                               // 0x00112e8c: subu $s1, $s0, $s1
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x00112e90: sw $zero, 8($sp)
    s0 = s0 - v0;                                               // 0x00112e94: subu $s0, $s0, $v0
    a0 = s2 + 0xe0;                                             // 0x00112e98: addiu $a0, $s2, 0xe0
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x00112e9c: sw $zero, 0x10($sp)
    a1 = s5;                                                    // 0x00112ea0: move $a1, $s5
    a2 = s0;                                                    // 0x00112ea4: move $a2, $s0
    a3 = s1;                                                    // 0x00112ea8: move $a3, $s1
    t0 = s3;                                                    // 0x00112eac: move $t0, $s3
    t1 = s4;                                                    // 0x00112eb0: move $t1, $s4
    t2 = 0;                                                     // 0x00112eb4: move $t2, $zero
    func_00112bb0();  // 112bb0                                 // 0x00112eb8: jal 0x112bb0
    t3 = 0;                                                     // 0x00112ebc: move $t3, $zero
    a1 = s5;                                                    // 0x00112ec0: move $a1, $s5
    a2 = s0;                                                    // 0x00112ec4: move $a2, $s0
    a3 = s1;                                                    // 0x00112ec8: move $a3, $s1
    *(uint32_t*)(sp) = 0;                                       // 0x00112ecc: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x00112ed0: sw $zero, 8($sp)
    a0 = s2 + 0x1d0;                                            // 0x00112ed4: addiu $a0, $s2, 0x1d0
    *(uint32_t*)((sp) + 0x10) = 0;                              // 0x00112ed8: sw $zero, 0x10($sp)
    t0 = s3;                                                    // 0x00112edc: move $t0, $s3
    t1 = s4;                                                    // 0x00112ee0: move $t1, $s4
    t2 = 0;                                                     // 0x00112ee4: move $t2, $zero
    func_00112bb0();  // 112bb0                                 // 0x00112ee8: jal 0x112bb0
    t3 = 0;                                                     // 0x00112eec: move $t3, $zero
label_0x112ef0:
    v0 = 0 | 0;  // 128-bit                                     // 0x00112ef0: por $v0, $zero, $zero
    t1 = 0xe;                                                   // 0x00112ef4: addiu $t1, $zero, 0xe
    *(vec128_t*)((s2) + 0x50) = v0;                             // 0x00112ef8: sq $v0, 0x50($s2)
    a1 = -0x8000;                                               // 0x00112efc: addiu $a1, $zero, -0x8000
    *(vec128_t*)((s2) + 0x140) = v0;                            // 0x00112f00: sq $v0, 0x140($s2)
    v1 = 8;                                                     // 0x00112f04: addiu $v1, $zero, 8
    a0 = *(int64_t*)((s2) + 0x50);                              // 0x00112f08: ld $a0, 0x50($s2)
    v0 = 8;                                                     // 0x00112f0c: addiu $v0, $zero, 8
    a2 = *(int64_t*)((s2) + 0x140);                             // 0x00112f10: ld $a2, 0x140($s2)
    if (s7 != 0) v0 = t1;                                       // 0x00112f14: movn $v0, $t1, $s7
    a0 = a0 & a1;                                               // 0x00112f18: and $a0, $a0, $a1
    if (s7 != 0) v1 = t1;                                       // 0x00112f1c: movn $v1, $t1, $s7
    a2 = a2 & a1;                                               // 0x00112f20: and $a2, $a2, $a1
    a0 = a0 | v0;                                               // 0x00112f24: or $a0, $a0, $v0
    a2 = a2 | v1;                                               // 0x00112f28: or $a2, $a2, $v1
    v0 = 0 | 0x8000;                                            // 0x00112f2c: ori $v0, $zero, 0x8000
    a3 = *(int64_t*)((s2) + 0x58);                              // 0x00112f30: ld $a3, 0x58($s2)
    a2 = a2 | v0;                                               // 0x00112f34: or $a2, $a2, $v0
    t0 = *(int64_t*)((s2) + 0x148);                             // 0x00112f38: ld $t0, 0x148($s2)
    a0 = a0 | v0;                                               // 0x00112f3c: or $a0, $a0, $v0
    v1 = -1;                                                    // 0x00112f40: addiu $v1, $zero, -1
    v1 = (unsigned)v1 >> 4;  // 64-bit                          // 0x00112f44: dsrl $v1, $v1, 4
    a1 = -0x10;                                                 // 0x00112f48: addiu $a1, $zero, -0x10
    v0 = 0 | 0x8000;                                            // 0x00112f4c: ori $v0, $zero, 0x8000
    v0 = (int64_t)v0 << 0x2d;                                   // 0x00112f50: dsll32 $v0, $v0, 0xd
    a2 = a2 & v1;                                               // 0x00112f54: and $a2, $a2, $v1
    a0 = a0 & v1;                                               // 0x00112f58: and $a0, $a0, $v1
    t0 = t0 & a1;                                               // 0x00112f5c: and $t0, $t0, $a1
    a3 = a3 & a1;                                               // 0x00112f60: and $a3, $a3, $a1
    a2 = a2 | v0;                                               // 0x00112f64: or $a2, $a2, $v0
    a0 = a0 | v0;                                               // 0x00112f68: or $a0, $a0, $v0
    t0 = t0 | t1;                                               // 0x00112f6c: or $t0, $t0, $t1
    a3 = a3 | t1;                                               // 0x00112f70: or $a3, $a3, $t1
    *(uint64_t*)((s2) + 0x50) = a0;                             // 0x00112f74: sd $a0, 0x50($s2)
    *(uint64_t*)((s2) + 0x140) = a2;                            // 0x00112f78: sd $a2, 0x140($s2)
    a0 = s6;                                                    // 0x00112f7c: move $a0, $s6
    *(uint64_t*)((s2) + 0x58) = a3;                             // 0x00112f80: sd $a3, 0x58($s2)
    a1 = s3;                                                    // 0x00112f84: move $a1, $s3
    a2 = s4;                                                    // 0x00112f88: move $a2, $s4
    func_00112900();  // 112900                                 // 0x00112f8c: jal 0x112900
    *(uint64_t*)((s2) + 0x148) = t0;                            // 0x00112f90: sd $t0, 0x148($s2)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x00112f94: lw $v1, 0x20($sp)
    a2 = v0;                                                    // 0x00112f98: move $a2, $v0
    a0 = 1;                                                     // 0x00112f9c: addiu $a0, $zero, 1
    a0 = (int64_t)a0 << 0x20;                                   // 0x00112fa0: dsll32 $a0, $a0, 0
    a0 = a0 | 1;                                                // 0x00112fa4: ori $a0, $a0, 1
    v0 = *(int64_t*)(v1);                                       // 0x00112fa8: ld $v0, 0($v1)
    v1 = 0 | 0xffff;                                            // 0x00112fac: ori $v1, $zero, 0xffff
    v1 = (int64_t)v1 << 0x20;                                   // 0x00112fb0: dsll32 $v1, $v1, 0
    v1 = v1 | 0xffff;                                           // 0x00112fb4: ori $v1, $v1, 0xffff
    v0 = v0 & v1;                                               // 0x00112fb8: and $v0, $v0, $v1
    if (v0 == a0) goto label_0x112fd0;                          // 0x00112fbc: beq $v0, $a0, 0x112fd0
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x00112fc0: lw $v1, 0x20($sp)
    v0 = *(int16_t*)(v1);                                       // 0x00112fc4: lh $v0, 0($v1)
    if (v0 != 0) goto label_0x11300c;                           // 0x00112fc8: bnez $v0, 0x11300c
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x00112fcc: ld $ra, 0xc0($sp)
label_0x112fd0:
    a2 = a2 >> 1;                                               // 0x00112fd0: sra $a2, $a2, 1
    a0 = *(int64_t*)((s2) + 0x38);                              // 0x00112fd4: ld $a0, 0x38($s2)
    v1 = *(int64_t*)((s2) + 0x60);                              // 0x00112fd8: ld $v1, 0x60($s2)
    v0 = a2 << 0x10;                                            // 0x00112fdc: sll $v0, $a2, 0x10
    a1 = -0x200;                                                // 0x00112fe0: addiu $a1, $zero, -0x200
    v0 = v0 >> 0x10;                                            // 0x00112fe4: sra $v0, $v0, 0x10
    v1 = v1 & a1;                                               // 0x00112fe8: and $v1, $v1, $a1
    v0 = v0 & 0x1ff;                                            // 0x00112fec: andi $v0, $v0, 0x1ff
    a0 = a0 & a1;                                               // 0x00112ff0: and $a0, $a0, $a1
    a2 = a2 & 0x1ff;                                            // 0x00112ff4: andi $a2, $a2, 0x1ff
    a0 = a0 | v0;                                               // 0x00112ff8: or $a0, $a0, $v0
    v1 = v1 | a2;                                               // 0x00112ffc: or $v1, $v1, $a2
    *(uint64_t*)((s2) + 0x60) = v1;                             // 0x00113000: sd $v1, 0x60($s2)
    *(uint64_t*)((s2) + 0x38) = a0;                             // 0x00113004: sd $a0, 0x38($s2)
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x00113008: ld $ra, 0xc0($sp)
label_0x11300c:
    fp = *(int64_t*)((sp) + 0xb0);                              // 0x0011300c: ld $fp, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x00113010: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x00113014: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x00113018: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x0011301c: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x00113020: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x00113024: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x00113028: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0011302c: ld $s0, 0x30($sp)
    return;                                                     // 0x00113030: jr $ra
    sp = sp + 0xd0;                                             // 0x00113034: addiu $sp, $sp, 0xd0
}