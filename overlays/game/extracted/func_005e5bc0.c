void func_005e5bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e5bc0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005e5bc4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e5bc8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e5bcc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e5bd0: sb $a1, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e5bd4: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e5c38;                          // 0x005e5bd8: beq $v1, $a1, 0x5e5c38
    s0 = a0;                                                    // 0x005e5bdc: move $s0, $a0
    if (v1 == 0) goto label_0x5e5bf0;                           // 0x005e5be0: beqz $v1, 0x5e5bf0
    /* nop */                                                   // 0x005e5be4: nop 
    goto label_0x5e5d0c;                                        // 0x005e5be8: b 0x5e5d0c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5bec: ld $ra, 0x10($sp)
label_0x5e5bf0:
    v0 = v1 + 1;                                                // 0x005e5bf0: addiu $v0, $v1, 1
    a1 = 0;                                                     // 0x005e5bf4: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e5bf8: sb $v0, 0xa($s0)
    v1 = 0x1e;                                                  // 0x005e5bfc: addiu $v1, $zero, 0x1e
    v0 = 0x3c;                                                  // 0x005e5c00: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005e5c04: sh $v1, 0xc($s0)
    func_006154c0();  // 6154c0                                 // 0x005e5c08: jal 0x6154c0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e5c0c: sh $v0, 0xe($s0)
    a0 = s0;                                                    // 0x005e5c10: move $a0, $s0
    a1 = 1;                                                     // 0x005e5c14: addiu $a1, $zero, 1
    func_005e94f0();  // 5e94f0                                 // 0x005e5c18: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e5c1c: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e5c20: jal 0x55efb0
    a0 = s0;                                                    // 0x005e5c24: move $a0, $s0
    func_005e9c10();  // 5e9c10                                 // 0x005e5c28: jal 0x5e9c10
    a0 = s0;                                                    // 0x005e5c2c: move $a0, $s0
    goto label_0x5e5d08;                                        // 0x005e5c30: b 0x5e5d08
    /* nop */                                                   // 0x005e5c34: nop 
label_0x5e5c38:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005e5c38: lh $v0, 0xc($s0)
    if (v0 <= 0) goto label_0x5e5c64;                           // 0x005e5c3c: blez $v0, 0x5e5c64
    /* nop */                                                   // 0x005e5c40: nop 
    v0 = v0 + -1;                                               // 0x005e5c44: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e5c48: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005e5c4c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005e5c50: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5e5c88;                            // 0x005e5c54: bgtz $v0, 0x5e5c88
    a0 = s0;                                                    // 0x005e5c58: move $a0, $s0
    goto label_0x5e5c84;                                        // 0x005e5c5c: b 0x5e5c84
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005e5c60: sh $zero, 0xc($s0)
label_0x5e5c64:
    func_005e9800();  // 5e9800                                 // 0x005e5c64: jal 0x5e9800
    /* nop */                                                   // 0x005e5c68: nop 
    if (v0 == 0) goto label_0x5e5c84;                           // 0x005e5c6c: beqz $v0, 0x5e5c84
    a0 = s0;                                                    // 0x005e5c70: move $a0, $s0
    func_005e9c10();  // 5e9c10                                 // 0x005e5c74: jal 0x5e9c10
    /* nop */                                                   // 0x005e5c78: nop 
    goto label_0x5e5d08;                                        // 0x005e5c7c: b 0x5e5d08
    /* nop */                                                   // 0x005e5c80: nop 
label_0x5e5c84:
    a0 = s0;                                                    // 0x005e5c84: move $a0, $s0
label_0x5e5c88:
    func_006154c0();  // 6154c0                                 // 0x005e5c88: jal 0x6154c0
    a1 = 1;                                                     // 0x005e5c8c: addiu $a1, $zero, 1
    a2 = *(int16_t*)((s0) + 0xbf8);                             // 0x005e5c90: lh $a2, 0xbf8($s0)
    a0 = s0;                                                    // 0x005e5c94: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x005e5c98: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x005e5c9c: addiu $a1, $s0, 0xc60
    v0 = 0x3f80 << 16;                                          // 0x005e5ca0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5ca4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e5ca8: jal 0x55eb00
    a0 = s0;                                                    // 0x005e5cac: move $a0, $s0
    a0 = s0;                                                    // 0x005e5cb0: move $a0, $s0
    func_005e9c40();  // 5e9c40                                 // 0x005e5cb4: jal 0x5e9c40
    a1 = 1;                                                     // 0x005e5cb8: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x005e5cbc: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005e5cc0: jal 0x612150
    a1 = 0xfa;                                                  // 0x005e5cc4: addiu $a1, $zero, 0xfa
    v1 = v0 & 0xff;                                             // 0x005e5cc8: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x5e5ce4;                           // 0x005e5ccc: bnez $v1, 0x5e5ce4
    a0 = s0;                                                    // 0x005e5cd0: move $a0, $s0
    func_005e8d90();  // 5e8d90                                 // 0x005e5cd4: jal 0x5e8d90
    /* nop */                                                   // 0x005e5cd8: nop 
    goto label_0x5e5d08;                                        // 0x005e5cdc: b 0x5e5d08
    /* nop */                                                   // 0x005e5ce0: nop 
label_0x5e5ce4:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e5ce4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e5ce8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e5cec: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e5cf0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e5cf4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e5d08;                            // 0x005e5cf8: bgtz $v1, 0x5e5d08
    a0 = s0;                                                    // 0x005e5cfc: move $a0, $s0
    func_005e8ef0();  // 5e8ef0                                 // 0x005e5d00: jal 0x5e8ef0
    /* nop */                                                   // 0x005e5d04: nop 
label_0x5e5d08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5d08: ld $ra, 0x10($sp)
label_0x5e5d0c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e5d0c: lq $s0, 0($sp)
    return;                                                     // 0x005e5d10: jr $ra
    sp = sp + 0x20;                                             // 0x005e5d14: addiu $sp, $sp, 0x20
}