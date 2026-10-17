void func_005c2a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005c2a10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c2a14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c2a18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c2a1c: sq $s0, 0($sp)
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2a20: lw $a1, -0x5c20($gp)
    v1 = *(int8_t*)((a1) + 0x4d);                               // 0x005c2a24: lb $v1, 0x4d($a1)
    at = ((unsigned)v1 < (unsigned)0x19) ? 1 : 0;               // 0x005c2a28: sltiu $at, $v1, 0x19
    if (at == 0) goto label_0x5c2c90;                           // 0x005c2a2c: beqz $at, 0x5c2c90
    a0 = 0x60 << 16;                                            // 0x005c2a30: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005c2a34: sll $v1, $v1, 2
    a0 = 0x005fc590;  // a0 + -0x3a70                           // 0x005c2a38: addiu $a0, $a0, -0x3a70
    v1 = v1 + a0;                                               // 0x005c2a3c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c2a40: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c2a44: jr $v1
    /* nop */                                                   // 0x005c2a48: nop 
label_0x5c2a4c:
    func_005c2d70();  // 5c2d70                                 // 0x005c2a4c: jal 0x5c2d70
    /* nop */                                                   // 0x005c2a50: nop 
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2a54: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2a58: nop 
    goto label_0x5c2c9c;                                        // 0x005c2a5c: b 0x5c2c9c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c2a60: ld $ra, 0x20($sp)
label_0x5c2a64:
    func_005c3200();  // 5c3200                                 // 0x005c2a64: jal 0x5c3200
    /* nop */                                                   // 0x005c2a68: nop 
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2a6c: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2a70: nop 
    goto label_0x5c2c98;                                        // 0x005c2a74: b 0x5c2c98
    /* nop */                                                   // 0x005c2a78: nop 
label_0x5c2a7c:
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2a7c: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2a80: nop 
    func_005c3060();  // 5c3060                                 // 0x005c2a84: jal 0x5c3060
    /* nop */                                                   // 0x005c2a88: nop 
    goto label_0x5c2c98;                                        // 0x005c2a8c: b 0x5c2c98
    /* nop */                                                   // 0x005c2a90: nop 
label_0x5c2a94:
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2a94: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2a98: nop 
    func_005c32c0();  // 5c32c0                                 // 0x005c2a9c: jal 0x5c32c0
    /* nop */                                                   // 0x005c2aa0: nop 
    goto label_0x5c2c98;                                        // 0x005c2aa4: b 0x5c2c98
    /* nop */                                                   // 0x005c2aa8: nop 
label_0x5c2aac:
    a0 = a1 + 0xabc;                                            // 0x005c2aac: addiu $a0, $a1, 0xabc
    a2 = 0xc4;                                                  // 0x005c2ab0: addiu $a2, $zero, 0xc4
    func_005c33e0();  // 5c33e0                                 // 0x005c2ab4: jal 0x5c33e0
    a1 = 0x157;                                                 // 0x005c2ab8: addiu $a1, $zero, 0x157
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2abc: lw $v0, -0x5c20($gp)
    a1 = 0x157;                                                 // 0x005c2ac0: addiu $a1, $zero, 0x157
    a2 = 0xe0;                                                  // 0x005c2ac4: addiu $a2, $zero, 0xe0
    func_005c33e0();  // 5c33e0                                 // 0x005c2ac8: jal 0x5c33e0
    a0 = v0 + 0xac0;                                            // 0x005c2acc: addiu $a0, $v0, 0xac0
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2ad0: lw $v0, -0x5c20($gp)
    a1 = 0x157;                                                 // 0x005c2ad4: addiu $a1, $zero, 0x157
    a2 = 0xfc;                                                  // 0x005c2ad8: addiu $a2, $zero, 0xfc
    func_005c33e0();  // 5c33e0                                 // 0x005c2adc: jal 0x5c33e0
    a0 = v0 + 0xac4;                                            // 0x005c2ae0: addiu $a0, $v0, 0xac4
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2ae4: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2ae8: nop 
    goto label_0x5c2c98;                                        // 0x005c2aec: b 0x5c2c98
    /* nop */                                                   // 0x005c2af0: nop 
label_0x5c2af4:
    a0 = a1 + 0xac8;                                            // 0x005c2af4: addiu $a0, $a1, 0xac8
    a2 = 0xc4;                                                  // 0x005c2af8: addiu $a2, $zero, 0xc4
    func_005c33e0();  // 5c33e0                                 // 0x005c2afc: jal 0x5c33e0
    a1 = 0x157;                                                 // 0x005c2b00: addiu $a1, $zero, 0x157
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2b04: lw $v0, -0x5c20($gp)
    a1 = 0x157;                                                 // 0x005c2b08: addiu $a1, $zero, 0x157
    a2 = 0xfc;                                                  // 0x005c2b0c: addiu $a2, $zero, 0xfc
    func_005c33e0();  // 5c33e0                                 // 0x005c2b10: jal 0x5c33e0
    a0 = v0 + 0xacc;                                            // 0x005c2b14: addiu $a0, $v0, 0xacc
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2b18: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2b1c: nop 
    goto label_0x5c2c98;                                        // 0x005c2b20: b 0x5c2c98
    /* nop */                                                   // 0x005c2b24: nop 
label_0x5c2b28:
    a0 = a1 + 0x8bc;                                            // 0x005c2b28: addiu $a0, $a1, 0x8bc
    a2 = 0x115;                                                 // 0x005c2b2c: addiu $a2, $zero, 0x115
    a1 = 0x60 << 16;                                            // 0x005c2b30: lui $a1, 0x60
    a3 = 0xe0;                                                  // 0x005c2b34: addiu $a3, $zero, 0xe0
    a1 = 0x005fc510;  // a1 + -0x3af0                           // 0x005c2b38: addiu $a1, $a1, -0x3af0
    func_005c3740();  // 5c3740                                 // 0x005c2b3c: jal 0x5c3740
    t0 = 0x18;                                                  // 0x005c2b40: addiu $t0, $zero, 0x18
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2b44: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2b48: nop 
    goto label_0x5c2c98;                                        // 0x005c2b4c: b 0x5c2c98
    /* nop */                                                   // 0x005c2b50: nop 
label_0x5c2b54:
    a0 = a1 + 0xad0;                                            // 0x005c2b54: addiu $a0, $a1, 0xad0
    a2 = 0x115;                                                 // 0x005c2b58: addiu $a2, $zero, 0x115
    a1 = 0x60 << 16;                                            // 0x005c2b5c: lui $a1, 0x60
    a3 = 0xe0;                                                  // 0x005c2b60: addiu $a3, $zero, 0xe0
    a1 = 0x005fc530;  // a1 + -0x3ad0                           // 0x005c2b64: addiu $a1, $a1, -0x3ad0
    func_005c3740();  // 5c3740                                 // 0x005c2b68: jal 0x5c3740
    t0 = 0x18;                                                  // 0x005c2b6c: addiu $t0, $zero, 0x18
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2b70: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2b74: nop 
    goto label_0x5c2c98;                                        // 0x005c2b78: b 0x5c2c98
    /* nop */                                                   // 0x005c2b7c: nop 
label_0x5c2b80:
    s0 = 0;                                                     // 0x005c2b80: move $s0, $zero
label_0x5c2b84:
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2b84: lw $a1, -0x5c20($gp)
    v1 = *(int8_t*)((a1) + 0x1e);                               // 0x005c2b88: lb $v1, 0x1e($a1)
    v0 = *(int8_t*)((a1) + 0x24);                               // 0x005c2b8c: lb $v0, 0x24($a1)
    s1 = v1 + s0;                                               // 0x005c2b90: addu $s1, $v1, $s0
    at = (s1 < v0) ? 1 : 0;                                     // 0x005c2b94: slt $at, $s1, $v0
    if (at == 0) goto label_0x5c2be4;                           // 0x005c2b98: beqz $at, 0x5c2be4
    v0 = 0x1340;                                                // 0x005c2b9c: addiu $v0, $zero, 0x1340
    a0 = a1 + 0x1180;                                           // 0x005c2ba0: addiu $a0, $a1, 0x1180
    v0 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x005c2ba4: mult $v0, $s1, $v0
    at = 0 | 0xaf00;                                            // 0x005c2ba8: ori $at, $zero, 0xaf00
    v0 = a1 + v0;                                               // 0x005c2bac: addu $v0, $a1, $v0
    func_005be6f0();  // 5be6f0                                 // 0x005c2bb0: jal 0x5be6f0
    a1 = v0 + at;                                               // 0x005c2bb4: addu $a1, $v0, $at
    a0 = v0;                                                    // 0x005c2bb8: move $a0, $v0
    a1 = s1;                                                    // 0x005c2bbc: move $a1, $s1
    v0 = s0 << 3;                                               // 0x005c2bc0: sll $v0, $s0, 3
    a2 = 0x65;                                                  // 0x005c2bc4: addiu $a2, $zero, 0x65
    v0 = v0 - s0;                                               // 0x005c2bc8: subu $v0, $v0, $s0
    t0 = 0x26;                                                  // 0x005c2bcc: addiu $t0, $zero, 0x26
    v0 = v0 << 2;                                               // 0x005c2bd0: sll $v0, $v0, 2
    v0 = v0 + 0xc4;                                             // 0x005c2bd4: addiu $v0, $v0, 0xc4
    a3 = (int64_t)v0 << 0x30;                                   // 0x005c2bd8: dsll32 $a3, $v0, 0x10
    func_005c3660();  // 5c3660                                 // 0x005c2bdc: jal 0x5c3660
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005c2be0: dsra32 $a3, $a3, 0x10
label_0x5c2be4:
    s0 = s0 + 1;                                                // 0x005c2be4: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x005c2be8: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x5c2b84;                           // 0x005c2bec: bnez $v0, 0x5c2b84
    /* nop */                                                   // 0x005c2bf0: nop 
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2bf4: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2bf8: nop 
    goto label_0x5c2c98;                                        // 0x005c2bfc: b 0x5c2c98
    /* nop */                                                   // 0x005c2c00: nop 
label_0x5c2c04:
    a0 = a1 + 0xed8;                                            // 0x005c2c04: addiu $a0, $a1, 0xed8
    a2 = 0x157;                                                 // 0x005c2c08: addiu $a2, $zero, 0x157
    a1 = 0x60 << 16;                                            // 0x005c2c0c: lui $a1, 0x60
    a3 = 0xba;                                                  // 0x005c2c10: addiu $a3, $zero, 0xba
    a1 = 0x005fc550;  // a1 + -0x3ab0                           // 0x005c2c14: addiu $a1, $a1, -0x3ab0
    func_005c3740();  // 5c3740                                 // 0x005c2c18: jal 0x5c3740
    t0 = 0x12;                                                  // 0x005c2c1c: addiu $t0, $zero, 0x12
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2c20: lw $v0, -0x5c20($gp)
    a1 = 0x60 << 16;                                            // 0x005c2c24: lui $a1, 0x60
    a1 = 0x005fc570;  // a1 + -0x3a90                           // 0x005c2c28: addiu $a1, $a1, -0x3a90
    a2 = 0x157;                                                 // 0x005c2c2c: addiu $a2, $zero, 0x157
    a3 = 0xea;                                                  // 0x005c2c30: addiu $a3, $zero, 0xea
    t0 = 0x12;                                                  // 0x005c2c34: addiu $t0, $zero, 0x12
    func_005c3740();  // 5c3740                                 // 0x005c2c38: jal 0x5c3740
    a0 = v0 + 0xfd8;                                            // 0x005c2c3c: addiu $a0, $v0, 0xfd8
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2c40: lw $v0, -0x5c20($gp)
    a1 = 0x157;                                                 // 0x005c2c44: addiu $a1, $zero, 0x157
    a2 = 0xd2;                                                  // 0x005c2c48: addiu $a2, $zero, 0xd2
    func_005c34d0();  // 5c34d0                                 // 0x005c2c4c: jal 0x5c34d0
    a0 = v0 + 0xed4;                                            // 0x005c2c50: addiu $a0, $v0, 0xed4
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2c54: lw $v0, -0x5c20($gp)
    a1 = 0x157;                                                 // 0x005c2c58: addiu $a1, $zero, 0x157
    a2 = 0x102;                                                 // 0x005c2c5c: addiu $a2, $zero, 0x102
    func_005c34d0();  // 5c34d0                                 // 0x005c2c60: jal 0x5c34d0
    a0 = v0 + 0xed6;                                            // 0x005c2c64: addiu $a0, $v0, 0xed6
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2c68: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2c6c: nop 
    goto label_0x5c2c98;                                        // 0x005c2c70: b 0x5c2c98
    /* nop */                                                   // 0x005c2c74: nop 
label_0x5c2c78:
    func_005c3180();  // 5c3180                                 // 0x005c2c78: jal 0x5c3180
    /* nop */                                                   // 0x005c2c7c: nop 
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2c80: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2c84: nop 
    goto label_0x5c2c98;                                        // 0x005c2c88: b 0x5c2c98
    /* nop */                                                   // 0x005c2c8c: nop 
label_0x5c2c90:
    func_005c2cb0();  // 5c2cb0                                 // 0x005c2c90: jal 0x5c2cb0
    /* nop */                                                   // 0x005c2c94: nop 
label_0x5c2c98:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c2c98: ld $ra, 0x20($sp)
label_0x5c2c9c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c2c9c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c2ca0: lq $s0, 0($sp)
    return;                                                     // 0x005c2ca4: jr $ra
    sp = sp + 0x30;                                             // 0x005c2ca8: addiu $sp, $sp, 0x30
}