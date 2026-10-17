void func_0055fb10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x140;                                           // 0x0055fb10: addiu $sp, $sp, -0x140
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055fb14: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055fb18: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055fb1c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0055fb20: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0055fb24: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0055fb28: move $s0, $a0
    func_001b5010();  // 1b5010                                 // 0x0055fb2c: jal 0x1b5010
    a0 = -2;                                                    // 0x0055fb30: addiu $a0, $zero, -2
    func_001b4fd0();  // 1b4fd0                                 // 0x0055fb34: jal 0x1b4fd0
    a0 = 0x14;                                                  // 0x0055fb38: addiu $a0, $zero, 0x14
    func_001b5040();  // 1b5040                                 // 0x0055fb3c: jal 0x1b5040
    a0 = 0;                                                     // 0x0055fb40: move $a0, $zero
    a2 = *(int8_t*)(s0);                                        // 0x0055fb44: lb $a2, 0($s0)
    v1 = 0x64;                                                  // 0x0055fb48: addiu $v1, $zero, 0x64
    if (a2 == v1) goto label_0x560330;                          // 0x0055fb4c: beq $a2, $v1, 0x560330
    s1 = 0x70;                                                  // 0x0055fb50: addiu $s1, $zero, 0x70
    v1 = 0x63;                                                  // 0x0055fb54: addiu $v1, $zero, 0x63
    if (a2 == v1) goto label_0x5602c8;                          // 0x0055fb58: beq $a2, $v1, 0x5602c8
    v1 = 0xa;                                                   // 0x0055fb5c: addiu $v1, $zero, 0xa
    if (a2 == v1) goto label_0x560260;                          // 0x0055fb60: beq $a2, $v1, 0x560260
    /* nop */                                                   // 0x0055fb64: nop 
    v1 = 5;                                                     // 0x0055fb68: addiu $v1, $zero, 5
    if (a2 == v1) goto label_0x56011c;                          // 0x0055fb6c: beq $a2, $v1, 0x56011c
    v1 = 4;                                                     // 0x0055fb70: addiu $v1, $zero, 4
    if (a2 == v1) goto label_0x55fffc;                          // 0x0055fb74: beq $a2, $v1, 0x55fffc
    a0 = 3;                                                     // 0x0055fb78: addiu $a0, $zero, 3
    if (a2 == a0) goto label_0x55febc;                          // 0x0055fb7c: beq $a2, $a0, 0x55febc
    a1 = 2;                                                     // 0x0055fb80: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x55fd74;                          // 0x0055fb84: beq $a2, $a1, 0x55fd74
    v1 = 1;                                                     // 0x0055fb88: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x55fbec;                          // 0x0055fb8c: beq $a2, $v1, 0x55fbec
    /* nop */                                                   // 0x0055fb90: nop 
    if (a2 == 0) goto label_0x55fba4;                           // 0x0055fb94: beqz $a2, 0x55fba4
    /* nop */                                                   // 0x0055fb98: nop 
    goto label_0x560334;                                        // 0x0055fb9c: b 0x560334
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055fba0: ld $ra, 0x30($sp)
label_0x55fba4:
    func_001bd070();  // 1bd070                                 // 0x0055fba4: jal 0x1bd070
    /* nop */                                                   // 0x0055fba8: nop 
    v1 = -2;                                                    // 0x0055fbac: addiu $v1, $zero, -2
    if (v0 == v1) goto label_0x55fbcc;                          // 0x0055fbb0: beq $v0, $v1, 0x55fbcc
    a0 = 0x63;                                                  // 0x0055fbb4: addiu $a0, $zero, 0x63
    v1 = -1;                                                    // 0x0055fbb8: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x55fbd0;                          // 0x0055fbbc: beq $v0, $v1, 0x55fbd0
    v1 = -v0;                                                   // 0x0055fbc0: negu $v1, $v0
    goto label_0x55fbdc;                                        // 0x0055fbc4: b 0x55fbdc
    v1 = *(int8_t*)(s0);                                        // 0x0055fbc8: lb $v1, 0($s0)
label_0x55fbcc:
    v1 = -v0;                                                   // 0x0055fbcc: negu $v1, $v0
label_0x55fbd0:
    *(uint8_t*)(s0) = a0;                                       // 0x0055fbd0: sb $a0, 0($s0)
    goto label_0x560330;                                        // 0x0055fbd4: b 0x560330
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x0055fbd8: sw $v1, 0x28($s0)
label_0x55fbdc:
    v0 = 1;                                                     // 0x0055fbdc: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x0055fbe0: addiu $v1, $v1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0055fbe4: sb $v1, 0($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x0055fbe8: sw $v0, 0x24($s0)
label_0x55fbec:
    v1 = *(uint16_t*)((s0) + 8);                                // 0x0055fbec: lhu $v1, 8($s0)
    v0 = v1 & 0x10;                                             // 0x0055fbf0: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x55fc28;                           // 0x0055fbf4: beqz $v0, 0x55fc28
    v0 = v1 & 0x20;                                             // 0x0055fbf8: andi $v0, $v1, 0x20
    func_001b8000();  // 1b8000                                 // 0x0055fbfc: jal 0x1b8000
    a0 = 3;                                                     // 0x0055fc00: addiu $a0, $zero, 3
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0055fc04: lw $a0, 0x24($s0)
    v1 = 1;                                                     // 0x0055fc08: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55fc20;                          // 0x0055fc0c: bne $a0, $v1, 0x55fc20
    /* nop */                                                   // 0x0055fc10: nop 
    v1 = 0x64;                                                  // 0x0055fc14: addiu $v1, $zero, 0x64
    goto label_0x560330;                                        // 0x0055fc18: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x0055fc1c: sb $v1, 0($s0)
label_0x55fc20:
    goto label_0x55fcdc;                                        // 0x0055fc20: b 0x55fcdc
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x0055fc24: sw $v1, 0x24($s0)
label_0x55fc28:
    if (v0 == 0) goto label_0x55fcbc;                           // 0x0055fc28: beqz $v0, 0x55fcbc
    a0 = 3;                                                     // 0x0055fc2c: addiu $a0, $zero, 3
    func_001b8000();  // 1b8000                                 // 0x0055fc30: jal 0x1b8000
    /* nop */                                                   // 0x0055fc34: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x0055fc38: lw $v1, 0x24($s0)
    if (v1 != 0) goto label_0x55fcb4;                           // 0x0055fc3c: bnez $v1, 0x55fcb4
    v1 = 0x64;                                                  // 0x0055fc40: addiu $v1, $zero, 0x64
    func_001bd070();  // 1bd070                                 // 0x0055fc44: jal 0x1bd070
    /* nop */                                                   // 0x0055fc48: nop 
    v1 = -4;                                                    // 0x0055fc4c: addiu $v1, $zero, -4
    if (v0 == v1) goto label_0x55fca4;                          // 0x0055fc50: beq $v0, $v1, 0x55fca4
    v1 = -6;                                                    // 0x0055fc54: addiu $v1, $zero, -6
    if (v0 == v1) goto label_0x55fc8c;                          // 0x0055fc58: beq $v0, $v1, 0x55fc8c
    a0 = 1;                                                     // 0x0055fc5c: addiu $a0, $zero, 1
    if (v0 == 0) goto label_0x55fc70;                           // 0x0055fc60: beqz $v0, 0x55fc70
    /* nop */                                                   // 0x0055fc64: nop 
    goto label_0x560330;                                        // 0x0055fc68: b 0x560330
    /* nop */                                                   // 0x0055fc6c: nop 
label_0x55fc70:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0055fc70: sb $zero, 1($s0)
    v1 = 1;                                                     // 0x0055fc74: addiu $v1, $zero, 1
    a0 = *(int8_t*)(s0);                                        // 0x0055fc78: lb $a0, 0($s0)
    a0 = a0 + 1;                                                // 0x0055fc7c: addiu $a0, $a0, 1
    *(uint8_t*)(s0) = a0;                                       // 0x0055fc80: sb $a0, 0($s0)
    goto label_0x560330;                                        // 0x0055fc84: b 0x560330
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x0055fc88: sw $v1, 0x24($s0)
label_0x55fc8c:
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x0055fc8c: sb $a0, 1($s0)
    v1 = *(int8_t*)(s0);                                        // 0x0055fc90: lb $v1, 0($s0)
    v1 = v1 + 1;                                                // 0x0055fc94: addiu $v1, $v1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x0055fc98: sb $v1, 0($s0)
    goto label_0x560330;                                        // 0x0055fc9c: b 0x560330
    *(uint32_t*)((s0) + 0x24) = a0;                             // 0x0055fca0: sw $a0, 0x24($s0)
label_0x55fca4:
    v1 = *(int8_t*)(s0);                                        // 0x0055fca4: lb $v1, 0($s0)
    v1 = v1 + 2;                                                // 0x0055fca8: addiu $v1, $v1, 2
    goto label_0x560330;                                        // 0x0055fcac: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x0055fcb0: sb $v1, 0($s0)
label_0x55fcb4:
    goto label_0x560330;                                        // 0x0055fcb4: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x0055fcb8: sb $v1, 0($s0)
label_0x55fcbc:
    v0 = v1 & 0xc;                                              // 0x0055fcbc: andi $v0, $v1, 0xc
    if (v0 == 0) goto label_0x55fce0;                           // 0x0055fcc0: beqz $v0, 0x55fce0
    a0 = 0;                                                     // 0x0055fcc4: move $a0, $zero
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0055fcc8: lw $v0, 0x24($s0)
    a0 = 2;                                                     // 0x0055fccc: addiu $a0, $zero, 2
    v0 = v0 ^ 1;                                                // 0x0055fcd0: xori $v0, $v0, 1
    func_001b8000();  // 1b8000                                 // 0x0055fcd4: jal 0x1b8000
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x0055fcd8: sw $v0, 0x24($s0)
label_0x55fcdc:
    a0 = 0;                                                     // 0x0055fcdc: move $a0, $zero
label_0x55fce0:
    func_001c19e0();  // 1c19e0                                 // 0x0055fce0: jal 0x1c19e0
    /* nop */                                                   // 0x0055fce4: nop 
    a0 = v0;                                                    // 0x0055fce8: move $a0, $v0
    a1 = 0x48;                                                  // 0x0055fcec: addiu $a1, $zero, 0x48
    func_001c2620();  // 1c2620                                 // 0x0055fcf0: jal 0x1c2620
    a2 = 0x70;                                                  // 0x0055fcf4: addiu $a2, $zero, 0x70
    func_001c19e0();  // 1c19e0                                 // 0x0055fcf8: jal 0x1c19e0
    a0 = 3;                                                     // 0x0055fcfc: addiu $a0, $zero, 3
    s1 = v0;                                                    // 0x0055fd00: move $s1, $v0
    s2 = 0;                                                     // 0x0055fd04: move $s2, $zero
label_0x55fd08:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0055fd08: lw $v0, 0x24($s0)
    if (v0 != s2) goto label_0x55fd20;                          // 0x0055fd0c: bne $v0, $s2, 0x55fd20
    v0 = 0x8080 << 16;                                          // 0x0055fd10: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x0055fd14: lui $v0, 0x8000
    goto label_0x55fd24;                                        // 0x0055fd18: b 0x55fd24
    a0 = 0x80000080;  // v0 | 0x80                              // 0x0055fd1c: ori $a0, $v0, 0x80
label_0x55fd20:
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055fd20: ori $a0, $v0, 0x8080
label_0x55fd24:
    func_001b5050();  // 1b5050                                 // 0x0055fd24: jal 0x1b5050
    /* nop */                                                   // 0x0055fd28: nop 
    v0 = s2 << 2;                                               // 0x0055fd2c: sll $v0, $s2, 2
    v0 = s1 + v0;                                               // 0x0055fd30: addu $v0, $s1, $v0
    func_001b5090();  // 1b5090                                 // 0x0055fd34: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x0055fd38: lw $a0, 0($v0)
    if (s2 != 0) goto label_0x55fd5c;                           // 0x0055fd3c: bnez $s2, 0x55fd5c
    /* nop */                                                   // 0x0055fd40: nop 
    v0 = 0x8080 << 16;                                          // 0x0055fd44: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055fd48: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055fd4c: ori $a0, $v0, 0x8080
    a0 = 0x57 << 16;                                            // 0x0055fd50: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x0055fd54: jal 0x1b5090
    a0 = 0x0056c6c8;  // a0 + -0x3938                           // 0x0055fd58: addiu $a0, $a0, -0x3938
label_0x55fd5c:
    s2 = s2 + 1;                                                // 0x0055fd5c: addiu $s2, $s2, 1
    v1 = (s2 < 2) ? 1 : 0;                                      // 0x0055fd60: slti $v1, $s2, 2
    if (v1 != 0) goto label_0x55fd08;                           // 0x0055fd64: bnez $v1, 0x55fd08
    /* nop */                                                   // 0x0055fd68: nop 
    goto label_0x560330;                                        // 0x0055fd6c: b 0x560330
    /* nop */                                                   // 0x0055fd70: nop 
label_0x55fd74:
    v1 = *(uint16_t*)((s0) + 8);                                // 0x0055fd74: lhu $v1, 8($s0)
    v0 = v1 & 0x10;                                             // 0x0055fd78: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x55fdb0;                           // 0x0055fd7c: beqz $v0, 0x55fdb0
    v0 = v1 & 0x20;                                             // 0x0055fd80: andi $v0, $v1, 0x20
    func_001b8000();  // 1b8000                                 // 0x0055fd84: jal 0x1b8000
    /* nop */                                                   // 0x0055fd88: nop 
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0055fd8c: lw $a0, 0x24($s0)
    v1 = 1;                                                     // 0x0055fd90: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x55fda8;                          // 0x0055fd94: bne $a0, $v1, 0x55fda8
    /* nop */                                                   // 0x0055fd98: nop 
    v1 = 0x64;                                                  // 0x0055fd9c: addiu $v1, $zero, 0x64
    goto label_0x560330;                                        // 0x0055fda0: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x0055fda4: sb $v1, 0($s0)
label_0x55fda8:
    goto label_0x55fe0c;                                        // 0x0055fda8: b 0x55fe0c
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x0055fdac: sw $v1, 0x24($s0)
label_0x55fdb0:
    if (v0 == 0) goto label_0x55fdec;                           // 0x0055fdb0: beqz $v0, 0x55fdec
    /* nop */                                                   // 0x0055fdb4: nop 
    func_001b8000();  // 1b8000                                 // 0x0055fdb8: jal 0x1b8000
    /* nop */                                                   // 0x0055fdbc: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x0055fdc0: lw $v1, 0x24($s0)
    if (v1 != 0) goto label_0x55fde4;                           // 0x0055fdc4: bnez $v1, 0x55fde4
    v1 = 0x64;                                                  // 0x0055fdc8: addiu $v1, $zero, 0x64
    v0 = *(int8_t*)(s0);                                        // 0x0055fdcc: lb $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x0055fdd0: addiu $v0, $v0, 1
    func_001aee00();  // 1aee00                                 // 0x0055fdd4: jal 0x1aee00
    *(uint8_t*)(s0) = v0;                                       // 0x0055fdd8: sb $v0, 0($s0)
    goto label_0x560330;                                        // 0x0055fddc: b 0x560330
    /* nop */                                                   // 0x0055fde0: nop 
label_0x55fde4:
    goto label_0x560330;                                        // 0x0055fde4: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x0055fde8: sb $v1, 0($s0)
label_0x55fdec:
    v0 = v1 & 0xc;                                              // 0x0055fdec: andi $v0, $v1, 0xc
    if (v0 == 0) goto label_0x55fe0c;                           // 0x0055fdf0: beqz $v0, 0x55fe0c
    /* nop */                                                   // 0x0055fdf4: nop 
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0055fdf8: lw $v0, 0x24($s0)
    a0 = a1;                                                    // 0x0055fdfc: move $a0, $a1
    v0 = v0 ^ 1;                                                // 0x0055fe00: xori $v0, $v0, 1
    func_001b8000();  // 1b8000                                 // 0x0055fe04: jal 0x1b8000
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x0055fe08: sw $v0, 0x24($s0)
label_0x55fe0c:
    v0 = *(int8_t*)((s0) + 1);                                  // 0x0055fe0c: lb $v0, 1($s0)
    if (v0 != 0) goto label_0x55fe28;                           // 0x0055fe10: bnez $v0, 0x55fe28
    a0 = 8;                                                     // 0x0055fe14: addiu $a0, $zero, 8
    func_001c19e0();  // 1c19e0                                 // 0x0055fe18: jal 0x1c19e0
    a0 = 1;                                                     // 0x0055fe1c: addiu $a0, $zero, 1
    goto label_0x55fe34;                                        // 0x0055fe20: b 0x55fe34
    a0 = v0;                                                    // 0x0055fe24: move $a0, $v0
label_0x55fe28:
    func_001c19e0();  // 1c19e0                                 // 0x0055fe28: jal 0x1c19e0
    /* nop */                                                   // 0x0055fe2c: nop 
    a0 = v0;                                                    // 0x0055fe30: move $a0, $v0
label_0x55fe34:
    a1 = 0x48;                                                  // 0x0055fe34: addiu $a1, $zero, 0x48
    func_001c2620();  // 1c2620                                 // 0x0055fe38: jal 0x1c2620
    a2 = 0x70;                                                  // 0x0055fe3c: addiu $a2, $zero, 0x70
    func_001c19e0();  // 1c19e0                                 // 0x0055fe40: jal 0x1c19e0
    a0 = 3;                                                     // 0x0055fe44: addiu $a0, $zero, 3
    s2 = v0;                                                    // 0x0055fe48: move $s2, $v0
    s1 = 0;                                                     // 0x0055fe4c: move $s1, $zero
label_0x55fe50:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0055fe50: lw $v0, 0x24($s0)
    if (v0 != s1) goto label_0x55fe68;                          // 0x0055fe54: bne $v0, $s1, 0x55fe68
    v0 = 0x8080 << 16;                                          // 0x0055fe58: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x0055fe5c: lui $v0, 0x8000
    goto label_0x55fe6c;                                        // 0x0055fe60: b 0x55fe6c
    a0 = 0x80000080;  // v0 | 0x80                              // 0x0055fe64: ori $a0, $v0, 0x80
label_0x55fe68:
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055fe68: ori $a0, $v0, 0x8080
label_0x55fe6c:
    func_001b5050();  // 1b5050                                 // 0x0055fe6c: jal 0x1b5050
    /* nop */                                                   // 0x0055fe70: nop 
    v0 = s1 << 2;                                               // 0x0055fe74: sll $v0, $s1, 2
    v0 = s2 + v0;                                               // 0x0055fe78: addu $v0, $s2, $v0
    func_001b5090();  // 1b5090                                 // 0x0055fe7c: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x0055fe80: lw $a0, 0($v0)
    if (s1 != 0) goto label_0x55fea4;                           // 0x0055fe84: bnez $s1, 0x55fea4
    /* nop */                                                   // 0x0055fe88: nop 
    v0 = 0x8080 << 16;                                          // 0x0055fe8c: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x0055fe90: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055fe94: ori $a0, $v0, 0x8080
    a0 = 0x57 << 16;                                            // 0x0055fe98: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x0055fe9c: jal 0x1b5090
    a0 = 0x0056c6c8;  // a0 + -0x3938                           // 0x0055fea0: addiu $a0, $a0, -0x3938
label_0x55fea4:
    s1 = s1 + 1;                                                // 0x0055fea4: addiu $s1, $s1, 1
    v1 = (s1 < 2) ? 1 : 0;                                      // 0x0055fea8: slti $v1, $s1, 2
    if (v1 != 0) goto label_0x55fe50;                           // 0x0055feac: bnez $v1, 0x55fe50
    /* nop */                                                   // 0x0055feb0: nop 
    goto label_0x560330;                                        // 0x0055feb4: b 0x560330
    /* nop */                                                   // 0x0055feb8: nop 
label_0x55febc:
    v0 = a2 + 1;                                                // 0x0055febc: addiu $v0, $a2, 1
    a0 = 0;                                                     // 0x0055fec0: move $a0, $zero
    func_001bdc10();  // 1bdc10                                 // 0x0055fec4: jal 0x1bdc10
    *(uint8_t*)(s0) = v0;                                       // 0x0055fec8: sb $v0, 0($s0)
    at = 0x31 << 16;                                            // 0x0055fecc: lui $at, 0x31
    v0 = g_003137fc;  // Global at 0x003137fc                   // 0x0055fed0: lw $v0, 0x37fc($at)
    func_001bd170();  // 1bd170                                 // 0x0055fed4: jal 0x1bd170
    a0 = v0 + 0x100;                                            // 0x0055fed8: addiu $a0, $v0, 0x100
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x0055fedc: sw $zero, 0x2c($s0)
    v0 = 4;                                                     // 0x0055fee0: addiu $v0, $zero, 4
    *(uint16_t*)((s0) + 4) = v0;                                // 0x0055fee4: sh $v0, 4($s0)
    v0 = g_0024ac18;  // Global at 0x0024ac18 (gp-0x64d8)       // 0x0055fee8: lw $v0, -0x64d8($gp)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0055feec: sw $v0, 0x14($s0)
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0055fef0: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x0055fef4: sw $zero, 0x18($s0)
label_0x55fef8:
    FPU_F2 = *(float*)((s0) + 0x2c);  // Load float             // 0x0055fef8: lwc1 $f2, 0x2c($s0)
label_0x55fefc:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055fefc: mtc1 $zero, $f0
    /* nop */                                                   // 0x0055ff00: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0055ff04: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x55ffdc;                          // 0x0055ff08: bc1t 0x55ffdc
    a0 = 4;                                                     // 0x0055ff0c: addiu $a0, $zero, 4
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x0055ff10: lw $a2, 0x18($s0)
    at = ((unsigned)a2 < (unsigned)0x3d) ? 1 : 0;               // 0x0055ff14: sltiu $at, $a2, 0x3d
    if (at != 0) goto label_0x55ffd8;                           // 0x0055ff18: bnez $at, 0x55ffd8
    v0 = a2 << 2;                                               // 0x0055ff1c: sll $v0, $a2, 2
    a0 = 0x1b0;                                                 // 0x0055ff20: addiu $a0, $zero, 0x1b0
    v1 = v0 + a2;                                               // 0x0055ff24: addu $v1, $v0, $a2
    v0 = v1 << 2;                                               // 0x0055ff28: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x0055ff2c: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x0055ff30: sll $v0, $v0, 2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055ff34: mtc1 $v0, $f1
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x0055ff38: mtc1 $a2, $f0
    /* nop */                                                   // 0x0055ff3c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055ff40: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0055ff44: div.s $f1, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055ff48: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0055ff4c: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055ff50: cvt.w.s $f0, $f0
    s1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055ff54: mfc1 $s1, $f0
    func_001b4ff0();  // 1b4ff0                                 // 0x0055ff58: jal 0x1b4ff0
    a1 = 0xf8;                                                  // 0x0055ff5c: addiu $a1, $zero, 0xf8
    v0 = 0xe10;                                                 // 0x0055ff60: addiu $v0, $zero, 0xe10
    a1 = 0x57 << 16;                                            // 0x0055ff64: lui $a1, 0x57
    lo = s1 / v0; hi = s1 % v0;                                 // 0x0055ff68: div $zero, $s1, $v0
    v1 = 0x3c;                                                  // 0x0055ff6c: addiu $v1, $zero, 0x3c
    a0 = sp + 0x40;                                             // 0x0055ff70: addiu $a0, $sp, 0x40
    a2 = lo;                                                    // 0x0055ff74: mflo $a2
    lo1 = s1 / v1; hi1 = s1 % v1;                               // 0x0055ff78: div1 $zero, $s1, $v1
    /* nop */                                                   // 0x0055ff7c: nop 
    /* nop */                                                   // 0x0055ff80: nop 
    v0 = lo1;                                                   // 0x0055ff84: mflo1 $v0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0055ff88: div $zero, $v0, $v1
    /* nop */                                                   // 0x0055ff8c: nop 
    /* nop */                                                   // 0x0055ff90: nop 
    a3 = hi;                                                    // 0x0055ff94: mfhi $a3
    func_0010a4d8();  // 10a4d8                                 // 0x0055ff98: jal 0x10a4d8
    a1 = 0x0056c710;  // a1 + -0x38f0                           // 0x0055ff9c: addiu $a1, $a1, -0x38f0
    func_001b5090();  // 1b5090                                 // 0x0055ffa0: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0055ffa4: addiu $a0, $sp, 0x40
    a0 = 0x1b0;                                                 // 0x0055ffa8: addiu $a0, $zero, 0x1b0
    func_001b4ff0();  // 1b4ff0                                 // 0x0055ffac: jal 0x1b4ff0
    a1 = 0xe0;                                                  // 0x0055ffb0: addiu $a1, $zero, 0xe0
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x0055ffb4: lwc1 $f0, 0x2c($s0)
    a1 = 0x57 << 16;                                            // 0x0055ffb8: lui $a1, 0x57
    a0 = sp + 0x40;                                             // 0x0055ffbc: addiu $a0, $sp, 0x40
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055ffc0: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055ffc4: mfc1 $a2, $f0
    func_0010a4d8();  // 10a4d8                                 // 0x0055ffc8: jal 0x10a4d8
    a1 = 0x0056c720;  // a1 + -0x38e0                           // 0x0055ffcc: addiu $a1, $a1, -0x38e0
    func_001b5090();  // 1b5090                                 // 0x0055ffd0: jal 0x1b5090
    a0 = sp + 0x40;                                             // 0x0055ffd4: addiu $a0, $sp, 0x40
label_0x55ffd8:
    a0 = 4;                                                     // 0x0055ffd8: addiu $a0, $zero, 4
label_0x55ffdc:
    func_001c19e0();  // 1c19e0                                 // 0x0055ffdc: jal 0x1c19e0
    /* nop */                                                   // 0x0055ffe0: nop 
    a0 = v0;                                                    // 0x0055ffe4: move $a0, $v0
    a1 = 0x48;                                                  // 0x0055ffe8: addiu $a1, $zero, 0x48
    func_001c2620();  // 1c2620                                 // 0x0055ffec: jal 0x1c2620
    a2 = 0x68;                                                  // 0x0055fff0: addiu $a2, $zero, 0x68
    goto label_0x560330;                                        // 0x0055fff4: b 0x560330
    /* nop */                                                   // 0x0055fff8: nop 
label_0x55fffc:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x0055fffc: lh $v0, 4($s0)
    if (v0 <= 0) goto label_0x560014;                           // 0x00560000: blez $v0, 0x560014
    /* nop */                                                   // 0x00560004: nop 
    v0 = v0 + -1;                                               // 0x00560008: addiu $v0, $v0, -1
    goto label_0x55fef8;                                        // 0x0056000c: b 0x55fef8
    *(uint16_t*)((s0) + 4) = v0;                                // 0x00560010: sh $v0, 4($s0)
label_0x560014:
    func_001ab180();  // 1ab180                                 // 0x00560014: jal 0x1ab180
    /* nop */                                                   // 0x00560018: nop 
    func_001bd2d0();  // 1bd2d0                                 // 0x0056001c: jal 0x1bd2d0
    a0 = s0 + 0x2c;                                             // 0x00560020: addiu $a0, $s0, 0x2c
    func_001ab1d0();  // 1ab1d0                                 // 0x00560024: jal 0x1ab1d0
    s1 = v0;                                                    // 0x00560028: move $s1, $v0
    FPU_F1 = *(float*)((s0) + 0x2c);  // Load float             // 0x0056002c: lwc1 $f1, 0x2c($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00560030: mtc1 $zero, $f0
    /* nop */                                                   // 0x00560034: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00560038: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x56005c;                          // 0x0056003c: bc1t 0x56005c
    /* nop */                                                   // 0x00560040: nop 
    a1 = g_0024ac18;  // Global at 0x0024ac18 (gp-0x64d8)       // 0x00560044: lw $a1, -0x64d8($gp)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x00560048: lw $a0, 0x14($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x0056004c: lw $v1, 0x18($s0)
    a0 = a1 - a0;                                               // 0x00560050: subu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x00560054: addu $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x00560058: sw $v1, 0x18($s0)
label_0x56005c:
    v1 = g_0024ac18;  // Global at 0x0024ac18 (gp-0x64d8)       // 0x0056005c: lw $v1, -0x64d8($gp)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00560060: sw $v1, 0x14($s0)
    v1 = *(uint16_t*)((s0) + 8);                                // 0x00560064: lhu $v1, 8($s0)
    v1 = v1 & 0x10;                                             // 0x00560068: andi $v1, $v1, 0x10
    if (v1 == 0) goto label_0x56008c;                           // 0x0056006c: beqz $v1, 0x56008c
    v1 = -5;                                                    // 0x00560070: addiu $v1, $zero, -5
    a0 = *(int8_t*)(s0);                                        // 0x00560074: lb $a0, 0($s0)
    v1 = 1;                                                     // 0x00560078: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x0056007c: addiu $a0, $a0, 1
    *(uint8_t*)(s0) = a0;                                       // 0x00560080: sb $a0, 0($s0)
    goto label_0x560330;                                        // 0x00560084: b 0x560330
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00560088: sw $v1, 0x24($s0)
label_0x56008c:
    if (s1 == v1) goto label_0x56010c;                          // 0x0056008c: beq $s1, $v1, 0x56010c
    a0 = 0x63;                                                  // 0x00560090: addiu $a0, $zero, 0x63
    v1 = -3;                                                    // 0x00560094: addiu $v1, $zero, -3
    if (s1 == v1) goto label_0x560110;                          // 0x00560098: beq $s1, $v1, 0x560110
    v1 = -s1;                                                   // 0x0056009c: negu $v1, $s1
    v1 = -0x63;                                                 // 0x005600a0: addiu $v1, $zero, -0x63
    if (s1 == v1) goto label_0x5600fc;                          // 0x005600a4: beq $s1, $v1, 0x5600fc
    a0 = 0xa;                                                   // 0x005600a8: addiu $a0, $zero, 0xa
    if (s1 == 0) goto label_0x5600d8;                           // 0x005600ac: beqz $s1, 0x5600d8
    a0 = 5;                                                     // 0x005600b0: addiu $a0, $zero, 5
    v1 = 1;                                                     // 0x005600b4: addiu $v1, $zero, 1
    if (s1 == v1) goto label_0x5600c8;                          // 0x005600b8: beq $s1, $v1, 0x5600c8
    a0 = s2;                                                    // 0x005600bc: move $a0, $s2
    goto label_0x560330;                                        // 0x005600c0: b 0x560330
    /* nop */                                                   // 0x005600c4: nop 
label_0x5600c8:
    func_00560d20();  // 560d20                                 // 0x005600c8: jal 0x560d20
    /* nop */                                                   // 0x005600cc: nop 
    goto label_0x55fefc;                                        // 0x005600d0: b 0x55fefc
    FPU_F2 = *(float*)((s0) + 0x2c);  // Load float             // 0x005600d4: lwc1 $f2, 0x2c($s0)
label_0x5600d8:
    func_001b8000();  // 1b8000                                 // 0x005600d8: jal 0x1b8000
    /* nop */                                                   // 0x005600dc: nop 
    v0 = 0xa;                                                   // 0x005600e0: addiu $v0, $zero, 0xa
    a0 = 1;                                                     // 0x005600e4: addiu $a0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005600e8: sb $v0, 0($s0)
    func_001bdc10();  // 1bdc10                                 // 0x005600ec: jal 0x1bdc10
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x005600f0: sw $zero, 0x28($s0)
    goto label_0x560330;                                        // 0x005600f4: b 0x560330
    /* nop */                                                   // 0x005600f8: nop 
label_0x5600fc:
    v1 = 1;                                                     // 0x005600fc: addiu $v1, $zero, 1
    *(uint8_t*)(s0) = a0;                                       // 0x00560100: sb $a0, 0($s0)
    goto label_0x560330;                                        // 0x00560104: b 0x560330
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00560108: sw $v1, 0x28($s0)
label_0x56010c:
    v1 = -s1;                                                   // 0x0056010c: negu $v1, $s1
label_0x560110:
    *(uint8_t*)(s0) = a0;                                       // 0x00560110: sb $a0, 0($s0)
    goto label_0x560330;                                        // 0x00560114: b 0x560330
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00560118: sw $v1, 0x28($s0)
label_0x56011c:
    v0 = g_0024ac18;  // Global at 0x0024ac18 (gp-0x64d8)       // 0x0056011c: lw $v0, -0x64d8($gp)
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x00560120: sw $v0, 0x14($s0)
    v1 = *(uint16_t*)((s0) + 8);                                // 0x00560124: lhu $v1, 8($s0)
    v0 = v1 & 0x10;                                             // 0x00560128: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x560164;                           // 0x0056012c: beqz $v0, 0x560164
    v0 = v1 & 0x20;                                             // 0x00560130: andi $v0, $v1, 0x20
    func_001b8000();  // 1b8000                                 // 0x00560134: jal 0x1b8000
    a0 = 3;                                                     // 0x00560138: addiu $a0, $zero, 3
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0056013c: lw $a0, 0x24($s0)
    v1 = 1;                                                     // 0x00560140: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x56015c;                          // 0x00560144: bne $a0, $v1, 0x56015c
    /* nop */                                                   // 0x00560148: nop 
    v1 = *(int8_t*)(s0);                                        // 0x0056014c: lb $v1, 0($s0)
    v1 = v1 + -1;                                               // 0x00560150: addiu $v1, $v1, -1
    goto label_0x560330;                                        // 0x00560154: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x00560158: sb $v1, 0($s0)
label_0x56015c:
    goto label_0x5601c8;                                        // 0x0056015c: b 0x5601c8
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00560160: sw $v1, 0x24($s0)
label_0x560164:
    if (v0 == 0) goto label_0x5601a8;                           // 0x00560164: beqz $v0, 0x5601a8
    a0 = 3;                                                     // 0x00560168: addiu $a0, $zero, 3
    func_001b8000();  // 1b8000                                 // 0x0056016c: jal 0x1b8000
    /* nop */                                                   // 0x00560170: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00560174: lw $v1, 0x24($s0)
    if (v1 != 0) goto label_0x560198;                           // 0x00560178: bnez $v1, 0x560198
    v1 = 0xa;                                                   // 0x0056017c: addiu $v1, $zero, 0xa
    v0 = 3;                                                     // 0x00560180: addiu $v0, $zero, 3
    *(uint8_t*)(s0) = v1;                                       // 0x00560184: sb $v1, 0($s0)
    func_001bdb40();  // 1bdb40                                 // 0x00560188: jal 0x1bdb40
    *(uint32_t*)((s0) + 0x28) = v0;                             // 0x0056018c: sw $v0, 0x28($s0)
    goto label_0x560330;                                        // 0x00560190: b 0x560330
    /* nop */                                                   // 0x00560194: nop 
label_0x560198:
    v1 = *(int8_t*)(s0);                                        // 0x00560198: lb $v1, 0($s0)
    v1 = v1 + -1;                                               // 0x0056019c: addiu $v1, $v1, -1
    goto label_0x560330;                                        // 0x005601a0: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x005601a4: sb $v1, 0($s0)
label_0x5601a8:
    v0 = v1 & 0xc;                                              // 0x005601a8: andi $v0, $v1, 0xc
    if (v0 == 0) goto label_0x5601cc;                           // 0x005601ac: beqz $v0, 0x5601cc
    a0 = 0x48;                                                  // 0x005601b0: addiu $a0, $zero, 0x48
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x005601b4: lw $v0, 0x24($s0)
    a0 = 2;                                                     // 0x005601b8: addiu $a0, $zero, 2
    v0 = v0 ^ 1;                                                // 0x005601bc: xori $v0, $v0, 1
    func_001b8000();  // 1b8000                                 // 0x005601c0: jal 0x1b8000
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005601c4: sw $v0, 0x24($s0)
label_0x5601c8:
    a0 = 0x48;                                                  // 0x005601c8: addiu $a0, $zero, 0x48
label_0x5601cc:
    func_001b4ff0();  // 1b4ff0                                 // 0x005601cc: jal 0x1b4ff0
    a1 = 0x68;                                                  // 0x005601d0: addiu $a1, $zero, 0x68
    func_001c19e0();  // 1c19e0                                 // 0x005601d4: jal 0x1c19e0
    a0 = 5;                                                     // 0x005601d8: addiu $a0, $zero, 5
    func_001b5090();  // 1b5090                                 // 0x005601dc: jal 0x1b5090
    a0 = *(int32_t*)((v0) + 8);                                 // 0x005601e0: lw $a0, 8($v0)
    func_001c19e0();  // 1c19e0                                 // 0x005601e4: jal 0x1c19e0
    a0 = 3;                                                     // 0x005601e8: addiu $a0, $zero, 3
    s2 = v0;                                                    // 0x005601ec: move $s2, $v0
    s1 = 0;                                                     // 0x005601f0: move $s1, $zero
label_0x5601f4:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x005601f4: lw $v0, 0x24($s0)
    if (v0 != s1) goto label_0x56020c;                          // 0x005601f8: bne $v0, $s1, 0x56020c
    v0 = 0x8080 << 16;                                          // 0x005601fc: lui $v0, 0x8080
    v0 = 0x8000 << 16;                                          // 0x00560200: lui $v0, 0x8000
    goto label_0x560210;                                        // 0x00560204: b 0x560210
    a0 = 0x80000080;  // v0 | 0x80                              // 0x00560208: ori $a0, $v0, 0x80
label_0x56020c:
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0056020c: ori $a0, $v0, 0x8080
label_0x560210:
    func_001b5050();  // 1b5050                                 // 0x00560210: jal 0x1b5050
    /* nop */                                                   // 0x00560214: nop 
    v0 = s1 << 2;                                               // 0x00560218: sll $v0, $s1, 2
    v0 = s2 + v0;                                               // 0x0056021c: addu $v0, $s2, $v0
    func_001b5090();  // 1b5090                                 // 0x00560220: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x00560224: lw $a0, 0($v0)
    if (s1 != 0) goto label_0x560248;                           // 0x00560228: bnez $s1, 0x560248
    /* nop */                                                   // 0x0056022c: nop 
    v0 = 0x8080 << 16;                                          // 0x00560230: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00560234: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00560238: ori $a0, $v0, 0x8080
    a0 = 0x57 << 16;                                            // 0x0056023c: lui $a0, 0x57
    func_001b5090();  // 1b5090                                 // 0x00560240: jal 0x1b5090
    a0 = 0x0056c6c8;  // a0 + -0x3938                           // 0x00560244: addiu $a0, $a0, -0x3938
label_0x560248:
    s1 = s1 + 1;                                                // 0x00560248: addiu $s1, $s1, 1
    v1 = (s1 < 2) ? 1 : 0;                                      // 0x0056024c: slti $v1, $s1, 2
    if (v1 != 0) goto label_0x5601f4;                           // 0x00560250: bnez $v1, 0x5601f4
    /* nop */                                                   // 0x00560254: nop 
    goto label_0x560330;                                        // 0x00560258: b 0x560330
    /* nop */                                                   // 0x0056025c: nop 
label_0x560260:
    v0 = *(uint16_t*)((s0) + 8);                                // 0x00560260: lhu $v0, 8($s0)
    v0 = v0 & 0xfff0;                                           // 0x00560264: andi $v0, $v0, 0xfff0
    if (v0 == 0) goto label_0x560284;                           // 0x00560268: beqz $v0, 0x560284
    a0 = 0x48;                                                  // 0x0056026c: addiu $a0, $zero, 0x48
    func_001b8000();  // 1b8000                                 // 0x00560270: jal 0x1b8000
    a0 = 3;                                                     // 0x00560274: addiu $a0, $zero, 3
    v1 = 0x64;                                                  // 0x00560278: addiu $v1, $zero, 0x64
    goto label_0x560330;                                        // 0x0056027c: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x00560280: sb $v1, 0($s0)
label_0x560284:
    func_001b4ff0();  // 1b4ff0                                 // 0x00560284: jal 0x1b4ff0
    a1 = 0x68;                                                  // 0x00560288: addiu $a1, $zero, 0x68
    func_001c19e0();  // 1c19e0                                 // 0x0056028c: jal 0x1c19e0
    a0 = 5;                                                     // 0x00560290: addiu $a0, $zero, 5
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00560294: lw $v1, 0x28($s0)
    s0 = v0;                                                    // 0x00560298: move $s0, $v0
    v1 = v1 << 2;                                               // 0x0056029c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005602a0: addu $v0, $v0, $v1
    func_001b5090();  // 1b5090                                 // 0x005602a4: jal 0x1b5090
    a0 = *(int32_t*)(v0);                                       // 0x005602a8: lw $a0, 0($v0)
    a0 = 0x48;                                                  // 0x005602ac: addiu $a0, $zero, 0x48
    func_001b4ff0();  // 1b4ff0                                 // 0x005602b0: jal 0x1b4ff0
    a1 = 0x90;                                                  // 0x005602b4: addiu $a1, $zero, 0x90
    func_001b5090();  // 1b5090                                 // 0x005602b8: jal 0x1b5090
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x005602bc: lw $a0, 0x10($s0)
    goto label_0x560330;                                        // 0x005602c0: b 0x560330
    /* nop */                                                   // 0x005602c4: nop 
label_0x5602c8:
    v0 = *(uint16_t*)((s0) + 8);                                // 0x005602c8: lhu $v0, 8($s0)
    v0 = v0 & 0xfff0;                                           // 0x005602cc: andi $v0, $v0, 0xfff0
    if (v0 == 0) goto label_0x5602ec;                           // 0x005602d0: beqz $v0, 0x5602ec
    a0 = 3;                                                     // 0x005602d4: addiu $a0, $zero, 3
    func_001b8000();  // 1b8000                                 // 0x005602d8: jal 0x1b8000
    /* nop */                                                   // 0x005602dc: nop 
    v1 = 0x64;                                                  // 0x005602e0: addiu $v1, $zero, 0x64
    goto label_0x560330;                                        // 0x005602e4: b 0x560330
    *(uint8_t*)(s0) = v1;                                       // 0x005602e8: sb $v1, 0($s0)
label_0x5602ec:
    func_001c19b0();  // 1c19b0                                 // 0x005602ec: jal 0x1c19b0
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x005602f0: lw $a0, 0x28($s0)
    a0 = v0;                                                    // 0x005602f4: move $a0, $v0
    a1 = 0x48;                                                  // 0x005602f8: addiu $a1, $zero, 0x48
    func_001c2620();  // 1c2620                                 // 0x005602fc: jal 0x1c2620
    a2 = s1;                                                    // 0x00560300: move $a2, $s1
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00560304: lw $v1, 0x28($s0)
    v0 = 3;                                                     // 0x00560308: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x560318;                          // 0x0056030c: bne $v1, $v0, 0x560318
    s1 = s1 + 0x50;                                             // 0x00560310: addiu $s1, $s1, 0x50
    s1 = s1 + 0x3c;                                             // 0x00560314: addiu $s1, $s1, 0x3c
label_0x560318:
    func_001c19e0();  // 1c19e0                                 // 0x00560318: jal 0x1c19e0
    a0 = 2;                                                     // 0x0056031c: addiu $a0, $zero, 2
    a2 = s1;                                                    // 0x00560320: move $a2, $s1
    a0 = v0;                                                    // 0x00560324: move $a0, $v0
    func_001c2620();  // 1c2620                                 // 0x00560328: jal 0x1c2620
    a1 = 0x48;                                                  // 0x0056032c: addiu $a1, $zero, 0x48
label_0x560330:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00560330: ld $ra, 0x30($sp)
label_0x560334:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00560334: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560338: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056033c: lq $s0, 0($sp)
    return;                                                     // 0x00560340: jr $ra
    sp = sp + 0x140;                                            // 0x00560344: addiu $sp, $sp, 0x140
}