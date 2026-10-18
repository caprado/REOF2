/** @category game/entity @status complete @author caprado */
void func_00622be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00622be0: addiu $sp, $sp, -0x10
    v0 = 0x24;                                                  // 0x00622be4: addiu $v0, $zero, 0x24
    *(uint64_t*)(sp) = ra;                                      // 0x00622be8: sd $ra, 0($sp)
    a2 = *(uint8_t*)((a0) + 0x54b);                             // 0x00622bec: lbu $a2, 0x54b($a0)
    if (a2 == v0) goto label_0x623018;                          // 0x00622bf0: beq $a2, $v0, 0x623018
    v0 = 3;                                                     // 0x00622bf4: addiu $v0, $zero, 3
    if (a2 == v0) goto label_0x623018;                          // 0x00622bf8: beq $a2, $v0, 0x623018
    /* nop */                                                   // 0x00622bfc: nop 
    v0 = 0x2f;                                                  // 0x00622c00: addiu $v0, $zero, 0x2f
    if (a2 == v0) goto label_0x622e38;                          // 0x00622c04: beq $a2, $v0, 0x622e38
    v0 = 0x23;                                                  // 0x00622c08: addiu $v0, $zero, 0x23
    if (a2 == v0) goto label_0x622e38;                          // 0x00622c0c: beq $a2, $v0, 0x622e38
    /* nop */                                                   // 0x00622c10: nop 
    v0 = 2;                                                     // 0x00622c14: addiu $v0, $zero, 2
    if (a2 == v0) goto label_0x622e38;                          // 0x00622c18: beq $a2, $v0, 0x622e38
    v0 = 0x2e;                                                  // 0x00622c1c: addiu $v0, $zero, 0x2e
    if (a2 == v0) goto label_0x622cf8;                          // 0x00622c20: beq $a2, $v0, 0x622cf8
    /* nop */                                                   // 0x00622c24: nop 
    v0 = 0x22;                                                  // 0x00622c28: addiu $v0, $zero, 0x22
    if (a2 == v0) goto label_0x622cf8;                          // 0x00622c2c: beq $a2, $v0, 0x622cf8
    v1 = 1;                                                     // 0x00622c30: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x622cf8;                          // 0x00622c34: beq $a2, $v1, 0x622cf8
    v0 = 0x2d;                                                  // 0x00622c38: addiu $v0, $zero, 0x2d
    if (a2 == v0) goto label_0x622c60;                          // 0x00622c3c: beq $a2, $v0, 0x622c60
    /* nop */                                                   // 0x00622c40: nop 
    v0 = 0x21;                                                  // 0x00622c44: addiu $v0, $zero, 0x21
    if (a2 == v0) goto label_0x622c60;                          // 0x00622c48: beq $a2, $v0, 0x622c60
    /* nop */                                                   // 0x00622c4c: nop 
    if (a2 == 0) goto label_0x622c60;                           // 0x00622c50: beqz $a2, 0x622c60
    /* nop */                                                   // 0x00622c54: nop 
    goto label_0x623158;                                        // 0x00622c58: b 0x623158
    a2 = *(int32_t*)((a0) + 0xf90);                             // 0x00622c5c: lw $a2, 0xf90($a0)
label_0x622c60:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x00622c60: lw $v1, 0xf90($a0)
    v0 = v1 & 8;                                                // 0x00622c64: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x622cb0;                           // 0x00622c68: beqz $v0, 0x622cb0
    v0 = v1 & 4;                                                // 0x00622c6c: andi $v0, $v1, 4
    v0 = 1;                                                     // 0x00622c70: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622c74: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622c78: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622c7c: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622c80: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622c84: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622c88: sll $v1, $v1, 3
    v0 = 0x0071eb32;  // v0 + -0x14ce                           // 0x00622c8c: addiu $v0, $v0, -0x14ce
    v0 = v0 + v1;                                               // 0x00622c90: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622c94: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622c98: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622c9c: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622ca0: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622ca4: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622ca8: b 0x6231e8
    v0 = 1;                                                     // 0x00622cac: addiu $v0, $zero, 1
label_0x622cb0:
    if (v0 == 0) goto label_0x6231e4;                           // 0x00622cb0: beqz $v0, 0x6231e4
    /* nop */                                                   // 0x00622cb4: nop 
    v0 = 1;                                                     // 0x00622cb8: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622cbc: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622cc0: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622cc4: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622cc8: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622ccc: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622cd0: sll $v1, $v1, 3
    v0 = 0x0071eb34;  // v0 + -0x14cc                           // 0x00622cd4: addiu $v0, $v0, -0x14cc
    v0 = v0 + v1;                                               // 0x00622cd8: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622cdc: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622ce0: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622ce4: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622ce8: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622cec: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622cf0: b 0x6231e8
    v0 = 1;                                                     // 0x00622cf4: addiu $v0, $zero, 1
label_0x622cf8:
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00622cf8: lw $v1, 0xbb8($a0)
    v0 = 0x80 << 16;                                            // 0x00622cfc: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x00622d00: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x622da4;                           // 0x00622d04: bnez $v0, 0x622da4
    /* nop */                                                   // 0x00622d08: nop 
    v1 = *(int32_t*)((a0) + 0xf88);                             // 0x00622d0c: lw $v1, 0xf88($a0)
    v0 = v1 & 8;                                                // 0x00622d10: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x622d5c;                           // 0x00622d14: beqz $v0, 0x622d5c
    v0 = v1 & 4;                                                // 0x00622d18: andi $v0, $v1, 4
    v0 = 1;                                                     // 0x00622d1c: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622d20: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622d24: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622d28: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622d2c: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622d30: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622d34: sll $v1, $v1, 3
    v0 = 0x0071eb38;  // v0 + -0x14c8                           // 0x00622d38: addiu $v0, $v0, -0x14c8
    v0 = v0 + v1;                                               // 0x00622d3c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622d40: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622d44: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622d48: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622d4c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622d50: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622d54: b 0x6231e8
    v0 = 1;                                                     // 0x00622d58: addiu $v0, $zero, 1
label_0x622d5c:
    if (v0 == 0) goto label_0x622da4;                           // 0x00622d5c: beqz $v0, 0x622da4
    /* nop */                                                   // 0x00622d60: nop 
    v0 = 1;                                                     // 0x00622d64: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622d68: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622d6c: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622d70: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622d74: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622d78: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622d7c: sll $v1, $v1, 3
    v0 = 0x0071eb3a;  // v0 + -0x14c6                           // 0x00622d80: addiu $v0, $v0, -0x14c6
    v0 = v0 + v1;                                               // 0x00622d84: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622d88: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622d8c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622d90: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622d94: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622d98: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622d9c: b 0x6231e8
    v0 = 1;                                                     // 0x00622da0: addiu $v0, $zero, 1
label_0x622da4:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x00622da4: lw $v1, 0xf90($a0)
    v0 = v1 & 8;                                                // 0x00622da8: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x622df4;                           // 0x00622dac: beqz $v0, 0x622df4
    v0 = v1 & 4;                                                // 0x00622db0: andi $v0, $v1, 4
    v1 = a1 & 0xff;                                             // 0x00622db4: andi $v1, $a1, 0xff
    v0 = v1 << 1;                                               // 0x00622db8: sll $v0, $v1, 1
    a1 = 1;                                                     // 0x00622dbc: addiu $a1, $zero, 1
    v1 = v0 + v1;                                               // 0x00622dc0: addu $v1, $v0, $v1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00622dc4: sb $a1, 8($a0)
    v0 = 0x72 << 16;                                            // 0x00622dc8: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622dcc: sll $v1, $v1, 3
    v0 = 0x0071eb38;  // v0 + -0x14c8                           // 0x00622dd0: addiu $v0, $v0, -0x14c8
    v0 = v0 + v1;                                               // 0x00622dd4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622dd8: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622ddc: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x00622de0: sb $a1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622de4: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622de8: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622dec: b 0x6231e8
    v0 = 1;                                                     // 0x00622df0: addiu $v0, $zero, 1
label_0x622df4:
    if (v0 == 0) goto label_0x6231e4;                           // 0x00622df4: beqz $v0, 0x6231e4
    v1 = a1 & 0xff;                                             // 0x00622df8: andi $v1, $a1, 0xff
    v0 = v1 << 1;                                               // 0x00622dfc: sll $v0, $v1, 1
    a1 = 1;                                                     // 0x00622e00: addiu $a1, $zero, 1
    v1 = v0 + v1;                                               // 0x00622e04: addu $v1, $v0, $v1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00622e08: sb $a1, 8($a0)
    v0 = 0x72 << 16;                                            // 0x00622e0c: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622e10: sll $v1, $v1, 3
    v0 = 0x0071eb3a;  // v0 + -0x14c6                           // 0x00622e14: addiu $v0, $v0, -0x14c6
    v0 = v0 + v1;                                               // 0x00622e18: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622e1c: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622e20: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x00622e24: sb $a1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622e28: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622e2c: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622e30: b 0x6231e8
    v0 = 1;                                                     // 0x00622e34: addiu $v0, $zero, 1
label_0x622e38:
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00622e38: lw $v1, 0xbb8($a0)
    v0 = v1 & 0x20;                                             // 0x00622e3c: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x622ee0;                           // 0x00622e40: beqz $v0, 0x622ee0
    v0 = 0x80 << 16;                                            // 0x00622e44: lui $v0, 0x80
    a2 = a1 & 0xff;                                             // 0x00622e48: andi $a2, $a1, 0xff
    if (a2 != 0) goto label_0x622ee0;                           // 0x00622e4c: bnez $a2, 0x622ee0
    /* nop */                                                   // 0x00622e50: nop 
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x00622e54: lw $v1, 0xf90($a0)
    v0 = v1 & 8;                                                // 0x00622e58: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x622ea0;                           // 0x00622e5c: beqz $v0, 0x622ea0
    v0 = v1 & 4;                                                // 0x00622e60: andi $v0, $v1, 4
    v1 = 1;                                                     // 0x00622e64: addiu $v1, $zero, 1
    v0 = a2 << 1;                                               // 0x00622e68: sll $v0, $a2, 1
    v0 = v0 + a2;                                               // 0x00622e6c: addu $v0, $v0, $a2
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00622e70: sb $v1, 8($a0)
    v1 = v0 << 3;                                               // 0x00622e74: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x00622e78: lui $v0, 0x72
    v0 = 0x0071eb38;  // v0 + -0x14c8                           // 0x00622e7c: addiu $v0, $v0, -0x14c8
    v0 = v0 + v1;                                               // 0x00622e80: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622e84: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622e88: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622e8c: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622e90: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622e94: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622e98: b 0x6231e8
    v0 = 1;                                                     // 0x00622e9c: addiu $v0, $zero, 1
label_0x622ea0:
    if (v0 == 0) goto label_0x6231e4;                           // 0x00622ea0: beqz $v0, 0x6231e4
    v1 = 1;                                                     // 0x00622ea4: addiu $v1, $zero, 1
    v0 = a2 << 1;                                               // 0x00622ea8: sll $v0, $a2, 1
    v0 = v0 + a2;                                               // 0x00622eac: addu $v0, $v0, $a2
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00622eb0: sb $v1, 8($a0)
    v1 = v0 << 3;                                               // 0x00622eb4: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x00622eb8: lui $v0, 0x72
    v0 = 0x0071eb3a;  // v0 + -0x14c6                           // 0x00622ebc: addiu $v0, $v0, -0x14c6
    v0 = v0 + v1;                                               // 0x00622ec0: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622ec4: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622ec8: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622ecc: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622ed0: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622ed4: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622ed8: b 0x6231e8
    v0 = 1;                                                     // 0x00622edc: addiu $v0, $zero, 1
label_0x622ee0:
    v0 = v1 & v0;                                               // 0x00622ee0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x622f84;                           // 0x00622ee4: bnez $v0, 0x622f84
    /* nop */                                                   // 0x00622ee8: nop 
    v1 = *(int32_t*)((a0) + 0xf88);                             // 0x00622eec: lw $v1, 0xf88($a0)
    v0 = v1 & 8;                                                // 0x00622ef0: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x622f3c;                           // 0x00622ef4: beqz $v0, 0x622f3c
    v0 = v1 & 4;                                                // 0x00622ef8: andi $v0, $v1, 4
    v0 = 1;                                                     // 0x00622efc: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622f00: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622f04: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622f08: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622f0c: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622f10: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622f14: sll $v1, $v1, 3
    v0 = 0x0071eb46;  // v0 + -0x14ba                           // 0x00622f18: addiu $v0, $v0, -0x14ba
    v0 = v0 + v1;                                               // 0x00622f1c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622f20: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622f24: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622f28: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622f2c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622f30: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622f34: b 0x6231e8
    v0 = 1;                                                     // 0x00622f38: addiu $v0, $zero, 1
label_0x622f3c:
    if (v0 == 0) goto label_0x622f84;                           // 0x00622f3c: beqz $v0, 0x622f84
    /* nop */                                                   // 0x00622f40: nop 
    v0 = 1;                                                     // 0x00622f44: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622f48: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622f4c: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622f50: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622f54: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622f58: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622f5c: sll $v1, $v1, 3
    v0 = 0x0071eb44;  // v0 + -0x14bc                           // 0x00622f60: addiu $v0, $v0, -0x14bc
    v0 = v0 + v1;                                               // 0x00622f64: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622f68: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622f6c: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622f70: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622f74: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622f78: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622f7c: b 0x6231e8
    v0 = 1;                                                     // 0x00622f80: addiu $v0, $zero, 1
label_0x622f84:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x00622f84: lw $v1, 0xf90($a0)
    v0 = v1 & 8;                                                // 0x00622f88: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x622fd4;                           // 0x00622f8c: beqz $v0, 0x622fd4
    v0 = v1 & 4;                                                // 0x00622f90: andi $v0, $v1, 4
    v1 = a1 & 0xff;                                             // 0x00622f94: andi $v1, $a1, 0xff
    v0 = v1 << 1;                                               // 0x00622f98: sll $v0, $v1, 1
    a1 = 1;                                                     // 0x00622f9c: addiu $a1, $zero, 1
    v1 = v0 + v1;                                               // 0x00622fa0: addu $v1, $v0, $v1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00622fa4: sb $a1, 8($a0)
    v0 = 0x72 << 16;                                            // 0x00622fa8: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622fac: sll $v1, $v1, 3
    v0 = 0x0071eb46;  // v0 + -0x14ba                           // 0x00622fb0: addiu $v0, $v0, -0x14ba
    v0 = v0 + v1;                                               // 0x00622fb4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622fb8: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622fbc: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x00622fc0: sb $a1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622fc4: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622fc8: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00622fcc: b 0x6231e8
    v0 = 1;                                                     // 0x00622fd0: addiu $v0, $zero, 1
label_0x622fd4:
    if (v0 == 0) goto label_0x6231e4;                           // 0x00622fd4: beqz $v0, 0x6231e4
    v1 = a1 & 0xff;                                             // 0x00622fd8: andi $v1, $a1, 0xff
    v0 = v1 << 1;                                               // 0x00622fdc: sll $v0, $v1, 1
    a1 = 1;                                                     // 0x00622fe0: addiu $a1, $zero, 1
    v1 = v0 + v1;                                               // 0x00622fe4: addu $v1, $v0, $v1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00622fe8: sb $a1, 8($a0)
    v0 = 0x72 << 16;                                            // 0x00622fec: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622ff0: sll $v1, $v1, 3
    v0 = 0x0071eb44;  // v0 + -0x14bc                           // 0x00622ff4: addiu $v0, $v0, -0x14bc
    v0 = v0 + v1;                                               // 0x00622ff8: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622ffc: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623000: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x00623004: sb $a1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623008: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0062300c: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00623010: b 0x6231e8
    v0 = 1;                                                     // 0x00623014: addiu $v0, $zero, 1
label_0x623018:
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00623018: lw $v1, 0xbb8($a0)
    v0 = 0x80 << 16;                                            // 0x0062301c: lui $v0, 0x80
    v0 = v1 & v0;                                               // 0x00623020: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6230c4;                           // 0x00623024: bnez $v0, 0x6230c4
    /* nop */                                                   // 0x00623028: nop 
    v1 = *(int32_t*)((a0) + 0xf88);                             // 0x0062302c: lw $v1, 0xf88($a0)
    v0 = v1 & 8;                                                // 0x00623030: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x62307c;                           // 0x00623034: beqz $v0, 0x62307c
    v0 = v1 & 4;                                                // 0x00623038: andi $v0, $v1, 4
    v0 = 1;                                                     // 0x0062303c: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00623040: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00623044: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00623048: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x0062304c: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00623050: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00623054: sll $v1, $v1, 3
    v0 = 0x0071eb3e;  // v0 + -0x14c2                           // 0x00623058: addiu $v0, $v0, -0x14c2
    v0 = v0 + v1;                                               // 0x0062305c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00623060: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623064: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00623068: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x0062306c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00623070: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00623074: b 0x6231e8
    v0 = 1;                                                     // 0x00623078: addiu $v0, $zero, 1
label_0x62307c:
    if (v0 == 0) goto label_0x6230c4;                           // 0x0062307c: beqz $v0, 0x6230c4
    /* nop */                                                   // 0x00623080: nop 
    v0 = 1;                                                     // 0x00623084: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00623088: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x0062308c: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00623090: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00623094: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00623098: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x0062309c: sll $v1, $v1, 3
    v0 = 0x0071eb40;  // v0 + -0x14c0                           // 0x006230a0: addiu $v0, $v0, -0x14c0
    v0 = v0 + v1;                                               // 0x006230a4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x006230a8: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006230ac: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006230b0: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006230b4: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006230b8: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x006230bc: b 0x6231e8
    v0 = 1;                                                     // 0x006230c0: addiu $v0, $zero, 1
label_0x6230c4:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x006230c4: lw $v1, 0xf90($a0)
    v0 = v1 & 8;                                                // 0x006230c8: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x623114;                           // 0x006230cc: beqz $v0, 0x623114
    v0 = v1 & 4;                                                // 0x006230d0: andi $v0, $v1, 4
    v1 = a1 & 0xff;                                             // 0x006230d4: andi $v1, $a1, 0xff
    v0 = v1 << 1;                                               // 0x006230d8: sll $v0, $v1, 1
    a1 = 1;                                                     // 0x006230dc: addiu $a1, $zero, 1
    v1 = v0 + v1;                                               // 0x006230e0: addu $v1, $v0, $v1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006230e4: sb $a1, 8($a0)
    v0 = 0x72 << 16;                                            // 0x006230e8: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x006230ec: sll $v1, $v1, 3
    v0 = 0x0071eb3e;  // v0 + -0x14c2                           // 0x006230f0: addiu $v0, $v0, -0x14c2
    v0 = v0 + v1;                                               // 0x006230f4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x006230f8: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006230fc: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x00623100: sb $a1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623104: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00623108: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x0062310c: b 0x6231e8
    v0 = 1;                                                     // 0x00623110: addiu $v0, $zero, 1
label_0x623114:
    if (v0 == 0) goto label_0x6231e4;                           // 0x00623114: beqz $v0, 0x6231e4
    v1 = a1 & 0xff;                                             // 0x00623118: andi $v1, $a1, 0xff
    v0 = v1 << 1;                                               // 0x0062311c: sll $v0, $v1, 1
    a1 = 1;                                                     // 0x00623120: addiu $a1, $zero, 1
    v1 = v0 + v1;                                               // 0x00623124: addu $v1, $v0, $v1
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00623128: sb $a1, 8($a0)
    v0 = 0x72 << 16;                                            // 0x0062312c: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00623130: sll $v1, $v1, 3
    v0 = 0x0071eb40;  // v0 + -0x14c0                           // 0x00623134: addiu $v0, $v0, -0x14c0
    v0 = v0 + v1;                                               // 0x00623138: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0062313c: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623140: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = a1;                               // 0x00623144: sb $a1, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623148: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0062314c: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00623150: b 0x6231e8
    v0 = 1;                                                     // 0x00623154: addiu $v0, $zero, 1
label_0x623158:
    v0 = a2 & 8;                                                // 0x00623158: andi $v0, $a2, 8
    if (v0 == 0) goto label_0x6231a0;                           // 0x0062315c: beqz $v0, 0x6231a0
    v0 = a2 & 4;                                                // 0x00623160: andi $v0, $a2, 4
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00623164: sb $v1, 8($a0)
    a1 = a1 & 0xff;                                             // 0x00623168: andi $a1, $a1, 0xff
    v1 = a1 << 1;                                               // 0x0062316c: sll $v1, $a1, 1
    v0 = 0x72 << 16;                                            // 0x00623170: lui $v0, 0x72
    v1 = v1 + a1;                                               // 0x00623174: addu $v1, $v1, $a1
    v0 = 0x0071eb32;  // v0 + -0x14ce                           // 0x00623178: addiu $v0, $v0, -0x14ce
    v1 = v1 << 3;                                               // 0x0062317c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00623180: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00623184: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623188: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0062318c: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623190: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00623194: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x00623198: b 0x6231e8
    v0 = 1;                                                     // 0x0062319c: addiu $v0, $zero, 1
label_0x6231a0:
    if (v0 == 0) goto label_0x6231e4;                           // 0x006231a0: beqz $v0, 0x6231e4
    /* nop */                                                   // 0x006231a4: nop 
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006231a8: sb $v1, 8($a0)
    a1 = a1 & 0xff;                                             // 0x006231ac: andi $a1, $a1, 0xff
    v1 = a1 << 1;                                               // 0x006231b0: sll $v1, $a1, 1
    v0 = 0x72 << 16;                                            // 0x006231b4: lui $v0, 0x72
    v1 = v1 + a1;                                               // 0x006231b8: addu $v1, $v1, $a1
    v0 = 0x0071eb34;  // v0 + -0x14cc                           // 0x006231bc: addiu $v0, $v0, -0x14cc
    v1 = v1 << 3;                                               // 0x006231c0: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006231c4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x006231c8: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006231cc: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006231d0: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006231d4: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006231d8: sb $zero, 0xb($a0)
    goto label_0x6231e8;                                        // 0x006231dc: b 0x6231e8
    v0 = 1;                                                     // 0x006231e0: addiu $v0, $zero, 1
label_0x6231e4:
    v0 = 0;                                                     // 0x006231e4: move $v0, $zero
label_0x6231e8:
    ra = *(int64_t*)(sp);                                       // 0x006231e8: ld $ra, 0($sp)
    return;                                                     // 0x006231ec: jr $ra
    sp = sp + 0x10;                                             // 0x006231f0: addiu $sp, $sp, 0x10
}