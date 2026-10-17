void func_00604ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00604ce0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00604ce4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00604ce8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00604cec: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x604d10;                           // 0x00604cf0: bnez $v0, 0x604d10
    s0 = a0;                                                    // 0x00604cf4: move $s0, $a0
    func_00623e60();  // 623e60                                 // 0x00604cf8: jal 0x623e60
    /* nop */                                                   // 0x00604cfc: nop 
    if (v0 == 0) goto label_0x604d10;                           // 0x00604d00: beqz $v0, 0x604d10
    /* nop */                                                   // 0x00604d04: nop 
    goto label_0x604de8;                                        // 0x00604d08: b 0x604de8
    v0 = 1;                                                     // 0x00604d0c: addiu $v0, $zero, 1
label_0x604d10:
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00604d10: lbu $v1, 0xbb0($s0)
    v0 = 0x73 << 16;                                            // 0x00604d14: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x00604d18: addiu $v0, $v0, -0x7b00
    a0 = *(int32_t*)((s0) + 0xbc4);                             // 0x00604d1c: lw $a0, 0xbc4($s0)
    v1 = v1 << 2;                                               // 0x00604d20: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00604d24: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00604d28: lw $v0, 0($v0)
    v0 = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x00604d2c: sltu $v0, $a0, $v0
    if (v0 != 0) goto label_0x604d8c;                           // 0x00604d30: bnez $v0, 0x604d8c
    /* nop */                                                   // 0x00604d34: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00604d38: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x00604d3c: move $a0, $s0
    a1 = 0;                                                     // 0x00604d40: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x00604d44: ori $v0, $v0, 0x140
    func_005ca1f0();  // 5ca1f0                                 // 0x00604d48: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00604d4c: sw $v0, 0xbb8($s0)
    v0 = 0xa0;                                                  // 0x00604d50: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x00604d54: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00604d58: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x00604d5c: move $a0, $s0
    v0 = 9;                                                     // 0x00604d60: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00604d64: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00604d68: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00604d6c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00604d70: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00604d74: sb $zero, 0xb($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00604d78: sw $zero, 0x4e4($s0)
    v0 = 1;                                                     // 0x00604d7c: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00604d80: sw $zero, 0x4e8($s0)
    goto label_0x604de8;                                        // 0x00604d84: b 0x604de8
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00604d88: sw $zero, 0x4ec($s0)
label_0x604d8c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00604d8c: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x604da4;                           // 0x00604d90: bnez $v0, 0x604da4
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x00604d94: slti $at, $v0, 0xa
    v0 = 0x28;                                                  // 0x00604d98: addiu $v0, $zero, 0x28
    goto label_0x604de4;                                        // 0x00604d9c: b 0x604de4
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x00604da0: sb $v0, 0xce5($s0)
label_0x604da4:
    if (at == 0) goto label_0x604de8;                           // 0x00604da4: beqz $at, 0x604de8
    v0 = 0;                                                     // 0x00604da8: move $v0, $zero
    func_00636960();  // 636960                                 // 0x00604dac: jal 0x636960
    a0 = s0;                                                    // 0x00604db0: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x00604db4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00604db8: dsra32 $v0, $v0, 0x18
    if (v0 > 0) goto label_0x604de4;                            // 0x00604dbc: bgtz $v0, 0x604de4
    v1 = 0x28;                                                  // 0x00604dc0: addiu $v1, $zero, 0x28
    v0 = 0xa;                                                   // 0x00604dc4: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00604dc8: sb $v1, 0xce5($s0)
    a0 = s0;                                                    // 0x00604dcc: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00604dd0: sb $v0, 0xa($s0)
    func_0065d140();  // 65d140                                 // 0x00604dd4: jal 0x65d140
    a1 = 1;                                                     // 0x00604dd8: addiu $a1, $zero, 1
    goto label_0x604de8;                                        // 0x00604ddc: b 0x604de8
    v0 = 1;                                                     // 0x00604de0: addiu $v0, $zero, 1
label_0x604de4:
    v0 = 0;                                                     // 0x00604de4: move $v0, $zero
label_0x604de8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00604de8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00604dec: lq $s0, 0($sp)
    return;                                                     // 0x00604df0: jr $ra
    sp = sp + 0x20;                                             // 0x00604df4: addiu $sp, $sp, 0x20
}