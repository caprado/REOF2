void func_00697ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00697ba0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00697ba4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00697ba8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00697bac: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00697bb0: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00697bb4: lhu $v1, 0x1f2($a0)
    a0 = 0x131;                                                 // 0x00697bb8: addiu $a0, $zero, 0x131
    if (v1 == a0) goto label_0x69856c;                          // 0x00697bbc: beq $v1, $a0, 0x69856c
    FPU_F20 = FPU_F12;                                          // 0x00697bc0: mov.s $f20, $f12
    a0 = 0x130;                                                 // 0x00697bc4: addiu $a0, $zero, 0x130
    if (v1 == a0) goto label_0x6984e0;                          // 0x00697bc8: beq $v1, $a0, 0x6984e0
    a0 = 0x12e;                                                 // 0x00697bcc: addiu $a0, $zero, 0x12e
    if (v1 == a0) goto label_0x6984ac;                          // 0x00697bd0: beq $v1, $a0, 0x6984ac
    /* nop */                                                   // 0x00697bd4: nop 
    a0 = 0x12c;                                                 // 0x00697bd8: addiu $a0, $zero, 0x12c
    if (v1 == a0) goto label_0x698464;                          // 0x00697bdc: beq $v1, $a0, 0x698464
    a0 = 0xcc;                                                  // 0x00697be0: addiu $a0, $zero, 0xcc
    if (v1 == a0) goto label_0x698420;                          // 0x00697be4: beq $v1, $a0, 0x698420
    /* nop */                                                   // 0x00697be8: nop 
    a0 = 0xd0;                                                  // 0x00697bec: addiu $a0, $zero, 0xd0
    if (v1 == a0) goto label_0x698338;                          // 0x00697bf0: beq $v1, $a0, 0x698338
    a0 = 0xcf;                                                  // 0x00697bf4: addiu $a0, $zero, 0xcf
    if (v1 == a0) goto label_0x698250;                          // 0x00697bf8: beq $v1, $a0, 0x698250
    /* nop */                                                   // 0x00697bfc: nop 
    a0 = 0xce;                                                  // 0x00697c00: addiu $a0, $zero, 0xce
    if (v1 == a0) goto label_0x698238;                          // 0x00697c04: beq $v1, $a0, 0x698238
    a1 = s0;                                                    // 0x00697c08: move $a1, $s0
    a0 = 0xcb;                                                  // 0x00697c0c: addiu $a0, $zero, 0xcb
    if (v1 == a0) goto label_0x69821c;                          // 0x00697c10: beq $v1, $a0, 0x69821c
    a0 = 2;                                                     // 0x00697c14: addiu $a0, $zero, 2
    a0 = 0x84;                                                  // 0x00697c18: addiu $a0, $zero, 0x84
    if (v1 == a0) goto label_0x698218;                          // 0x00697c1c: beq $v1, $a0, 0x698218
    a0 = 0xca;                                                  // 0x00697c20: addiu $a0, $zero, 0xca
    if (v1 == a0) goto label_0x698154;                          // 0x00697c24: beq $v1, $a0, 0x698154
    /* nop */                                                   // 0x00697c28: nop 
    a0 = 0xc9;                                                  // 0x00697c2c: addiu $a0, $zero, 0xc9
    if (v1 == a0) goto label_0x69813c;                          // 0x00697c30: beq $v1, $a0, 0x69813c
    a1 = s0;                                                    // 0x00697c34: move $a1, $s0
    a0 = 0xcd;                                                  // 0x00697c38: addiu $a0, $zero, 0xcd
    if (v1 == a0) goto label_0x6980d4;                          // 0x00697c3c: beq $v1, $a0, 0x6980d4
    a0 = 6;                                                     // 0x00697c40: addiu $a0, $zero, 6
    a0 = 0xc8;                                                  // 0x00697c44: addiu $a0, $zero, 0xc8
    if (v1 == a0) goto label_0x69806c;                          // 0x00697c48: beq $v1, $a0, 0x69806c
    a0 = 6;                                                     // 0x00697c4c: addiu $a0, $zero, 6
    a0 = 0x83;                                                  // 0x00697c50: addiu $a0, $zero, 0x83
    if (v1 == a0) goto label_0x69803c;                          // 0x00697c54: beq $v1, $a0, 0x69803c
    a0 = 6;                                                     // 0x00697c58: addiu $a0, $zero, 6
    a0 = 0x82;                                                  // 0x00697c5c: addiu $a0, $zero, 0x82
    if (v1 == a0) goto label_0x69800c;                          // 0x00697c60: beq $v1, $a0, 0x69800c
    a0 = 6;                                                     // 0x00697c64: addiu $a0, $zero, 6
    a0 = 0x7e;                                                  // 0x00697c68: addiu $a0, $zero, 0x7e
    if (v1 == a0) goto label_0x697fd8;                          // 0x00697c6c: beq $v1, $a0, 0x697fd8
    a0 = 6;                                                     // 0x00697c70: addiu $a0, $zero, 6
    a0 = 0x7d;                                                  // 0x00697c74: addiu $a0, $zero, 0x7d
    if (v1 == a0) goto label_0x697fa8;                          // 0x00697c78: beq $v1, $a0, 0x697fa8
    a0 = 2;                                                     // 0x00697c7c: addiu $a0, $zero, 2
    a0 = 0x7c;                                                  // 0x00697c80: addiu $a0, $zero, 0x7c
    if (v1 == a0) goto label_0x697fa4;                          // 0x00697c84: beq $v1, $a0, 0x697fa4
    a0 = 0x79;                                                  // 0x00697c88: addiu $a0, $zero, 0x79
    if (v1 == a0) goto label_0x697f24;                          // 0x00697c8c: beq $v1, $a0, 0x697f24
    /* nop */                                                   // 0x00697c90: nop 
    a0 = 0x78;                                                  // 0x00697c94: addiu $a0, $zero, 0x78
    if (v1 == a0) goto label_0x697f28;                          // 0x00697c98: beq $v1, $a0, 0x697f28
    a0 = 0x1a;                                                  // 0x00697c9c: addiu $a0, $zero, 0x1a
    a0 = 0x70;                                                  // 0x00697ca0: addiu $a0, $zero, 0x70
    if (v1 == a0) goto label_0x697f0c;                          // 0x00697ca4: beq $v1, $a0, 0x697f0c
    a1 = s0;                                                    // 0x00697ca8: move $a1, $s0
    a0 = 0x6f;                                                  // 0x00697cac: addiu $a0, $zero, 0x6f
    if (v1 == a0) goto label_0x697ec4;                          // 0x00697cb0: beq $v1, $a0, 0x697ec4
    a0 = 0x14;                                                  // 0x00697cb4: addiu $a0, $zero, 0x14
    a0 = 0x6e;                                                  // 0x00697cb8: addiu $a0, $zero, 0x6e
    if (v1 == a0) goto label_0x697dbc;                          // 0x00697cbc: beq $v1, $a0, 0x697dbc
    a0 = 0x2c;                                                  // 0x00697cc0: addiu $a0, $zero, 0x2c
    a0 = 0x65;                                                  // 0x00697cc4: addiu $a0, $zero, 0x65
    if (v1 == a0) goto label_0x697d5c;                          // 0x00697cc8: beq $v1, $a0, 0x697d5c
    a0 = 0xa;                                                   // 0x00697ccc: addiu $a0, $zero, 0xa
    a0 = 0x64;                                                  // 0x00697cd0: addiu $a0, $zero, 0x64
    if (v1 == a0) goto label_0x697ce4;                          // 0x00697cd4: beq $v1, $a0, 0x697ce4
    a0 = 0xa;                                                   // 0x00697cd8: addiu $a0, $zero, 0xa
    goto label_0x69859c;                                        // 0x00697cdc: b 0x69859c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00697ce0: ld $ra, 0x20($sp)
label_0x697ce4:
    a1 = s0;                                                    // 0x00697ce4: move $a1, $s0
    a2 = 0;                                                     // 0x00697ce8: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00697cec: jal 0x57d840
    a3 = 1;                                                     // 0x00697cf0: addiu $a3, $zero, 1
    a0 = 0x22;                                                  // 0x00697cf4: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00697cf8: move $a1, $s0
    a2 = 0;                                                     // 0x00697cfc: move $a2, $zero
    a3 = 1;                                                     // 0x00697d00: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697d04: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697d08: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00697d0c: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00697d10: move $a1, $s0
    a2 = 0xb;                                                   // 0x00697d14: addiu $a2, $zero, 0xb
    a3 = 1;                                                     // 0x00697d18: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697d1c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697d20: mov.s $f12, $f20
    a0 = 0xbc;                                                  // 0x00697d24: addiu $a0, $zero, 0xbc
    a1 = s0;                                                    // 0x00697d28: move $a1, $s0
    a2 = 0xb;                                                   // 0x00697d2c: addiu $a2, $zero, 0xb
    a3 = 1;                                                     // 0x00697d30: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697d34: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697d38: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00697d3c: move $a1, $s0
    a0 = 0x134;                                                 // 0x00697d40: addiu $a0, $zero, 0x134
    FPU_F12 = FPU_F20;                                          // 0x00697d44: mov.s $f12, $f20
    a2 = 0xb;                                                   // 0x00697d48: addiu $a2, $zero, 0xb
    func_0057d840();  // 57d840                                 // 0x00697d4c: jal 0x57d840
    a3 = 1;                                                     // 0x00697d50: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x00697d54: b 0x698598
    /* nop */                                                   // 0x00697d58: nop 
label_0x697d5c:
    a1 = s0;                                                    // 0x00697d5c: move $a1, $s0
    a2 = 0;                                                     // 0x00697d60: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00697d64: jal 0x57d840
    a3 = 1;                                                     // 0x00697d68: addiu $a3, $zero, 1
    a0 = 0x22;                                                  // 0x00697d6c: addiu $a0, $zero, 0x22
    a1 = s0;                                                    // 0x00697d70: move $a1, $s0
    a2 = 0;                                                     // 0x00697d74: move $a2, $zero
    a3 = 1;                                                     // 0x00697d78: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697d7c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697d80: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x00697d84: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x00697d88: move $a1, $s0
    a2 = 9;                                                     // 0x00697d8c: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x00697d90: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00697d94: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00697d98: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00697d9c: move $a1, $s0
    a0 = 0x104;                                                 // 0x00697da0: addiu $a0, $zero, 0x104
    FPU_F12 = FPU_F20;                                          // 0x00697da4: mov.s $f12, $f20
    a2 = 0xa;                                                   // 0x00697da8: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x00697dac: jal 0x57d7b0
    a3 = 0;                                                     // 0x00697db0: move $a3, $zero
    goto label_0x698598;                                        // 0x00697db4: b 0x698598
    /* nop */                                                   // 0x00697db8: nop 
label_0x697dbc:
    a1 = s0;                                                    // 0x00697dbc: move $a1, $s0
    a2 = 0;                                                     // 0x00697dc0: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00697dc4: jal 0x57d840
    a3 = 1;                                                     // 0x00697dc8: addiu $a3, $zero, 1
    a0 = 0x64;                                                  // 0x00697dcc: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00697dd0: move $a1, $s0
    a2 = 0;                                                     // 0x00697dd4: move $a2, $zero
    a3 = 1;                                                     // 0x00697dd8: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697ddc: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697de0: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00697de4: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00697de8: move $a1, $s0
    a2 = 9;                                                     // 0x00697dec: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x00697df0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00697df4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00697df8: mov.s $f12, $f20
    a0 = 0x88;                                                  // 0x00697dfc: addiu $a0, $zero, 0x88
    a1 = s0;                                                    // 0x00697e00: move $a1, $s0
    a2 = 0;                                                     // 0x00697e04: move $a2, $zero
    a3 = 1;                                                     // 0x00697e08: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697e0c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697e10: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x00697e14: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x00697e18: move $a1, $s0
    a2 = 0;                                                     // 0x00697e1c: move $a2, $zero
    a3 = 1;                                                     // 0x00697e20: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697e24: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697e28: mov.s $f12, $f20
    a0 = 0xc8;                                                  // 0x00697e2c: addiu $a0, $zero, 0xc8
    a1 = s0;                                                    // 0x00697e30: move $a1, $s0
    a2 = 0xb;                                                   // 0x00697e34: addiu $a2, $zero, 0xb
    a3 = 1;                                                     // 0x00697e38: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697e3c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697e40: mov.s $f12, $f20
    a0 = 0xde;                                                  // 0x00697e44: addiu $a0, $zero, 0xde
    a1 = s0;                                                    // 0x00697e48: move $a1, $s0
    a2 = 0;                                                     // 0x00697e4c: move $a2, $zero
    a3 = 1;                                                     // 0x00697e50: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697e54: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697e58: mov.s $f12, $f20
    a0 = 0x118;                                                 // 0x00697e5c: addiu $a0, $zero, 0x118
    a1 = s0;                                                    // 0x00697e60: move $a1, $s0
    a2 = 0;                                                     // 0x00697e64: move $a2, $zero
    a3 = 1;                                                     // 0x00697e68: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697e6c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697e70: mov.s $f12, $f20
    a0 = 0x13a;                                                 // 0x00697e74: addiu $a0, $zero, 0x13a
    a1 = s0;                                                    // 0x00697e78: move $a1, $s0
    a2 = 0;                                                     // 0x00697e7c: move $a2, $zero
    a3 = 1;                                                     // 0x00697e80: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697e84: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697e88: mov.s $f12, $f20
    a0 = 0x14a;                                                 // 0x00697e8c: addiu $a0, $zero, 0x14a
    a1 = s0;                                                    // 0x00697e90: move $a1, $s0
    a2 = 0xb;                                                   // 0x00697e94: addiu $a2, $zero, 0xb
    a3 = 1;                                                     // 0x00697e98: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697e9c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697ea0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00697ea4: move $a1, $s0
    a0 = 0x166;                                                 // 0x00697ea8: addiu $a0, $zero, 0x166
    FPU_F12 = FPU_F20;                                          // 0x00697eac: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00697eb0: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00697eb4: jal 0x57d840
    a3 = 1;                                                     // 0x00697eb8: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x00697ebc: b 0x698598
    /* nop */                                                   // 0x00697ec0: nop 
label_0x697ec4:
    a1 = s0;                                                    // 0x00697ec4: move $a1, $s0
    a2 = 0;                                                     // 0x00697ec8: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00697ecc: jal 0x57d840
    a3 = 1;                                                     // 0x00697ed0: addiu $a3, $zero, 1
    a0 = 0x14;                                                  // 0x00697ed4: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00697ed8: move $a1, $s0
    a2 = 0xd;                                                   // 0x00697edc: addiu $a2, $zero, 0xd
    a3 = 1;                                                     // 0x00697ee0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697ee4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697ee8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00697eec: move $a1, $s0
    a0 = 0x36;                                                  // 0x00697ef0: addiu $a0, $zero, 0x36
    FPU_F12 = FPU_F20;                                          // 0x00697ef4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00697ef8: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00697efc: jal 0x57d840
    a3 = 1;                                                     // 0x00697f00: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x00697f04: b 0x698598
    /* nop */                                                   // 0x00697f08: nop 
label_0x697f0c:
    a0 = 0xa;                                                   // 0x00697f0c: addiu $a0, $zero, 0xa
    a2 = 0;                                                     // 0x00697f10: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00697f14: jal 0x57d840
    a3 = 1;                                                     // 0x00697f18: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x00697f1c: b 0x698598
    /* nop */                                                   // 0x00697f20: nop 
label_0x697f24:
    a0 = 0x1a;                                                  // 0x00697f24: addiu $a0, $zero, 0x1a
label_0x697f28:
    a1 = s0;                                                    // 0x00697f28: move $a1, $s0
    a2 = 0;                                                     // 0x00697f2c: move $a2, $zero
    a3 = 1;                                                     // 0x00697f30: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697f34: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697f38: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00697f3c: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00697f40: move $a1, $s0
    a2 = 0;                                                     // 0x00697f44: move $a2, $zero
    a3 = 1;                                                     // 0x00697f48: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697f4c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697f50: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00697f54: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00697f58: move $a1, $s0
    a2 = 0xb;                                                   // 0x00697f5c: addiu $a2, $zero, 0xb
    a3 = 1;                                                     // 0x00697f60: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697f64: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697f68: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00697f6c: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00697f70: move $a1, $s0
    a2 = 0;                                                     // 0x00697f74: move $a2, $zero
    a3 = 1;                                                     // 0x00697f78: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697f7c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697f80: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00697f84: move $a1, $s0
    a0 = 0x6e;                                                  // 0x00697f88: addiu $a0, $zero, 0x6e
    FPU_F12 = FPU_F20;                                          // 0x00697f8c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00697f90: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00697f94: jal 0x57d840
    a3 = 1;                                                     // 0x00697f98: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x00697f9c: b 0x698598
    /* nop */                                                   // 0x00697fa0: nop 
label_0x697fa4:
    a0 = 2;                                                     // 0x00697fa4: addiu $a0, $zero, 2
label_0x697fa8:
    a1 = s0;                                                    // 0x00697fa8: move $a1, $s0
    a2 = 0;                                                     // 0x00697fac: move $a2, $zero
    a3 = 1;                                                     // 0x00697fb0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697fb4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697fb8: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x00697fbc: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x00697fc0: move $a1, $s0
    a2 = 0;                                                     // 0x00697fc4: move $a2, $zero
    a3 = 1;                                                     // 0x00697fc8: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697fcc: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697fd0: mov.s $f12, $f20
    a0 = 6;                                                     // 0x00697fd4: addiu $a0, $zero, 6
label_0x697fd8:
    a1 = s0;                                                    // 0x00697fd8: move $a1, $s0
    a2 = 9;                                                     // 0x00697fdc: addiu $a2, $zero, 9
    a3 = 1;                                                     // 0x00697fe0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00697fe4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00697fe8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00697fec: move $a1, $s0
    a0 = 0xc;                                                   // 0x00697ff0: addiu $a0, $zero, 0xc
    FPU_F12 = FPU_F20;                                          // 0x00697ff4: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00697ff8: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00697ffc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00698000: move $a3, $zero
    goto label_0x698598;                                        // 0x00698004: b 0x698598
    /* nop */                                                   // 0x00698008: nop 
label_0x69800c:
    a1 = s0;                                                    // 0x0069800c: move $a1, $s0
    a2 = 9;                                                     // 0x00698010: addiu $a2, $zero, 9
    func_0057d840();  // 57d840                                 // 0x00698014: jal 0x57d840
    a3 = 1;                                                     // 0x00698018: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x0069801c: move $a1, $s0
    a0 = 8;                                                     // 0x00698020: addiu $a0, $zero, 8
    FPU_F12 = FPU_F20;                                          // 0x00698024: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00698028: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0069802c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00698030: move $a3, $zero
    goto label_0x698598;                                        // 0x00698034: b 0x698598
    /* nop */                                                   // 0x00698038: nop 
label_0x69803c:
    a1 = s0;                                                    // 0x0069803c: move $a1, $s0
    a2 = 9;                                                     // 0x00698040: addiu $a2, $zero, 9
    func_0057d840();  // 57d840                                 // 0x00698044: jal 0x57d840
    a3 = 1;                                                     // 0x00698048: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x0069804c: move $a1, $s0
    a0 = 8;                                                     // 0x00698050: addiu $a0, $zero, 8
    FPU_F12 = FPU_F20;                                          // 0x00698054: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00698058: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0069805c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00698060: move $a3, $zero
    goto label_0x698598;                                        // 0x00698064: b 0x698598
    /* nop */                                                   // 0x00698068: nop 
label_0x69806c:
    a1 = s0;                                                    // 0x0069806c: move $a1, $s0
    a2 = 9;                                                     // 0x00698070: addiu $a2, $zero, 9
    func_0057d840();  // 57d840                                 // 0x00698074: jal 0x57d840
    a3 = 1;                                                     // 0x00698078: addiu $a3, $zero, 1
    a0 = 0x14;                                                  // 0x0069807c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00698080: move $a1, $s0
    a2 = 8;                                                     // 0x00698084: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x00698088: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0069808c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00698090: mov.s $f12, $f20
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00698094: lhu $v0, 0xbd2($s0)
    a0 = 0x16;                                                  // 0x00698098: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x0069809c: move $a1, $s0
    a2 = 0;                                                     // 0x006980a0: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x006980a4: mov.s $f12, $f20
    v0 = v0 + 0x8b;                                             // 0x006980a8: addiu $v0, $v0, 0x8b
    func_0057dc40();  // 57dc40                                 // 0x006980ac: jal 0x57dc40
    a3 = v0 & 0xff;                                             // 0x006980b0: andi $a3, $v0, 0xff
    a1 = s0;                                                    // 0x006980b4: move $a1, $s0
    a0 = 0x1a;                                                  // 0x006980b8: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x006980bc: mov.s $f12, $f20
    a2 = 0xf;                                                   // 0x006980c0: addiu $a2, $zero, 0xf
    func_0057d7b0();  // 57d7b0                                 // 0x006980c4: jal 0x57d7b0
    a3 = 0;                                                     // 0x006980c8: move $a3, $zero
    goto label_0x698598;                                        // 0x006980cc: b 0x698598
    /* nop */                                                   // 0x006980d0: nop 
label_0x6980d4:
    a1 = s0;                                                    // 0x006980d4: move $a1, $s0
    a2 = 9;                                                     // 0x006980d8: addiu $a2, $zero, 9
    func_0057d840();  // 57d840                                 // 0x006980dc: jal 0x57d840
    a3 = 1;                                                     // 0x006980e0: addiu $a3, $zero, 1
    a0 = 0x14;                                                  // 0x006980e4: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x006980e8: move $a1, $s0
    a2 = 8;                                                     // 0x006980ec: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006980f0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006980f4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006980f8: mov.s $f12, $f20
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x006980fc: lhu $v0, 0xbd2($s0)
    a0 = 0x16;                                                  // 0x00698100: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x00698104: move $a1, $s0
    a2 = 0;                                                     // 0x00698108: move $a2, $zero
    FPU_F12 = FPU_F20;                                          // 0x0069810c: mov.s $f12, $f20
    v0 = v0 + 0x95;                                             // 0x00698110: addiu $v0, $v0, 0x95
    func_0057dc40();  // 57dc40                                 // 0x00698114: jal 0x57dc40
    a3 = v0 & 0xff;                                             // 0x00698118: andi $a3, $v0, 0xff
    a1 = s0;                                                    // 0x0069811c: move $a1, $s0
    a0 = 0x1a;                                                  // 0x00698120: addiu $a0, $zero, 0x1a
    FPU_F12 = FPU_F20;                                          // 0x00698124: mov.s $f12, $f20
    a2 = 0xf;                                                   // 0x00698128: addiu $a2, $zero, 0xf
    func_0057d7b0();  // 57d7b0                                 // 0x0069812c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00698130: move $a3, $zero
    goto label_0x698598;                                        // 0x00698134: b 0x698598
    /* nop */                                                   // 0x00698138: nop 
label_0x69813c:
    a0 = 0x22;                                                  // 0x0069813c: addiu $a0, $zero, 0x22
    a2 = 9;                                                     // 0x00698140: addiu $a2, $zero, 9
    func_0057d7b0();  // 57d7b0                                 // 0x00698144: jal 0x57d7b0
    a3 = 0;                                                     // 0x00698148: move $a3, $zero
    goto label_0x698598;                                        // 0x0069814c: b 0x698598
    /* nop */                                                   // 0x00698150: nop 
label_0x698154:
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00698154: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x6981a4;                           // 0x00698158: bnez $v0, 0x6981a4
    /* nop */                                                   // 0x0069815c: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00698160: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x00698164: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x69818c;                          // 0x00698168: bne $v1, $v0, 0x69818c
    a0 = 0x18;                                                  // 0x0069816c: addiu $a0, $zero, 0x18
    a0 = 0x18;                                                  // 0x00698170: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00698174: move $a1, $s0
    a2 = 0;                                                     // 0x00698178: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x0069817c: jal 0x57dc40
    a3 = 0x8e;                                                  // 0x00698180: addiu $a3, $zero, 0x8e
    goto label_0x6981e4;                                        // 0x00698184: b 0x6981e4
    a0 = 6;                                                     // 0x00698188: addiu $a0, $zero, 6
label_0x69818c:
    a1 = s0;                                                    // 0x0069818c: move $a1, $s0
    a2 = 0;                                                     // 0x00698190: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x00698194: jal 0x57dc40
    a3 = 0x8d;                                                  // 0x00698198: addiu $a3, $zero, 0x8d
    goto label_0x6981e0;                                        // 0x0069819c: b 0x6981e0
    /* nop */                                                   // 0x006981a0: nop 
label_0x6981a4:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006981a4: lbu $v1, 9($s0)
    v0 = 3;                                                     // 0x006981a8: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6981d0;                          // 0x006981ac: bne $v1, $v0, 0x6981d0
    a0 = 0x18;                                                  // 0x006981b0: addiu $a0, $zero, 0x18
    a0 = 0x18;                                                  // 0x006981b4: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x006981b8: move $a1, $s0
    a2 = 0;                                                     // 0x006981bc: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006981c0: jal 0x57dc40
    a3 = 0x90;                                                  // 0x006981c4: addiu $a3, $zero, 0x90
    goto label_0x6981e0;                                        // 0x006981c8: b 0x6981e0
    /* nop */                                                   // 0x006981cc: nop 
label_0x6981d0:
    a1 = s0;                                                    // 0x006981d0: move $a1, $s0
    a2 = 0;                                                     // 0x006981d4: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006981d8: jal 0x57dc40
    a3 = 0x8f;                                                  // 0x006981dc: addiu $a3, $zero, 0x8f
label_0x6981e0:
    a0 = 6;                                                     // 0x006981e0: addiu $a0, $zero, 6
label_0x6981e4:
    a1 = s0;                                                    // 0x006981e4: move $a1, $s0
    a2 = 9;                                                     // 0x006981e8: addiu $a2, $zero, 9
    a3 = 1;                                                     // 0x006981ec: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006981f0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006981f4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006981f8: move $a1, $s0
    a0 = 8;                                                     // 0x006981fc: addiu $a0, $zero, 8
    FPU_F12 = FPU_F20;                                          // 0x00698200: mov.s $f12, $f20
    a2 = 3;                                                     // 0x00698204: addiu $a2, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00698208: jal 0x57d7b0
    a3 = 0;                                                     // 0x0069820c: move $a3, $zero
    goto label_0x698598;                                        // 0x00698210: b 0x698598
    /* nop */                                                   // 0x00698214: nop 
label_0x698218:
    a0 = 2;                                                     // 0x00698218: addiu $a0, $zero, 2
label_0x69821c:
    a1 = s0;                                                    // 0x0069821c: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x00698220: mov.s $f12, $f20
    a3 = 0;                                                     // 0x00698224: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00698228: jal 0x57d7b0
    a2 = a0;                                                    // 0x0069822c: move $a2, $a0
    goto label_0x698598;                                        // 0x00698230: b 0x698598
    /* nop */                                                   // 0x00698234: nop 
label_0x698238:
    a0 = 0x2c;                                                  // 0x00698238: addiu $a0, $zero, 0x2c
    a2 = 0x12;                                                  // 0x0069823c: addiu $a2, $zero, 0x12
    func_0057d7b0();  // 57d7b0                                 // 0x00698240: jal 0x57d7b0
    a3 = 0;                                                     // 0x00698244: move $a3, $zero
    goto label_0x698598;                                        // 0x00698248: b 0x698598
    /* nop */                                                   // 0x0069824c: nop 
label_0x698250:
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00698250: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x6982a8;                           // 0x00698254: bnez $v0, 0x6982a8
    a0 = 8;                                                     // 0x00698258: addiu $a0, $zero, 8
    a0 = 8;                                                     // 0x0069825c: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00698260: move $a1, $s0
    a2 = 0;                                                     // 0x00698264: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x00698268: jal 0x57dc40
    a3 = 0xc5;                                                  // 0x0069826c: addiu $a3, $zero, 0xc5
    a0 = 8;                                                     // 0x00698270: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00698274: move $a1, $s0
    a2 = 0;                                                     // 0x00698278: move $a2, $zero
    a3 = 0xc1;                                                  // 0x0069827c: addiu $a3, $zero, 0xc1
    func_0057dc40();  // 57dc40                                 // 0x00698280: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00698284: mov.s $f12, $f20
    a0 = 8;                                                     // 0x00698288: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x0069828c: move $a1, $s0
    a2 = 0;                                                     // 0x00698290: move $a2, $zero
    a3 = 0xc2;                                                  // 0x00698294: addiu $a3, $zero, 0xc2
    func_0057dc40();  // 57dc40                                 // 0x00698298: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0069829c: mov.s $f12, $f20
    goto label_0x6982ec;                                        // 0x006982a0: b 0x6982ec
    a0 = 2;                                                     // 0x006982a4: addiu $a0, $zero, 2
label_0x6982a8:
    a1 = s0;                                                    // 0x006982a8: move $a1, $s0
    a2 = 0;                                                     // 0x006982ac: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006982b0: jal 0x57dc40
    a3 = 0xc6;                                                  // 0x006982b4: addiu $a3, $zero, 0xc6
    a0 = 8;                                                     // 0x006982b8: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x006982bc: move $a1, $s0
    a2 = 0;                                                     // 0x006982c0: move $a2, $zero
    a3 = 0xc3;                                                  // 0x006982c4: addiu $a3, $zero, 0xc3
    func_0057dc40();  // 57dc40                                 // 0x006982c8: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006982cc: mov.s $f12, $f20
    a0 = 8;                                                     // 0x006982d0: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x006982d4: move $a1, $s0
    a2 = 0;                                                     // 0x006982d8: move $a2, $zero
    a3 = 0xc4;                                                  // 0x006982dc: addiu $a3, $zero, 0xc4
    func_0057dc40();  // 57dc40                                 // 0x006982e0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006982e4: mov.s $f12, $f20
    a0 = 2;                                                     // 0x006982e8: addiu $a0, $zero, 2
label_0x6982ec:
    a1 = s0;                                                    // 0x006982ec: move $a1, $s0
    a2 = 9;                                                     // 0x006982f0: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x006982f4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006982f8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006982fc: mov.s $f12, $f20
    a0 = 2;                                                     // 0x00698300: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x00698304: move $a1, $s0
    a2 = 0xf;                                                   // 0x00698308: addiu $a2, $zero, 0xf
    a3 = 0;                                                     // 0x0069830c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00698310: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00698314: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00698318: move $a1, $s0
    a0 = 0x24;                                                  // 0x0069831c: addiu $a0, $zero, 0x24
    FPU_F12 = FPU_F20;                                          // 0x00698320: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00698324: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00698328: jal 0x57d840
    a3 = 1;                                                     // 0x0069832c: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x00698330: b 0x698598
    /* nop */                                                   // 0x00698334: nop 
label_0x698338:
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x00698338: lhu $v0, 0xbd2($s0)
    if (v0 != 0) goto label_0x698390;                           // 0x0069833c: bnez $v0, 0x698390
    a0 = 8;                                                     // 0x00698340: addiu $a0, $zero, 8
    a0 = 8;                                                     // 0x00698344: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00698348: move $a1, $s0
    a2 = 0;                                                     // 0x0069834c: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x00698350: jal 0x57dc40
    a3 = 0xc5;                                                  // 0x00698354: addiu $a3, $zero, 0xc5
    a0 = 8;                                                     // 0x00698358: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x0069835c: move $a1, $s0
    a2 = 0;                                                     // 0x00698360: move $a2, $zero
    a3 = 0xc1;                                                  // 0x00698364: addiu $a3, $zero, 0xc1
    func_0057dc40();  // 57dc40                                 // 0x00698368: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x0069836c: mov.s $f12, $f20
    a0 = 8;                                                     // 0x00698370: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00698374: move $a1, $s0
    a2 = 0;                                                     // 0x00698378: move $a2, $zero
    a3 = 0xc2;                                                  // 0x0069837c: addiu $a3, $zero, 0xc2
    func_0057dc40();  // 57dc40                                 // 0x00698380: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00698384: mov.s $f12, $f20
    goto label_0x6983d4;                                        // 0x00698388: b 0x6983d4
    a0 = 2;                                                     // 0x0069838c: addiu $a0, $zero, 2
label_0x698390:
    a1 = s0;                                                    // 0x00698390: move $a1, $s0
    a2 = 0;                                                     // 0x00698394: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x00698398: jal 0x57dc40
    a3 = 0xc6;                                                  // 0x0069839c: addiu $a3, $zero, 0xc6
    a0 = 8;                                                     // 0x006983a0: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x006983a4: move $a1, $s0
    a2 = 0;                                                     // 0x006983a8: move $a2, $zero
    a3 = 0xc3;                                                  // 0x006983ac: addiu $a3, $zero, 0xc3
    func_0057dc40();  // 57dc40                                 // 0x006983b0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006983b4: mov.s $f12, $f20
    a0 = 8;                                                     // 0x006983b8: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x006983bc: move $a1, $s0
    a2 = 0;                                                     // 0x006983c0: move $a2, $zero
    a3 = 0xc4;                                                  // 0x006983c4: addiu $a3, $zero, 0xc4
    func_0057dc40();  // 57dc40                                 // 0x006983c8: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006983cc: mov.s $f12, $f20
    a0 = 2;                                                     // 0x006983d0: addiu $a0, $zero, 2
label_0x6983d4:
    a1 = s0;                                                    // 0x006983d4: move $a1, $s0
    a2 = 9;                                                     // 0x006983d8: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x006983dc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006983e0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006983e4: mov.s $f12, $f20
    a0 = 2;                                                     // 0x006983e8: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006983ec: move $a1, $s0
    a2 = 0xf;                                                   // 0x006983f0: addiu $a2, $zero, 0xf
    a3 = 0;                                                     // 0x006983f4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006983f8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006983fc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00698400: move $a1, $s0
    a0 = 0x24;                                                  // 0x00698404: addiu $a0, $zero, 0x24
    FPU_F12 = FPU_F20;                                          // 0x00698408: mov.s $f12, $f20
    a2 = 0;                                                     // 0x0069840c: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x00698410: jal 0x57d840
    a3 = 1;                                                     // 0x00698414: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x00698418: b 0x698598
    /* nop */                                                   // 0x0069841c: nop 
label_0x698420:
    a0 = 0x1a;                                                  // 0x00698420: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00698424: move $a1, $s0
    a2 = 0;                                                     // 0x00698428: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x0069842c: jal 0x57dc40
    a3 = 0x97;                                                  // 0x00698430: addiu $a3, $zero, 0x97
    a0 = 6;                                                     // 0x00698434: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x00698438: move $a1, $s0
    a2 = 9;                                                     // 0x0069843c: addiu $a2, $zero, 9
    a3 = 1;                                                     // 0x00698440: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00698444: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00698448: mov.s $f12, $f20
    a0 = 8;                                                     // 0x0069844c: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x00698450: move $a1, $s0
    a2 = 3;                                                     // 0x00698454: addiu $a2, $zero, 3
    a3 = 0;                                                     // 0x00698458: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0069845c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00698460: mov.s $f12, $f20
label_0x698464:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00698464: lbu $v1, 8($s0)
    v0 = 4;                                                     // 0x00698468: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x698490;                          // 0x0069846c: beq $v1, $v0, 0x698490
    a1 = s0;                                                    // 0x00698470: move $a1, $s0
    a0 = 6;                                                     // 0x00698474: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x00698478: move $a1, $s0
    a2 = 5;                                                     // 0x0069847c: addiu $a2, $zero, 5
    a3 = 1;                                                     // 0x00698480: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00698484: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00698488: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0069848c: move $a1, $s0
label_0x698490:
    a0 = 0x4e;                                                  // 0x00698490: addiu $a0, $zero, 0x4e
    FPU_F12 = FPU_F20;                                          // 0x00698494: mov.s $f12, $f20
    a2 = 4;                                                     // 0x00698498: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x0069849c: jal 0x57d7b0
    a3 = 0;                                                     // 0x006984a0: move $a3, $zero
    goto label_0x698598;                                        // 0x006984a4: b 0x698598
    /* nop */                                                   // 0x006984a8: nop 
label_0x6984ac:
    a0 = 0xc;                                                   // 0x006984ac: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x006984b0: move $a1, $s0
    a2 = 0xb;                                                   // 0x006984b4: addiu $a2, $zero, 0xb
    func_0057d840();  // 57d840                                 // 0x006984b8: jal 0x57d840
    a3 = 1;                                                     // 0x006984bc: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x006984c0: move $a1, $s0
    a0 = 0x5a;                                                  // 0x006984c4: addiu $a0, $zero, 0x5a
    FPU_F12 = FPU_F20;                                          // 0x006984c8: mov.s $f12, $f20
    a2 = 9;                                                     // 0x006984cc: addiu $a2, $zero, 9
    func_0057d840();  // 57d840                                 // 0x006984d0: jal 0x57d840
    a3 = 1;                                                     // 0x006984d4: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x006984d8: b 0x698598
    /* nop */                                                   // 0x006984dc: nop 
label_0x6984e0:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006984e0: lbu $v1, 8($s0)
    v0 = 4;                                                     // 0x006984e4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x69850c;                          // 0x006984e8: bne $v1, $v0, 0x69850c
    a0 = 0x10;                                                  // 0x006984ec: addiu $a0, $zero, 0x10
    a0 = 0x10;                                                  // 0x006984f0: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x006984f4: move $a1, $s0
    a2 = 7;                                                     // 0x006984f8: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x006984fc: jal 0x57d7b0
    a3 = 0;                                                     // 0x00698500: move $a3, $zero
    goto label_0x698520;                                        // 0x00698504: b 0x698520
    a0 = 0xba;                                                  // 0x00698508: addiu $a0, $zero, 0xba
label_0x69850c:
    a1 = s0;                                                    // 0x0069850c: move $a1, $s0
    a2 = 5;                                                     // 0x00698510: addiu $a2, $zero, 5
    func_0057d840();  // 57d840                                 // 0x00698514: jal 0x57d840
    a3 = 1;                                                     // 0x00698518: addiu $a3, $zero, 1
    a0 = 0xba;                                                  // 0x0069851c: addiu $a0, $zero, 0xba
label_0x698520:
    a1 = s0;                                                    // 0x00698520: move $a1, $s0
    a2 = 4;                                                     // 0x00698524: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00698528: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0069852c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00698530: mov.s $f12, $f20
    a0 = 0x62;                                                  // 0x00698534: addiu $a0, $zero, 0x62
    a1 = s0;                                                    // 0x00698538: move $a1, $s0
    a2 = 0;                                                     // 0x0069853c: move $a2, $zero
    a3 = 1;                                                     // 0x00698540: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x00698544: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x00698548: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0069854c: move $a1, $s0
    a0 = 0x86;                                                  // 0x00698550: addiu $a0, $zero, 0x86
    FPU_F12 = FPU_F20;                                          // 0x00698554: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00698558: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x0069855c: jal 0x57d840
    a3 = 1;                                                     // 0x00698560: addiu $a3, $zero, 1
    goto label_0x698598;                                        // 0x00698564: b 0x698598
    /* nop */                                                   // 0x00698568: nop 
label_0x69856c:
    a0 = 0x1a;                                                  // 0x0069856c: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00698570: move $a1, $s0
    a2 = 7;                                                     // 0x00698574: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x00698578: jal 0x57d7b0
    a3 = 0;                                                     // 0x0069857c: move $a3, $zero
    a1 = s0;                                                    // 0x00698580: move $a1, $s0
    a0 = 0x94;                                                  // 0x00698584: addiu $a0, $zero, 0x94
    FPU_F12 = FPU_F20;                                          // 0x00698588: mov.s $f12, $f20
    a2 = 4;                                                     // 0x0069858c: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x00698590: jal 0x57d7b0
    a3 = 0;                                                     // 0x00698594: move $a3, $zero
label_0x698598:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00698598: ld $ra, 0x20($sp)
label_0x69859c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0069859c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006985a0: lq $s0, 0x10($sp)
    return;                                                     // 0x006985a4: jr $ra
    sp = sp + 0x30;                                             // 0x006985a8: addiu $sp, $sp, 0x30
}