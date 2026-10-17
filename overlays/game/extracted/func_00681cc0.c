void func_00681cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00681cc0: addiu $sp, $sp, -0x20
    v1 = 0xd;                                                   // 0x00681cc4: addiu $v1, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00681cc8: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x00681ccc: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00681cd0: sq $s0, 0($sp)
    a1 = 2;                                                     // 0x00681cd4: addiu $a1, $zero, 2
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00681cd8: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x00681cdc: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x00681ce0: sb $a2, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00681ce4: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00681ce8: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00681cec: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681cf0: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00681cf4: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00681cf8: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681cfc: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00681d00: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x681dd8;                          // 0x00681d04: beq $v1, $a1, 0x681dd8
    s0 = a0;                                                    // 0x00681d08: move $s0, $a0
    if (v1 == a2) goto label_0x681d40;                          // 0x00681d0c: beq $v1, $a2, 0x681d40
    /* nop */                                                   // 0x00681d10: nop 
    if (v1 == 0) goto label_0x681d24;                           // 0x00681d14: beqz $v1, 0x681d24
    /* nop */                                                   // 0x00681d18: nop 
    goto label_0x681e04;                                        // 0x00681d1c: b 0x681e04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681d20: ld $ra, 0x10($sp)
label_0x681d24:
    v0 = 0x4248 << 16;                                          // 0x00681d24: lui $v0, 0x4248
    v1 = v1 + 1;                                                // 0x00681d28: addiu $v1, $v1, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681d2c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00681d30: sb $v1, 0xa($s0)
    a1 = 0x35;                                                  // 0x00681d34: addiu $a1, $zero, 0x35
    func_00686a90();  // 686a90                                 // 0x00681d38: jal 0x686a90
    a2 = 0;                                                     // 0x00681d3c: move $a2, $zero
label_0x681d40:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00681d40: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x00681d44: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00681d48: lbu $a1, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00681d4c: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x00681d50: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00681d54: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00681d58: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00681d5c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00681d60: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x681e00;                           // 0x00681d64: beqz $v1, 0x681e00
    /* nop */                                                   // 0x00681d68: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681d6c: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x00681d70: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x00681d74: addiu $v1, $v1, 0x671
    a0 = s0;                                                    // 0x00681d78: move $a0, $s0
    a1 = 1;                                                     // 0x00681d7c: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x00681d80: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681d84: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00681d88: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00681d8c: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x00681d90: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00681d94: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00681d98: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00681d9c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00681da0: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x00681da4: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00681da8: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x00681dac: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x00681db0: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00681db4: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00681db8: div $zero, $v1, $v0
    /* nop */                                                   // 0x00681dbc: nop 
    /* nop */                                                   // 0x00681dc0: nop 
    v0 = lo;                                                    // 0x00681dc4: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x00681dc8: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00681dcc: sh $v0, 0xe($s0)
    goto label_0x681e00;                                        // 0x00681dd0: b 0x681e00
    /* nop */                                                   // 0x00681dd4: nop 
label_0x681dd8:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00681dd8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00681ddc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00681de0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00681de4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00681de8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x681e00;                            // 0x00681dec: bgtz $v1, 0x681e00
    /* nop */                                                   // 0x00681df0: nop 
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x00681df4: sb $a2, 1($s0)
    func_00685980();  // 685980                                 // 0x00681df8: jal 0x685980
    a2 = 0xa;                                                   // 0x00681dfc: addiu $a2, $zero, 0xa
label_0x681e00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681e00: ld $ra, 0x10($sp)
label_0x681e04:
    s0 = *(vec128_t*)(sp);                                      // 0x00681e04: lq $s0, 0($sp)
    return;                                                     // 0x00681e08: jr $ra
    sp = sp + 0x20;                                             // 0x00681e0c: addiu $sp, $sp, 0x20
}