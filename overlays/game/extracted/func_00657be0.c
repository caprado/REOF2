void func_00657be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00657be0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00657be4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00657be8: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x00657bec: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00657bf0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00657bf4: sb $v0, 0x32($a0)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00657bf8: lhu $v0, 0x546($a0)
    v0 = v0 | 4;                                                // 0x00657bfc: ori $v0, $v0, 4
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00657c00: sh $v0, 0x546($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x00657c04: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x301;                                            // 0x00657c08: ori $v0, $v0, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00657c0c: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00657c10: lbu $v0, 0xa($a0)
    if (v0 == v1) goto label_0x657c5c;                          // 0x00657c14: beq $v0, $v1, 0x657c5c
    s0 = a0;                                                    // 0x00657c18: move $s0, $a0
    if (v0 == 0) goto label_0x657c2c;                           // 0x00657c1c: beqz $v0, 0x657c2c
    /* nop */                                                   // 0x00657c20: nop 
    goto label_0x657d4c;                                        // 0x00657c24: b 0x657d4c
    v0 = 0x3f80 << 16;                                          // 0x00657c28: lui $v0, 0x3f80
label_0x657c2c:
    v0 = v0 + 1;                                                // 0x00657c2c: addiu $v0, $v0, 1
    v1 = 0x3c;                                                  // 0x00657c30: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00657c34: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00657c38: sh $zero, 0x540($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00657c3c: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00657c40: div $zero, $v1, $v0
    /* nop */                                                   // 0x00657c44: nop 
    /* nop */                                                   // 0x00657c48: nop 
    v0 = lo;                                                    // 0x00657c4c: mflo $v0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00657c50: sh $v0, 0x12($s0)
    goto label_0x657d48;                                        // 0x00657c54: b 0x657d48
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00657c58: sh $v0, 0xe($s0)
label_0x657c5c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00657c5c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00657c60: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00657c64: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00657c68: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00657c6c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x657d24;                            // 0x00657c70: bgtz $v0, 0x657d24
    /* nop */                                                   // 0x00657c74: nop 
    v0 = *(uint8_t*)((s0) + 0xc55);                             // 0x00657c78: lbu $v0, 0xc55($s0)
    if (v0 == 0) goto label_0x657cd4;                           // 0x00657c7c: beqz $v0, 0x657cd4
    /* nop */                                                   // 0x00657c80: nop 
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00657c84: lbu $v0, 5($s0)
    if (v0 != v1) goto label_0x657cd4;                          // 0x00657c88: bne $v0, $v1, 0x657cd4
    a3 = 4;                                                     // 0x00657c8c: addiu $a3, $zero, 4
    v0 = 0x76 << 16;                                            // 0x00657c90: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x00657c94: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00657c98: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00657c9c: lbu $a2, 0xbb0($s0)
    a1 = 0x32;                                                  // 0x00657ca0: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x00657ca4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00657ca8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00657cac: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00657cb0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x00657cb4: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x00657cb8: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x00657cbc: move $a0, $s0
    a1 = 5;                                                     // 0x00657cc0: addiu $a1, $zero, 5
    func_006590a0();  // 6590a0                                 // 0x00657cc4: jal 0x6590a0
    a2 = 3;                                                     // 0x00657cc8: addiu $a2, $zero, 3
    goto label_0x657d48;                                        // 0x00657ccc: b 0x657d48
    /* nop */                                                   // 0x00657cd0: nop 
label_0x657cd4:
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x00657cd4: sb $zero, 0xbbb($s0)
    a3 = 1;                                                     // 0x00657cd8: addiu $a3, $zero, 1
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x00657cdc: sb $a3, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x00657ce0: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00657ce4: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00657ce8: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x00657cec: move $a0, $s0
    a1 = 0x32;                                                  // 0x00657cf0: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x00657cf4: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00657cf8: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00657cfc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00657d00: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x00657d04: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x00657d08: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x00657d0c: move $a0, $s0
    a1 = 5;                                                     // 0x00657d10: addiu $a1, $zero, 5
    func_006590a0();  // 6590a0                                 // 0x00657d14: jal 0x6590a0
    a2 = 0;                                                     // 0x00657d18: move $a2, $zero
    goto label_0x657d48;                                        // 0x00657d1c: b 0x657d48
    /* nop */                                                   // 0x00657d20: nop 
label_0x657d24:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x00657d24: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x00657d28: lh $v0, 0x12($s0)
    v1 = a0 << 8;                                               // 0x00657d2c: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x00657d30: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00657d34: div $zero, $v1, $v0
    /* nop */                                                   // 0x00657d38: nop 
    /* nop */                                                   // 0x00657d3c: nop 
    v0 = lo;                                                    // 0x00657d40: mflo $v0
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x00657d44: sb $v0, 0xce7($s0)
label_0x657d48:
    v0 = 0x3f80 << 16;                                          // 0x00657d48: lui $v0, 0x3f80
label_0x657d4c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00657d4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657d50: jal 0x55eb00
    a0 = s0;                                                    // 0x00657d54: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657d58: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00657d5c: lq $s0, 0($sp)
    return;                                                     // 0x00657d60: jr $ra
    sp = sp + 0x20;                                             // 0x00657d64: addiu $sp, $sp, 0x20
}