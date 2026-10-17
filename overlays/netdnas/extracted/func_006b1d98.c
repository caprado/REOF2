void func_006b1d98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b1d98: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x006b1d9c: lui $v0, 0x73
    *(uint64_t*)(sp) = s0;                                      // 0x006b1da0: sd $s0, 0($sp)
    s0 = 0x73 << 16;                                            // 0x006b1da4: lui $s0, 0x73
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1da8: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b1dac: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1db0: sd $s2, 0x10($sp)
    s2 = 0x0072ff30;  // s0 + -0xd0                             // 0x006b1db4: addiu $s2, $s0, -0xd0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1db8: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b1dbc: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b1dc0: sd $s3, 0x18($sp)
    s3 = 1 << 16;                                               // 0x006b1dc4: lui $s3, 1
    s3 = 0x00010700;  // s3 | 0x700                             // 0x006b1dc8: ori $s3, $s3, 0x700
    s3 = s3 + s2;                                               // 0x006b1dcc: addu $s3, $s3, $s2
    if (v1 == 0) goto label_0x6b1f38;                           // 0x006b1dd0: beqz $v1, 0x6b1f38
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b1dd4: sd $ra, 0x20($sp)
    func_00717000();  // 717000                                 // 0x006b1dd8: jal 0x717000
    /* nop */                                                   // 0x006b1ddc: nop 
    v1 = v0;                                                    // 0x006b1de0: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1e10;                           // 0x006b1de4: blez $v1, 0x6b1e10
    /* nop */                                                   // 0x006b1de8: nop 
    func_007172b8();  // 7172b8                                 // 0x006b1dec: jal 0x7172b8
    /* nop */                                                   // 0x006b1df0: nop 
    v1 = v0;                                                    // 0x006b1df4: move $v1, $v0
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b1f3c; }  // 0x006b1df8: bltzl $v1, 0x6b1f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1dfc: ld $s0, 0($sp)
    if (v1 != 0) goto label_0x6b1e18;                           // 0x006b1e00: bnez $v1, 0x6b1e18
    /* nop */                                                   // 0x006b1e04: nop 
    goto label_0x6b1f38;                                        // 0x006b1e08: b 0x6b1f38
    v0 = -0x194;                                                // 0x006b1e0c: addiu $v0, $zero, -0x194
label_0x6b1e10:
    if (v1 < 0) { s0 = *(int64_t*)(sp); goto label_0x6b1f3c; }  // 0x006b1e10: bltzl $v1, 0x6b1f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1e14: ld $s0, 0($sp)
label_0x6b1e18:
    func_006afc70();  // 6afc70                                 // 0x006b1e18: jal 0x6afc70
    /* nop */                                                   // 0x006b1e1c: nop 
    if (v0 != 0) goto label_0x6b1e30;                           // 0x006b1e20: bnez $v0, 0x6b1e30
    v1 = -0x3801;                                               // 0x006b1e24: addiu $v1, $zero, -0x3801
    goto label_0x6b1f38;                                        // 0x006b1e28: b 0x6b1f38
    v0 = -3;                                                    // 0x006b1e2c: addiu $v0, $zero, -3
label_0x6b1e30:
    at = 1 << 16;                                               // 0x006b1e30: lui $at, 1
    at = at + s2;                                               // 0x006b1e34: addu $at, $at, $s2
    *(uint32_t*)((at) + 0x68c) = s1;                            // 0x006b1e38: sw $s1, 0x68c($at)
    a0 = 0x2800;                                                // 0x006b1e3c: addiu $a0, $zero, 0x2800
    a1 = -0x701;                                                // 0x006b1e40: addiu $a1, $zero, -0x701
    v0 = 1 << 16;                                               // 0x006b1e44: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b1e48: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1e4c: ld $v0, 0x688($v0)
    v0 = v0 & v1;                                               // 0x006b1e50: and $v0, $v0, $v1
    v0 = v0 | a0;                                               // 0x006b1e54: or $v0, $v0, $a0
    v0 = v0 & a1;                                               // 0x006b1e58: and $v0, $v0, $a1
    at = 1 << 16;                                               // 0x006b1e5c: lui $at, 1
    at = at + s2;                                               // 0x006b1e60: addu $at, $at, $s2
    func_00717000();  // 717000                                 // 0x006b1e64: jal 0x717000
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b1e68: sd $v0, 0x688($at)
    v1 = v0;                                                    // 0x006b1e6c: move $v1, $v0
    if (v1 <= 0) goto label_0x6b1eb8;                           // 0x006b1e70: blez $v1, 0x6b1eb8
    /* nop */                                                   // 0x006b1e74: nop 
    v1 = s0 + -0xd0;                                            // 0x006b1e78: addiu $v1, $s0, -0xd0
    v0 = 1 << 16;                                               // 0x006b1e7c: lui $v0, 1
    v0 = v0 + v1;                                               // 0x006b1e80: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x6b8);                             // 0x006b1e84: lw $v0, 0x6b8($v0)
    v0 = v0 & 1;                                                // 0x006b1e88: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6b1ec0;                           // 0x006b1e8c: bnez $v0, 0x6b1ec0
    a0 = 0 | 0x8000;                                            // 0x006b1e90: ori $a0, $zero, 0x8000
    v0 = 1 << 16;                                               // 0x006b1e94: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b1e98: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1e9c: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b1ea0: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b1ea4: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b1ea8: and $v0, $v0, $v1
    goto label_0x6b1ed8;                                        // 0x006b1eac: b 0x6b1ed8
    v0 = v0 | a0;                                               // 0x006b1eb0: or $v0, $v0, $a0
    /* nop */                                                   // 0x006b1eb4: nop 
label_0x6b1eb8:
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x6b1f3c; } // 0x006b1eb8: bnezl $v1, 0x6b1f3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1ebc: ld $s0, 0($sp)
label_0x6b1ec0:
    v0 = 1 << 16;                                               // 0x006b1ec0: lui $v0, 1
    v0 = v0 + s2;                                               // 0x006b1ec4: addu $v0, $v0, $s2
    v0 = *(int64_t*)((v0) + 0x688);                             // 0x006b1ec8: ld $v0, 0x688($v0)
    v1 = 0xffff << 16;                                          // 0x006b1ecc: lui $v1, 0xffff
    v1 = 0xffff3fff;  // v1 | 0x3fff                            // 0x006b1ed0: ori $v1, $v1, 0x3fff
    v0 = v0 & v1;                                               // 0x006b1ed4: and $v0, $v0, $v1
label_0x6b1ed8:
    at = 1 << 16;                                               // 0x006b1ed8: lui $at, 1
    at = at + s2;                                               // 0x006b1edc: addu $at, $at, $s2
    *(uint64_t*)((at) + 0x688) = v0;                            // 0x006b1ee0: sd $v0, 0x688($at)
    s0 = s0 + -0xd0;                                            // 0x006b1ee4: addiu $s0, $s0, -0xd0
    s1 = 1;                                                     // 0x006b1ee8: addiu $s1, $zero, 1
    a0 = 1 << 16;                                               // 0x006b1eec: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1ef0: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1ef4: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006b1ef8: lui $at, 1
    at = at + s2;                                               // 0x006b1efc: addu $at, $at, $s2
    func_00114320();  // 114320                                 // 0x006b1f00: jal 0x114320
    *(uint32_t*)((at) + 0x6e0) = s1;                            // 0x006b1f04: sw $s1, 0x6e0($at)
    v1 = 3;                                                     // 0x006b1f08: addiu $v1, $zero, 3
    a0 = 1 << 16;                                               // 0x006b1f0c: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006b1f10: addu $a0, $a0, $s0
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006b1f14: lw $a0, 0x6c8($a0)
    *(uint32_t*)(s3) = v1;                                      // 0x006b1f18: sw $v1, 0($s3)
    func_00114300();  // 114300                                 // 0x006b1f1c: jal 0x114300
    *(uint32_t*)((s3) + 8) = s1;                                // 0x006b1f20: sw $s1, 8($s3)
    func_006afc90();  // 6afc90                                 // 0x006b1f24: jal 0x6afc90
    /* nop */                                                   // 0x006b1f28: nop 
    func_006afcb8();  // 6afcb8                                 // 0x006b1f2c: jal 0x6afcb8
    /* nop */                                                   // 0x006b1f30: nop 
    v0 = 0;                                                     // 0x006b1f34: move $v0, $zero
label_0x6b1f38:
    s0 = *(int64_t*)(sp);                                       // 0x006b1f38: ld $s0, 0($sp)
label_0x6b1f3c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1f3c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b1f40: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b1f44: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b1f48: ld $ra, 0x20($sp)
    return;                                                     // 0x006b1f4c: jr $ra
    sp = sp + 0x30;                                             // 0x006b1f50: addiu $sp, $sp, 0x30
}