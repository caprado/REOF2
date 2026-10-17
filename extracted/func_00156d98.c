void func_00156d98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t4 = a1;                                                    // 0x00156d98: move $t4, $a1
    v1 = -4;                                                    // 0x00156d9c: addiu $v1, $zero, -4
    v0 = t4 + 3;                                                // 0x00156da0: addiu $v0, $t4, 3
    t3 = a0;                                                    // 0x00156da4: move $t3, $a0
    t1 = v0 & v1;                                               // 0x00156da8: and $t1, $v0, $v1
    t6 = a2;                                                    // 0x00156dac: move $t6, $a2
    v1 = t4 - t1;                                               // 0x00156db0: subu $v1, $t4, $t1
    t2 = *(int8_t*)(t1);                                        // 0x00156db4: lb $t2, 0($t1)
    t1 = t1 + 1;                                                // 0x00156db8: addiu $t1, $t1, 1
    v1 = v1 + 3;                                                // 0x00156dbc: addiu $v1, $v1, 3
    a0 = *(uint8_t*)(t1);                                       // 0x00156dc0: lbu $a0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156dc4: addiu $t1, $t1, 1
    a1 = *(uint8_t*)(t1);                                       // 0x00156dc8: lbu $a1, 0($t1)
    t1 = t1 + 1;                                                // 0x00156dcc: addiu $t1, $t1, 1
    a2 = *(uint8_t*)(t1);                                       // 0x00156dd0: lbu $a2, 0($t1)
    t1 = t1 + 1;                                                // 0x00156dd4: addiu $t1, $t1, 1
    t0 = *(int8_t*)(t1);                                        // 0x00156dd8: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156ddc: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00156de0: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156de4: addiu $t1, $t1, 1
    t2 = t2 << 8;                                               // 0x00156de8: sll $t2, $t2, 8
    t0 = t0 << 8;                                               // 0x00156dec: sll $t0, $t0, 8
    t2 = t2 | a0;                                               // 0x00156df0: or $t2, $t2, $a0
    a0 = *(uint8_t*)(t1);                                       // 0x00156df4: lbu $a0, 0($t1)
    t0 = t0 | v0;                                               // 0x00156df8: or $t0, $t0, $v0
    t2 = t2 << 8;                                               // 0x00156dfc: sll $t2, $t2, 8
    t1 = t1 + 1;                                                // 0x00156e00: addiu $t1, $t1, 1
    t2 = t2 | a1;                                               // 0x00156e04: or $t2, $t2, $a1
    t0 = t0 << 8;                                               // 0x00156e08: sll $t0, $t0, 8
    t2 = t2 << 8;                                               // 0x00156e0c: sll $t2, $t2, 8
    a1 = v1 << 3;                                               // 0x00156e10: sll $a1, $v1, 3
    v1 = *(uint8_t*)(t1);                                       // 0x00156e14: lbu $v1, 0($t1)
    t0 = t0 | a0;                                               // 0x00156e18: or $t0, $t0, $a0
    t2 = t2 | a2;                                               // 0x00156e1c: or $t2, $t2, $a2
    t0 = t0 << 8;                                               // 0x00156e20: sll $t0, $t0, 8
    v0 = (a1 < 0x18) ? 1 : 0;                                   // 0x00156e24: slti $v0, $a1, 0x18
    t0 = t0 | v1;                                               // 0x00156e28: or $t0, $t0, $v1
    t2 = t2 << a1;                                              // 0x00156e2c: sllv $t2, $t2, $a1
    if (v0 != 0) goto label_0x156ea8;                           // 0x00156e30: bnez $v0, 0x156ea8
    t1 = t1 + 1;                                                // 0x00156e34: addiu $t1, $t1, 1
    a1 = a1 + -0x18;                                            // 0x00156e38: addiu $a1, $a1, -0x18
    if (a1 == 0) goto label_0x156e60;                           // 0x00156e3c: beqz $a1, 0x156e60
    v0 = 8;                                                     // 0x00156e40: addiu $v0, $zero, 8
    v0 = v0 - a1;                                               // 0x00156e44: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x00156e48: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x00156e4c: or $t2, $t2, $v0
    a2 = (unsigned)t2 >> 0x18;                                  // 0x00156e50: srl $a2, $t2, 0x18
    goto label_0x156e68;                                        // 0x00156e54: b 0x156e68
    t2 = t0 << a1;                                              // 0x00156e58: sllv $t2, $t0, $a1
    /* nop */                                                   // 0x00156e5c: nop 
label_0x156e60:
    a2 = (unsigned)t2 >> 0x18;                                  // 0x00156e60: srl $a2, $t2, 0x18
    t2 = t0;                                                    // 0x00156e64: move $t2, $t0
label_0x156e68:
    t0 = *(int8_t*)(t1);                                        // 0x00156e68: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156e6c: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00156e70: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156e74: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00156e78: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00156e7c: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00156e80: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00156e84: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00156e88: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00156e8c: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00156e90: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00156e94: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00156e98: sll $t0, $t0, 8
    goto label_0x156eb4;                                        // 0x00156e9c: b 0x156eb4
    t0 = t0 | v0;                                               // 0x00156ea0: or $t0, $t0, $v0
    /* nop */                                                   // 0x00156ea4: nop 
label_0x156ea8:
    a2 = (unsigned)t2 >> 0x18;                                  // 0x00156ea8: srl $a2, $t2, 0x18
    t2 = t2 << 8;                                               // 0x00156eac: sll $t2, $t2, 8
    a1 = a1 + 8;                                                // 0x00156eb0: addiu $a1, $a1, 8
label_0x156eb4:
    v1 = a2 + -0xe0;                                            // 0x00156eb4: addiu $v1, $a2, -0xe0
    *(uint32_t*)(t3) = a2;                                      // 0x00156eb8: sw $a2, 0($t3)
    v0 = ((unsigned)v1 < (unsigned)0x10) ? 1 : 0;               // 0x00156ebc: sltiu $v0, $v1, 0x10
    if (v0 != 0) goto label_0x156f18;                           // 0x00156ec0: bnez $v0, 0x156f18
    a0 = 1;                                                     // 0x00156ec4: addiu $a0, $zero, 1
    v1 = a2 + -0xc0;                                            // 0x00156ec8: addiu $v1, $a2, -0xc0
    v0 = ((unsigned)v1 < (unsigned)0x20) ? 1 : 0;               // 0x00156ecc: sltiu $v0, $v1, 0x20
    if (v0 != 0) goto label_0x156f18;                           // 0x00156ed0: bnez $v0, 0x156f18
    a0 = 0;                                                     // 0x00156ed4: move $a0, $zero
    v0 = 0xbd;                                                  // 0x00156ed8: addiu $v0, $zero, 0xbd
    if (a2 != v0) goto label_0x156ef0;                          // 0x00156edc: bne $a2, $v0, 0x156ef0
    v0 = 0xbf;                                                  // 0x00156ee0: addiu $v0, $zero, 0xbf
    a0 = 2;                                                     // 0x00156ee4: addiu $a0, $zero, 2
    goto label_0x156f18;                                        // 0x00156ee8: b 0x156f18
    v1 = 1;                                                     // 0x00156eec: addiu $v1, $zero, 1
label_0x156ef0:
    if (a2 != v0) goto label_0x156f08;                          // 0x00156ef0: bne $a2, $v0, 0x156f08
    v0 = 0xbe;                                                  // 0x00156ef4: addiu $v0, $zero, 0xbe
    a0 = 2;                                                     // 0x00156ef8: addiu $a0, $zero, 2
    goto label_0x156f18;                                        // 0x00156efc: b 0x156f18
    v1 = 2;                                                     // 0x00156f00: addiu $v1, $zero, 2
    /* nop */                                                   // 0x00156f04: nop 
label_0x156f08:
    if (a2 != v0) { a0 = 4; goto label_0x156f14; }              // 0x00156f08: bnel $a2, $v0, 0x156f14
    /* (delay slot executed only when the branch above is taken) */  // 0x00156f0c: addiu $a0, $zero, 4
    a0 = 3;                                                     // 0x00156f10: addiu $a0, $zero, 3
label_0x156f14:
    v1 = 0;                                                     // 0x00156f14: move $v1, $zero
label_0x156f18:
    v0 = 2;                                                     // 0x00156f18: addiu $v0, $zero, 2
    *(uint32_t*)((t3) + 4) = a0;                                // 0x00156f1c: sw $a0, 4($t3)
    if (a3 != v0) goto label_0x156fc0;                          // 0x00156f20: bne $a3, $v0, 0x156fc0
    *(uint32_t*)((t3) + 8) = v1;                                // 0x00156f24: sw $v1, 8($t3)
    v0 = (a1 < 0x10) ? 1 : 0;                                   // 0x00156f28: slti $v0, $a1, 0x10
    if (v0 != 0) goto label_0x156fa8;                           // 0x00156f2c: bnez $v0, 0x156fa8
    v0 = (unsigned)t2 >> 0x10;                                  // 0x00156f30: srl $v0, $t2, 0x10
    a1 = a1 + -0x10;                                            // 0x00156f34: addiu $a1, $a1, -0x10
    if (a1 == 0) goto label_0x156f60;                           // 0x00156f38: beqz $a1, 0x156f60
    v0 = 0x10;                                                  // 0x00156f3c: addiu $v0, $zero, 0x10
    v0 = v0 - a1;                                               // 0x00156f40: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x00156f44: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x00156f48: or $t2, $t2, $v0
    v1 = (unsigned)t2 >> 0x10;                                  // 0x00156f4c: srl $v1, $t2, 0x10
    t2 = t0 << a1;                                              // 0x00156f50: sllv $t2, $t0, $a1
    goto label_0x156f6c;                                        // 0x00156f54: b 0x156f6c
    *(uint32_t*)((t3) + 0xc) = v1;                              // 0x00156f58: sw $v1, 0xc($t3)
    /* nop */                                                   // 0x00156f5c: nop 
label_0x156f60:
    v0 = (unsigned)t2 >> 0x10;                                  // 0x00156f60: srl $v0, $t2, 0x10
    t2 = t0;                                                    // 0x00156f64: move $t2, $t0
    *(uint32_t*)((t3) + 0xc) = v0;                              // 0x00156f68: sw $v0, 0xc($t3)
label_0x156f6c:
    t0 = *(int8_t*)(t1);                                        // 0x00156f6c: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156f70: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00156f74: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156f78: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00156f7c: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00156f80: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00156f84: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00156f88: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00156f8c: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00156f90: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00156f94: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00156f98: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00156f9c: sll $t0, $t0, 8
    goto label_0x156fb4;                                        // 0x00156fa0: b 0x156fb4
    t0 = t0 | v0;                                               // 0x00156fa4: or $t0, $t0, $v0
label_0x156fa8:
    t2 = t2 << 0x10;                                            // 0x00156fa8: sll $t2, $t2, 0x10
    *(uint32_t*)((t3) + 0xc) = v0;                              // 0x00156fac: sw $v0, 0xc($t3)
    a1 = a1 + 0x10;                                             // 0x00156fb0: addiu $a1, $a1, 0x10
label_0x156fb4:
    goto label_0x157024;                                        // 0x00156fb4: b 0x157024
    t5 = 6;                                                     // 0x00156fb8: addiu $t5, $zero, 6
    /* nop */                                                   // 0x00156fbc: nop 
label_0x156fc0:
    if (a1 == 0) goto label_0x156fe0;                           // 0x00156fc0: beqz $a1, 0x156fe0
    v0 = -a1;                                                   // 0x00156fc4: negu $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x00156fc8: srlv $v0, $t0, $v0
    v0 = t2 | v0;                                               // 0x00156fcc: or $v0, $t2, $v0
    t2 = t0 << a1;                                              // 0x00156fd0: sllv $t2, $t0, $a1
    goto label_0x156fe8;                                        // 0x00156fd4: b 0x156fe8
    *(uint32_t*)((t3) + 0xc) = v0;                              // 0x00156fd8: sw $v0, 0xc($t3)
    /* nop */                                                   // 0x00156fdc: nop 
label_0x156fe0:
    *(uint32_t*)((t3) + 0xc) = t2;                              // 0x00156fe0: sw $t2, 0xc($t3)
    t2 = t0;                                                    // 0x00156fe4: move $t2, $t0
label_0x156fe8:
    t0 = *(int8_t*)(t1);                                        // 0x00156fe8: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156fec: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00156ff0: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00156ff4: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00156ff8: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00156ffc: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157000: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157004: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157008: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x0015700c: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157010: or $t0, $t0, $v1
    t5 = 8;                                                     // 0x00157014: addiu $t5, $zero, 8
    t0 = t0 << 8;                                               // 0x00157018: sll $t0, $t0, 8
    t1 = t1 + 1;                                                // 0x0015701c: addiu $t1, $t1, 1
    t0 = t0 | v0;                                               // 0x00157020: or $t0, $t0, $v0
label_0x157024:
    v0 = a2 + -0xbe;                                            // 0x00157024: addiu $v0, $a2, -0xbe
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00157028: sltiu $v0, $v0, 2
    if (v0 == 0) { a2 = 0x38; goto label_0x157048; }            // 0x0015702c: beqzl $v0, 0x157048
    /* (delay slot executed only when the branch above is taken) */  // 0x00157030: addiu $a2, $zero, 0x38
    *(uint32_t*)(t6) = t5;                                      // 0x00157034: sw $t5, 0($t6)
    v0 = *(int32_t*)((t3) + 0xc);                               // 0x00157038: lw $v0, 0xc($t3)
    return;                                                     // 0x0015703c: jr $ra
    *(uint32_t*)((t3) + 0x1c) = v0;                             // 0x00157040: sw $v0, 0x1c($t3)
    /* nop */                                                   // 0x00157044: nop 
label_0x157048:
    goto label_0x1570a0;                                        // 0x00157048: b 0x1570a0
    a0 = 0xff;                                                  // 0x0015704c: addiu $a0, $zero, 0xff
label_0x157050:
    a1 = a1 + 8;                                                // 0x00157050: addiu $a1, $a1, 8
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00157054: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 8; goto label_0x1570a0; }         // 0x00157058: bnezl $v0, 0x1570a0
    /* (delay slot executed only when the branch above is taken) */  // 0x0015705c: sll $t2, $t2, 8
    a1 = a1 + -0x20;                                            // 0x00157060: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x00157064: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157068: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x0015706c: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157070: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157074: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157078: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x0015707c: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157080: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157084: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157088: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x0015708c: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157090: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157094: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157098: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x0015709c: or $t0, $t0, $v0
label_0x1570a0:
    v0 = (a1 < 0x19) ? 1 : 0;                                   // 0x001570a0: slti $v0, $a1, 0x19
    if (v0 != 0) goto label_0x1570b8;                           // 0x001570a4: bnez $v0, 0x1570b8
    v1 = (unsigned)t2 >> 0x18;                                  // 0x001570a8: srl $v1, $t2, 0x18
    v0 = a2 - a1;                                               // 0x001570ac: subu $v0, $a2, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x001570b0: srlv $v0, $t0, $v0
    v1 = v1 | v0;                                               // 0x001570b4: or $v1, $v1, $v0
label_0x1570b8:
    if (v1 == a0) goto label_0x157050;                          // 0x001570b8: beq $v1, $a0, 0x157050
    v0 = (a1 < 0x1f) ? 1 : 0;                                   // 0x001570bc: slti $v0, $a1, 0x1f
    if (v0 != 0) goto label_0x1570d8;                           // 0x001570c0: bnez $v0, 0x1570d8
    v1 = (unsigned)t2 >> 0x1e;                                  // 0x001570c4: srl $v1, $t2, 0x1e
    v0 = 0x3e;                                                  // 0x001570c8: addiu $v0, $zero, 0x3e
    v0 = v0 - a1;                                               // 0x001570cc: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x001570d0: srlv $v0, $t0, $v0
    v1 = v1 | v0;                                               // 0x001570d4: or $v1, $v1, $v0
label_0x1570d8:
    v0 = 1;                                                     // 0x001570d8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x15721c;                          // 0x001570dc: bne $v1, $v0, 0x15721c
    v0 = (a1 < 0x1d) ? 1 : 0;                                   // 0x001570e0: slti $v0, $a1, 0x1d
    a1 = a1 + 2;                                                // 0x001570e4: addiu $a1, $a1, 2
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x001570e8: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 2; goto label_0x157134; }         // 0x001570ec: bnezl $v0, 0x157134
    /* (delay slot executed only when the branch above is taken) */  // 0x001570f0: sll $t2, $t2, 2
    a1 = a1 + -0x20;                                            // 0x001570f4: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x001570f8: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x001570fc: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157100: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157104: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157108: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x0015710c: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00157110: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157114: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157118: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x0015711c: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157120: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157124: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157128: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x0015712c: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x00157130: or $t0, $t0, $v0
label_0x157134:
    v0 = 0x1f;                                                  // 0x00157134: addiu $v0, $zero, 0x1f
    if (a1 != v0) goto label_0x157188;                          // 0x00157138: bne $a1, $v0, 0x157188
    a2 = (unsigned)t2 >> 0x1f;                                  // 0x0015713c: srl $a2, $t2, 0x1f
    t2 = t0;                                                    // 0x00157140: move $t2, $t0
    t0 = *(int8_t*)(t1);                                        // 0x00157144: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157148: addiu $t1, $t1, 1
    a1 = 0;                                                     // 0x0015714c: move $a1, $zero
    v0 = *(uint8_t*)(t1);                                       // 0x00157150: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157154: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157158: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x0015715c: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157160: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157164: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157168: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x0015716c: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157170: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157174: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157178: sll $t0, $t0, 8
    goto label_0x157190;                                        // 0x0015717c: b 0x157190
    t0 = t0 | v0;                                               // 0x00157180: or $t0, $t0, $v0
    /* nop */                                                   // 0x00157184: nop 
label_0x157188:
    a1 = a1 + 1;                                                // 0x00157188: addiu $a1, $a1, 1
    t2 = t2 << 1;                                               // 0x0015718c: sll $t2, $t2, 1
label_0x157190:
    v0 = (a1 < 0x13) ? 1 : 0;                                   // 0x00157190: slti $v0, $a1, 0x13
    if (v0 != 0) goto label_0x157200;                           // 0x00157194: bnez $v0, 0x157200
    a0 = (unsigned)t2 >> 0x13;                                  // 0x00157198: srl $a0, $t2, 0x13
    a1 = a1 + -0x13;                                            // 0x0015719c: addiu $a1, $a1, -0x13
    if (a1 == 0) goto label_0x1571c0;                           // 0x001571a0: beqz $a1, 0x1571c0
    v0 = 0xd;                                                   // 0x001571a4: addiu $v0, $zero, 0xd
    v0 = v0 - a1;                                               // 0x001571a8: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x001571ac: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x001571b0: or $t2, $t2, $v0
    a0 = (unsigned)t2 >> 0x13;                                  // 0x001571b4: srl $a0, $t2, 0x13
    goto label_0x1571c4;                                        // 0x001571b8: b 0x1571c4
    t2 = t0 << a1;                                              // 0x001571bc: sllv $t2, $t0, $a1
label_0x1571c0:
    t2 = t0;                                                    // 0x001571c0: move $t2, $t0
label_0x1571c4:
    t0 = *(int8_t*)(t1);                                        // 0x001571c4: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x001571c8: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x001571cc: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x001571d0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001571d4: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001571d8: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x001571dc: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x001571e0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001571e4: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x001571e8: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x001571ec: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x001571f0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001571f4: sll $t0, $t0, 8
    goto label_0x157208;                                        // 0x001571f8: b 0x157208
    t0 = t0 | v0;                                               // 0x001571fc: or $t0, $t0, $v0
label_0x157200:
    t2 = t2 << 0xd;                                             // 0x00157200: sll $t2, $t2, 0xd
    a1 = a1 + 0xd;                                              // 0x00157204: addiu $a1, $a1, 0xd
label_0x157208:
    a0 = a0 << 7;                                               // 0x00157208: sll $a0, $a0, 7
    v0 = a0 << 3;                                               // 0x0015720c: sll $v0, $a0, 3
    if (a2 != 0) a0 = v0;                                       // 0x00157210: movn $a0, $v0, $a2
    *(uint32_t*)((t3) + 0x10) = a0;                             // 0x00157214: sw $a0, 0x10($t3)
    v0 = (a1 < 0x1d) ? 1 : 0;                                   // 0x00157218: slti $v0, $a1, 0x1d
label_0x15721c:
    if (v0 != 0) goto label_0x157234;                           // 0x0015721c: bnez $v0, 0x157234
    v1 = (unsigned)t2 >> 0x1c;                                  // 0x00157220: srl $v1, $t2, 0x1c
    v0 = 0x3c;                                                  // 0x00157224: addiu $v0, $zero, 0x3c
    v0 = v0 - a1;                                               // 0x00157228: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x0015722c: srlv $v0, $t0, $v0
    v1 = v1 | v0;                                               // 0x00157230: or $v1, $v1, $v0
label_0x157234:
    v0 = 2;                                                     // 0x00157234: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x157488;                          // 0x00157238: bne $v1, $v0, 0x157488
    v0 = 3;                                                     // 0x0015723c: addiu $v0, $zero, 3
    a1 = a1 + 4;                                                // 0x00157240: addiu $a1, $a1, 4
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00157244: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 4; goto label_0x157290; }         // 0x00157248: bnezl $v0, 0x157290
    /* (delay slot executed only when the branch above is taken) */  // 0x0015724c: sll $t2, $t2, 4
    a1 = a1 + -0x20;                                            // 0x00157250: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x00157254: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157258: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x0015725c: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157260: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157264: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157268: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x0015726c: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157270: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157274: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157278: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x0015727c: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157280: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157284: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157288: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x0015728c: or $t0, $t0, $v0
label_0x157290:
    v0 = (a1 < 0x1d) ? 1 : 0;                                   // 0x00157290: slti $v0, $a1, 0x1d
    if (v0 != 0) goto label_0x157300;                           // 0x00157294: bnez $v0, 0x157300
    a3 = (unsigned)t2 >> 0x1d;                                  // 0x00157298: srl $a3, $t2, 0x1d
    a1 = a1 + -0x1d;                                            // 0x0015729c: addiu $a1, $a1, -0x1d
    if (a1 == 0) goto label_0x1572c0;                           // 0x001572a0: beqz $a1, 0x1572c0
    v0 = 3;                                                     // 0x001572a4: addiu $v0, $zero, 3
    v0 = v0 - a1;                                               // 0x001572a8: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x001572ac: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x001572b0: or $t2, $t2, $v0
    a3 = (unsigned)t2 >> 0x1d;                                  // 0x001572b4: srl $a3, $t2, 0x1d
    goto label_0x1572c4;                                        // 0x001572b8: b 0x1572c4
    t2 = t0 << a1;                                              // 0x001572bc: sllv $t2, $t0, $a1
label_0x1572c0:
    t2 = t0;                                                    // 0x001572c0: move $t2, $t0
label_0x1572c4:
    t0 = *(int8_t*)(t1);                                        // 0x001572c4: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x001572c8: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x001572cc: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x001572d0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001572d4: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001572d8: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x001572dc: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x001572e0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001572e4: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x001572e8: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x001572ec: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x001572f0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001572f4: sll $t0, $t0, 8
    goto label_0x157308;                                        // 0x001572f8: b 0x157308
    t0 = t0 | v0;                                               // 0x001572fc: or $t0, $t0, $v0
label_0x157300:
    t2 = t2 << 3;                                               // 0x00157300: sll $t2, $t2, 3
    a1 = a1 + 3;                                                // 0x00157304: addiu $a1, $a1, 3
label_0x157308:
    a1 = a1 + 1;                                                // 0x00157308: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x0015730c: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 1; goto label_0x157358; }         // 0x00157310: bnezl $v0, 0x157358
    /* (delay slot executed only when the branch above is taken) */  // 0x00157314: sll $t2, $t2, 1
    a1 = a1 + -0x20;                                            // 0x00157318: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x0015731c: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157320: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157324: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157328: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x0015732c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157330: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00157334: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157338: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x0015733c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157340: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157344: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157348: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x0015734c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157350: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x00157354: or $t0, $t0, $v0
label_0x157358:
    v0 = (a1 < 0x11) ? 1 : 0;                                   // 0x00157358: slti $v0, $a1, 0x11
    if (v0 != 0) goto label_0x1573c8;                           // 0x0015735c: bnez $v0, 0x1573c8
    a2 = (unsigned)t2 >> 0x11;                                  // 0x00157360: srl $a2, $t2, 0x11
    a1 = a1 + -0x11;                                            // 0x00157364: addiu $a1, $a1, -0x11
    if (a1 == 0) goto label_0x157388;                           // 0x00157368: beqz $a1, 0x157388
    v0 = 0xf;                                                   // 0x0015736c: addiu $v0, $zero, 0xf
    v0 = v0 - a1;                                               // 0x00157370: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x00157374: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x00157378: or $t2, $t2, $v0
    a2 = (unsigned)t2 >> 0x11;                                  // 0x0015737c: srl $a2, $t2, 0x11
    goto label_0x15738c;                                        // 0x00157380: b 0x15738c
    t2 = t0 << a1;                                              // 0x00157384: sllv $t2, $t0, $a1
label_0x157388:
    t2 = t0;                                                    // 0x00157388: move $t2, $t0
label_0x15738c:
    t0 = *(int8_t*)(t1);                                        // 0x0015738c: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157390: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157394: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157398: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x0015739c: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001573a0: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x001573a4: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x001573a8: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001573ac: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x001573b0: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x001573b4: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x001573b8: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001573bc: sll $t0, $t0, 8
    goto label_0x1573d0;                                        // 0x001573c0: b 0x1573d0
    t0 = t0 | v0;                                               // 0x001573c4: or $t0, $t0, $v0
label_0x1573c8:
    t2 = t2 << 0xf;                                             // 0x001573c8: sll $t2, $t2, 0xf
    a1 = a1 + 0xf;                                              // 0x001573cc: addiu $a1, $a1, 0xf
label_0x1573d0:
    a1 = a1 + 1;                                                // 0x001573d0: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x001573d4: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 1; goto label_0x157420; }         // 0x001573d8: bnezl $v0, 0x157420
    /* (delay slot executed only when the branch above is taken) */  // 0x001573dc: sll $t2, $t2, 1
    a1 = a1 + -0x20;                                            // 0x001573e0: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x001573e4: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x001573e8: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x001573ec: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x001573f0: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x001573f4: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001573f8: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001573fc: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157400: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157404: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157408: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x0015740c: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157410: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157414: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157418: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x0015741c: or $t0, $t0, $v0
label_0x157420:
    v0 = (a1 < 0x11) ? 1 : 0;                                   // 0x00157420: slti $v0, $a1, 0x11
    if (v0 != 0) goto label_0x157450;                           // 0x00157424: bnez $v0, 0x157450
    a0 = (unsigned)t2 >> 0x11;                                  // 0x00157428: srl $a0, $t2, 0x11
    a1 = a1 + -0x11;                                            // 0x0015742c: addiu $a1, $a1, -0x11
    if (a1 == 0) goto label_0x157448;                           // 0x00157430: beqz $a1, 0x157448
    v0 = 0xf;                                                   // 0x00157434: addiu $v0, $zero, 0xf
    v0 = v0 - a1;                                               // 0x00157438: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x0015743c: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x00157440: or $t2, $t2, $v0
    a0 = (unsigned)t2 >> 0x11;                                  // 0x00157444: srl $a0, $t2, 0x11
label_0x157448:
    goto label_0x157454;                                        // 0x00157448: b 0x157454
    t1 = t1 + 4;                                                // 0x0015744c: addiu $t1, $t1, 4
label_0x157450:
    a1 = a1 + 0xf;                                              // 0x00157450: addiu $a1, $a1, 0xf
label_0x157454:
    a1 = a1 + 1;                                                // 0x00157454: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00157458: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x15746c;                           // 0x0015745c: bnez $v0, 0x15746c
    v1 = a2 << 0xd;                                             // 0x00157460: sll $v1, $a2, 0xd
    a1 = a1 + -0x20;                                            // 0x00157464: addiu $a1, $a1, -0x20
    t1 = t1 + 4;                                                // 0x00157468: addiu $t1, $t1, 4
label_0x15746c:
    v0 = a3 << 0x1c;                                            // 0x0015746c: sll $v0, $a3, 0x1c
    v0 = v0 | v1;                                               // 0x00157470: or $v0, $v0, $v1
    v1 = -1;                                                    // 0x00157474: addiu $v1, $zero, -1
    a0 = (unsigned)a0 >> 2;                                     // 0x00157478: srl $a0, $a0, 2
    *(uint32_t*)((t3) + 0x18) = v1;                             // 0x0015747c: sw $v1, 0x18($t3)
    goto label_0x1579b8;                                        // 0x00157480: b 0x1579b8
    v0 = v0 | a0;                                               // 0x00157484: or $v0, $v0, $a0
label_0x157488:
    if (v1 != v0) { a1 = a1 + 8; goto label_0x1579a0; }         // 0x00157488: bnel $v1, $v0, 0x1579a0
    /* (delay slot executed only when the branch above is taken) */  // 0x0015748c: addiu $a1, $a1, 8
    a1 = a1 + 4;                                                // 0x00157490: addiu $a1, $a1, 4
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00157494: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 4; goto label_0x1574e0; }         // 0x00157498: bnezl $v0, 0x1574e0
    /* (delay slot executed only when the branch above is taken) */  // 0x0015749c: sll $t2, $t2, 4
    a1 = a1 + -0x20;                                            // 0x001574a0: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x001574a4: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x001574a8: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x001574ac: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x001574b0: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x001574b4: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001574b8: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001574bc: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x001574c0: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x001574c4: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001574c8: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x001574cc: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x001574d0: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x001574d4: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001574d8: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x001574dc: or $t0, $t0, $v0
label_0x1574e0:
    v0 = (a1 < 0x1d) ? 1 : 0;                                   // 0x001574e0: slti $v0, $a1, 0x1d
    if (v0 != 0) goto label_0x157550;                           // 0x001574e4: bnez $v0, 0x157550
    a3 = (unsigned)t2 >> 0x1d;                                  // 0x001574e8: srl $a3, $t2, 0x1d
    a1 = a1 + -0x1d;                                            // 0x001574ec: addiu $a1, $a1, -0x1d
    if (a1 == 0) goto label_0x157510;                           // 0x001574f0: beqz $a1, 0x157510
    v0 = 3;                                                     // 0x001574f4: addiu $v0, $zero, 3
    v0 = v0 - a1;                                               // 0x001574f8: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x001574fc: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x00157500: or $t2, $t2, $v0
    a3 = (unsigned)t2 >> 0x1d;                                  // 0x00157504: srl $a3, $t2, 0x1d
    goto label_0x157514;                                        // 0x00157508: b 0x157514
    t2 = t0 << a1;                                              // 0x0015750c: sllv $t2, $t0, $a1
label_0x157510:
    t2 = t0;                                                    // 0x00157510: move $t2, $t0
label_0x157514:
    t0 = *(int8_t*)(t1);                                        // 0x00157514: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157518: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x0015751c: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157520: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157524: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00157528: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x0015752c: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157530: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157534: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157538: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x0015753c: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157540: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157544: sll $t0, $t0, 8
    goto label_0x157558;                                        // 0x00157548: b 0x157558
    t0 = t0 | v0;                                               // 0x0015754c: or $t0, $t0, $v0
label_0x157550:
    t2 = t2 << 3;                                               // 0x00157550: sll $t2, $t2, 3
    a1 = a1 + 3;                                                // 0x00157554: addiu $a1, $a1, 3
label_0x157558:
    a1 = a1 + 1;                                                // 0x00157558: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x0015755c: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 1; goto label_0x1575a8; }         // 0x00157560: bnezl $v0, 0x1575a8
    /* (delay slot executed only when the branch above is taken) */  // 0x00157564: sll $t2, $t2, 1
    a1 = a1 + -0x20;                                            // 0x00157568: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x0015756c: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157570: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157574: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157578: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x0015757c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157580: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00157584: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157588: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x0015758c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157590: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157594: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157598: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x0015759c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001575a0: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x001575a4: or $t0, $t0, $v0
label_0x1575a8:
    v0 = (a1 < 0x11) ? 1 : 0;                                   // 0x001575a8: slti $v0, $a1, 0x11
    if (v0 != 0) goto label_0x157618;                           // 0x001575ac: bnez $v0, 0x157618
    a2 = (unsigned)t2 >> 0x11;                                  // 0x001575b0: srl $a2, $t2, 0x11
    a1 = a1 + -0x11;                                            // 0x001575b4: addiu $a1, $a1, -0x11
    if (a1 == 0) goto label_0x1575d8;                           // 0x001575b8: beqz $a1, 0x1575d8
    v0 = 0xf;                                                   // 0x001575bc: addiu $v0, $zero, 0xf
    v0 = v0 - a1;                                               // 0x001575c0: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x001575c4: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x001575c8: or $t2, $t2, $v0
    a2 = (unsigned)t2 >> 0x11;                                  // 0x001575cc: srl $a2, $t2, 0x11
    goto label_0x1575dc;                                        // 0x001575d0: b 0x1575dc
    t2 = t0 << a1;                                              // 0x001575d4: sllv $t2, $t0, $a1
label_0x1575d8:
    t2 = t0;                                                    // 0x001575d8: move $t2, $t0
label_0x1575dc:
    t0 = *(int8_t*)(t1);                                        // 0x001575dc: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x001575e0: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x001575e4: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x001575e8: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001575ec: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001575f0: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x001575f4: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x001575f8: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001575fc: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157600: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157604: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157608: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x0015760c: sll $t0, $t0, 8
    goto label_0x157620;                                        // 0x00157610: b 0x157620
    t0 = t0 | v0;                                               // 0x00157614: or $t0, $t0, $v0
label_0x157618:
    t2 = t2 << 0xf;                                             // 0x00157618: sll $t2, $t2, 0xf
    a1 = a1 + 0xf;                                              // 0x0015761c: addiu $a1, $a1, 0xf
label_0x157620:
    a1 = a1 + 1;                                                // 0x00157620: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00157624: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 1; goto label_0x157670; }         // 0x00157628: bnezl $v0, 0x157670
    /* (delay slot executed only when the branch above is taken) */  // 0x0015762c: sll $t2, $t2, 1
    a1 = a1 + -0x20;                                            // 0x00157630: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x00157634: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157638: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x0015763c: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157640: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157644: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157648: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x0015764c: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157650: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157654: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157658: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x0015765c: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157660: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157664: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157668: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x0015766c: or $t0, $t0, $v0
label_0x157670:
    v0 = (a1 < 0x11) ? 1 : 0;                                   // 0x00157670: slti $v0, $a1, 0x11
    if (v0 != 0) goto label_0x1576e0;                           // 0x00157674: bnez $v0, 0x1576e0
    a0 = (unsigned)t2 >> 0x11;                                  // 0x00157678: srl $a0, $t2, 0x11
    a1 = a1 + -0x11;                                            // 0x0015767c: addiu $a1, $a1, -0x11
    if (a1 == 0) goto label_0x1576a0;                           // 0x00157680: beqz $a1, 0x1576a0
    v0 = 0xf;                                                   // 0x00157684: addiu $v0, $zero, 0xf
    v0 = v0 - a1;                                               // 0x00157688: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x0015768c: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x00157690: or $t2, $t2, $v0
    a0 = (unsigned)t2 >> 0x11;                                  // 0x00157694: srl $a0, $t2, 0x11
    goto label_0x1576a4;                                        // 0x00157698: b 0x1576a4
    t2 = t0 << a1;                                              // 0x0015769c: sllv $t2, $t0, $a1
label_0x1576a0:
    t2 = t0;                                                    // 0x001576a0: move $t2, $t0
label_0x1576a4:
    t0 = *(int8_t*)(t1);                                        // 0x001576a4: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x001576a8: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x001576ac: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x001576b0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001576b4: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001576b8: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x001576bc: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x001576c0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001576c4: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x001576c8: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x001576cc: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x001576d0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001576d4: sll $t0, $t0, 8
    goto label_0x1576e8;                                        // 0x001576d8: b 0x1576e8
    t0 = t0 | v0;                                               // 0x001576dc: or $t0, $t0, $v0
label_0x1576e0:
    t2 = t2 << 0xf;                                             // 0x001576e0: sll $t2, $t2, 0xf
    a1 = a1 + 0xf;                                              // 0x001576e4: addiu $a1, $a1, 0xf
label_0x1576e8:
    a1 = a1 + 1;                                                // 0x001576e8: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x001576ec: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 1; goto label_0x157738; }         // 0x001576f0: bnezl $v0, 0x157738
    /* (delay slot executed only when the branch above is taken) */  // 0x001576f4: sll $t2, $t2, 1
    a1 = a1 + -0x20;                                            // 0x001576f8: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x001576fc: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157700: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157704: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157708: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x0015770c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157710: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00157714: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157718: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x0015771c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157720: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157724: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157728: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x0015772c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157730: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x00157734: or $t0, $t0, $v0
label_0x157738:
    v0 = a2 << 0xd;                                             // 0x00157738: sll $v0, $a2, 0xd
    v1 = a3 << 0x1c;                                            // 0x0015773c: sll $v1, $a3, 0x1c
    v1 = v1 | v0;                                               // 0x00157740: or $v1, $v1, $v0
    a0 = (unsigned)a0 >> 2;                                     // 0x00157744: srl $a0, $a0, 2
    a1 = a1 + 4;                                                // 0x00157748: addiu $a1, $a1, 4
    v1 = v1 | a0;                                               // 0x0015774c: or $v1, $v1, $a0
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00157750: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x1577a0;                           // 0x00157754: bnez $v0, 0x1577a0
    *(uint32_t*)((t3) + 0x14) = v1;                             // 0x00157758: sw $v1, 0x14($t3)
    a1 = a1 + -0x20;                                            // 0x0015775c: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x00157760: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157764: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157768: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x0015776c: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157770: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157774: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00157778: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x0015777c: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157780: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157784: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157788: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x0015778c: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157790: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157794: sll $t0, $t0, 8
    goto label_0x1577a4;                                        // 0x00157798: b 0x1577a4
    t0 = t0 | v0;                                               // 0x0015779c: or $t0, $t0, $v0
label_0x1577a0:
    t2 = t2 << 4;                                               // 0x001577a0: sll $t2, $t2, 4
label_0x1577a4:
    v0 = (a1 < 0x1d) ? 1 : 0;                                   // 0x001577a4: slti $v0, $a1, 0x1d
    if (v0 != 0) goto label_0x157818;                           // 0x001577a8: bnez $v0, 0x157818
    a3 = (unsigned)t2 >> 0x1d;                                  // 0x001577ac: srl $a3, $t2, 0x1d
    a1 = a1 + -0x1d;                                            // 0x001577b0: addiu $a1, $a1, -0x1d
    if (a1 == 0) goto label_0x1577d8;                           // 0x001577b4: beqz $a1, 0x1577d8
    v0 = 3;                                                     // 0x001577b8: addiu $v0, $zero, 3
    v0 = v0 - a1;                                               // 0x001577bc: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x001577c0: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x001577c4: or $t2, $t2, $v0
    a3 = (unsigned)t2 >> 0x1d;                                  // 0x001577c8: srl $a3, $t2, 0x1d
    goto label_0x1577dc;                                        // 0x001577cc: b 0x1577dc
    t2 = t0 << a1;                                              // 0x001577d0: sllv $t2, $t0, $a1
    /* nop */                                                   // 0x001577d4: nop 
label_0x1577d8:
    t2 = t0;                                                    // 0x001577d8: move $t2, $t0
label_0x1577dc:
    t0 = *(int8_t*)(t1);                                        // 0x001577dc: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x001577e0: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x001577e4: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x001577e8: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001577ec: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001577f0: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x001577f4: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x001577f8: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001577fc: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157800: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157804: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157808: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x0015780c: sll $t0, $t0, 8
    goto label_0x157820;                                        // 0x00157810: b 0x157820
    t0 = t0 | v0;                                               // 0x00157814: or $t0, $t0, $v0
label_0x157818:
    t2 = t2 << 3;                                               // 0x00157818: sll $t2, $t2, 3
    a1 = a1 + 3;                                                // 0x0015781c: addiu $a1, $a1, 3
label_0x157820:
    a1 = a1 + 1;                                                // 0x00157820: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00157824: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 1; goto label_0x157870; }         // 0x00157828: bnezl $v0, 0x157870
    /* (delay slot executed only when the branch above is taken) */  // 0x0015782c: sll $t2, $t2, 1
    a1 = a1 + -0x20;                                            // 0x00157830: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x00157834: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157838: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x0015783c: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157840: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157844: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157848: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x0015784c: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157850: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x00157854: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157858: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x0015785c: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157860: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x00157864: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157868: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x0015786c: or $t0, $t0, $v0
label_0x157870:
    v0 = (a1 < 0x11) ? 1 : 0;                                   // 0x00157870: slti $v0, $a1, 0x11
    if (v0 != 0) goto label_0x1578e0;                           // 0x00157874: bnez $v0, 0x1578e0
    a2 = (unsigned)t2 >> 0x11;                                  // 0x00157878: srl $a2, $t2, 0x11
    a1 = a1 + -0x11;                                            // 0x0015787c: addiu $a1, $a1, -0x11
    if (a1 == 0) goto label_0x1578a0;                           // 0x00157880: beqz $a1, 0x1578a0
    v0 = 0xf;                                                   // 0x00157884: addiu $v0, $zero, 0xf
    v0 = v0 - a1;                                               // 0x00157888: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x0015788c: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x00157890: or $t2, $t2, $v0
    a2 = (unsigned)t2 >> 0x11;                                  // 0x00157894: srl $a2, $t2, 0x11
    goto label_0x1578a4;                                        // 0x00157898: b 0x1578a4
    t2 = t0 << a1;                                              // 0x0015789c: sllv $t2, $t0, $a1
label_0x1578a0:
    t2 = t0;                                                    // 0x001578a0: move $t2, $t0
label_0x1578a4:
    t0 = *(int8_t*)(t1);                                        // 0x001578a4: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x001578a8: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x001578ac: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x001578b0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001578b4: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x001578b8: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x001578bc: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x001578c0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001578c4: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x001578c8: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x001578cc: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x001578d0: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x001578d4: sll $t0, $t0, 8
    goto label_0x1578e8;                                        // 0x001578d8: b 0x1578e8
    t0 = t0 | v0;                                               // 0x001578dc: or $t0, $t0, $v0
label_0x1578e0:
    t2 = t2 << 0xf;                                             // 0x001578e0: sll $t2, $t2, 0xf
    a1 = a1 + 0xf;                                              // 0x001578e4: addiu $a1, $a1, 0xf
label_0x1578e8:
    a1 = a1 + 1;                                                // 0x001578e8: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x001578ec: slti $v0, $a1, 0x20
    if (v0 != 0) { t2 = t2 << 1; goto label_0x157938; }         // 0x001578f0: bnezl $v0, 0x157938
    /* (delay slot executed only when the branch above is taken) */  // 0x001578f4: sll $t2, $t2, 1
    a1 = a1 + -0x20;                                            // 0x001578f8: addiu $a1, $a1, -0x20
    t2 = t0 << a1;                                              // 0x001578fc: sllv $t2, $t0, $a1
    t0 = *(int8_t*)(t1);                                        // 0x00157900: lb $t0, 0($t1)
    t1 = t1 + 1;                                                // 0x00157904: addiu $t1, $t1, 1
    v0 = *(uint8_t*)(t1);                                       // 0x00157908: lbu $v0, 0($t1)
    t1 = t1 + 1;                                                // 0x0015790c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157910: sll $t0, $t0, 8
    v1 = *(uint8_t*)(t1);                                       // 0x00157914: lbu $v1, 0($t1)
    t0 = t0 | v0;                                               // 0x00157918: or $t0, $t0, $v0
    t1 = t1 + 1;                                                // 0x0015791c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157920: sll $t0, $t0, 8
    v0 = *(uint8_t*)(t1);                                       // 0x00157924: lbu $v0, 0($t1)
    t0 = t0 | v1;                                               // 0x00157928: or $t0, $t0, $v1
    t1 = t1 + 1;                                                // 0x0015792c: addiu $t1, $t1, 1
    t0 = t0 << 8;                                               // 0x00157930: sll $t0, $t0, 8
    t0 = t0 | v0;                                               // 0x00157934: or $t0, $t0, $v0
label_0x157938:
    v0 = (a1 < 0x11) ? 1 : 0;                                   // 0x00157938: slti $v0, $a1, 0x11
    if (v0 != 0) goto label_0x157968;                           // 0x0015793c: bnez $v0, 0x157968
    a0 = (unsigned)t2 >> 0x11;                                  // 0x00157940: srl $a0, $t2, 0x11
    a1 = a1 + -0x11;                                            // 0x00157944: addiu $a1, $a1, -0x11
    if (a1 == 0) goto label_0x157960;                           // 0x00157948: beqz $a1, 0x157960
    v0 = 0xf;                                                   // 0x0015794c: addiu $v0, $zero, 0xf
    v0 = v0 - a1;                                               // 0x00157950: subu $v0, $v0, $a1
    v0 = (unsigned)t0 >> v0;                                    // 0x00157954: srlv $v0, $t0, $v0
    t2 = t2 | v0;                                               // 0x00157958: or $t2, $t2, $v0
    a0 = (unsigned)t2 >> 0x11;                                  // 0x0015795c: srl $a0, $t2, 0x11
label_0x157960:
    goto label_0x15796c;                                        // 0x00157960: b 0x15796c
    t1 = t1 + 4;                                                // 0x00157964: addiu $t1, $t1, 4
label_0x157968:
    a1 = a1 + 0xf;                                              // 0x00157968: addiu $a1, $a1, 0xf
label_0x15796c:
    a1 = a1 + 1;                                                // 0x0015796c: addiu $a1, $a1, 1
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00157970: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x157984;                           // 0x00157974: bnez $v0, 0x157984
    v0 = a3 << 0x1c;                                            // 0x00157978: sll $v0, $a3, 0x1c
    a1 = a1 + -0x20;                                            // 0x0015797c: addiu $a1, $a1, -0x20
    t1 = t1 + 4;                                                // 0x00157980: addiu $t1, $t1, 4
label_0x157984:
    v1 = a2 << 0xd;                                             // 0x00157984: sll $v1, $a2, 0xd
    v0 = v0 | v1;                                               // 0x00157988: or $v0, $v0, $v1
    a0 = (unsigned)a0 >> 2;                                     // 0x0015798c: srl $a0, $a0, 2
    v0 = v0 | a0;                                               // 0x00157990: or $v0, $v0, $a0
    goto label_0x1579bc;                                        // 0x00157994: b 0x1579bc
    *(uint32_t*)((t3) + 0x18) = v0;                             // 0x00157998: sw $v0, 0x18($t3)
    /* nop */                                                   // 0x0015799c: nop 
label_0x1579a0:
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x001579a0: slti $v0, $a1, 0x20
    if (v0 != 0) goto label_0x1579b4;                           // 0x001579a4: bnez $v0, 0x1579b4
    v0 = -1;                                                    // 0x001579a8: addiu $v0, $zero, -1
    a1 = a1 + -0x20;                                            // 0x001579ac: addiu $a1, $a1, -0x20
    t1 = t1 + 4;                                                // 0x001579b0: addiu $t1, $t1, 4
label_0x1579b4:
    *(uint32_t*)((t3) + 0x18) = v0;                             // 0x001579b4: sw $v0, 0x18($t3)
label_0x1579b8:
    *(uint32_t*)((t3) + 0x14) = v0;                             // 0x001579b8: sw $v0, 0x14($t3)
label_0x1579bc:
    v0 = a1 + 7;                                                // 0x001579bc: addiu $v0, $a1, 7
    v0 = v0 >> 3;                                               // 0x001579c0: sra $v0, $v0, 3
    v0 = t1 + v0;                                               // 0x001579c4: addu $v0, $t1, $v0
    v0 = v0 + -8;                                               // 0x001579c8: addiu $v0, $v0, -8
    v0 = v0 - t4;                                               // 0x001579cc: subu $v0, $v0, $t4
    *(uint32_t*)(t6) = v0;                                      // 0x001579d0: sw $v0, 0($t6)
    v1 = *(int32_t*)((t3) + 0xc);                               // 0x001579d4: lw $v1, 0xc($t3)
    v1 = v1 + t5;                                               // 0x001579d8: addu $v1, $v1, $t5
    v1 = v1 - v0;                                               // 0x001579dc: subu $v1, $v1, $v0
    return;                                                     // 0x001579e0: jr $ra
    *(uint32_t*)((t3) + 0x1c) = v1;                             // 0x001579e4: sw $v1, 0x1c($t3)
}