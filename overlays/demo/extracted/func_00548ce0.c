void func_00548ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00548ce0: addiu $sp, $sp, -0x40
    v0 = 0x2b << 16;                                            // 0x00548ce4: lui $v0, 0x2b
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00548ce8: sd $ra, 0x20($sp)
    v1 = 0x002bf000;  // v0 | 0xf000                            // 0x00548cec: ori $v1, $v0, 0xf000
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00548cf0: sq $s1, 0x10($sp)
    at = 0x31 << 16;                                            // 0x00548cf4: lui $at, 0x31
    *(vec128_t*)(sp) = s0;                                      // 0x00548cf8: sq $s0, 0($sp)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548cfc: lw $a0, -0x607c($gp)
    *(uint32_t*)((a0) + 0x20bc) = 0;                            // 0x00548d00: sw $zero, 0x20bc($a0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548d04: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x20c0) = 0;                            // 0x00548d08: sw $zero, 0x20c0($v0)
    a0 = g_003137fc;  // Global at 0x003137fc                   // 0x00548d0c: lw $a0, 0x37fc($at)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548d10: lw $v0, -0x607c($gp)
    v1 = a0 + v1;                                               // 0x00548d14: addu $v1, $a0, $v1
    at = 1 << 16;                                               // 0x00548d18: lui $at, 1
    v1 = v1 + at;                                               // 0x00548d1c: addu $v1, $v1, $at
    func_001ae8d0();  // 1ae8d0                                 // 0x00548d20: jal 0x1ae8d0
    *(uint32_t*)((v0) + 0x20c4) = v1;                           // 0x00548d24: sw $v1, 0x20c4($v0)
    func_00548690();  // 548690                                 // 0x00548d28: jal 0x548690
    /* nop */                                                   // 0x00548d2c: nop 
    v0 = 0x420c << 16;                                          // 0x00548d30: lui $v0, 0x420c
    at = 0x31 << 16;                                            // 0x00548d34: lui $at, 0x31
    func_003489a0();  // 3489a0                                 // 0x00548d38: jal 0x3489a0
    g_00313590 = v0;  // Global at 0x00313590                   // 0x00548d3c: sw $v0, 0x3590($at)
    a0 = 0x5e;                                                  // 0x00548d40: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00548d44: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00548d48: addiu $a1, $zero, 0x32
    a0 = 0xd;                                                   // 0x00548d4c: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x00548d50: jal 0x1aefd0
    a1 = 0;                                                     // 0x00548d54: move $a1, $zero
    a0 = 0x5f;                                                  // 0x00548d58: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x00548d5c: jal 0x1aefd0
    a1 = 5;                                                     // 0x00548d60: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x00548d64: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00548d68: jal 0x1aefd0
    a1 = 0;                                                     // 0x00548d6c: move $a1, $zero
    a0 = 0x67;                                                  // 0x00548d70: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x00548d74: jal 0x1aefd0
    a1 = -1;                                                    // 0x00548d78: addiu $a1, $zero, -1
    a0 = 0x63;                                                  // 0x00548d7c: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00548d80: jal 0x1aefd0
    a1 = 0;                                                     // 0x00548d84: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00548d88: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00548d8c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00548d90: addiu $a1, $zero, 1
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548d94: lw $v1, -0x607c($gp)
    s1 = *(int32_t*)((v1) + 0x20b8);                            // 0x00548d98: lw $s1, 0x20b8($v1)
    goto label_0x548dd4;                                        // 0x00548d9c: b 0x548dd4
    s0 = 0;                                                     // 0x00548da0: move $s0, $zero
label_0x548da4:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x00548da4: lw $v0, 0x34($s1)
    a1 = *(int32_t*)((v0) + 0x82c);                             // 0x00548da8: lw $a1, 0x82c($v0)
    func_0018fe90();  // 18fe90                                 // 0x00548dac: jal 0x18fe90
    a0 = sp + 0x30;                                             // 0x00548db0: addiu $a0, $sp, 0x30
    a0 = s1;                                                    // 0x00548db4: move $a0, $s1
    a1 = s1 + 0xf4;                                             // 0x00548db8: addiu $a1, $s1, 0xf4
    a2 = 0;                                                     // 0x00548dbc: move $a2, $zero
    a3 = 0;                                                     // 0x00548dc0: move $a3, $zero
    func_00548e00();  // 548e00                                 // 0x00548dc4: jal 0x548e00
    t0 = -1;                                                    // 0x00548dc8: addiu $t0, $zero, -1
    s0 = s0 + 1;                                                // 0x00548dcc: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x00548dd0: addiu $s1, $s1, 0x1100
label_0x548dd4:
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00548dd4: lw $v1, -0x607c($gp)
    v1 = *(uint8_t*)((v1) + 0x3e);                              // 0x00548dd8: lbu $v1, 0x3e($v1)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00548ddc: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x548da4;                           // 0x00548de0: bnez $v1, 0x548da4
    /* nop */                                                   // 0x00548de4: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00548de8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00548dec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00548df0: lq $s0, 0($sp)
    return;                                                     // 0x00548df4: jr $ra
    sp = sp + 0x40;                                             // 0x00548df8: addiu $sp, $sp, 0x40
}