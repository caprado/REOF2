void func_005e1b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1b50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e1b54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1b58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e1b5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1b60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e1bd0;                          // 0x005e1b64: beq $a1, $v1, 0x5e1bd0
    s0 = a0;                                                    // 0x005e1b68: move $s0, $a0
    if (a1 == 0) goto label_0x5e1b7c;                           // 0x005e1b6c: beqz $a1, 0x5e1b7c
    /* nop */                                                   // 0x005e1b70: nop 
    goto label_0x5e1c44;                                        // 0x005e1b74: b 0x5e1c44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1b78: ld $ra, 0x10($sp)
label_0x5e1b7c:
    v0 = a1 + 1;                                                // 0x005e1b7c: addiu $v0, $a1, 1
    a1 = 4;                                                     // 0x005e1b80: addiu $a1, $zero, 4
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1b84: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e1b88: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e1b8c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1b90: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005e1b94: lbu $a0, 0xbfd($s0)
    v1 = 6;                                                     // 0x005e1b98: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x5e1c40;                          // 0x005e1b9c: beq $a0, $v1, 0x5e1c40
    /* nop */                                                   // 0x005e1ba0: nop 
    *(uint16_t*)((s0) + 0x9a) = 0;                              // 0x005e1ba4: sh $zero, 0x9a($s0)
    a0 = 0x3c;                                                  // 0x005e1ba8: addiu $a0, $zero, 0x3c
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e1bac: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005e1bb0: div $zero, $a0, $v1
    /* nop */                                                   // 0x005e1bb4: nop 
    /* nop */                                                   // 0x005e1bb8: nop 
    v1 = lo;                                                    // 0x005e1bbc: mflo $v1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x005e1bc0: sh $v1, 0x10($s0)
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x005e1bc4: lbu $v1, 0xb($s0)
    goto label_0x5e1c40;                                        // 0x005e1bc8: b 0x5e1c40
    *(uint8_t*)((s0) + 0xc55) = v1;                             // 0x005e1bcc: sb $v1, 0xc55($s0)
label_0x5e1bd0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005e1bd0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005e1bd4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e1bd8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e1bdc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e1be0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5e1bfc;                           // 0x005e1be4: bgez $v0, 0x5e1bfc
    /* nop */                                                   // 0x005e1be8: nop 
    func_005e3870();  // 5e3870                                 // 0x005e1bec: jal 0x5e3870
    /* nop */                                                   // 0x005e1bf0: nop 
    goto label_0x5e1c38;                                        // 0x005e1bf4: b 0x5e1c38
    FPU_F12 = *(float*)((gp) + -0x7e70);  // Load float         // 0x005e1bf8: lwc1 $f12, -0x7e70($gp)
label_0x5e1bfc:
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005e1bfc: lwc1 $f1, 0xbec($s0)
    v0 = 0x4316 << 16;                                          // 0x005e1c00: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e1c04: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e1c08: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e1c0c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5e1c28;                         // 0x005e1c10: bc1f 0x5e1c28
    /* nop */                                                   // 0x005e1c14: nop 
    func_005e3870();  // 5e3870                                 // 0x005e1c18: jal 0x5e3870
    /* nop */                                                   // 0x005e1c1c: nop 
    goto label_0x5e1c34;                                        // 0x005e1c20: b 0x5e1c34
    /* nop */                                                   // 0x005e1c24: nop 
label_0x5e1c28:
    a1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005e1c28: lh $a1, 0xbf4($s0)
    func_005e4060();  // 5e4060                                 // 0x005e1c2c: jal 0x5e4060
    a2 = 0x638e;                                                // 0x005e1c30: addiu $a2, $zero, 0x638e
label_0x5e1c34:
    FPU_F12 = *(float*)((gp) + -0x7e70);  // Load float         // 0x005e1c34: lwc1 $f12, -0x7e70($gp)
label_0x5e1c38:
    func_0055eb00();  // 55eb00                                 // 0x005e1c38: jal 0x55eb00
    a0 = s0;                                                    // 0x005e1c3c: move $a0, $s0
label_0x5e1c40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1c40: ld $ra, 0x10($sp)
label_0x5e1c44:
    s0 = *(vec128_t*)(sp);                                      // 0x005e1c44: lq $s0, 0($sp)
    return;                                                     // 0x005e1c48: jr $ra
    sp = sp + 0x20;                                             // 0x005e1c4c: addiu $sp, $sp, 0x20
}