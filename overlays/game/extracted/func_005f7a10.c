void func_005f7a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005f7a10: addiu $sp, $sp, -0x70
    v1 = 1;                                                     // 0x005f7a14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005f7a18: sd $ra, 0x40($sp)
    t0 = sp + 0x68;                                             // 0x005f7a1c: addiu $t0, $sp, 0x68
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f7a20: sq $s2, 0x30($sp)
    a3 = sp + 0x60;                                             // 0x005f7a24: addiu $a3, $sp, 0x60
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f7a28: sq $s1, 0x20($sp)
    a2 = sp + 0x58;                                             // 0x005f7a2c: addiu $a2, $sp, 0x58
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f7a30: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f7a34: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005f7a38: move $s0, $a0
    a1 = g_00249bf8;  // Global at 0x00249bf8 (gp-0x74f8)       // 0x005f7a3c: ld $a1, -0x74f8($gp)
    *(uint64_t*)(t0) = a1;                                      // 0x005f7a40: sd $a1, 0($t0)
    a1 = g_00249c00;  // Global at 0x00249c00 (gp-0x74f0)       // 0x005f7a44: ld $a1, -0x74f0($gp)
    *(uint64_t*)(a3) = a1;                                      // 0x005f7a48: sd $a1, 0($a3)
    a1 = g_00249c08;  // Global at 0x00249c08 (gp-0x74e8)       // 0x005f7a4c: ld $a1, -0x74e8($gp)
    *(uint64_t*)(a2) = a1;                                      // 0x005f7a50: sd $a1, 0($a2)
    a1 = *(int8_t*)((a0) + 0x188);                              // 0x005f7a54: lb $a1, 0x188($a0)
    if (a1 != v1) goto label_0x5f7a68;                          // 0x005f7a58: bne $a1, $v1, 0x5f7a68
    FPU_F20 = FPU_F12;                                          // 0x005f7a5c: mov.s $f20, $f12
    goto label_0x5f7a6c;                                        // 0x005f7a60: b 0x5f7a6c
    v1 = 0;                                                     // 0x005f7a64: move $v1, $zero
label_0x5f7a68:
    v1 = 2;                                                     // 0x005f7a68: addiu $v1, $zero, 2
label_0x5f7a6c:
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x005f7a6c: lhu $a0, 0x1f2($s0)
    a2 = (int64_t)v1 << 0x38;                                   // 0x005f7a70: dsll32 $a2, $v1, 0x18
    v1 = 0xfd;                                                  // 0x005f7a74: addiu $v1, $zero, 0xfd
    if (a0 == v1) goto label_0x5f7d5c;                          // 0x005f7a78: beq $a0, $v1, 0x5f7d5c
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005f7a7c: dsra32 $a2, $a2, 0x18
    v1 = 0xfb;                                                  // 0x005f7a80: addiu $v1, $zero, 0xfb
    if (a0 == v1) goto label_0x5f7d3c;                          // 0x005f7a84: beq $a0, $v1, 0x5f7d3c
    v1 = 0xfa;                                                  // 0x005f7a88: addiu $v1, $zero, 0xfa
    if (a0 == v1) goto label_0x5f7d3c;                          // 0x005f7a8c: beq $a0, $v1, 0x5f7d3c
    /* nop */                                                   // 0x005f7a90: nop 
    v1 = 0xcc;                                                  // 0x005f7a94: addiu $v1, $zero, 0xcc
    if (a0 == v1) goto label_0x5f7cfc;                          // 0x005f7a98: beq $a0, $v1, 0x5f7cfc
    s1 = a1 << 2;                                               // 0x005f7a9c: sll $s1, $a1, 2
    v1 = 0xcb;                                                  // 0x005f7aa0: addiu $v1, $zero, 0xcb
    if (a0 == v1) goto label_0x5f7cd0;                          // 0x005f7aa4: beq $a0, $v1, 0x5f7cd0
    v1 = 0xca;                                                  // 0x005f7aa8: addiu $v1, $zero, 0xca
    if (a0 == v1) goto label_0x5f7ca8;                          // 0x005f7aac: beq $a0, $v1, 0x5f7ca8
    /* nop */                                                   // 0x005f7ab0: nop 
    v1 = 0xc9;                                                  // 0x005f7ab4: addiu $v1, $zero, 0xc9
    if (a0 == v1) goto label_0x5f7c88;                          // 0x005f7ab8: beq $a0, $v1, 0x5f7c88
    v1 = 0xc8;                                                  // 0x005f7abc: addiu $v1, $zero, 0xc8
    if (a0 == v1) goto label_0x5f7c5c;                          // 0x005f7ac0: beq $a0, $v1, 0x5f7c5c
    /* nop */                                                   // 0x005f7ac4: nop 
    v1 = 0x9c;                                                  // 0x005f7ac8: addiu $v1, $zero, 0x9c
    if (a0 == v1) goto label_0x5f7c34;                          // 0x005f7acc: beq $a0, $v1, 0x5f7c34
    v1 = 0x9a;                                                  // 0x005f7ad0: addiu $v1, $zero, 0x9a
    if (a0 == v1) goto label_0x5f7bd0;                          // 0x005f7ad4: beq $a0, $v1, 0x5f7bd0
    /* nop */                                                   // 0x005f7ad8: nop 
    v1 = 0x99;                                                  // 0x005f7adc: addiu $v1, $zero, 0x99
    if (a0 == v1) goto label_0x5f7ba4;                          // 0x005f7ae0: beq $a0, $v1, 0x5f7ba4
    v1 = 0x98;                                                  // 0x005f7ae4: addiu $v1, $zero, 0x98
    if (a0 == v1) goto label_0x5f7ba4;                          // 0x005f7ae8: beq $a0, $v1, 0x5f7ba4
    /* nop */                                                   // 0x005f7aec: nop 
    v1 = 0x97;                                                  // 0x005f7af0: addiu $v1, $zero, 0x97
    if (a0 == v1) goto label_0x5f7b58;                          // 0x005f7af4: beq $a0, $v1, 0x5f7b58
    v1 = 0x96;                                                  // 0x005f7af8: addiu $v1, $zero, 0x96
    if (a0 == v1) goto label_0x5f7b0c;                          // 0x005f7afc: beq $a0, $v1, 0x5f7b0c
    /* nop */                                                   // 0x005f7b00: nop 
    goto label_0x5f7d9c;                                        // 0x005f7b04: b 0x5f7d9c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005f7b08: ld $ra, 0x40($sp)
label_0x5f7b0c:
    v0 = a1 << 2;                                               // 0x005f7b0c: sll $v0, $a1, 2
    s2 = (int64_t)a2 << 0x38;                                   // 0x005f7b10: dsll32 $s2, $a2, 0x18
    v0 = v0 + sp;                                               // 0x005f7b14: addu $v0, $v0, $sp
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005f7b18: dsra32 $s2, $s2, 0x18
    s1 = *(int32_t*)((v0) + 0x68);                              // 0x005f7b1c: lw $s1, 0x68($v0)
    a0 = 0x5a;                                                  // 0x005f7b20: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x005f7b24: move $a1, $s0
    a3 = s2;                                                    // 0x005f7b28: move $a3, $s2
    FPU_F12 = FPU_F20;                                          // 0x005f7b2c: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7b30: jal 0x57d7b0
    a2 = s1;                                                    // 0x005f7b34: move $a2, $s1
    a1 = s0;                                                    // 0x005f7b38: move $a1, $s0
    a2 = s1;                                                    // 0x005f7b3c: move $a2, $s1
    a3 = s2;                                                    // 0x005f7b40: move $a3, $s2
    a0 = 0xaa;                                                  // 0x005f7b44: addiu $a0, $zero, 0xaa
    func_0057d7b0();  // 57d7b0                                 // 0x005f7b48: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7b4c: mov.s $f12, $f20
    goto label_0x5f7d98;                                        // 0x005f7b50: b 0x5f7d98
    /* nop */                                                   // 0x005f7b54: nop 
label_0x5f7b58:
    v0 = a1 << 2;                                               // 0x005f7b58: sll $v0, $a1, 2
    s2 = (int64_t)a2 << 0x38;                                   // 0x005f7b5c: dsll32 $s2, $a2, 0x18
    v0 = v0 + sp;                                               // 0x005f7b60: addu $v0, $v0, $sp
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005f7b64: dsra32 $s2, $s2, 0x18
    s1 = *(int32_t*)((v0) + 0x68);                              // 0x005f7b68: lw $s1, 0x68($v0)
    a0 = 0x14;                                                  // 0x005f7b6c: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x005f7b70: move $a1, $s0
    a3 = s2;                                                    // 0x005f7b74: move $a3, $s2
    FPU_F12 = FPU_F20;                                          // 0x005f7b78: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7b7c: jal 0x57d7b0
    a2 = s1;                                                    // 0x005f7b80: move $a2, $s1
    a1 = s0;                                                    // 0x005f7b84: move $a1, $s0
    a2 = s1;                                                    // 0x005f7b88: move $a2, $s1
    a3 = s2;                                                    // 0x005f7b8c: move $a3, $s2
    a0 = 0x46;                                                  // 0x005f7b90: addiu $a0, $zero, 0x46
    func_0057d7b0();  // 57d7b0                                 // 0x005f7b94: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7b98: mov.s $f12, $f20
    goto label_0x5f7d98;                                        // 0x005f7b9c: b 0x5f7d98
    /* nop */                                                   // 0x005f7ba0: nop 
label_0x5f7ba4:
    v0 = a1 << 2;                                               // 0x005f7ba4: sll $v0, $a1, 2
    a3 = (int64_t)a2 << 0x38;                                   // 0x005f7ba8: dsll32 $a3, $a2, 0x18
    v0 = v0 + sp;                                               // 0x005f7bac: addu $v0, $v0, $sp
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005f7bb0: dsra32 $a3, $a3, 0x18
    a2 = *(int32_t*)((v0) + 0x68);                              // 0x005f7bb4: lw $a2, 0x68($v0)
    a1 = s0;                                                    // 0x005f7bb8: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f7bbc: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7bc0: jal 0x57d7b0
    a0 = 0;                                                     // 0x005f7bc4: move $a0, $zero
    goto label_0x5f7d98;                                        // 0x005f7bc8: b 0x5f7d98
    /* nop */                                                   // 0x005f7bcc: nop 
label_0x5f7bd0:
    v0 = a1 << 2;                                               // 0x005f7bd0: sll $v0, $a1, 2
    s2 = (int64_t)a2 << 0x38;                                   // 0x005f7bd4: dsll32 $s2, $a2, 0x18
    v0 = v0 + sp;                                               // 0x005f7bd8: addu $v0, $v0, $sp
    s2 = (int64_t)s2 >> 0x38;                                   // 0x005f7bdc: dsra32 $s2, $s2, 0x18
    s1 = *(int32_t*)((v0) + 0x68);                              // 0x005f7be0: lw $s1, 0x68($v0)
    a0 = 8;                                                     // 0x005f7be4: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005f7be8: move $a1, $s0
    a3 = s2;                                                    // 0x005f7bec: move $a3, $s2
    FPU_F12 = FPU_F20;                                          // 0x005f7bf0: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7bf4: jal 0x57d7b0
    a2 = s1;                                                    // 0x005f7bf8: move $a2, $s1
    a2 = s1;                                                    // 0x005f7bfc: move $a2, $s1
    a3 = s2;                                                    // 0x005f7c00: move $a3, $s2
    a0 = 0x46;                                                  // 0x005f7c04: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x005f7c08: move $a1, $s0
    func_0057d7b0();  // 57d7b0                                 // 0x005f7c0c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7c10: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005f7c14: move $a1, $s0
    a0 = 0x82;                                                  // 0x005f7c18: addiu $a0, $zero, 0x82
    FPU_F12 = FPU_F20;                                          // 0x005f7c1c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005f7c20: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005f7c24: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7c28: move $a3, $zero
    goto label_0x5f7d98;                                        // 0x005f7c2c: b 0x5f7d98
    /* nop */                                                   // 0x005f7c30: nop 
label_0x5f7c34:
    v0 = a1 << 2;                                               // 0x005f7c34: sll $v0, $a1, 2
    a0 = 0xc;                                                   // 0x005f7c38: addiu $a0, $zero, 0xc
    v0 = v0 + sp;                                               // 0x005f7c3c: addu $v0, $v0, $sp
    a1 = s0;                                                    // 0x005f7c40: move $a1, $s0
    a2 = *(int32_t*)((v0) + 0x60);                              // 0x005f7c44: lw $a2, 0x60($v0)
    FPU_F12 = FPU_F20;                                          // 0x005f7c48: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7c4c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7c50: move $a3, $zero
    goto label_0x5f7d98;                                        // 0x005f7c54: b 0x5f7d98
    /* nop */                                                   // 0x005f7c58: nop 
label_0x5f7c5c:
    v0 = a1 << 2;                                               // 0x005f7c5c: sll $v0, $a1, 2
    a3 = (int64_t)a2 << 0x38;                                   // 0x005f7c60: dsll32 $a3, $a2, 0x18
    v0 = v0 + sp;                                               // 0x005f7c64: addu $v0, $v0, $sp
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005f7c68: dsra32 $a3, $a3, 0x18
    a2 = *(int32_t*)((v0) + 0x68);                              // 0x005f7c6c: lw $a2, 0x68($v0)
    a1 = s0;                                                    // 0x005f7c70: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f7c74: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7c78: jal 0x57d7b0
    a0 = 0xc;                                                   // 0x005f7c7c: addiu $a0, $zero, 0xc
    goto label_0x5f7d98;                                        // 0x005f7c80: b 0x5f7d98
    /* nop */                                                   // 0x005f7c84: nop 
label_0x5f7c88:
    a1 = s0;                                                    // 0x005f7c88: move $a1, $s0
    a0 = 0x1e;                                                  // 0x005f7c8c: addiu $a0, $zero, 0x1e
    FPU_F12 = FPU_F20;                                          // 0x005f7c90: mov.s $f12, $f20
    a2 = 0xb;                                                   // 0x005f7c94: addiu $a2, $zero, 0xb
    func_0057d7b0();  // 57d7b0                                 // 0x005f7c98: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7c9c: move $a3, $zero
    goto label_0x5f7d98;                                        // 0x005f7ca0: b 0x5f7d98
    /* nop */                                                   // 0x005f7ca4: nop 
label_0x5f7ca8:
    v0 = a1 << 2;                                               // 0x005f7ca8: sll $v0, $a1, 2
    a0 = 0xc;                                                   // 0x005f7cac: addiu $a0, $zero, 0xc
    v0 = v0 + sp;                                               // 0x005f7cb0: addu $v0, $v0, $sp
    a1 = s0;                                                    // 0x005f7cb4: move $a1, $s0
    a2 = *(int32_t*)((v0) + 0x60);                              // 0x005f7cb8: lw $a2, 0x60($v0)
    FPU_F12 = FPU_F20;                                          // 0x005f7cbc: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7cc0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7cc4: move $a3, $zero
    goto label_0x5f7d98;                                        // 0x005f7cc8: b 0x5f7d98
    /* nop */                                                   // 0x005f7ccc: nop 
label_0x5f7cd0:
    v0 = a1 << 2;                                               // 0x005f7cd0: sll $v0, $a1, 2
    a3 = (int64_t)a2 << 0x38;                                   // 0x005f7cd4: dsll32 $a3, $a2, 0x18
    v0 = v0 + sp;                                               // 0x005f7cd8: addu $v0, $v0, $sp
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005f7cdc: dsra32 $a3, $a3, 0x18
    a2 = *(int32_t*)((v0) + 0x68);                              // 0x005f7ce0: lw $a2, 0x68($v0)
    a1 = s0;                                                    // 0x005f7ce4: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x005f7ce8: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7cec: jal 0x57d7b0
    a0 = 0x22;                                                  // 0x005f7cf0: addiu $a0, $zero, 0x22
    goto label_0x5f7d98;                                        // 0x005f7cf4: b 0x5f7d98
    /* nop */                                                   // 0x005f7cf8: nop 
label_0x5f7cfc:
    a0 = 0;                                                     // 0x005f7cfc: move $a0, $zero
    v0 = s1 + sp;                                               // 0x005f7d00: addu $v0, $s1, $sp
    a1 = s0;                                                    // 0x005f7d04: move $a1, $s0
    a2 = *(int32_t*)((v0) + 0x58);                              // 0x005f7d08: lw $a2, 0x58($v0)
    a3 = 0;                                                     // 0x005f7d0c: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f7d10: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7d14: mov.s $f12, $f20
    v0 = s1 + sp;                                               // 0x005f7d18: addu $v0, $s1, $sp
    a1 = s0;                                                    // 0x005f7d1c: move $a1, $s0
    a2 = *(int32_t*)((v0) + 0x60);                              // 0x005f7d20: lw $a2, 0x60($v0)
    FPU_F12 = FPU_F20;                                          // 0x005f7d24: mov.s $f12, $f20
    a0 = 0x36;                                                  // 0x005f7d28: addiu $a0, $zero, 0x36
    func_0057d7b0();  // 57d7b0                                 // 0x005f7d2c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7d30: move $a3, $zero
    goto label_0x5f7d98;                                        // 0x005f7d34: b 0x5f7d98
    /* nop */                                                   // 0x005f7d38: nop 
label_0x5f7d3c:
    a1 = s0;                                                    // 0x005f7d3c: move $a1, $s0
    a0 = 0x36;                                                  // 0x005f7d40: addiu $a0, $zero, 0x36
    FPU_F12 = FPU_F20;                                          // 0x005f7d44: mov.s $f12, $f20
    a2 = 7;                                                     // 0x005f7d48: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005f7d4c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7d50: move $a3, $zero
    goto label_0x5f7d98;                                        // 0x005f7d54: b 0x5f7d98
    /* nop */                                                   // 0x005f7d58: nop 
label_0x5f7d5c:
    v0 = a1 << 2;                                               // 0x005f7d5c: sll $v0, $a1, 2
    a0 = 0x10;                                                  // 0x005f7d60: addiu $a0, $zero, 0x10
    v0 = v0 + sp;                                               // 0x005f7d64: addu $v0, $v0, $sp
    a1 = s0;                                                    // 0x005f7d68: move $a1, $s0
    s1 = *(int32_t*)((v0) + 0x60);                              // 0x005f7d6c: lw $s1, 0x60($v0)
    a3 = 0;                                                     // 0x005f7d70: move $a3, $zero
    FPU_F12 = FPU_F20;                                          // 0x005f7d74: mov.s $f12, $f20
    func_0057d7b0();  // 57d7b0                                 // 0x005f7d78: jal 0x57d7b0
    a2 = s1;                                                    // 0x005f7d7c: move $a2, $s1
    a1 = s0;                                                    // 0x005f7d80: move $a1, $s0
    a2 = s1;                                                    // 0x005f7d84: move $a2, $s1
    FPU_F12 = FPU_F20;                                          // 0x005f7d88: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x005f7d8c: addiu $a0, $zero, 0x1e
    func_0057d7b0();  // 57d7b0                                 // 0x005f7d90: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7d94: move $a3, $zero
label_0x5f7d98:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005f7d98: ld $ra, 0x40($sp)
label_0x5f7d9c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f7d9c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f7da0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f7da4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f7da8: lq $s0, 0x10($sp)
    return;                                                     // 0x005f7dac: jr $ra
    sp = sp + 0x70;                                             // 0x005f7db0: addiu $sp, $sp, 0x70
}