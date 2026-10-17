void func_00547c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00547c50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00547c54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00547c58: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00547c5c: move $s0, $a0
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547c60: lw $a0, -0x607c($gp)
    if (a0 == 0) goto label_0x547dfc;                           // 0x00547c64: beqz $a0, 0x547dfc
    v1 = 1;                                                     // 0x00547c68: addiu $v1, $zero, 1
    if (s0 != v1) goto label_0x547cdc;                          // 0x00547c6c: bne $s0, $v1, 0x547cdc
    /* nop */                                                   // 0x00547c70: nop 
    func_001b0d20();  // 1b0d20                                 // 0x00547c74: jal 0x1b0d20
    /* nop */                                                   // 0x00547c78: nop 
    func_001b0df0();  // 1b0df0                                 // 0x00547c7c: jal 0x1b0df0
    /* nop */                                                   // 0x00547c80: nop 
    func_001b0ec0();  // 1b0ec0                                 // 0x00547c84: jal 0x1b0ec0
    /* nop */                                                   // 0x00547c88: nop 
    func_001b0f40();  // 1b0f40                                 // 0x00547c8c: jal 0x1b0f40
    /* nop */                                                   // 0x00547c90: nop 
    func_00348800();  // 348800                                 // 0x00547c94: jal 0x348800
    /* nop */                                                   // 0x00547c98: nop 
    func_00549650();  // 549650                                 // 0x00547c9c: jal 0x549650
    /* nop */                                                   // 0x00547ca0: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547ca4: lw $v0, -0x607c($gp)
    a0 = 0;                                                     // 0x00547ca8: move $a0, $zero
    v1 = *(int32_t*)((v0) + 0x20b8);                            // 0x00547cac: lw $v1, 0x20b8($v0)
label_0x547cb0:
    a0 = a0 + 1;                                                // 0x00547cb0: addiu $a0, $a0, 1
    *(uint16_t*)((v1) + 0x92) = 0;                              // 0x00547cb4: sh $zero, 0x92($v1)
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x00547cb8: slti $v0, $a0, 8
    v1 = v1 + 0x1100;                                           // 0x00547cbc: addiu $v1, $v1, 0x1100
    /* nop */                                                   // 0x00547cc0: nop 
    if (v0 != 0) goto label_0x547cb0;                           // 0x00547cc4: bnez $v0, 0x547cb0
    /* nop */                                                   // 0x00547cc8: nop 
    func_00547e10();  // 547e10                                 // 0x00547ccc: jal 0x547e10
    a0 = s0;                                                    // 0x00547cd0: move $a0, $s0
    goto label_0x547e00;                                        // 0x00547cd4: b 0x547e00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00547cd8: ld $ra, 0x10($sp)
label_0x547cdc:
    *(uint8_t*)((a0) + 0xcc) = 0;                               // 0x00547cdc: sb $zero, 0xcc($a0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547ce0: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xcd) = 0;                               // 0x00547ce4: sb $zero, 0xcd($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547ce8: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xce) = 0;                               // 0x00547cec: sb $zero, 0xce($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547cf0: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xcf) = 0;                               // 0x00547cf4: sb $zero, 0xcf($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547cf8: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd0) = 0;                               // 0x00547cfc: sb $zero, 0xd0($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d00: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd3) = 0;                               // 0x00547d04: sb $zero, 0xd3($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d08: lw $v0, -0x607c($gp)
    *(uint16_t*)((v0) + 0xde) = 0;                              // 0x00547d0c: sh $zero, 0xde($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d10: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd1) = 0;                               // 0x00547d14: sb $zero, 0xd1($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d18: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd2) = 0;                               // 0x00547d1c: sb $zero, 0xd2($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d20: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd4) = 0;                               // 0x00547d24: sb $zero, 0xd4($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d28: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd5) = 0;                               // 0x00547d2c: sb $zero, 0xd5($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d30: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd6) = 0;                               // 0x00547d34: sb $zero, 0xd6($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d38: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd7) = 0;                               // 0x00547d3c: sb $zero, 0xd7($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d40: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd8) = 0;                               // 0x00547d44: sb $zero, 0xd8($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d48: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xd9) = 0;                               // 0x00547d4c: sb $zero, 0xd9($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d50: lw $v0, -0x607c($gp)
    *(uint16_t*)((v0) + 0xe2) = v1;                             // 0x00547d54: sh $v1, 0xe2($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d58: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0xda) = v1;                              // 0x00547d5c: sb $v1, 0xda($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d60: lw $v0, -0x607c($gp)
    func_00548840();  // 548840                                 // 0x00547d64: jal 0x548840
    *(uint16_t*)((v0) + 0xe4) = v1;                             // 0x00547d68: sh $v1, 0xe4($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d6c: lw $v0, -0x607c($gp)
    v1 = 0x48 << 16;                                            // 0x00547d70: lui $v1, 0x48
    v1 = 0x00484530;  // v1 + 0x4530                            // 0x00547d74: addiu $v1, $v1, 0x4530
    a1 = 0;                                                     // 0x00547d78: move $a1, $zero
    *(uint32_t*)((v0) + 0x20b4) = v1;                           // 0x00547d7c: sw $v1, 0x20b4($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547d80: lw $v0, -0x607c($gp)
    a0 = *(int32_t*)((v0) + 0x20b4);                            // 0x00547d84: lw $a0, 0x20b4($v0)
    func_00107c70();  // 107c70                                 // 0x00547d88: jal 0x107c70
    a2 = 0 | 0xa340;                                            // 0x00547d8c: ori $a2, $zero, 0xa340
    func_001b1ea0();  // 1b1ea0                                 // 0x00547d90: jal 0x1b1ea0
    /* nop */                                                   // 0x00547d94: nop 
    func_001b0d20();  // 1b0d20                                 // 0x00547d98: jal 0x1b0d20
    /* nop */                                                   // 0x00547d9c: nop 
    func_001b0df0();  // 1b0df0                                 // 0x00547da0: jal 0x1b0df0
    /* nop */                                                   // 0x00547da4: nop 
    func_001b0ec0();  // 1b0ec0                                 // 0x00547da8: jal 0x1b0ec0
    /* nop */                                                   // 0x00547dac: nop 
    func_001b0f40();  // 1b0f40                                 // 0x00547db0: jal 0x1b0f40
    /* nop */                                                   // 0x00547db4: nop 
    func_00348800();  // 348800                                 // 0x00547db8: jal 0x348800
    /* nop */                                                   // 0x00547dbc: nop 
    func_00549650();  // 549650                                 // 0x00547dc0: jal 0x549650
    /* nop */                                                   // 0x00547dc4: nop 
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547dc8: lw $v0, -0x607c($gp)
    v1 = 0x48 << 16;                                            // 0x00547dcc: lui $v1, 0x48
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x00547dd0: addiu $v1, $v1, -0x42d0
    a1 = 0;                                                     // 0x00547dd4: move $a1, $zero
    *(uint32_t*)((v0) + 0x20b8) = v1;                           // 0x00547dd8: sw $v1, 0x20b8($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547ddc: lw $v0, -0x607c($gp)
    a0 = *(int32_t*)((v0) + 0x20b8);                            // 0x00547de0: lw $a0, 0x20b8($v0)
    func_00107c70();  // 107c70                                 // 0x00547de4: jal 0x107c70
    a2 = 0 | 0x8800;                                            // 0x00547de8: ori $a2, $zero, 0x8800
    func_00547e10();  // 547e10                                 // 0x00547dec: jal 0x547e10
    a0 = s0;                                                    // 0x00547df0: move $a0, $s0
    func_00548210();  // 548210                                 // 0x00547df4: jal 0x548210
    /* nop */                                                   // 0x00547df8: nop 
label_0x547dfc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00547dfc: ld $ra, 0x10($sp)
label_0x547e00:
    s0 = *(vec128_t*)(sp);                                      // 0x00547e00: lq $s0, 0($sp)
    return;                                                     // 0x00547e04: jr $ra
    sp = sp + 0x20;                                             // 0x00547e08: addiu $sp, $sp, 0x20
}