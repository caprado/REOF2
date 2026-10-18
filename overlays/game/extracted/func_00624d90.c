/** @category game/entity @status complete @author caprado */
void func_00624d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00624d90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00624d94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00624d98: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00624d9c: move $s0, $a0
    a0 = *(int32_t*)((a0) + 0xf90);                             // 0x00624da0: lw $a0, 0xf90($a0)
    v0 = a0 & 1;                                                // 0x00624da4: andi $v0, $a0, 1
    if (v0 != 0) goto label_0x624f08;                           // 0x00624da8: bnez $v0, 0x624f08
    v0 = 0;                                                     // 0x00624dac: move $v0, $zero
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00624db0: lbu $v1, 0x54b($s0)
    v0 = 0x23;                                                  // 0x00624db4: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x624e28;                          // 0x00624db8: beq $v1, $v0, 0x624e28
    a1 = 1;                                                     // 0x00624dbc: daddiu $a1, $zero, 1
    v0 = 0x24;                                                  // 0x00624dc0: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x624e24;                          // 0x00624dc4: beq $v1, $v0, 0x624e24
    v0 = 0x22;                                                  // 0x00624dc8: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x624e24;                          // 0x00624dcc: beq $v1, $v0, 0x624e24
    /* nop */                                                   // 0x00624dd0: nop 
    v0 = 0x2f;                                                  // 0x00624dd4: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x624e1c;                          // 0x00624dd8: beq $v1, $v0, 0x624e1c
    a1 = 2;                                                     // 0x00624ddc: daddiu $a1, $zero, 2
    v0 = 0x2e;                                                  // 0x00624de0: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x624e1c;                          // 0x00624de4: beq $v1, $v0, 0x624e1c
    v0 = 2;                                                     // 0x00624de8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x624e14;                          // 0x00624dec: beq $v1, $v0, 0x624e14
    a1 = 0;                                                     // 0x00624df0: move $a1, $zero
    v0 = 1;                                                     // 0x00624df4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x624e10;                          // 0x00624df8: beq $v1, $v0, 0x624e10
    v0 = 3;                                                     // 0x00624dfc: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x624e10;                          // 0x00624e00: beq $v1, $v0, 0x624e10
    /* nop */                                                   // 0x00624e04: nop 
    goto label_0x624e28;                                        // 0x00624e08: b 0x624e28
    a1 = 0;                                                     // 0x00624e0c: move $a1, $zero
label_0x624e10:
    a1 = 0;                                                     // 0x00624e10: move $a1, $zero
label_0x624e14:
    goto label_0x624e2c;                                        // 0x00624e14: b 0x624e2c
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00624e18: lw $v1, 0xbb8($s0)
label_0x624e1c:
    goto label_0x624e28;                                        // 0x00624e1c: b 0x624e28
    /* nop */                                                   // 0x00624e20: nop 
label_0x624e24:
    a1 = 1;                                                     // 0x00624e24: daddiu $a1, $zero, 1
label_0x624e28:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00624e28: lw $v1, 0xbb8($s0)
label_0x624e2c:
    v0 = 0x80 << 16;                                            // 0x00624e2c: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x00624e30: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x624ed8;                           // 0x00624e34: bnez $v0, 0x624ed8
    v0 = a0 & 8;                                                // 0x00624e38: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x624e88;                           // 0x00624e3c: beqz $v0, 0x624e88
    /* nop */                                                   // 0x00624e40: nop 
    v0 = 1;                                                     // 0x00624e44: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00624e48: andi $v1, $a1, 0xff
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00624e4c: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x00624e50: move $a0, $s0
    v0 = v1 << 1;                                               // 0x00624e54: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00624e58: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00624e5c: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00624e60: sll $v1, $v1, 3
    v0 = 0x0071eb32;  // v0 + -0x14ce                           // 0x00624e64: addiu $v0, $v0, -0x14ce
    v0 = v0 + v1;                                               // 0x00624e68: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00624e6c: lhu $v0, 0($v0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624e70: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624e74: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624e78: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624e7c: sb $zero, 0xb($s0)
    goto label_0x624f08;                                        // 0x00624e80: b 0x624f08
    v0 = 1;                                                     // 0x00624e84: addiu $v0, $zero, 1
label_0x624e88:
    v0 = a0 & 4;                                                // 0x00624e88: andi $v0, $a0, 4
    if (v0 == 0) goto label_0x624f00;                           // 0x00624e8c: beqz $v0, 0x624f00
    v1 = 0xff;                                                  // 0x00624e90: addiu $v1, $zero, 0xff
    v0 = 1;                                                     // 0x00624e94: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00624e98: andi $v1, $a1, 0xff
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00624e9c: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x00624ea0: move $a0, $s0
    v0 = v1 << 1;                                               // 0x00624ea4: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00624ea8: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00624eac: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00624eb0: sll $v1, $v1, 3
    v0 = 0x0071eb34;  // v0 + -0x14cc                           // 0x00624eb4: addiu $v0, $v0, -0x14cc
    v0 = v0 + v1;                                               // 0x00624eb8: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00624ebc: lhu $v0, 0($v0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624ec0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624ec4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624ec8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624ecc: sb $zero, 0xb($s0)
    goto label_0x624f08;                                        // 0x00624ed0: b 0x624f08
    v0 = 1;                                                     // 0x00624ed4: addiu $v0, $zero, 1
label_0x624ed8:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00624ed8: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x624efc;                           // 0x00624edc: bnez $v0, 0x624efc
    a0 = s0;                                                    // 0x00624ee0: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00624ee4: jal 0x622be0
    a1 = 0;                                                     // 0x00624ee8: move $a1, $zero
    if (v0 == 0) goto label_0x624efc;                           // 0x00624eec: beqz $v0, 0x624efc
    /* nop */                                                   // 0x00624ef0: nop 
    goto label_0x624f08;                                        // 0x00624ef4: b 0x624f08
    v0 = 1;                                                     // 0x00624ef8: addiu $v0, $zero, 1
label_0x624efc:
    v1 = 0xff;                                                  // 0x00624efc: addiu $v1, $zero, 0xff
label_0x624f00:
    v0 = 1;                                                     // 0x00624f00: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00624f04: sb $v1, 0xa($s0)
label_0x624f08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00624f08: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00624f0c: lq $s0, 0($sp)
    return;                                                     // 0x00624f10: jr $ra
    sp = sp + 0x20;                                             // 0x00624f14: addiu $sp, $sp, 0x20
}