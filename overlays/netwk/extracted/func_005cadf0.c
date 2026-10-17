void func_005cadf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cadf0: addiu $sp, $sp, -0x10
    v0 = 0x63;                                                  // 0x005cadf4: addiu $v0, $zero, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005cadf8: sd $ra, 0($sp)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cadfc: lw $a0, -0x5c0c($gp)
    v1 = *(int8_t*)((a0) + 0x161);                              // 0x005cae00: lb $v1, 0x161($a0)
    if (v1 == v0) goto label_0x5cb7a0;                          // 0x005cae04: beq $v1, $v0, 0x5cb7a0
    a1 = a0 + 0x161;                                            // 0x005cae08: addiu $a1, $a0, 0x161
    v0 = 0x5b;                                                  // 0x005cae0c: addiu $v0, $zero, 0x5b
    if (v1 == v0) goto label_0x5cb764;                          // 0x005cae10: beq $v1, $v0, 0x5cb764
    v0 = 0x5a;                                                  // 0x005cae14: addiu $v0, $zero, 0x5a
    if (v1 == v0) goto label_0x5cb720;                          // 0x005cae18: beq $v1, $v0, 0x5cb720
    /* nop */                                                   // 0x005cae1c: nop 
    v0 = 0x1e;                                                  // 0x005cae20: addiu $v0, $zero, 0x1e
    if (v1 == v0) goto label_0x5cb680;                          // 0x005cae24: beq $v1, $v0, 0x5cb680
    a0 = 4;                                                     // 0x005cae28: addiu $a0, $zero, 4
    v0 = 0x14;                                                  // 0x005cae2c: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x5cb464;                          // 0x005cae30: beq $v1, $v0, 0x5cb464
    a0 = 4;                                                     // 0x005cae34: addiu $a0, $zero, 4
    v0 = 0xf;                                                   // 0x005cae38: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x5cb390;                          // 0x005cae3c: beq $v1, $v0, 0x5cb390
    v0 = 0xa;                                                   // 0x005cae40: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x5cb26c;                          // 0x005cae44: beq $v1, $v0, 0x5cb26c
    /* nop */                                                   // 0x005cae48: nop 
    v0 = 5;                                                     // 0x005cae4c: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5cb0b0;                          // 0x005cae50: beq $v1, $v0, 0x5cb0b0
    v0 = 1;                                                     // 0x005cae54: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5caea0;                          // 0x005cae58: beq $v1, $v0, 0x5caea0
    /* nop */                                                   // 0x005cae5c: nop 
    if (v1 == 0) goto label_0x5cae70;                           // 0x005cae60: beqz $v1, 0x5cae70
    v0 = v1 + 1;                                                // 0x005cae64: addiu $v0, $v1, 1
    goto label_0x5cb7b4;                                        // 0x005cae68: b 0x5cb7b4
    v0 = 1;                                                     // 0x005cae6c: addiu $v0, $zero, 1
label_0x5cae70:
    *(uint8_t*)(a1) = v0;                                       // 0x005cae70: sb $v0, 0($a1)
    v1 = 2;                                                     // 0x005cae74: addiu $v1, $zero, 2
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cae78: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x16c) = v1;                            // 0x005cae7c: sw $v1, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cae80: lw $v0, -0x5c0c($gp)
    a0 = *(int32_t*)((v0) + 0x164);                             // 0x005cae84: lw $a0, 0x164($v0)
    a1 = *(int32_t*)((v0) + 0x170);                             // 0x005cae88: lw $a1, 0x170($v0)
    func_001bffd0();  // 1bffd0                                 // 0x005cae8c: jal 0x1bffd0
    a2 = 0;                                                     // 0x005cae90: move $a2, $zero
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cae94: lw $v0, -0x5c0c($gp)
    v1 = 0x3c;                                                  // 0x005cae98: addiu $v1, $zero, 0x3c
    *(uint32_t*)((v0) + 0x184) = v1;                            // 0x005cae9c: sw $v1, 0x184($v0)
label_0x5caea0:
    func_001c0bc0();  // 1c0bc0                                 // 0x005caea0: jal 0x1c0bc0
    /* nop */                                                   // 0x005caea4: nop 
    a1 = -1;                                                    // 0x005caea8: addiu $a1, $zero, -1
    if (v0 == a1) goto label_0x5cb7b0;                          // 0x005caeac: beq $v0, $a1, 0x5cb7b0
    /* nop */                                                   // 0x005caeb0: nop 
    if (v0 == 0) goto label_0x5caf94;                           // 0x005caeb4: beqz $v0, 0x5caf94
    v1 = -0xfb;                                                 // 0x005caeb8: addiu $v1, $zero, -0xfb
    if (v0 == v1) goto label_0x5caf70;                          // 0x005caebc: beq $v0, $v1, 0x5caf70
    /* nop */                                                   // 0x005caec0: nop 
    v1 = -0x100;                                                // 0x005caec4: addiu $v1, $zero, -0x100
    if (v0 == v1) goto label_0x5caf4c;                          // 0x005caec8: beq $v0, $v1, 0x5caf4c
    v1 = -0xfe;                                                 // 0x005caecc: addiu $v1, $zero, -0xfe
    if (v0 == v1) goto label_0x5caf1c;                          // 0x005caed0: beq $v0, $v1, 0x5caf1c
    /* nop */                                                   // 0x005caed4: nop 
    v1 = -0xfd;                                                 // 0x005caed8: addiu $v1, $zero, -0xfd
    if (v0 == v1) goto label_0x5caeec;                          // 0x005caedc: beq $v0, $v1, 0x5caeec
    /* nop */                                                   // 0x005caee0: nop 
    goto label_0x5cafc4;                                        // 0x005caee4: b 0x5cafc4
    a0 = v0 & 0xff;                                             // 0x005caee8: andi $a0, $v0, 0xff
label_0x5caeec:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caeec: lw $v0, -0x5c0c($gp)
    a1 = 5;                                                     // 0x005caef0: addiu $a1, $zero, 5
    a0 = 0x14;                                                  // 0x005caef4: addiu $a0, $zero, 0x14
    v1 = 2;                                                     // 0x005caef8: addiu $v1, $zero, 2
    *(uint32_t*)((v0) + 0x16c) = a1;                            // 0x005caefc: sw $a1, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf00: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005caf04: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf08: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005caf0c: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005caf10: sw $v1, 0x180($v0)
    goto label_0x5cb7c0;                                        // 0x005caf14: b 0x5cb7c0
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf18: lw $v0, -0x5c0c($gp)
label_0x5caf1c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf1c: lw $v0, -0x5c0c($gp)
    a1 = 5;                                                     // 0x005caf20: addiu $a1, $zero, 5
    a0 = 0x14;                                                  // 0x005caf24: addiu $a0, $zero, 0x14
    v1 = 3;                                                     // 0x005caf28: addiu $v1, $zero, 3
    *(uint32_t*)((v0) + 0x16c) = a1;                            // 0x005caf2c: sw $a1, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf30: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005caf34: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf38: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005caf3c: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005caf40: sw $v1, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005caf44: b 0x5cb7bc
    /* nop */                                                   // 0x005caf48: nop 
label_0x5caf4c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf4c: lw $v0, -0x5c0c($gp)
    a0 = 0x99;                                                  // 0x005caf50: addiu $a0, $zero, 0x99
    v1 = 0x1e;                                                  // 0x005caf54: addiu $v1, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005caf58: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf5c: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005caf60: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf64: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005caf68: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = a1;                            // 0x005caf6c: sw $a1, 0x180($v0)
label_0x5caf70:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf70: lw $v0, -0x5c0c($gp)
    a0 = 0x92;                                                  // 0x005caf74: addiu $a0, $zero, 0x92
    v1 = 0x1e;                                                  // 0x005caf78: addiu $v1, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005caf7c: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf80: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005caf84: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf88: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005caf8c: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = a1;                            // 0x005caf90: sw $a1, 0x180($v0)
label_0x5caf94:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caf94: lw $v0, -0x5c0c($gp)
    a1 = 3;                                                     // 0x005caf98: addiu $a1, $zero, 3
    a0 = 0x14;                                                  // 0x005caf9c: addiu $a0, $zero, 0x14
    v1 = 1;                                                     // 0x005cafa0: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 0x16c) = a1;                            // 0x005cafa4: sw $a1, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cafa8: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005cafac: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cafb0: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cafb4: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cafb8: sw $v1, 0x180($v0)
    goto label_0x5cb7e8;                                        // 0x005cafbc: b 0x5cb7e8
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cafc0: lw $v0, -0x5c0c($gp)
label_0x5cafc4:
    v1 = 0x63;                                                  // 0x005cafc4: addiu $v1, $zero, 0x63
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cafc8: lw $v0, -0x5c0c($gp)
    a1 = 4;                                                     // 0x005cafcc: addiu $a1, $zero, 4
    *(uint32_t*)((v0) + 0x180) = a0;                            // 0x005cafd0: sw $a0, 0x180($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cafd4: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cafd8: sb $v1, 0x161($v0)
    a2 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cafdc: lw $a2, -0x5c0c($gp)
    v1 = *(int32_t*)((a2) + 0x180);                             // 0x005cafe0: lw $v1, 0x180($a2)
    if (v1 == a1) goto label_0x5cb08c;                          // 0x005cafe4: beq $v1, $a1, 0x5cb08c
    v0 = 5;                                                     // 0x005cafe8: addiu $v0, $zero, 5
    a0 = 3;                                                     // 0x005cafec: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x5cb064;                          // 0x005caff0: beq $v1, $a0, 0x5cb064
    v0 = 5;                                                     // 0x005caff4: addiu $v0, $zero, 5
    v0 = 2;                                                     // 0x005caff8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5cb040;                          // 0x005caffc: beq $v1, $v0, 0x5cb040
    v0 = 5;                                                     // 0x005cb000: addiu $v0, $zero, 5
    v0 = 1;                                                     // 0x005cb004: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5cb018;                          // 0x005cb008: beq $v1, $v0, 0x5cb018
    /* nop */                                                   // 0x005cb00c: nop 
    goto label_0x5cb7b0;                                        // 0x005cb010: b 0x5cb7b0
    /* nop */                                                   // 0x005cb014: nop 
label_0x5cb018:
    *(uint32_t*)((a2) + 0x16c) = a1;                            // 0x005cb018: sw $a1, 0x16c($a2)
    a0 = 0x1e;                                                  // 0x005cb01c: addiu $a0, $zero, 0x1e
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb020: lw $v0, -0x5c0c($gp)
    v1 = 5;                                                     // 0x005cb024: addiu $v1, $zero, 5
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005cb028: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb02c: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cb030: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb034: sw $v1, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005cb038: b 0x5cb7bc
    /* nop */                                                   // 0x005cb03c: nop 
label_0x5cb040:
    v1 = 0x14;                                                  // 0x005cb040: addiu $v1, $zero, 0x14
    *(uint32_t*)((a2) + 0x16c) = v0;                            // 0x005cb044: sw $v0, 0x16c($a2)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb048: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb04c: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb050: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cb054: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = a0;                            // 0x005cb058: sw $a0, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005cb05c: b 0x5cb7bc
    /* nop */                                                   // 0x005cb060: nop 
label_0x5cb064:
    a0 = 0x14;                                                  // 0x005cb064: addiu $a0, $zero, 0x14
    *(uint32_t*)((a2) + 0x16c) = v0;                            // 0x005cb068: sw $v0, 0x16c($a2)
    v1 = 2;                                                     // 0x005cb06c: addiu $v1, $zero, 2
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb070: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005cb074: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb078: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cb07c: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb080: sw $v1, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005cb084: b 0x5cb7bc
    /* nop */                                                   // 0x005cb088: nop 
label_0x5cb08c:
    v1 = 0x14;                                                  // 0x005cb08c: addiu $v1, $zero, 0x14
    *(uint32_t*)((a2) + 0x16c) = v0;                            // 0x005cb090: sw $v0, 0x16c($a2)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb094: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb098: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb09c: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cb0a0: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = a1;                            // 0x005cb0a4: sw $a1, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005cb0a8: b 0x5cb7bc
    /* nop */                                                   // 0x005cb0ac: nop 
label_0x5cb0b0:
    func_001c0bc0();  // 1c0bc0                                 // 0x005cb0b0: jal 0x1c0bc0
    /* nop */                                                   // 0x005cb0b4: nop 
    v1 = -1;                                                    // 0x005cb0b8: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cb25c;                          // 0x005cb0bc: beq $v0, $v1, 0x5cb25c
    v1 = -0x100;                                                // 0x005cb0c0: addiu $v1, $zero, -0x100
    if (v0 == v1) goto label_0x5cb144;                          // 0x005cb0c4: beq $v0, $v1, 0x5cb144
    /* nop */                                                   // 0x005cb0c8: nop 
    if (v0 == 0) goto label_0x5cb0dc;                           // 0x005cb0cc: beqz $v0, 0x5cb0dc
    /* nop */                                                   // 0x005cb0d0: nop 
    goto label_0x5cb168;                                        // 0x005cb0d4: b 0x5cb168
    v1 = v0 & 0xff;                                             // 0x005cb0d8: andi $v1, $v0, 0xff
label_0x5cb0dc:
    func_005cb860();  // 5cb860                                 // 0x005cb0dc: jal 0x5cb860
    /* nop */                                                   // 0x005cb0e0: nop 
    if (v0 != 0) goto label_0x5cb120;                           // 0x005cb0e4: bnez $v0, 0x5cb120
    /* nop */                                                   // 0x005cb0e8: nop 
    func_001c0bf0();  // 1c0bf0                                 // 0x005cb0ec: jal 0x1c0bf0
    /* nop */                                                   // 0x005cb0f0: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb0f4: lw $v0, -0x5c0c($gp)
    a0 = 0x62;                                                  // 0x005cb0f8: addiu $a0, $zero, 0x62
    v1 = 0x5a;                                                  // 0x005cb0fc: addiu $v1, $zero, 0x5a
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb100: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb104: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb108: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb10c: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb110: sw $zero, 0x180($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb114: lw $v0, -0x5c0c($gp)
    goto label_0x5cb25c;                                        // 0x005cb118: b 0x5cb25c
    *(uint32_t*)((v0) + 0x184) = v1;                            // 0x005cb11c: sw $v1, 0x184($v0)
label_0x5cb120:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb120: lw $v0, -0x5c0c($gp)
    a0 = 0x92;                                                  // 0x005cb124: addiu $a0, $zero, 0x92
    v1 = 0x1e;                                                  // 0x005cb128: addiu $v1, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb12c: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb130: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb134: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb138: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb13c: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb140: sw $zero, 0x180($v0)
label_0x5cb144:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb144: lw $v0, -0x5c0c($gp)
    a0 = 0x63;                                                  // 0x005cb148: addiu $a0, $zero, 0x63
    v1 = 0x1e;                                                  // 0x005cb14c: addiu $v1, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb150: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb154: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb158: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb15c: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb160: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb164: sw $zero, 0x180($v0)
label_0x5cb168:
    a0 = 0x63;                                                  // 0x005cb168: addiu $a0, $zero, 0x63
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb16c: lw $v0, -0x5c0c($gp)
    a2 = 0x1e;                                                  // 0x005cb170: addiu $a2, $zero, 0x1e
    a1 = 4;                                                     // 0x005cb174: addiu $a1, $zero, 4
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb178: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb17c: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a2;                             // 0x005cb180: sb $a2, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb184: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb188: sw $v1, 0x180($v0)
    a3 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb18c: lw $a3, -0x5c0c($gp)
    v1 = *(int32_t*)((a3) + 0x180);                             // 0x005cb190: lw $v1, 0x180($a3)
    if (v1 == a1) goto label_0x5cb238;                          // 0x005cb194: beq $v1, $a1, 0x5cb238
    v0 = 5;                                                     // 0x005cb198: addiu $v0, $zero, 5
    a0 = 3;                                                     // 0x005cb19c: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x5cb210;                          // 0x005cb1a0: beq $v1, $a0, 0x5cb210
    v0 = 5;                                                     // 0x005cb1a4: addiu $v0, $zero, 5
    v0 = 2;                                                     // 0x005cb1a8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5cb1ec;                          // 0x005cb1ac: beq $v1, $v0, 0x5cb1ec
    v0 = 5;                                                     // 0x005cb1b0: addiu $v0, $zero, 5
    v0 = 1;                                                     // 0x005cb1b4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5cb1c8;                          // 0x005cb1b8: beq $v1, $v0, 0x5cb1c8
    /* nop */                                                   // 0x005cb1bc: nop 
    goto label_0x5cb7bc;                                        // 0x005cb1c0: b 0x5cb7bc
    /* nop */                                                   // 0x005cb1c4: nop 
label_0x5cb1c8:
    *(uint32_t*)((a3) + 0x16c) = a1;                            // 0x005cb1c8: sw $a1, 0x16c($a3)
    v1 = 5;                                                     // 0x005cb1cc: addiu $v1, $zero, 5
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb1d0: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a2;                             // 0x005cb1d4: sb $a2, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb1d8: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cb1dc: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb1e0: sw $v1, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005cb1e4: b 0x5cb7bc
    /* nop */                                                   // 0x005cb1e8: nop 
label_0x5cb1ec:
    v1 = 0x14;                                                  // 0x005cb1ec: addiu $v1, $zero, 0x14
    *(uint32_t*)((a3) + 0x16c) = v0;                            // 0x005cb1f0: sw $v0, 0x16c($a3)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb1f4: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb1f8: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb1fc: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cb200: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = a0;                            // 0x005cb204: sw $a0, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005cb208: b 0x5cb7bc
    /* nop */                                                   // 0x005cb20c: nop 
label_0x5cb210:
    a0 = 0x14;                                                  // 0x005cb210: addiu $a0, $zero, 0x14
    *(uint32_t*)((a3) + 0x16c) = v0;                            // 0x005cb214: sw $v0, 0x16c($a3)
    v1 = 2;                                                     // 0x005cb218: addiu $v1, $zero, 2
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb21c: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005cb220: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb224: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cb228: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb22c: sw $v1, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005cb230: b 0x5cb7bc
    /* nop */                                                   // 0x005cb234: nop 
label_0x5cb238:
    v1 = 0x14;                                                  // 0x005cb238: addiu $v1, $zero, 0x14
    *(uint32_t*)((a3) + 0x16c) = v0;                            // 0x005cb23c: sw $v0, 0x16c($a3)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb240: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb244: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb248: lw $v0, -0x5c0c($gp)
    func_001bfc20();  // 1bfc20                                 // 0x005cb24c: jal 0x1bfc20
    *(uint32_t*)((v0) + 0x180) = a1;                            // 0x005cb250: sw $a1, 0x180($v0)
    goto label_0x5cb7bc;                                        // 0x005cb254: b 0x5cb7bc
    /* nop */                                                   // 0x005cb258: nop 
label_0x5cb25c:
    v1 = g_0024ac18;  // Global at 0x0024ac18 (gp-0x64d8)       // 0x005cb25c: lw $v1, -0x64d8($gp)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb260: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7b0;                                        // 0x005cb264: b 0x5cb7b0
    *(uint32_t*)((v0) + 0x188) = v1;                            // 0x005cb268: sw $v1, 0x188($v0)
label_0x5cb26c:
    func_001c0bc0();  // 1c0bc0                                 // 0x005cb26c: jal 0x1c0bc0
    /* nop */                                                   // 0x005cb270: nop 
    v1 = -1;                                                    // 0x005cb274: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cb380;                          // 0x005cb278: beq $v0, $v1, 0x5cb380
    v1 = -0x100;                                                // 0x005cb27c: addiu $v1, $zero, -0x100
    if (v0 == v1) goto label_0x5cb2d4;                          // 0x005cb280: beq $v0, $v1, 0x5cb2d4
    /* nop */                                                   // 0x005cb284: nop 
    if (v0 == 0) goto label_0x5cb298;                           // 0x005cb288: beqz $v0, 0x5cb298
    /* nop */                                                   // 0x005cb28c: nop 
    goto label_0x5cb2fc;                                        // 0x005cb290: b 0x5cb2fc
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb294: lw $v1, -0x5c0c($gp)
label_0x5cb298:
    func_005cb820();  // 5cb820                                 // 0x005cb298: jal 0x5cb820
    /* nop */                                                   // 0x005cb29c: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb2a0: lw $v0, -0x5c0c($gp)
    a1 = *(int32_t*)((v0) + 0x170);                             // 0x005cb2a4: lw $a1, 0x170($v0)
    func_001c0320();  // 1c0320                                 // 0x005cb2a8: jal 0x1c0320
    a0 = *(int32_t*)((v0) + 0x164);                             // 0x005cb2ac: lw $a0, 0x164($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb2b0: lw $v0, -0x5c0c($gp)
    a0 = 9;                                                     // 0x005cb2b4: addiu $a0, $zero, 9
    v1 = 0xf;                                                   // 0x005cb2b8: addiu $v1, $zero, 0xf
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb2bc: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb2c0: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb2c4: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb2c8: lw $v0, -0x5c0c($gp)
    goto label_0x5cb380;                                        // 0x005cb2cc: b 0x5cb380
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb2d0: sw $zero, 0x180($v0)
label_0x5cb2d4:
    v1 = v0 & 0xff;                                             // 0x005cb2d4: andi $v1, $v0, 0xff
    a1 = 0x8c;                                                  // 0x005cb2d8: addiu $a1, $zero, 0x8c
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb2dc: lw $v0, -0x5c0c($gp)
    a0 = 0x1e;                                                  // 0x005cb2e0: addiu $a0, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a1;                            // 0x005cb2e4: sw $a1, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb2e8: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005cb2ec: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb2f0: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb2f4: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb2f8: sw $v1, 0x180($v0)
label_0x5cb2fc:
    a0 = 0x8c;                                                  // 0x005cb2fc: addiu $a0, $zero, 0x8c
    *(uint32_t*)((v1) + 0x16c) = a0;                            // 0x005cb300: sw $a0, 0x16c($v1)
label_0x5cb304:
    a0 = v0 & 0xff;                                             // 0x005cb304: andi $a0, $v0, 0xff
    a1 = 0x1e;                                                  // 0x005cb308: addiu $a1, $zero, 0x1e
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb30c: lw $v0, -0x5c0c($gp)
    v1 = 4;                                                     // 0x005cb310: addiu $v1, $zero, 4
    *(uint8_t*)((v0) + 0x161) = a1;                             // 0x005cb314: sb $a1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb318: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x180) = a0;                            // 0x005cb31c: sw $a0, 0x180($v0)
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb320: lw $a1, -0x5c0c($gp)
    a0 = *(int32_t*)((a1) + 0x180);                             // 0x005cb324: lw $a0, 0x180($a1)
    if (a0 == v1) goto label_0x5cb374;                          // 0x005cb328: beq $a0, $v1, 0x5cb374
    /* nop */                                                   // 0x005cb32c: nop 
    v0 = 3;                                                     // 0x005cb330: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x5cb36c;                          // 0x005cb334: beq $a0, $v0, 0x5cb36c
    v0 = 5;                                                     // 0x005cb338: addiu $v0, $zero, 5
    v0 = 2;                                                     // 0x005cb33c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x5cb364;                          // 0x005cb340: beq $a0, $v0, 0x5cb364
    v0 = 0x91;                                                  // 0x005cb344: addiu $v0, $zero, 0x91
    v0 = 1;                                                     // 0x005cb348: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x5cb35c;                          // 0x005cb34c: beq $a0, $v0, 0x5cb35c
    /* nop */                                                   // 0x005cb350: nop 
    goto label_0x5cb7bc;                                        // 0x005cb354: b 0x5cb7bc
    /* nop */                                                   // 0x005cb358: nop 
label_0x5cb35c:
    goto label_0x5cb7bc;                                        // 0x005cb35c: b 0x5cb7bc
    *(uint32_t*)((a1) + 0x16c) = v1;                            // 0x005cb360: sw $v1, 0x16c($a1)
label_0x5cb364:
    goto label_0x5cb7bc;                                        // 0x005cb364: b 0x5cb7bc
    *(uint32_t*)((a1) + 0x16c) = v0;                            // 0x005cb368: sw $v0, 0x16c($a1)
label_0x5cb36c:
    goto label_0x5cb7bc;                                        // 0x005cb36c: b 0x5cb7bc
    *(uint32_t*)((a1) + 0x16c) = v0;                            // 0x005cb370: sw $v0, 0x16c($a1)
label_0x5cb374:
    v0 = 0x67;                                                  // 0x005cb374: addiu $v0, $zero, 0x67
    goto label_0x5cb7bc;                                        // 0x005cb378: b 0x5cb7bc
    *(uint32_t*)((a1) + 0x16c) = v0;                            // 0x005cb37c: sw $v0, 0x16c($a1)
label_0x5cb380:
    v1 = g_0024ac18;  // Global at 0x0024ac18 (gp-0x64d8)       // 0x005cb380: lw $v1, -0x64d8($gp)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb384: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7b0;                                        // 0x005cb388: b 0x5cb7b0
    *(uint32_t*)((v0) + 0x188) = v1;                            // 0x005cb38c: sw $v1, 0x188($v0)
label_0x5cb390:
    func_001c0bc0();  // 1c0bc0                                 // 0x005cb390: jal 0x1c0bc0
    /* nop */                                                   // 0x005cb394: nop 
    v1 = -1;                                                    // 0x005cb398: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cb454;                          // 0x005cb39c: beq $v0, $v1, 0x5cb454
    v1 = -0xfe;                                                 // 0x005cb3a0: addiu $v1, $zero, -0xfe
    if (v0 == v1) goto label_0x5cb420;                          // 0x005cb3a4: beq $v0, $v1, 0x5cb420
    /* nop */                                                   // 0x005cb3a8: nop 
    v1 = -0x100;                                                // 0x005cb3ac: addiu $v1, $zero, -0x100
    if (v0 == v1) goto label_0x5cb3fc;                          // 0x005cb3b0: beq $v0, $v1, 0x5cb3fc
    v1 = v0 & 0xff;                                             // 0x005cb3b4: andi $v1, $v0, 0xff
    if (v0 == 0) goto label_0x5cb3c8;                           // 0x005cb3b8: beqz $v0, 0x5cb3c8
    /* nop */                                                   // 0x005cb3bc: nop 
    goto label_0x5cb448;                                        // 0x005cb3c0: b 0x5cb448
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb3c4: lw $v1, -0x5c0c($gp)
label_0x5cb3c8:
    func_001c0bf0();  // 1c0bf0                                 // 0x005cb3c8: jal 0x1c0bf0
    /* nop */                                                   // 0x005cb3cc: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb3d0: lw $v0, -0x5c0c($gp)
    a0 = 0xa;                                                   // 0x005cb3d4: addiu $a0, $zero, 0xa
    v1 = 0x5a;                                                  // 0x005cb3d8: addiu $v1, $zero, 0x5a
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb3dc: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb3e0: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb3e4: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb3e8: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb3ec: sw $zero, 0x180($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb3f0: lw $v0, -0x5c0c($gp)
    goto label_0x5cb454;                                        // 0x005cb3f4: b 0x5cb454
    *(uint32_t*)((v0) + 0x184) = v1;                            // 0x005cb3f8: sw $v1, 0x184($v0)
label_0x5cb3fc:
    a1 = 0x69;                                                  // 0x005cb3fc: addiu $a1, $zero, 0x69
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb400: lw $v0, -0x5c0c($gp)
    a0 = 0x1e;                                                  // 0x005cb404: addiu $a0, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a1;                            // 0x005cb408: sw $a1, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb40c: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005cb410: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb414: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb418: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb41c: sw $v1, 0x180($v0)
label_0x5cb420:
    v1 = v0 & 0xff;                                             // 0x005cb420: andi $v1, $v0, 0xff
    a1 = 0x91;                                                  // 0x005cb424: addiu $a1, $zero, 0x91
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb428: lw $v0, -0x5c0c($gp)
    a0 = 0x1e;                                                  // 0x005cb42c: addiu $a0, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a1;                            // 0x005cb430: sw $a1, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb434: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005cb438: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb43c: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb440: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb444: sw $v1, 0x180($v0)
label_0x5cb448:
    a0 = 0x69;                                                  // 0x005cb448: addiu $a0, $zero, 0x69
    goto label_0x5cb304;                                        // 0x005cb44c: b 0x5cb304
    *(uint32_t*)((v1) + 0x16c) = a0;                            // 0x005cb450: sw $a0, 0x16c($v1)
label_0x5cb454:
    v1 = g_0024ac18;  // Global at 0x0024ac18 (gp-0x64d8)       // 0x005cb454: lw $v1, -0x64d8($gp)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb458: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7b0;                                        // 0x005cb45c: b 0x5cb7b0
    *(uint32_t*)((v0) + 0x188) = v1;                            // 0x005cb460: sw $v1, 0x188($v0)
label_0x5cb464:
    func_0058de90();  // 58de90                                 // 0x005cb464: jal 0x58de90
    /* nop */                                                   // 0x005cb468: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb46c: lw $v1, -0x5c0c($gp)
    v0 = 6;                                                     // 0x005cb470: addiu $v0, $zero, 6
    v1 = *(int32_t*)((v1) + 0x180);                             // 0x005cb474: lw $v1, 0x180($v1)
    if (v1 == v0) goto label_0x5cb4b4;                          // 0x005cb478: beq $v1, $v0, 0x5cb4b4
    a0 = 0;                                                     // 0x005cb47c: move $a0, $zero
    v0 = 4;                                                     // 0x005cb480: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5cb4b0;                          // 0x005cb484: beq $v1, $v0, 0x5cb4b0
    v0 = 3;                                                     // 0x005cb488: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5cb4b0;                          // 0x005cb48c: beq $v1, $v0, 0x5cb4b0
    /* nop */                                                   // 0x005cb490: nop 
    v0 = 2;                                                     // 0x005cb494: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5cb4b0;                          // 0x005cb498: beq $v1, $v0, 0x5cb4b0
    v0 = 1;                                                     // 0x005cb49c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5cb4b0;                          // 0x005cb4a0: beq $v1, $v0, 0x5cb4b0
    /* nop */                                                   // 0x005cb4a4: nop 
    goto label_0x5cb4ec;                                        // 0x005cb4a8: b 0x5cb4ec
    /* nop */                                                   // 0x005cb4ac: nop 
label_0x5cb4b0:
    a0 = 0;                                                     // 0x005cb4b0: move $a0, $zero
label_0x5cb4b4:
    func_001c0bd0();  // 1c0bd0                                 // 0x005cb4b4: jal 0x1c0bd0
    /* nop */                                                   // 0x005cb4b8: nop 
    if (v0 != 0) goto label_0x5cb4ec;                           // 0x005cb4bc: bnez $v0, 0x5cb4ec
    /* nop */                                                   // 0x005cb4c0: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb4c4: lw $v0, -0x5c0c($gp)
    a1 = 4;                                                     // 0x005cb4c8: addiu $a1, $zero, 4
    a0 = 0x1e;                                                  // 0x005cb4cc: addiu $a0, $zero, 0x1e
    v1 = 5;                                                     // 0x005cb4d0: addiu $v1, $zero, 5
    *(uint32_t*)((v0) + 0x16c) = a1;                            // 0x005cb4d4: sw $a1, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb4d8: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = a0;                             // 0x005cb4dc: sb $a0, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb4e0: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb4e4: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = v1;                            // 0x005cb4e8: sw $v1, 0x180($v0)
label_0x5cb4ec:
    func_0058d4c0();  // 58d4c0                                 // 0x005cb4ec: jal 0x58d4c0
    /* nop */                                                   // 0x005cb4f0: nop 
    v1 = -1;                                                    // 0x005cb4f4: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cb64c;                          // 0x005cb4f8: beq $v0, $v1, 0x5cb64c
    a0 = 0x20 << 16;                                            // 0x005cb4fc: lui $a0, 0x20
    v1 = 1;                                                     // 0x005cb500: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5cb51c;                          // 0x005cb504: beq $v0, $v1, 0x5cb51c
    a0 = 0x20 << 16;                                            // 0x005cb508: lui $a0, 0x20
    if (v0 == 0) goto label_0x5cb7b0;                           // 0x005cb50c: beqz $v0, 0x5cb7b0
    /* nop */                                                   // 0x005cb510: nop 
    goto label_0x5cb7b0;                                        // 0x005cb514: b 0x5cb7b0
    /* nop */                                                   // 0x005cb518: nop 
label_0x5cb51c:
    func_0058d9c0();  // 58d9c0                                 // 0x005cb51c: jal 0x58d9c0
    /* nop */                                                   // 0x005cb520: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x005cb524: jal 0x58d9c0
    a0 = 8 << 16;                                               // 0x005cb528: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x005cb52c: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x005cb530: lui $a0, 0x10
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb534: lw $a1, -0x5c0c($gp)
    v0 = 4;                                                     // 0x005cb538: addiu $v0, $zero, 4
    v1 = *(int32_t*)((a1) + 0x180);                             // 0x005cb53c: lw $v1, 0x180($a1)
    if (v1 == v0) goto label_0x5cb630;                          // 0x005cb540: beq $v1, $v0, 0x5cb630
    v0 = 0x67;                                                  // 0x005cb544: addiu $v0, $zero, 0x67
    a0 = 6;                                                     // 0x005cb548: addiu $a0, $zero, 6
    if (v1 == a0) goto label_0x5cb604;                          // 0x005cb54c: beq $v1, $a0, 0x5cb604
    v0 = 3;                                                     // 0x005cb550: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5cb5e4;                          // 0x005cb554: beq $v1, $v0, 0x5cb5e4
    /* nop */                                                   // 0x005cb558: nop 
    v0 = 2;                                                     // 0x005cb55c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5cb5a8;                          // 0x005cb560: beq $v1, $v0, 0x5cb5a8
    v0 = 1;                                                     // 0x005cb564: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5cb578;                          // 0x005cb568: beq $v1, $v0, 0x5cb578
    /* nop */                                                   // 0x005cb56c: nop 
    goto label_0x5cb7b0;                                        // 0x005cb570: b 0x5cb7b0
    /* nop */                                                   // 0x005cb574: nop 
label_0x5cb578:
    a0 = *(int32_t*)((a1) + 0x164);                             // 0x005cb578: lw $a0, 0x164($a1)
    func_001bfda0();  // 1bfda0                                 // 0x005cb57c: jal 0x1bfda0
    a1 = *(int32_t*)((a1) + 0x174);                             // 0x005cb580: lw $a1, 0x174($a1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb584: lw $v0, -0x5c0c($gp)
    a0 = 0x61;                                                  // 0x005cb588: addiu $a0, $zero, 0x61
    v1 = 5;                                                     // 0x005cb58c: addiu $v1, $zero, 5
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb590: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb594: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb598: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb59c: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7b0;                                        // 0x005cb5a0: b 0x5cb7b0
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb5a4: sw $zero, 0x180($v0)
label_0x5cb5a8:
    func_005cb820();  // 5cb820                                 // 0x005cb5a8: jal 0x5cb820
    /* nop */                                                   // 0x005cb5ac: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb5b0: lw $v0, -0x5c0c($gp)
    a1 = *(int32_t*)((v0) + 0x170);                             // 0x005cb5b4: lw $a1, 0x170($v0)
    func_001c0320();  // 1c0320                                 // 0x005cb5b8: jal 0x1c0320
    a0 = *(int32_t*)((v0) + 0x164);                             // 0x005cb5bc: lw $a0, 0x164($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb5c0: lw $v0, -0x5c0c($gp)
    a0 = 9;                                                     // 0x005cb5c4: addiu $a0, $zero, 9
    v1 = 0xf;                                                   // 0x005cb5c8: addiu $v1, $zero, 0xf
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb5cc: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb5d0: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb5d4: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb5d8: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7b0;                                        // 0x005cb5dc: b 0x5cb7b0
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb5e0: sw $zero, 0x180($v0)
label_0x5cb5e4:
    v0 = 0x6a;                                                  // 0x005cb5e4: addiu $v0, $zero, 0x6a
    v1 = 0x14;                                                  // 0x005cb5e8: addiu $v1, $zero, 0x14
    *(uint32_t*)((a1) + 0x16c) = v0;                            // 0x005cb5ec: sw $v0, 0x16c($a1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb5f0: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb5f4: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb5f8: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb5fc: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = a0;                            // 0x005cb600: sw $a0, 0x180($v0)
label_0x5cb604:
    func_001c0720();  // 1c0720                                 // 0x005cb604: jal 0x1c0720
    a0 = *(int32_t*)((a1) + 0x164);                             // 0x005cb608: lw $a0, 0x164($a1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb60c: lw $v0, -0x5c0c($gp)
    a0 = 0x6b;                                                  // 0x005cb610: addiu $a0, $zero, 0x6b
    v1 = 0xa;                                                   // 0x005cb614: addiu $v1, $zero, 0xa
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb618: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb61c: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb620: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb624: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7b0;                                        // 0x005cb628: b 0x5cb7b0
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb62c: sw $zero, 0x180($v0)
label_0x5cb630:
    v1 = 0x1e;                                                  // 0x005cb630: addiu $v1, $zero, 0x1e
    *(uint32_t*)((a1) + 0x16c) = v0;                            // 0x005cb634: sw $v0, 0x16c($a1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb638: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb63c: sb $v1, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb640: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb644: b 0x5cb7bc
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb648: sw $zero, 0x180($v0)
label_0x5cb64c:
    func_0058d9c0();  // 58d9c0                                 // 0x005cb64c: jal 0x58d9c0
    /* nop */                                                   // 0x005cb650: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x005cb654: jal 0x58d9c0
    a0 = 8 << 16;                                               // 0x005cb658: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x005cb65c: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x005cb660: lui $a0, 0x10
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb664: lw $v0, -0x5c0c($gp)
    a0 = 0x98;                                                  // 0x005cb668: addiu $a0, $zero, 0x98
    v1 = 0x1e;                                                  // 0x005cb66c: addiu $v1, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb670: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb674: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7bc;                                        // 0x005cb678: b 0x5cb7bc
    *(uint8_t*)((v0) + 0x161) = v1;                             // 0x005cb67c: sb $v1, 0x161($v0)
label_0x5cb680:
    func_0058de90();  // 58de90                                 // 0x005cb680: jal 0x58de90
    /* nop */                                                   // 0x005cb684: nop 
    func_0058d4c0();  // 58d4c0                                 // 0x005cb688: jal 0x58d4c0
    /* nop */                                                   // 0x005cb68c: nop 
    v1 = -1;                                                    // 0x005cb690: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5cb6ec;                          // 0x005cb694: beq $v0, $v1, 0x5cb6ec
    a0 = 0x20 << 16;                                            // 0x005cb698: lui $a0, 0x20
    v1 = 1;                                                     // 0x005cb69c: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x5cb6b8;                          // 0x005cb6a0: beq $v0, $v1, 0x5cb6b8
    a0 = 0x20 << 16;                                            // 0x005cb6a4: lui $a0, 0x20
    if (v0 == 0) goto label_0x5cb7b0;                           // 0x005cb6a8: beqz $v0, 0x5cb7b0
    /* nop */                                                   // 0x005cb6ac: nop 
    goto label_0x5cb7b0;                                        // 0x005cb6b0: b 0x5cb7b0
    /* nop */                                                   // 0x005cb6b4: nop 
label_0x5cb6b8:
    func_0058d9c0();  // 58d9c0                                 // 0x005cb6b8: jal 0x58d9c0
    /* nop */                                                   // 0x005cb6bc: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x005cb6c0: jal 0x58d9c0
    a0 = 8 << 16;                                               // 0x005cb6c4: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x005cb6c8: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x005cb6cc: lui $a0, 0x10
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb6d0: lw $v1, -0x5c0c($gp)
    a0 = -1;                                                    // 0x005cb6d4: addiu $a0, $zero, -1
    v0 = 0;                                                     // 0x005cb6d8: move $v0, $zero
    *(uint32_t*)((v1) + 0x16c) = 0;                             // 0x005cb6dc: sw $zero, 0x16c($v1)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb6e0: lw $v1, -0x5c0c($gp)
    goto label_0x5cb808;                                        // 0x005cb6e4: b 0x5cb808
    *(uint32_t*)((v1) + 0x180) = a0;                            // 0x005cb6e8: sw $a0, 0x180($v1)
label_0x5cb6ec:
    func_0058d9c0();  // 58d9c0                                 // 0x005cb6ec: jal 0x58d9c0
    /* nop */                                                   // 0x005cb6f0: nop 
    func_0058d9c0();  // 58d9c0                                 // 0x005cb6f4: jal 0x58d9c0
    a0 = 8 << 16;                                               // 0x005cb6f8: lui $a0, 8
    func_0058d9c0();  // 58d9c0                                 // 0x005cb6fc: jal 0x58d9c0
    a0 = 0x10 << 16;                                            // 0x005cb700: lui $a0, 0x10
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb704: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x161) = 0;                              // 0x005cb708: sb $zero, 0x161($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb70c: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x16c) = 0;                             // 0x005cb710: sw $zero, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb714: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7b0;                                        // 0x005cb718: b 0x5cb7b0
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb71c: sw $zero, 0x180($v0)
label_0x5cb720:
    v0 = *(int32_t*)((a0) + 0x184);                             // 0x005cb720: lw $v0, 0x184($a0)
    v0 = v0 + -1;                                               // 0x005cb724: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x5cb7b0;                           // 0x005cb728: bnez $v0, 0x5cb7b0
    *(uint32_t*)((a0) + 0x184) = v0;                            // 0x005cb72c: sw $v0, 0x184($a0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb730: lw $v0, -0x5c0c($gp)
    a0 = 7;                                                     // 0x005cb734: addiu $a0, $zero, 7
    v1 = 0x1e;                                                  // 0x005cb738: addiu $v1, $zero, 0x1e
    *(uint32_t*)((v0) + 0x16c) = a0;                            // 0x005cb73c: sw $a0, 0x16c($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb740: lw $v0, -0x5c0c($gp)
    *(uint32_t*)((v0) + 0x180) = 0;                             // 0x005cb744: sw $zero, 0x180($v0)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb748: lw $a0, -0x5c0c($gp)
    v0 = *(int8_t*)((a0) + 0x161);                              // 0x005cb74c: lb $v0, 0x161($a0)
    v0 = v0 + 1;                                                // 0x005cb750: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0x161) = v0;                             // 0x005cb754: sb $v0, 0x161($a0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb758: lw $v0, -0x5c0c($gp)
    goto label_0x5cb7b0;                                        // 0x005cb75c: b 0x5cb7b0
    *(uint32_t*)((v0) + 0x184) = v1;                            // 0x005cb760: sw $v1, 0x184($v0)
label_0x5cb764:
    v0 = *(int32_t*)((a0) + 0x184);                             // 0x005cb764: lw $v0, 0x184($a0)
    if (v0 != 0) goto label_0x5cb794;                           // 0x005cb768: bnez $v0, 0x5cb794
    v1 = a0 + 0x184;                                            // 0x005cb76c: addiu $v1, $a0, 0x184
    at = 0x31 << 16;                                            // 0x005cb770: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x005cb774: lw $v0, 0x35f0($at)
    v0 = v0 & 0xfff0;                                           // 0x005cb778: andi $v0, $v0, 0xfff0
    if (v0 == 0) goto label_0x5cb7b0;                           // 0x005cb77c: beqz $v0, 0x5cb7b0
    /* nop */                                                   // 0x005cb780: nop 
    func_0058d390();  // 58d390                                 // 0x005cb784: jal 0x58d390
    /* nop */                                                   // 0x005cb788: nop 
    goto label_0x5cb808;                                        // 0x005cb78c: b 0x5cb808
    v0 = 0;                                                     // 0x005cb790: move $v0, $zero
label_0x5cb794:
    v0 = v0 + -1;                                               // 0x005cb794: addiu $v0, $v0, -1
    goto label_0x5cb7b0;                                        // 0x005cb798: b 0x5cb7b0
    *(uint32_t*)(v1) = v0;                                      // 0x005cb79c: sw $v0, 0($v1)
label_0x5cb7a0:
    v1 = -1;                                                    // 0x005cb7a0: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x005cb7a4: move $v0, $zero
    goto label_0x5cb808;                                        // 0x005cb7a8: b 0x5cb808
    *(uint32_t*)((a0) + 0x180) = v1;                            // 0x005cb7ac: sw $v1, 0x180($a0)
label_0x5cb7b0:
    v0 = 1;                                                     // 0x005cb7b0: addiu $v0, $zero, 1
label_0x5cb7b4:
    goto label_0x5cb80c;                                        // 0x005cb7b4: b 0x5cb80c
    ra = *(int64_t*)(sp);                                       // 0x005cb7b8: ld $ra, 0($sp)
label_0x5cb7bc:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb7bc: lw $v0, -0x5c0c($gp)
label_0x5cb7c0:
    a2 = 1;                                                     // 0x005cb7c0: addiu $a2, $zero, 1
    v1 = 4;                                                     // 0x005cb7c4: addiu $v1, $zero, 4
    a0 = 0;                                                     // 0x005cb7c8: move $a0, $zero
    a1 = 2;                                                     // 0x005cb7cc: addiu $a1, $zero, 2
    *(uint8_t*)((v0) + 0x29) = a2;                              // 0x005cb7d0: sb $a2, 0x29($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb7d4: lw $v0, -0x5c0c($gp)
    func_0058dba0();  // 58dba0                                 // 0x005cb7d8: jal 0x58dba0
    *(uint16_t*)((v0) + 6) = v1;                                // 0x005cb7dc: sh $v1, 6($v0)
    goto label_0x5cb808;                                        // 0x005cb7e0: b 0x5cb808
    v0 = 1;                                                     // 0x005cb7e4: addiu $v0, $zero, 1
label_0x5cb7e8:
    v1 = 4;                                                     // 0x005cb7e8: addiu $v1, $zero, 4
    a0 = 0;                                                     // 0x005cb7ec: move $a0, $zero
    a1 = 2;                                                     // 0x005cb7f0: addiu $a1, $zero, 2
    *(uint8_t*)((v0) + 0x29) = 0;                               // 0x005cb7f4: sb $zero, 0x29($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cb7f8: lw $v0, -0x5c0c($gp)
    func_0058dba0();  // 58dba0                                 // 0x005cb7fc: jal 0x58dba0
    *(uint16_t*)((v0) + 6) = v1;                                // 0x005cb800: sh $v1, 6($v0)
    v0 = 1;                                                     // 0x005cb804: addiu $v0, $zero, 1
label_0x5cb808:
    ra = *(int64_t*)(sp);                                       // 0x005cb808: ld $ra, 0($sp)
label_0x5cb80c:
    return;                                                     // 0x005cb80c: jr $ra
    sp = sp + 0x10;                                             // 0x005cb810: addiu $sp, $sp, 0x10
}