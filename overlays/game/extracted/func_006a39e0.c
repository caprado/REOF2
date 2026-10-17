void func_006a39e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a39e0: addiu $sp, $sp, -0x30
    v1 = 0xd4;                                                  // 0x006a39e4: addiu $v1, $zero, 0xd4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006a39e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006a39ec: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006a39f0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006a39f4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006a39f8: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x6a3da4;                          // 0x006a39fc: beq $a0, $v1, 0x6a3da4
    FPU_F20 = FPU_F12;                                          // 0x006a3a00: mov.s $f20, $f12
    v1 = 0xd3;                                                  // 0x006a3a04: addiu $v1, $zero, 0xd3
    if (a0 == v1) goto label_0x6a3d58;                          // 0x006a3a08: beq $a0, $v1, 0x6a3d58
    v1 = 0xd2;                                                  // 0x006a3a0c: addiu $v1, $zero, 0xd2
    if (a0 == v1) goto label_0x6a3d14;                          // 0x006a3a10: beq $a0, $v1, 0x6a3d14
    /* nop */                                                   // 0x006a3a14: nop 
    v1 = 0xca;                                                  // 0x006a3a18: addiu $v1, $zero, 0xca
    if (a0 == v1) goto label_0x6a3cfc;                          // 0x006a3a1c: beq $a0, $v1, 0x6a3cfc
    a1 = s0;                                                    // 0x006a3a20: move $a1, $s0
    v1 = 0xc9;                                                  // 0x006a3a24: addiu $v1, $zero, 0xc9
    if (a0 == v1) goto label_0x6a3c64;                          // 0x006a3a28: beq $a0, $v1, 0x6a3c64
    v1 = 0xc8;                                                  // 0x006a3a2c: addiu $v1, $zero, 0xc8
    if (a0 == v1) goto label_0x6a3b4c;                          // 0x006a3a30: beq $a0, $v1, 0x6a3b4c
    /* nop */                                                   // 0x006a3a34: nop 
    v1 = 0x6f;                                                  // 0x006a3a38: addiu $v1, $zero, 0x6f
    if (a0 == v1) goto label_0x6a3b18;                          // 0x006a3a3c: beq $a0, $v1, 0x6a3b18
    v1 = 0x6e;                                                  // 0x006a3a40: addiu $v1, $zero, 0x6e
    if (a0 == v1) goto label_0x6a3ae4;                          // 0x006a3a44: beq $a0, $v1, 0x6a3ae4
    /* nop */                                                   // 0x006a3a48: nop 
    v1 = 0x68;                                                  // 0x006a3a4c: addiu $v1, $zero, 0x68
    if (a0 == v1) goto label_0x6a3acc;                          // 0x006a3a50: beq $a0, $v1, 0x6a3acc
    a1 = s0;                                                    // 0x006a3a54: move $a1, $s0
    v1 = 0x66;                                                  // 0x006a3a58: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x6a3a6c;                          // 0x006a3a5c: beq $a0, $v1, 0x6a3a6c
    /* nop */                                                   // 0x006a3a60: nop 
    goto label_0x6a3ee0;                                        // 0x006a3a64: b 0x6a3ee0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a3a68: ld $ra, 0x20($sp)
label_0x6a3a6c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006a3a6c: lbu $v1, 9($s0)
    v0 = 6;                                                     // 0x006a3a70: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6a3a98;                          // 0x006a3a74: bne $v1, $v0, 0x6a3a98
    a0 = 8;                                                     // 0x006a3a78: addiu $a0, $zero, 8
    a0 = 0x4e;                                                  // 0x006a3a7c: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x006a3a80: move $a1, $s0
    a2 = 4;                                                     // 0x006a3a84: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006a3a88: move $a3, $zero
    func_0057d9a0();  // 57d9a0                                 // 0x006a3a8c: jal 0x57d9a0
    t0 = 0x10;                                                  // 0x006a3a90: addiu $t0, $zero, 0x10
    a0 = 8;                                                     // 0x006a3a94: addiu $a0, $zero, 8
label_0x6a3a98:
    a1 = s0;                                                    // 0x006a3a98: move $a1, $s0
    a2 = 0;                                                     // 0x006a3a9c: move $a2, $zero
    a3 = 1;                                                     // 0x006a3aa0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3aa4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3aa8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006a3aac: move $a1, $s0
    a0 = 0x52;                                                  // 0x006a3ab0: addiu $a0, $zero, 0x52
    FPU_F12 = FPU_F20;                                          // 0x006a3ab4: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006a3ab8: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006a3abc: jal 0x57d7b0
    a3 = 0;                                                     // 0x006a3ac0: move $a3, $zero
    goto label_0x6a3edc;                                        // 0x006a3ac4: b 0x6a3edc
    /* nop */                                                   // 0x006a3ac8: nop 
label_0x6a3acc:
    a0 = 8;                                                     // 0x006a3acc: addiu $a0, $zero, 8
    a2 = 0;                                                     // 0x006a3ad0: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3ad4: jal 0x57d840
    a3 = 1;                                                     // 0x006a3ad8: addiu $a3, $zero, 1
    goto label_0x6a3edc;                                        // 0x006a3adc: b 0x6a3edc
    /* nop */                                                   // 0x006a3ae0: nop 
label_0x6a3ae4:
    a0 = 0x82;                                                  // 0x006a3ae4: addiu $a0, $zero, 0x82
    a1 = s0;                                                    // 0x006a3ae8: move $a1, $s0
    a2 = 0;                                                     // 0x006a3aec: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3af0: jal 0x57d840
    a3 = 1;                                                     // 0x006a3af4: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x006a3af8: move $a1, $s0
    a0 = 0xc2;                                                  // 0x006a3afc: addiu $a0, $zero, 0xc2
    FPU_F12 = FPU_F20;                                          // 0x006a3b00: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006a3b04: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3b08: jal 0x57d840
    a3 = 1;                                                     // 0x006a3b0c: addiu $a3, $zero, 1
    goto label_0x6a3edc;                                        // 0x006a3b10: b 0x6a3edc
    /* nop */                                                   // 0x006a3b14: nop 
label_0x6a3b18:
    a0 = 0x24;                                                  // 0x006a3b18: addiu $a0, $zero, 0x24
    a1 = s0;                                                    // 0x006a3b1c: move $a1, $s0
    a2 = 0;                                                     // 0x006a3b20: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3b24: jal 0x57d840
    a3 = 1;                                                     // 0x006a3b28: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x006a3b2c: move $a1, $s0
    a0 = 0x56;                                                  // 0x006a3b30: addiu $a0, $zero, 0x56
    FPU_F12 = FPU_F20;                                          // 0x006a3b34: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006a3b38: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3b3c: jal 0x57d840
    a3 = 1;                                                     // 0x006a3b40: addiu $a3, $zero, 1
    goto label_0x6a3edc;                                        // 0x006a3b44: b 0x6a3edc
    /* nop */                                                   // 0x006a3b48: nop 
label_0x6a3b4c:
    a0 = 4;                                                     // 0x006a3b4c: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006a3b50: move $a1, $s0
    a2 = 0;                                                     // 0x006a3b54: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3b58: jal 0x57d840
    a3 = 1;                                                     // 0x006a3b5c: addiu $a3, $zero, 1
    a0 = 0x30;                                                  // 0x006a3b60: addiu $a0, $zero, 0x30
    a1 = s0;                                                    // 0x006a3b64: move $a1, $s0
    a2 = 0;                                                     // 0x006a3b68: move $a2, $zero
    a3 = 1;                                                     // 0x006a3b6c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3b70: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3b74: mov.s $f12, $f20
    a0 = 0x40;                                                  // 0x006a3b78: addiu $a0, $zero, 0x40
    a1 = s0;                                                    // 0x006a3b7c: move $a1, $s0
    a2 = 9;                                                     // 0x006a3b80: addiu $a2, $zero, 9
    a3 = 0;                                                     // 0x006a3b84: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x006a3b88: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3b8c: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x006a3b90: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x006a3b94: move $a1, $s0
    a2 = 0;                                                     // 0x006a3b98: move $a2, $zero
    a3 = 1;                                                     // 0x006a3b9c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3ba0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3ba4: mov.s $f12, $f20
    a0 = 0x42;                                                  // 0x006a3ba8: addiu $a0, $zero, 0x42
    a1 = s0;                                                    // 0x006a3bac: move $a1, $s0
    a2 = 4;                                                     // 0x006a3bb0: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006a3bb4: move $a3, $zero
    t0 = 0x10;                                                  // 0x006a3bb8: addiu $t0, $zero, 0x10
    func_0057d9a0();  // 57d9a0                                 // 0x006a3bbc: jal 0x57d9a0
    FPU_F12 = FPU_F20;                                          // 0x006a3bc0: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x006a3bc4: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x006a3bc8: move $a1, $s0
    a2 = 4;                                                     // 0x006a3bcc: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006a3bd0: move $a3, $zero
    t0 = 0x10;                                                  // 0x006a3bd4: addiu $t0, $zero, 0x10
    func_0057d9a0();  // 57d9a0                                 // 0x006a3bd8: jal 0x57d9a0
    FPU_F12 = FPU_F20;                                          // 0x006a3bdc: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x006a3be0: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x006a3be4: move $a1, $s0
    a2 = 4;                                                     // 0x006a3be8: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006a3bec: move $a3, $zero
    t0 = 0x10;                                                  // 0x006a3bf0: addiu $t0, $zero, 0x10
    func_0057d9a0();  // 57d9a0                                 // 0x006a3bf4: jal 0x57d9a0
    FPU_F12 = FPU_F20;                                          // 0x006a3bf8: mov.s $f12, $f20
    a0 = 0x44;                                                  // 0x006a3bfc: addiu $a0, $zero, 0x44
    a1 = s0;                                                    // 0x006a3c00: move $a1, $s0
    a2 = 0;                                                     // 0x006a3c04: move $a2, $zero
    a3 = 0x46;                                                  // 0x006a3c08: addiu $a3, $zero, 0x46
    func_0057dc40();  // 57dc40                                 // 0x006a3c0c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006a3c10: mov.s $f12, $f20
    a0 = 0x72;                                                  // 0x006a3c14: addiu $a0, $zero, 0x72
    a1 = s0;                                                    // 0x006a3c18: move $a1, $s0
    a2 = 0;                                                     // 0x006a3c1c: move $a2, $zero
    a3 = 1;                                                     // 0x006a3c20: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3c24: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3c28: mov.s $f12, $f20
    a0 = 0x86;                                                  // 0x006a3c2c: addiu $a0, $zero, 0x86
    a1 = s0;                                                    // 0x006a3c30: move $a1, $s0
    a2 = 0;                                                     // 0x006a3c34: move $a2, $zero
    a3 = 1;                                                     // 0x006a3c38: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3c3c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3c40: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006a3c44: move $a1, $s0
    a0 = 0xac;                                                  // 0x006a3c48: addiu $a0, $zero, 0xac
    FPU_F12 = FPU_F20;                                          // 0x006a3c4c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006a3c50: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3c54: jal 0x57d840
    a3 = 1;                                                     // 0x006a3c58: addiu $a3, $zero, 1
    goto label_0x6a3edc;                                        // 0x006a3c5c: b 0x6a3edc
    /* nop */                                                   // 0x006a3c60: nop 
label_0x6a3c64:
    a0 = 0x12;                                                  // 0x006a3c64: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x006a3c68: move $a1, $s0
    a2 = 0;                                                     // 0x006a3c6c: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006a3c70: jal 0x57dc40
    a3 = 0x8a;                                                  // 0x006a3c74: addiu $a3, $zero, 0x8a
    a0 = 0x14;                                                  // 0x006a3c78: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x006a3c7c: move $a1, $s0
    a2 = 0;                                                     // 0x006a3c80: move $a2, $zero
    a3 = 1;                                                     // 0x006a3c84: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3c88: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3c8c: mov.s $f12, $f20
    a0 = 0x14;                                                  // 0x006a3c90: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x006a3c94: move $a1, $s0
    a2 = 1;                                                     // 0x006a3c98: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x006a3c9c: move $a3, $zero
    t0 = 0x11;                                                  // 0x006a3ca0: addiu $t0, $zero, 0x11
    func_0057d9a0();  // 57d9a0                                 // 0x006a3ca4: jal 0x57d9a0
    FPU_F12 = FPU_F20;                                          // 0x006a3ca8: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x006a3cac: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x006a3cb0: move $a1, $s0
    a2 = 2;                                                     // 0x006a3cb4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006a3cb8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006a3cbc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006a3cc0: mov.s $f12, $f20
    a0 = 0x54;                                                  // 0x006a3cc4: addiu $a0, $zero, 0x54
    a1 = s0;                                                    // 0x006a3cc8: move $a1, $s0
    a2 = 0;                                                     // 0x006a3ccc: move $a2, $zero
    a3 = 1;                                                     // 0x006a3cd0: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3cd4: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3cd8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006a3cdc: move $a1, $s0
    a0 = 0x4a;                                                  // 0x006a3ce0: addiu $a0, $zero, 0x4a
    FPU_F12 = FPU_F20;                                          // 0x006a3ce4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006a3ce8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006a3cec: jal 0x57dc40
    a3 = 0x47;                                                  // 0x006a3cf0: addiu $a3, $zero, 0x47
    goto label_0x6a3edc;                                        // 0x006a3cf4: b 0x6a3edc
    /* nop */                                                   // 0x006a3cf8: nop 
label_0x6a3cfc:
    a0 = 0x32;                                                  // 0x006a3cfc: addiu $a0, $zero, 0x32
    a2 = 5;                                                     // 0x006a3d00: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x006a3d04: jal 0x57d7b0
    a3 = 0;                                                     // 0x006a3d08: move $a3, $zero
    goto label_0x6a3edc;                                        // 0x006a3d0c: b 0x6a3edc
    /* nop */                                                   // 0x006a3d10: nop 
label_0x6a3d14:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006a3d14: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x006a3d18: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6a3d3c;                          // 0x006a3d1c: bne $v1, $v0, 0x6a3d3c
    a1 = s0;                                                    // 0x006a3d20: move $a1, $s0
    a0 = 0xa;                                                   // 0x006a3d24: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x006a3d28: move $a1, $s0
    a2 = 6;                                                     // 0x006a3d2c: addiu $a2, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x006a3d30: jal 0x57d7b0
    a3 = 0;                                                     // 0x006a3d34: move $a3, $zero
    a1 = s0;                                                    // 0x006a3d38: move $a1, $s0
label_0x6a3d3c:
    a0 = 0x36;                                                  // 0x006a3d3c: addiu $a0, $zero, 0x36
    FPU_F12 = FPU_F20;                                          // 0x006a3d40: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006a3d44: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3d48: jal 0x57d840
    a3 = 1;                                                     // 0x006a3d4c: addiu $a3, $zero, 1
    goto label_0x6a3edc;                                        // 0x006a3d50: b 0x6a3edc
    /* nop */                                                   // 0x006a3d54: nop 
label_0x6a3d58:
    a0 = 0xc;                                                   // 0x006a3d58: addiu $a0, $zero, 0xc
    a1 = s0;                                                    // 0x006a3d5c: move $a1, $s0
    a2 = 0;                                                     // 0x006a3d60: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006a3d64: jal 0x57d840
    a3 = 1;                                                     // 0x006a3d68: addiu $a3, $zero, 1
    a0 = 0x3c;                                                  // 0x006a3d6c: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x006a3d70: move $a1, $s0
    a2 = 0;                                                     // 0x006a3d74: move $a2, $zero
    a3 = 1;                                                     // 0x006a3d78: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3d7c: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3d80: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006a3d84: move $a1, $s0
    a0 = 0xa;                                                   // 0x006a3d88: addiu $a0, $zero, 0xa
    FPU_F12 = FPU_F20;                                          // 0x006a3d8c: mov.s $f12, $f20
    a2 = 7;                                                     // 0x006a3d90: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x006a3d94: jal 0x57d7b0
    a3 = 0;                                                     // 0x006a3d98: move $a3, $zero
    goto label_0x6a3edc;                                        // 0x006a3d9c: b 0x6a3edc
    /* nop */                                                   // 0x006a3da0: nop 
label_0x6a3da4:
    a0 = 0xe;                                                   // 0x006a3da4: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x006a3da8: move $a1, $s0
    a2 = 0xa;                                                   // 0x006a3dac: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x006a3db0: jal 0x57d7b0
    a3 = 0;                                                     // 0x006a3db4: move $a3, $zero
    a0 = 0x4a;                                                  // 0x006a3db8: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x006a3dbc: move $a1, $s0
    a2 = 0xa;                                                   // 0x006a3dc0: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a3dc4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006a3dc8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006a3dcc: mov.s $f12, $f20
    a0 = 0x90;                                                  // 0x006a3dd0: addiu $a0, $zero, 0x90
    a1 = s0;                                                    // 0x006a3dd4: move $a1, $s0
    a2 = 0xa;                                                   // 0x006a3dd8: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a3ddc: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006a3de0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006a3de4: mov.s $f12, $f20
    a0 = 0xde;                                                  // 0x006a3de8: addiu $a0, $zero, 0xde
    a1 = s0;                                                    // 0x006a3dec: move $a1, $s0
    a2 = 0xa;                                                   // 0x006a3df0: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x006a3df4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006a3df8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006a3dfc: mov.s $f12, $f20
    a0 = 0xa;                                                   // 0x006a3e00: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x006a3e04: move $a1, $s0
    a2 = 0x10;                                                  // 0x006a3e08: addiu $a2, $zero, 0x10
    a3 = 0;                                                     // 0x006a3e0c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006a3e10: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006a3e14: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x006a3e18: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x006a3e1c: move $a1, $s0
    a2 = 0;                                                     // 0x006a3e20: move $a2, $zero
    a3 = 1;                                                     // 0x006a3e24: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3e28: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3e2c: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x006a3e30: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x006a3e34: move $a1, $s0
    a2 = 0;                                                     // 0x006a3e38: move $a2, $zero
    a3 = 1;                                                     // 0x006a3e3c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3e40: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3e44: mov.s $f12, $f20
    a0 = 0x9e;                                                  // 0x006a3e48: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x006a3e4c: move $a1, $s0
    a2 = 0;                                                     // 0x006a3e50: move $a2, $zero
    a3 = 1;                                                     // 0x006a3e54: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3e58: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3e5c: mov.s $f12, $f20
    a0 = 0xec;                                                  // 0x006a3e60: addiu $a0, $zero, 0xec
    a1 = s0;                                                    // 0x006a3e64: move $a1, $s0
    a2 = 0;                                                     // 0x006a3e68: move $a2, $zero
    a3 = 1;                                                     // 0x006a3e6c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3e70: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3e74: mov.s $f12, $f20
    a0 = 0x11c;                                                 // 0x006a3e78: addiu $a0, $zero, 0x11c
    a1 = s0;                                                    // 0x006a3e7c: move $a1, $s0
    a2 = 0;                                                     // 0x006a3e80: move $a2, $zero
    a3 = 1;                                                     // 0x006a3e84: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3e88: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3e8c: mov.s $f12, $f20
    a0 = 0x152;                                                 // 0x006a3e90: addiu $a0, $zero, 0x152
    a1 = s0;                                                    // 0x006a3e94: move $a1, $s0
    a2 = 0;                                                     // 0x006a3e98: move $a2, $zero
    a3 = 1;                                                     // 0x006a3e9c: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006a3ea0: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006a3ea4: mov.s $f12, $f20
    a0 = 0x172;                                                 // 0x006a3ea8: addiu $a0, $zero, 0x172
    a1 = s0;                                                    // 0x006a3eac: move $a1, $s0
    a2 = 0xf;                                                   // 0x006a3eb0: addiu $a2, $zero, 0xf
    a3 = 0;                                                     // 0x006a3eb4: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006a3eb8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006a3ebc: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006a3ec0: move $a1, $s0
    a0 = 0x172;                                                 // 0x006a3ec4: addiu $a0, $zero, 0x172
    FPU_F12 = FPU_F20;                                          // 0x006a3ec8: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006a3ecc: move $a2, $zero
    a3 = 0;                                                     // 0x006a3ed0: move $a3, $zero
    func_0057d9a0();  // 57d9a0                                 // 0x006a3ed4: jal 0x57d9a0
    t0 = 0x11;                                                  // 0x006a3ed8: addiu $t0, $zero, 0x11
label_0x6a3edc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006a3edc: ld $ra, 0x20($sp)
label_0x6a3ee0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006a3ee0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006a3ee4: lq $s0, 0x10($sp)
    return;                                                     // 0x006a3ee8: jr $ra
    sp = sp + 0x30;                                             // 0x006a3eec: addiu $sp, $sp, 0x30
}