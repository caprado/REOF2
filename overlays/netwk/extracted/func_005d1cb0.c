void func_005d1cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1cb0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005d1cb4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d1cb8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d1cbc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005d1cc0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005d1cc4: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5d1d84;                          // 0x005d1cc8: beq $a0, $v1, 0x5d1d84
    v1 = 1;                                                     // 0x005d1ccc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d1d00;                          // 0x005d1cd0: beq $a0, $v1, 0x5d1d00
    /* nop */                                                   // 0x005d1cd4: nop 
    if (a0 == 0) goto label_0x5d1ce8;                           // 0x005d1cd8: beqz $a0, 0x5d1ce8
    v1 = a0 + 1;                                                // 0x005d1cdc: addiu $v1, $a0, 1
    goto label_0x5d1d90;                                        // 0x005d1ce0: b 0x5d1d90
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1ce4: ld $ra, 0x10($sp)
label_0x5d1ce8:
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d1ce8: sb $v1, 0x10($s0)
    *(uint8_t*)((s0) + 0x449) = 0;                              // 0x005d1cec: sb $zero, 0x449($s0)
    *(uint8_t*)((s0) + 0x448) = 0;                              // 0x005d1cf0: sb $zero, 0x448($s0)
    *(uint8_t*)((s0) + 0x45a) = 0;                              // 0x005d1cf4: sb $zero, 0x45a($s0)
    goto label_0x5d1d8c;                                        // 0x005d1cf8: b 0x5d1d8c
    *(uint8_t*)((s0) + 0x976) = 0;                              // 0x005d1cfc: sb $zero, 0x976($s0)
label_0x5d1d00:
    v0 = a0 + 1;                                                // 0x005d1d00: addiu $v0, $a0, 1
    a1 = 0;                                                     // 0x005d1d04: move $a1, $zero
    a0 = 0x63 << 16;                                            // 0x005d1d08: lui $a0, 0x63
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005d1d0c: sb $v0, 0x10($s0)
    a0 = 0x00628da0;  // a0 + -0x7260                           // 0x005d1d10: addiu $a0, $a0, -0x7260
    func_00107c70();  // 107c70                                 // 0x005d1d14: jal 0x107c70
    a2 = 0x28c8;                                                // 0x005d1d18: addiu $a2, $zero, 0x28c8
    a0 = s0 + 0x9a4;                                            // 0x005d1d1c: addiu $a0, $s0, 0x9a4
    a1 = 0;                                                     // 0x005d1d20: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d1d24: jal 0x107c70
    a2 = 0x1e;                                                  // 0x005d1d28: addiu $a2, $zero, 0x1e
    a2 = 0x1d;                                                  // 0x005d1d2c: addiu $a2, $zero, 0x1d
    v1 = 0x63 << 16;                                            // 0x005d1d30: lui $v1, 0x63
    a0 = 0x15c;                                                 // 0x005d1d34: addiu $a0, $zero, 0x15c
    v1 = 0x00628da0;  // v1 + -0x7260                           // 0x005d1d38: addiu $v1, $v1, -0x7260
label_0x5d1d3c:
    v0 = lo = (uint64_t)a2 * a0; hi = high32;                   // 0x005d1d3c: mult $v0, $a2, $a0
    a1 = a2 + 1;                                                // 0x005d1d40: addiu $a1, $a2, 1
    v0 = v1 + v0;                                               // 0x005d1d44: addu $v0, $v1, $v0
    a2 = a2 + -1;                                               // 0x005d1d48: addiu $a2, $a2, -1
    *(uint16_t*)(v0) = a1;                                      // 0x005d1d4c: sh $a1, 0($v0)
    if (a2 >= 0) goto label_0x5d1d3c;                           // 0x005d1d50: bgez $a2, 0x5d1d3c
    /* nop */                                                   // 0x005d1d54: nop 
    func_0054de20();  // 54de20                                 // 0x005d1d58: jal 0x54de20
    /* nop */                                                   // 0x005d1d5c: nop 
    v0 = 9;                                                     // 0x005d1d60: addiu $v0, $zero, 9
    a2 = 0x5d << 16;                                            // 0x005d1d64: lui $a2, 0x5d
    a0 = 0;                                                     // 0x005d1d68: move $a0, $zero
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d1d6c: sb $v0, 0x42b($s0)
    a1 = 0xb7;                                                  // 0x005d1d70: addiu $a1, $zero, 0xb7
    func_0055a1f0();  // 55a1f0                                 // 0x005d1d74: jal 0x55a1f0
    a2 = 0x005d2c80;  // a2 + 0x2c80                            // 0x005d1d78: addiu $a2, $a2, 0x2c80
    goto label_0x5d1d8c;                                        // 0x005d1d7c: b 0x5d1d8c
    /* nop */                                                   // 0x005d1d80: nop 
label_0x5d1d84:
    func_0054de40();  // 54de40                                 // 0x005d1d84: jal 0x54de40
    /* nop */                                                   // 0x005d1d88: nop 
label_0x5d1d8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1d8c: ld $ra, 0x10($sp)
label_0x5d1d90:
    s0 = *(vec128_t*)(sp);                                      // 0x005d1d90: lq $s0, 0($sp)
    return;                                                     // 0x005d1d94: jr $ra
    sp = sp + 0x20;                                             // 0x005d1d98: addiu $sp, $sp, 0x20
}