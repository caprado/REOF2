void func_00556b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00556b30: addiu $sp, $sp, -0x50
    at = 0x64 << 16;                                            // 0x00556b34: lui $at, 0x64
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00556b38: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00556b3c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00556b40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00556b44: sq $s0, 0($sp)
    v1 = g_00638c18;  // Global at 0x00638c18                   // 0x00556b48: lbu $v1, -0x73e8($at)
    if (v1 == 0) goto label_0x556d4c;                           // 0x00556b4c: beqz $v1, 0x556d4c
    at = 0x64 << 16;                                            // 0x00556b50: lui $at, 0x64
    v1 = 2;                                                     // 0x00556b54: addiu $v1, $zero, 2
    a0 = g_00638ca6;  // Global at 0x00638ca6                   // 0x00556b58: lhu $a0, -0x735a($at)
    if (a0 != v1) goto label_0x556d38;                          // 0x00556b5c: bne $a0, $v1, 0x556d38
    /* nop */                                                   // 0x00556b60: nop 
    at = 0x64 << 16;                                            // 0x00556b64: lui $at, 0x64
    v1 = g_00638cac;  // Global at 0x00638cac                   // 0x00556b68: lb $v1, -0x7354($at)
    if (v1 != 0) goto label_0x556d38;                           // 0x00556b6c: bnez $v1, 0x556d38
    /* nop */                                                   // 0x00556b70: nop 
    a1 = 0x67 << 16;                                            // 0x00556b74: lui $a1, 0x67
    a0 = sp + 0x4f;                                             // 0x00556b78: addiu $a0, $sp, 0x4f
    func_005582e0();  // 5582e0                                 // 0x00556b7c: jal 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00556b80: addiu $a1, $a1, 0x1c50
    a0 = sp + 0x4e;                                             // 0x00556b84: addiu $a0, $sp, 0x4e
    func_005582e0();  // 5582e0                                 // 0x00556b88: jal 0x5582e0
    a1 = v0;                                                    // 0x00556b8c: move $a1, $v0
    a3 = *(uint8_t*)((sp) + 0x4f);                              // 0x00556b90: lbu $a3, 0x4f($sp)
    a1 = v0;                                                    // 0x00556b94: move $a1, $v0
    a0 = 0x63 << 16;                                            // 0x00556b98: lui $a0, 0x63
    at = 3 << 16;                                               // 0x00556b9c: lui $at, 3
    v1 = *(uint8_t*)((sp) + 0x4e);                              // 0x00556ba0: lbu $v1, 0x4e($sp)
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x00556ba4: addiu $a0, $a0, 0x7cc0
    at = 0x00033544;  // at | 0x3544                            // 0x00556ba8: ori $at, $at, 0x3544
    v0 = a3 << 1;                                               // 0x00556bac: sll $v0, $a3, 1
    a2 = v0 + a3;                                               // 0x00556bb0: addu $a2, $v0, $a3
    v0 = v1 << 3;                                               // 0x00556bb4: sll $v0, $v1, 3
    v1 = v0 - v1;                                               // 0x00556bb8: subu $v1, $v0, $v1
    v0 = a2 << 7;                                               // 0x00556bbc: sll $v0, $a2, 7
    a2 = v0 + a3;                                               // 0x00556bc0: addu $a2, $v0, $a3
    v0 = v1 << 2;                                               // 0x00556bc4: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x00556bc8: addu $v0, $v1, $v0
    v1 = a2 << 3;                                               // 0x00556bcc: sll $v1, $a2, 3
    v0 = v0 << 3;                                               // 0x00556bd0: sll $v0, $v0, 3
    v1 = a0 + v1;                                               // 0x00556bd4: addu $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x00556bd8: addu $v0, $v0, $v1
    s1 = v0 + at;                                               // 0x00556bdc: addu $s1, $v0, $at
    *(uint8_t*)(s1) = a3;                                       // 0x00556be0: sb $a3, 0($s1)
    a0 = s1 + 0x10;                                             // 0x00556be4: addiu $a0, $s1, 0x10
    v0 = *(uint8_t*)((sp) + 0x4e);                              // 0x00556be8: lbu $v0, 0x4e($sp)
    func_00558310();  // 558310                                 // 0x00556bec: jal 0x558310
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x00556bf0: sb $v0, 1($s1)
    a0 = s1 + 4;                                                // 0x00556bf4: addiu $a0, $s1, 4
    func_00558310();  // 558310                                 // 0x00556bf8: jal 0x558310
    a1 = v0;                                                    // 0x00556bfc: move $a1, $v0
    a0 = s1 + 8;                                                // 0x00556c00: addiu $a0, $s1, 8
    func_00558310();  // 558310                                 // 0x00556c04: jal 0x558310
    a1 = v0;                                                    // 0x00556c08: move $a1, $v0
    a0 = s1 + 0xc;                                              // 0x00556c0c: addiu $a0, $s1, 0xc
    func_005582e0();  // 5582e0                                 // 0x00556c10: jal 0x5582e0
    a1 = v0;                                                    // 0x00556c14: move $a1, $v0
    a0 = s1 + 0x14;                                             // 0x00556c18: addiu $a0, $s1, 0x14
    func_00558310();  // 558310                                 // 0x00556c1c: jal 0x558310
    a1 = v0;                                                    // 0x00556c20: move $a1, $v0
    a0 = s1 + 0x18;                                             // 0x00556c24: addiu $a0, $s1, 0x18
    func_00558310();  // 558310                                 // 0x00556c28: jal 0x558310
    a1 = v0;                                                    // 0x00556c2c: move $a1, $v0
    a0 = s1 + 0x1c;                                             // 0x00556c30: addiu $a0, $s1, 0x1c
    func_00558310();  // 558310                                 // 0x00556c34: jal 0x558310
    a1 = v0;                                                    // 0x00556c38: move $a1, $v0
    a0 = s1 + 0x20;                                             // 0x00556c3c: addiu $a0, $s1, 0x20
    func_00558310();  // 558310                                 // 0x00556c40: jal 0x558310
    a1 = v0;                                                    // 0x00556c44: move $a1, $v0
    a0 = s1 + 0x24;                                             // 0x00556c48: addiu $a0, $s1, 0x24
    func_00558310();  // 558310                                 // 0x00556c4c: jal 0x558310
    a1 = v0;                                                    // 0x00556c50: move $a1, $v0
    a0 = s1 + 0x28;                                             // 0x00556c54: addiu $a0, $s1, 0x28
    func_00558310();  // 558310                                 // 0x00556c58: jal 0x558310
    a1 = v0;                                                    // 0x00556c5c: move $a1, $v0
    at = 0x64 << 16;                                            // 0x00556c60: lui $at, 0x64
    v1 = g_00638caa;  // Global at 0x00638caa                   // 0x00556c64: lhu $v1, -0x7356($at)
    at = (v1 < 0x28) ? 1 : 0;                                   // 0x00556c68: slti $at, $v1, 0x28
    if (at != 0) goto label_0x556d38;                           // 0x00556c6c: bnez $at, 0x556d38
    a1 = v0;                                                    // 0x00556c70: move $a1, $v0
    s0 = 0;                                                     // 0x00556c74: move $s0, $zero
    s2 = s1 + s0;                                               // 0x00556c78: addu $s2, $s1, $s0
label_0x556c7c:
    func_005582e0();  // 5582e0                                 // 0x00556c7c: jal 0x5582e0
    a0 = s2 + 0x73;                                             // 0x00556c80: addiu $a0, $s2, 0x73
    a0 = s2 + 0x76;                                             // 0x00556c84: addiu $a0, $s2, 0x76
    func_005582e0();  // 5582e0                                 // 0x00556c88: jal 0x5582e0
    a1 = v0;                                                    // 0x00556c8c: move $a1, $v0
    v1 = s0 << 3;                                               // 0x00556c90: sll $v1, $s0, 3
    a1 = 8;                                                     // 0x00556c94: addiu $a1, $zero, 8
    v1 = s1 + v1;                                               // 0x00556c98: addu $v1, $s1, $v1
    a2 = v0;                                                    // 0x00556c9c: move $a2, $v0
    func_005583f0();  // 5583f0                                 // 0x00556ca0: jal 0x5583f0
    a0 = v1 + 0x79;                                             // 0x00556ca4: addiu $a0, $v1, 0x79
    v1 = s0 << 4;                                               // 0x00556ca8: sll $v1, $s0, 4
    a2 = v0;                                                    // 0x00556cac: move $a2, $v0
    v1 = v1 + s0;                                               // 0x00556cb0: addu $v1, $v1, $s0
    a1 = 0x10;                                                  // 0x00556cb4: addiu $a1, $zero, 0x10
    v0 = s1 + v1;                                               // 0x00556cb8: addu $v0, $s1, $v1
    func_005583f0();  // 5583f0                                 // 0x00556cbc: jal 0x5583f0
    a0 = v0 + 0x91;                                             // 0x00556cc0: addiu $a0, $v0, 0x91
    a1 = v0;                                                    // 0x00556cc4: move $a1, $v0
    s0 = s0 + 1;                                                // 0x00556cc8: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x00556ccc: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x556c7c;                           // 0x00556cd0: bnez $v0, 0x556c7c
    s2 = s1 + s0;                                               // 0x00556cd4: addu $s2, $s1, $s0
    s0 = 0;                                                     // 0x00556cd8: move $s0, $zero
label_0x556cdc:
    s2 = s1 + s0;                                               // 0x00556cdc: addu $s2, $s1, $s0
    func_005582e0();  // 5582e0                                 // 0x00556ce0: jal 0x5582e0
    a0 = s2 + 0xc4;                                             // 0x00556ce4: addiu $a0, $s2, 0xc4
    a0 = s2 + 0xc7;                                             // 0x00556ce8: addiu $a0, $s2, 0xc7
    func_005582e0();  // 5582e0                                 // 0x00556cec: jal 0x5582e0
    a1 = v0;                                                    // 0x00556cf0: move $a1, $v0
    v1 = s0 << 3;                                               // 0x00556cf4: sll $v1, $s0, 3
    a1 = 8;                                                     // 0x00556cf8: addiu $a1, $zero, 8
    v1 = s1 + v1;                                               // 0x00556cfc: addu $v1, $s1, $v1
    a2 = v0;                                                    // 0x00556d00: move $a2, $v0
    func_005583f0();  // 5583f0                                 // 0x00556d04: jal 0x5583f0
    a0 = v1 + 0xca;                                             // 0x00556d08: addiu $a0, $v1, 0xca
    v1 = s0 << 4;                                               // 0x00556d0c: sll $v1, $s0, 4
    a2 = v0;                                                    // 0x00556d10: move $a2, $v0
    v1 = v1 + s0;                                               // 0x00556d14: addu $v1, $v1, $s0
    a1 = 0x10;                                                  // 0x00556d18: addiu $a1, $zero, 0x10
    v0 = s1 + v1;                                               // 0x00556d1c: addu $v0, $s1, $v1
    func_005583f0();  // 5583f0                                 // 0x00556d20: jal 0x5583f0
    a0 = v0 + 0xe2;                                             // 0x00556d24: addiu $a0, $v0, 0xe2
    s0 = s0 + 1;                                                // 0x00556d28: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x00556d2c: slti $v1, $s0, 3
    if (v1 != 0) goto label_0x556cdc;                           // 0x00556d30: bnez $v1, 0x556cdc
    a1 = v0;                                                    // 0x00556d34: move $a1, $v0
label_0x556d38:
    at = 0x64 << 16;                                            // 0x00556d38: lui $at, 0x64
    v1 = g_00638c1a;  // Global at 0x00638c1a                   // 0x00556d3c: lbu $v1, -0x73e6($at)
    v1 = v1 + 1;                                                // 0x00556d40: addiu $v1, $v1, 1
    at = 0x64 << 16;                                            // 0x00556d44: lui $at, 0x64
    g_00638c1a = v1;  // Global at 0x00638c1a                   // 0x00556d48: sb $v1, -0x73e6($at)
label_0x556d4c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00556d4c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00556d50: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00556d54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556d58: lq $s0, 0($sp)
    return;                                                     // 0x00556d5c: jr $ra
    sp = sp + 0x50;                                             // 0x00556d60: addiu $sp, $sp, 0x50
}