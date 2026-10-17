void func_006e1880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e1880: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e1884: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006e1888: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e188c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e1890: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e1894: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006e1898: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006e189c: sq $s0, 0($sp)
    s1 = 0x47 << 16;                                            // 0x006e18a0: lui $s1, 0x47
    v1 = *(int8_t*)((a0) + 4);                                  // 0x006e18a4: lb $v1, 4($a0)
    s1 = 0x004747e0;  // s1 + 0x47e0                            // 0x006e18a8: addiu $s1, $s1, 0x47e0
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x006e18ac: sb $v1, 3($a0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x006e18b0: lb $a2, 4($a0)
    at = ((unsigned)a2 < (unsigned)9) ? 1 : 0;                  // 0x006e18b4: sltiu $at, $a2, 9
    if (at == 0) goto label_0x6e35dc;                           // 0x006e18b8: beqz $at, 0x6e35dc
    s0 = s2 + 0x60;                                             // 0x006e18bc: addiu $s0, $s2, 0x60
    a1 = 0x75 << 16;                                            // 0x006e18c0: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x006e18c4: sll $v1, $a2, 2
    a1 = 0x00755410;  // a1 + 0x5410                            // 0x006e18c8: addiu $a1, $a1, 0x5410
    v1 = v1 + a1;                                               // 0x006e18cc: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006e18d0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006e18d4: jr $v1
    /* nop */                                                   // 0x006e18d8: nop 
label_0x6e18dc:
    v0 = a2 + 1;                                                // 0x006e18dc: addiu $v0, $a2, 1
    at = 0x49 << 16;                                            // 0x006e18e0: lui $at, 0x49
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x006e18e4: sb $v0, 4($s2)
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e18e8: lbu $v0, 0x135a($at)
    if (v0 != 0) goto label_0x6e18fc;                           // 0x006e18ec: bnez $v0, 0x6e18fc
    at = 0x49 << 16;                                            // 0x006e18f0: lui $at, 0x49
    v0 = 2;                                                     // 0x006e18f4: addiu $v0, $zero, 2
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x006e18f8: sh $v0, 0x18($s0)
label_0x6e18fc:
    v0 = 1;                                                     // 0x006e18fc: addiu $v0, $zero, 1
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006e1900: lbu $v1, 0x135a($at)
    if (v1 != v0) goto label_0x6e1910;                          // 0x006e1904: bne $v1, $v0, 0x6e1910
    v0 = 2;                                                     // 0x006e1908: addiu $v0, $zero, 2
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x006e190c: sh $v0, 0x18($s0)
label_0x6e1910:
    at = 0x49 << 16;                                            // 0x006e1910: lui $at, 0x49
    v0 = 2;                                                     // 0x006e1914: addiu $v0, $zero, 2
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006e1918: lbu $v1, 0x135a($at)
    if (v1 != v0) goto label_0x6e192c;                          // 0x006e191c: bne $v1, $v0, 0x6e192c
    at = 0x49 << 16;                                            // 0x006e1920: lui $at, 0x49
    v0 = 3;                                                     // 0x006e1924: addiu $v0, $zero, 3
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x006e1928: sh $v0, 0x18($s0)
label_0x6e192c:
    v0 = 3;                                                     // 0x006e192c: addiu $v0, $zero, 3
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006e1930: lbu $v1, 0x135a($at)
    if (v1 != v0) goto label_0x6e1940;                          // 0x006e1934: bne $v1, $v0, 0x6e1940
    /* nop */                                                   // 0x006e1938: nop 
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x006e193c: sh $v0, 0x18($s0)
label_0x6e1940:
    func_0058b600();  // 58b600                                 // 0x006e1940: jal 0x58b600
    /* nop */                                                   // 0x006e1944: nop 
    v1 = (int64_t)v0 << 0x30;                                   // 0x006e1948: dsll32 $v1, $v0, 0x10
    s3 = 0;                                                     // 0x006e194c: move $s3, $zero
    v0 = *(int16_t*)((s0) + 0x18);                              // 0x006e1950: lh $v0, 0x18($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e1954: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x006e1958: subu $v0, $v0, $v1
    s2 = (int64_t)v0 << 0x30;                                   // 0x006e195c: dsll32 $s2, $v0, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x006e1960: dsra32 $s2, $s2, 0x10
    v0 = s3 & 0xffff;                                           // 0x006e1964: andi $v0, $s3, 0xffff
label_0x6e1968:
    if (s2 != v0) goto label_0x6e199c;                          // 0x006e1968: bne $s2, $v0, 0x6e199c
    /* nop */                                                   // 0x006e196c: nop 
    v0 = v0 + 6;                                                // 0x006e1970: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e1974: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e1978: andi $a0, $v0, 0xff
    v0 = v0 & 0xff;                                             // 0x006e197c: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1980: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1984: lw $v0, 0x1c($s0)
    v1 = s1 + v0;                                               // 0x006e1988: addu $v1, $s1, $v0
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e198c: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1990: andi $v0, $v0, 0x7f
    goto label_0x6e19c4;                                        // 0x006e1994: b 0x6e19c4
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1998: sb $v0, 0x8a0($v1)
label_0x6e199c:
    v0 = v0 + 6;                                                // 0x006e199c: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e19a0: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e19a4: andi $a0, $v0, 0xff
    v0 = v0 & 0xff;                                             // 0x006e19a8: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e19ac: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e19b0: lw $v0, 0x1c($s0)
    v1 = s1 + v0;                                               // 0x006e19b4: addu $v1, $s1, $v0
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e19b8: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e19bc: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e19c0: sb $v0, 0x8a0($v1)
label_0x6e19c4:
    v0 = s3 + 1;                                                // 0x006e19c4: addiu $v0, $s3, 1
    s3 = v0 & 0xffff;                                           // 0x006e19c8: andi $s3, $v0, 0xffff
    v0 = (s3 < 0xa) ? 1 : 0;                                    // 0x006e19cc: slti $v0, $s3, 0xa
    if (v0 != 0) goto label_0x6e1968;                           // 0x006e19d0: bnez $v0, 0x6e1968
    v0 = s3 & 0xffff;                                           // 0x006e19d4: andi $v0, $s3, 0xffff
    func_00550790();  // 550790                                 // 0x006e19d8: jal 0x550790
    a0 = 0x10;                                                  // 0x006e19dc: addiu $a0, $zero, 0x10
    v0 = v0 & 0xff;                                             // 0x006e19e0: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e19e4: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e19e8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e19ec: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e19f0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e19f4: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e19f8: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e19fc: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1a00: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1a04: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e1a08: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1a0c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1a10: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1a14: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1a18: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1a1c: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1a20: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1a24: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1a28: andi $v0, $v0, 0xff
    a0 = 0x13;                                                  // 0x006e1a2c: addiu $a0, $zero, 0x13
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1a30: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1a34: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1a38: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1a3c: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1a40: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1a44: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1a48: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1a4c: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e1a50: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1a54: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1a58: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1a5c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1a60: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1a64: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1a68: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1a6c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1a70: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e1a74: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1a78: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1a7c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1a80: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1a84: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1a88: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1a8c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1a90: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1a94: andi $v0, $v0, 0xff
    a0 = 0x16;                                                  // 0x006e1a98: addiu $a0, $zero, 0x16
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1a9c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1aa0: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1aa4: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1aa8: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1aac: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1ab0: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1ab4: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1ab8: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e1abc: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1ac0: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1ac4: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1ac8: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1acc: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1ad0: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1ad4: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1ad8: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1adc: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e1ae0: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1ae4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1ae8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1aec: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1af0: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1af4: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1af8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1afc: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e1b00: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e1b04: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1b08: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e1b0c: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e1b10: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e1b14: ori $v1, $v1, 0x80
    goto label_0x6e35dc;                                        // 0x006e1b18: b 0x6e35dc
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e1b1c: sb $v1, 0x8a0($a0)
label_0x6e1b20:
    at = 0x49 << 16;                                            // 0x006e1b20: lui $at, 0x49
    v0 = g_0048fe74;  // Global at 0x0048fe74                   // 0x006e1b24: lw $v0, -0x18c($at)
    v0 = v0 & 4;                                                // 0x006e1b28: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6e1bd4;                           // 0x006e1b2c: beqz $v0, 0x6e1bd4
    /* nop */                                                   // 0x006e1b30: nop 
    v1 = 2;                                                     // 0x006e1b34: addiu $v1, $zero, 2
    v0 = 0x3c;                                                  // 0x006e1b38: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e1b3c: sb $v1, 4($s2)
    a0 = 0x22;                                                  // 0x006e1b40: addiu $a0, $zero, 0x22
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x006e1b44: sh $v0, 0x20($s0)
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x006e1b48: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x006e1b4c: jal 0x543620
    a1 = 0;                                                     // 0x006e1b50: move $a1, $zero
    a0 = 0;                                                     // 0x006e1b54: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e1b58: jal 0x1b8170
    a1 = 0x21;                                                  // 0x006e1b5c: addiu $a1, $zero, 0x21
    at = 0x49 << 16;                                            // 0x006e1b60: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e1b64: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1b68: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e1b6c: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e1b70: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e1b74: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e1b78: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e1b7c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e1b80: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e1b84: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e1b88: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006e1b8c: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1b90: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006e1b94: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006e1b98: addiu $a2, $zero, 2
    v0 = 0xff;                                                  // 0x006e1b9c: addiu $v0, $zero, 0xff
    a0 = a1 << 4;                                               // 0x006e1ba0: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006e1ba4: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006e1ba8: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006e1bac: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x006e1bb0: sb $a2, 0($v1)
    v1 = *(int32_t*)((s2) + 0x68);                              // 0x006e1bb4: lw $v1, 0x68($s2)
    if (v1 == v0) goto label_0x6e1bd4;                          // 0x006e1bb8: beq $v1, $v0, 0x6e1bd4
    /* nop */                                                   // 0x006e1bbc: nop 
    v0 = 4;                                                     // 0x006e1bc0: addiu $v0, $zero, 4
    *(uint32_t*)((s2) + 0x68) = v0;                             // 0x006e1bc4: sw $v0, 0x68($s2)
    a0 = *(uint8_t*)((s2) + 0x68);                              // 0x006e1bc8: lbu $a0, 0x68($s2)
    func_005952d0();  // 5952d0                                 // 0x006e1bcc: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e1bd0: ori $a1, $zero, 0xffff
label_0x6e1bd4:
    at = 0x49 << 16;                                            // 0x006e1bd4: lui $at, 0x49
    v0 = g_0048fe74;  // Global at 0x0048fe74                   // 0x006e1bd8: lw $v0, -0x18c($at)
    v0 = v0 & 8;                                                // 0x006e1bdc: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6e1c88;                           // 0x006e1be0: beqz $v0, 0x6e1c88
    /* nop */                                                   // 0x006e1be4: nop 
    v1 = 6;                                                     // 0x006e1be8: addiu $v1, $zero, 6
    v0 = 0x3c;                                                  // 0x006e1bec: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e1bf0: sb $v1, 4($s2)
    a0 = 0x23;                                                  // 0x006e1bf4: addiu $a0, $zero, 0x23
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x006e1bf8: sh $v0, 0x20($s0)
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x006e1bfc: lbu $a2, 0x100($s2)
    func_00543620();  // 543620                                 // 0x006e1c00: jal 0x543620
    a1 = 0;                                                     // 0x006e1c04: move $a1, $zero
    at = 0x49 << 16;                                            // 0x006e1c08: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e1c0c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1c10: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e1c14: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e1c18: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e1c1c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e1c20: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e1c24: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e1c28: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e1c2c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e1c30: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006e1c34: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1c38: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006e1c3c: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006e1c40: addiu $a2, $zero, 2
    v0 = 0xff;                                                  // 0x006e1c44: addiu $v0, $zero, 0xff
    a0 = a1 << 4;                                               // 0x006e1c48: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006e1c4c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006e1c50: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006e1c54: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x006e1c58: sb $a2, 0($v1)
    v1 = *(int32_t*)((s2) + 0x68);                              // 0x006e1c5c: lw $v1, 0x68($s2)
    if (v1 == v0) goto label_0x6e1c80;                          // 0x006e1c60: beq $v1, $v0, 0x6e1c80
    a0 = 0x18;                                                  // 0x006e1c64: addiu $a0, $zero, 0x18
    v0 = 4;                                                     // 0x006e1c68: addiu $v0, $zero, 4
    *(uint32_t*)((s2) + 0x68) = v0;                             // 0x006e1c6c: sw $v0, 0x68($s2)
    a0 = *(uint8_t*)((s2) + 0x68);                              // 0x006e1c70: lbu $a0, 0x68($s2)
    func_005952d0();  // 5952d0                                 // 0x006e1c74: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e1c78: ori $a1, $zero, 0xffff
    a0 = 0x18;                                                  // 0x006e1c7c: addiu $a0, $zero, 0x18
label_0x6e1c80:
    func_00579000();  // 579000                                 // 0x006e1c80: jal 0x579000
    a1 = 0x3c;                                                  // 0x006e1c84: addiu $a1, $zero, 0x3c
label_0x6e1c88:
    at = 0x49 << 16;                                            // 0x006e1c88: lui $at, 0x49
    v0 = g_0048fe74;  // Global at 0x0048fe74                   // 0x006e1c8c: lw $v0, -0x18c($at)
    v0 = v0 & 0x10;                                             // 0x006e1c90: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6e1cc4;                           // 0x006e1c94: bnez $v0, 0x6e1cc4
    /* nop */                                                   // 0x006e1c98: nop 
    at = 0x49 << 16;                                            // 0x006e1c9c: lui $at, 0x49
    v0 = g_0048feb4;  // Global at 0x0048feb4                   // 0x006e1ca0: lw $v0, -0x14c($at)
    v0 = v0 & 0x10;                                             // 0x006e1ca4: andi $v0, $v0, 0x10
    if (v0 != 0) goto label_0x6e1cc4;                           // 0x006e1ca8: bnez $v0, 0x6e1cc4
    /* nop */                                                   // 0x006e1cac: nop 
    at = 0x49 << 16;                                            // 0x006e1cb0: lui $at, 0x49
    v0 = g_0048fef4;  // Global at 0x0048fef4                   // 0x006e1cb4: lw $v0, -0x10c($at)
    v0 = v0 & 0x10;                                             // 0x006e1cb8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6e1d5c;                           // 0x006e1cbc: beqz $v0, 0x6e1d5c
    /* nop */                                                   // 0x006e1cc0: nop 
label_0x6e1cc4:
    at = 0x49 << 16;                                            // 0x006e1cc4: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e1cc8: lw $v0, -0xc($at)
    v0 = v0 & 0x8000;                                           // 0x006e1ccc: andi $v0, $v0, 0x8000
    if (v0 != 0) goto label_0x6e1d7c;                           // 0x006e1cd0: bnez $v0, 0x6e1d7c
    /* nop */                                                   // 0x006e1cd4: nop 
    v0 = *(uint16_t*)((s0) + 0x22);                             // 0x006e1cd8: lhu $v0, 0x22($s0)
    if (v0 != 0) goto label_0x6e1d7c;                           // 0x006e1cdc: bnez $v0, 0x6e1d7c
    /* nop */                                                   // 0x006e1ce0: nop 
    a1 = 1;                                                     // 0x006e1ce4: addiu $a1, $zero, 1
    a0 = 0x2f;                                                  // 0x006e1ce8: addiu $a0, $zero, 0x2f
    func_005433f0();  // 5433f0                                 // 0x006e1cec: jal 0x5433f0
    *(uint16_t*)((s0) + 0x22) = a1;                             // 0x006e1cf0: sh $a1, 0x22($s0)
    at = 0x49 << 16;                                            // 0x006e1cf4: lui $at, 0x49
    v0 = 0x100 << 16;                                           // 0x006e1cf8: lui $v0, 0x100
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x006e1cfc: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x006e1d00: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e1d18;                           // 0x006e1d04: bnez $v0, 0x6e1d18
    /* nop */                                                   // 0x006e1d08: nop 
    a0 = 0;                                                     // 0x006e1d0c: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e1d10: jal 0x1b8170
    a1 = 0x23;                                                  // 0x006e1d14: addiu $a1, $zero, 0x23
label_0x6e1d18:
    at = 0x49 << 16;                                            // 0x006e1d18: lui $at, 0x49
    v0 = 0x100 << 16;                                           // 0x006e1d1c: lui $v0, 0x100
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x006e1d20: lw $v1, -4($at)
    v0 = v1 & v0;                                               // 0x006e1d24: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e1d7c;                           // 0x006e1d28: bnez $v0, 0x6e1d7c
    /* nop */                                                   // 0x006e1d2c: nop 
    at = 0x49 << 16;                                            // 0x006e1d30: lui $at, 0x49
    v0 = 0x4000 << 16;                                          // 0x006e1d34: lui $v0, 0x4000
    v1 = g_0048fe78;  // Global at 0x0048fe78                   // 0x006e1d38: lw $v1, -0x188($at)
    v0 = v1 & v0;                                               // 0x006e1d3c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e1d7c;                           // 0x006e1d40: beqz $v0, 0x6e1d7c
    /* nop */                                                   // 0x006e1d44: nop 
    a0 = 0x78;                                                  // 0x006e1d48: addiu $a0, $zero, 0x78
    func_005433f0();  // 5433f0                                 // 0x006e1d4c: jal 0x5433f0
    a1 = 1;                                                     // 0x006e1d50: addiu $a1, $zero, 1
    goto label_0x6e1d7c;                                        // 0x006e1d54: b 0x6e1d7c
    /* nop */                                                   // 0x006e1d58: nop 
label_0x6e1d5c:
    v1 = *(uint16_t*)((s0) + 0x22);                             // 0x006e1d5c: lhu $v1, 0x22($s0)
    v0 = 1;                                                     // 0x006e1d60: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6e1d7c;                          // 0x006e1d64: bne $v1, $v0, 0x6e1d7c
    /* nop */                                                   // 0x006e1d68: nop 
    a0 = 0x2f;                                                  // 0x006e1d6c: addiu $a0, $zero, 0x2f
    a1 = 0;                                                     // 0x006e1d70: move $a1, $zero
    func_005433f0();  // 5433f0                                 // 0x006e1d74: jal 0x5433f0
    *(uint16_t*)((s0) + 0x22) = 0;                              // 0x006e1d78: sh $zero, 0x22($s0)
label_0x6e1d7c:
    at = 0x49 << 16;                                            // 0x006e1d7c: lui $at, 0x49
    v0 = g_0048fe74;  // Global at 0x0048fe74                   // 0x006e1d80: lw $v0, -0x18c($at)
    v0 = v0 & 0x20;                                             // 0x006e1d84: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x6e1db8;                           // 0x006e1d88: bnez $v0, 0x6e1db8
    /* nop */                                                   // 0x006e1d8c: nop 
    at = 0x49 << 16;                                            // 0x006e1d90: lui $at, 0x49
    v0 = g_0048feb4;  // Global at 0x0048feb4                   // 0x006e1d94: lw $v0, -0x14c($at)
    v0 = v0 & 0x20;                                             // 0x006e1d98: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x6e1db8;                           // 0x006e1d9c: bnez $v0, 0x6e1db8
    /* nop */                                                   // 0x006e1da0: nop 
    at = 0x49 << 16;                                            // 0x006e1da4: lui $at, 0x49
    v0 = g_0048fef4;  // Global at 0x0048fef4                   // 0x006e1da8: lw $v0, -0x10c($at)
    v0 = v0 & 0x20;                                             // 0x006e1dac: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6e1e00;                           // 0x006e1db0: beqz $v0, 0x6e1e00
    /* nop */                                                   // 0x006e1db4: nop 
label_0x6e1db8:
    at = 0x49 << 16;                                            // 0x006e1db8: lui $at, 0x49
    v0 = 1 << 16;                                               // 0x006e1dbc: lui $v0, 1
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e1dc0: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x006e1dc4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6e1e20;                           // 0x006e1dc8: bnez $v0, 0x6e1e20
    /* nop */                                                   // 0x006e1dcc: nop 
    v0 = *(uint16_t*)((s0) + 0x24);                             // 0x006e1dd0: lhu $v0, 0x24($s0)
    if (v0 != 0) goto label_0x6e1e20;                           // 0x006e1dd4: bnez $v0, 0x6e1e20
    /* nop */                                                   // 0x006e1dd8: nop 
    a1 = 1;                                                     // 0x006e1ddc: addiu $a1, $zero, 1
    a0 = 0x30;                                                  // 0x006e1de0: addiu $a0, $zero, 0x30
    func_005433f0();  // 5433f0                                 // 0x006e1de4: jal 0x5433f0
    *(uint16_t*)((s0) + 0x24) = a1;                             // 0x006e1de8: sh $a1, 0x24($s0)
    a0 = 0;                                                     // 0x006e1dec: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e1df0: jal 0x1b8170
    a1 = 0x23;                                                  // 0x006e1df4: addiu $a1, $zero, 0x23
    goto label_0x6e1e20;                                        // 0x006e1df8: b 0x6e1e20
    /* nop */                                                   // 0x006e1dfc: nop 
label_0x6e1e00:
    v1 = *(uint16_t*)((s0) + 0x24);                             // 0x006e1e00: lhu $v1, 0x24($s0)
    v0 = 1;                                                     // 0x006e1e04: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6e1e20;                          // 0x006e1e08: bne $v1, $v0, 0x6e1e20
    /* nop */                                                   // 0x006e1e0c: nop 
    a0 = 0x30;                                                  // 0x006e1e10: addiu $a0, $zero, 0x30
    a1 = 0;                                                     // 0x006e1e14: move $a1, $zero
    func_005433f0();  // 5433f0                                 // 0x006e1e18: jal 0x5433f0
    *(uint16_t*)((s0) + 0x24) = 0;                              // 0x006e1e1c: sh $zero, 0x24($s0)
label_0x6e1e20:
    at = 0x49 << 16;                                            // 0x006e1e20: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e1e24: lw $v1, -0xc($at)
    v0 = v1 & 0x2000;                                           // 0x006e1e28: andi $v0, $v1, 0x2000
    if (v0 == 0) goto label_0x6e2014;                           // 0x006e1e2c: beqz $v0, 0x6e2014
    a0 = 0x10;                                                  // 0x006e1e30: addiu $a0, $zero, 0x10
    v0 = v1 & 0x8000;                                           // 0x006e1e34: andi $v0, $v1, 0x8000
    if (v0 == 0) goto label_0x6e1eb0;                           // 0x006e1e38: beqz $v0, 0x6e1eb0
    a0 = 0x10;                                                  // 0x006e1e3c: addiu $a0, $zero, 0x10
    func_00550790();  // 550790                                 // 0x006e1e40: jal 0x550790
    a0 = 0x10;                                                  // 0x006e1e44: addiu $a0, $zero, 0x10
    v0 = v0 & 0xff;                                             // 0x006e1e48: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e1e4c: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1e50: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1e54: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1e58: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1e5c: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1e60: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e1e64: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1e68: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1e6c: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e1e70: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1e74: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1e78: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1e7c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1e80: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1e84: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1e88: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1e8c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1e90: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1e94: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1e98: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1e9c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1ea0: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1ea4: andi $v0, $v0, 0x7f
    goto label_0x6e1f1c;                                        // 0x006e1ea8: b 0x6e1f1c
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1eac: sb $v0, 0x8a0($v1)
label_0x6e1eb0:
    func_00550790();  // 550790                                 // 0x006e1eb0: jal 0x550790
    /* nop */                                                   // 0x006e1eb4: nop 
    v0 = v0 & 0xff;                                             // 0x006e1eb8: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e1ebc: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1ec0: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1ec4: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1ec8: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1ecc: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1ed0: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e1ed4: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1ed8: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1edc: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e1ee0: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1ee4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1ee8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1eec: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1ef0: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1ef4: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e1ef8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1efc: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1f00: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1f04: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1f08: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1f0c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1f10: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1f14: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1f18: sb $v0, 0x8a0($v1)
label_0x6e1f1c:
    at = 0x49 << 16;                                            // 0x006e1f1c: lui $at, 0x49
    v0 = 1 << 16;                                               // 0x006e1f20: lui $v0, 1
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e1f24: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x006e1f28: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e1fa4;                           // 0x006e1f2c: beqz $v0, 0x6e1fa4
    a0 = 0x13;                                                  // 0x006e1f30: addiu $a0, $zero, 0x13
    func_00550790();  // 550790                                 // 0x006e1f34: jal 0x550790
    a0 = 0x13;                                                  // 0x006e1f38: addiu $a0, $zero, 0x13
    v0 = v0 & 0xff;                                             // 0x006e1f3c: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e1f40: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1f44: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1f48: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1f4c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1f50: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1f54: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e1f58: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1f5c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1f60: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e1f64: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1f68: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1f6c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1f70: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1f74: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e1f78: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e1f7c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1f80: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1f84: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1f88: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1f8c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1f90: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1f94: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1f98: andi $v0, $v0, 0x7f
    goto label_0x6e20ec;                                        // 0x006e1f9c: b 0x6e20ec
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1fa0: sb $v0, 0x8a0($v1)
label_0x6e1fa4:
    func_00550790();  // 550790                                 // 0x006e1fa4: jal 0x550790
    /* nop */                                                   // 0x006e1fa8: nop 
    v0 = v0 & 0xff;                                             // 0x006e1fac: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e1fb0: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1fb4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1fb8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1fbc: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1fc0: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1fc4: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e1fc8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1fcc: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1fd0: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e1fd4: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1fd8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1fdc: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e1fe0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e1fe4: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e1fe8: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e1fec: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e1ff0: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e1ff4: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e1ff8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e1ffc: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2000: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2004: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2008: ori $v0, $v0, 0x80
    goto label_0x6e20ec;                                        // 0x006e200c: b 0x6e20ec
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2010: sb $v0, 0x8a0($v1)
label_0x6e2014:
    func_00550790();  // 550790                                 // 0x006e2014: jal 0x550790
    /* nop */                                                   // 0x006e2018: nop 
    v0 = v0 & 0xff;                                             // 0x006e201c: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e2020: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2024: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2028: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e202c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2030: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2034: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2038: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e203c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2040: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e2044: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2048: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e204c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2050: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2054: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2058: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e205c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2060: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2064: andi $v0, $v0, 0xff
    a0 = 0x13;                                                  // 0x006e2068: addiu $a0, $zero, 0x13
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e206c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2070: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2074: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2078: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e207c: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2080: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2084: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2088: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e208c: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2090: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2094: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2098: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e209c: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e20a0: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e20a4: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e20a8: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e20ac: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e20b0: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e20b4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e20b8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e20bc: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e20c0: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e20c4: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e20c8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e20cc: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e20d0: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e20d4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e20d8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e20dc: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e20e0: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e20e4: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e20e8: sb $v0, 0x8a0($v1)
label_0x6e20ec:
    at = 0x49 << 16;                                            // 0x006e20ec: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e20f0: lw $v1, -0xc($at)
    v0 = v1 & 0x4000;                                           // 0x006e20f4: andi $v0, $v1, 0x4000
    if (v0 == 0) goto label_0x6e21f0;                           // 0x006e20f8: beqz $v0, 0x6e21f0
    a0 = 0x16;                                                  // 0x006e20fc: addiu $a0, $zero, 0x16
    v0 = 2 << 16;                                               // 0x006e2100: lui $v0, 2
    v0 = v1 & v0;                                               // 0x006e2104: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e2180;                           // 0x006e2108: beqz $v0, 0x6e2180
    a0 = 0x16;                                                  // 0x006e210c: addiu $a0, $zero, 0x16
    func_00550790();  // 550790                                 // 0x006e2110: jal 0x550790
    a0 = 0x16;                                                  // 0x006e2114: addiu $a0, $zero, 0x16
    v0 = v0 & 0xff;                                             // 0x006e2118: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e211c: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2120: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2124: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2128: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e212c: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2130: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2134: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2138: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e213c: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e2140: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2144: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2148: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e214c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2150: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2154: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2158: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e215c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2160: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2164: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2168: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e216c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2170: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2174: andi $v0, $v0, 0x7f
    goto label_0x6e225c;                                        // 0x006e2178: b 0x6e225c
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e217c: sb $v0, 0x8a0($v1)
label_0x6e2180:
    func_00550790();  // 550790                                 // 0x006e2180: jal 0x550790
    /* nop */                                                   // 0x006e2184: nop 
    v0 = v0 & 0xff;                                             // 0x006e2188: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e218c: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2190: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2194: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2198: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e219c: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e21a0: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e21a4: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e21a8: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e21ac: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e21b0: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e21b4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e21b8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e21bc: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e21c0: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e21c4: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e21c8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e21cc: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e21d0: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e21d4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e21d8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e21dc: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e21e0: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e21e4: ori $v0, $v0, 0x80
    goto label_0x6e225c;                                        // 0x006e21e8: b 0x6e225c
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e21ec: sb $v0, 0x8a0($v1)
label_0x6e21f0:
    func_00550790();  // 550790                                 // 0x006e21f0: jal 0x550790
    /* nop */                                                   // 0x006e21f4: nop 
    v0 = v0 & 0xff;                                             // 0x006e21f8: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e21fc: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2200: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2204: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2208: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e220c: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2210: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2214: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2218: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e221c: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e2220: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2224: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2228: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e222c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2230: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2234: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2238: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e223c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2240: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2244: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2248: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e224c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2250: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2254: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2258: sb $v0, 0x8a0($v1)
label_0x6e225c:
    func_0058b600();  // 58b600                                 // 0x006e225c: jal 0x58b600
    /* nop */                                                   // 0x006e2260: nop 
    a0 = (int64_t)v0 << 0x30;                                   // 0x006e2264: dsll32 $a0, $v0, 0x10
    at = 0x49 << 16;                                            // 0x006e2268: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e226c: lw $v0, -0xc($at)
    v0 = v0 & 0x2000;                                           // 0x006e2270: andi $v0, $v0, 0x2000
    if (v0 == 0) goto label_0x6e2328;                           // 0x006e2274: beqz $v0, 0x6e2328
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006e2278: dsra32 $a0, $a0, 0x10
    at = 0x49 << 16;                                            // 0x006e227c: lui $at, 0x49
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e2280: lbu $v0, 0x135a($at)
    if (v0 != 0) goto label_0x6e22a8;                           // 0x006e2284: bnez $v0, 0x6e22a8
    at = 0x49 << 16;                                            // 0x006e2288: lui $at, 0x49
    v0 = (int64_t)a0 << 0x30;                                   // 0x006e228c: dsll32 $v0, $a0, 0x10
    v1 = 4;                                                     // 0x006e2290: addiu $v1, $zero, 4
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006e2294: dsra32 $v0, $v0, 0x10
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e2298: sh $v1, 0x18($s0)
    v0 = v0 + -2;                                               // 0x006e229c: addiu $v0, $v0, -2
    a0 = (int64_t)v0 << 0x30;                                   // 0x006e22a0: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006e22a4: dsra32 $a0, $a0, 0x10
label_0x6e22a8:
    v0 = 1;                                                     // 0x006e22a8: addiu $v0, $zero, 1
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006e22ac: lbu $v1, 0x135a($at)
    if (v1 != v0) goto label_0x6e22d0;                          // 0x006e22b0: bne $v1, $v0, 0x6e22d0
    v0 = (int64_t)a0 << 0x30;                                   // 0x006e22b4: dsll32 $v0, $a0, 0x10
    v1 = 5;                                                     // 0x006e22b8: addiu $v1, $zero, 5
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006e22bc: dsra32 $v0, $v0, 0x10
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e22c0: sh $v1, 0x18($s0)
    v0 = v0 + -2;                                               // 0x006e22c4: addiu $v0, $v0, -2
    a0 = (int64_t)v0 << 0x30;                                   // 0x006e22c8: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006e22cc: dsra32 $a0, $a0, 0x10
label_0x6e22d0:
    at = 0x49 << 16;                                            // 0x006e22d0: lui $at, 0x49
    v0 = 2;                                                     // 0x006e22d4: addiu $v0, $zero, 2
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006e22d8: lbu $v1, 0x135a($at)
    if (v1 != v0) goto label_0x6e2300;                          // 0x006e22dc: bne $v1, $v0, 0x6e2300
    at = 0x49 << 16;                                            // 0x006e22e0: lui $at, 0x49
    v0 = (int64_t)a0 << 0x30;                                   // 0x006e22e4: dsll32 $v0, $a0, 0x10
    v1 = 6;                                                     // 0x006e22e8: addiu $v1, $zero, 6
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006e22ec: dsra32 $v0, $v0, 0x10
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e22f0: sh $v1, 0x18($s0)
    v0 = v0 + -3;                                               // 0x006e22f4: addiu $v0, $v0, -3
    a0 = (int64_t)v0 << 0x30;                                   // 0x006e22f8: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006e22fc: dsra32 $a0, $a0, 0x10
label_0x6e2300:
    v0 = 3;                                                     // 0x006e2300: addiu $v0, $zero, 3
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006e2304: lbu $v1, 0x135a($at)
    if (v1 != v0) goto label_0x6e2328;                          // 0x006e2308: bne $v1, $v0, 0x6e2328
    v0 = (int64_t)a0 << 0x30;                                   // 0x006e230c: dsll32 $v0, $a0, 0x10
    v1 = 9;                                                     // 0x006e2310: addiu $v1, $zero, 9
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006e2314: dsra32 $v0, $v0, 0x10
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e2318: sh $v1, 0x18($s0)
    v0 = v0 + -3;                                               // 0x006e231c: addiu $v0, $v0, -3
    a0 = (int64_t)v0 << 0x30;                                   // 0x006e2320: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006e2324: dsra32 $a0, $a0, 0x10
label_0x6e2328:
    v1 = *(int16_t*)((s0) + 0x18);                              // 0x006e2328: lh $v1, 0x18($s0)
    v0 = (int64_t)a0 << 0x30;                                   // 0x006e232c: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006e2330: dsra32 $v0, $v0, 0x10
    v0 = v1 - v0;                                               // 0x006e2334: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006e2338: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006e233c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6e2350;                            // 0x006e2340: bgtz $v0, 0x6e2350
    s4 = (int64_t)v0 << 0x30;                                   // 0x006e2344: dsll32 $s4, $v0, 0x10
    v0 = 0;                                                     // 0x006e2348: move $v0, $zero
    s4 = (int64_t)v0 << 0x30;                                   // 0x006e234c: dsll32 $s4, $v0, 0x10
label_0x6e2350:
    s3 = 0;                                                     // 0x006e2350: move $s3, $zero
    s4 = (int64_t)s4 >> 0x30;                                   // 0x006e2354: dsra32 $s4, $s4, 0x10
    v0 = s3 & 0xffff;                                           // 0x006e2358: andi $v0, $s3, 0xffff
label_0x6e235c:
    if (s4 != v0) goto label_0x6e2390;                          // 0x006e235c: bne $s4, $v0, 0x6e2390
    /* nop */                                                   // 0x006e2360: nop 
    v0 = v0 + 6;                                                // 0x006e2364: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e2368: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e236c: andi $a0, $v0, 0xff
    v0 = v0 & 0xff;                                             // 0x006e2370: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2374: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2378: lw $v0, 0x1c($s0)
    v1 = s1 + v0;                                               // 0x006e237c: addu $v1, $s1, $v0
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2380: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2384: andi $v0, $v0, 0x7f
    goto label_0x6e23b8;                                        // 0x006e2388: b 0x6e23b8
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e238c: sb $v0, 0x8a0($v1)
label_0x6e2390:
    v0 = v0 + 6;                                                // 0x006e2390: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e2394: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e2398: andi $a0, $v0, 0xff
    v0 = v0 & 0xff;                                             // 0x006e239c: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e23a0: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e23a4: lw $v0, 0x1c($s0)
    v1 = s1 + v0;                                               // 0x006e23a8: addu $v1, $s1, $v0
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e23ac: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e23b0: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e23b4: sb $v0, 0x8a0($v1)
label_0x6e23b8:
    v0 = s3 + 1;                                                // 0x006e23b8: addiu $v0, $s3, 1
    s3 = v0 & 0xffff;                                           // 0x006e23bc: andi $s3, $v0, 0xffff
    v0 = (s3 < 0xa) ? 1 : 0;                                    // 0x006e23c0: slti $v0, $s3, 0xa
    if (v0 != 0) goto label_0x6e235c;                           // 0x006e23c4: bnez $v0, 0x6e235c
    v0 = s3 & 0xffff;                                           // 0x006e23c8: andi $v0, $s3, 0xffff
    func_0058b600();  // 58b600                                 // 0x006e23cc: jal 0x58b600
    /* nop */                                                   // 0x006e23d0: nop 
    at = 0x49 << 16;                                            // 0x006e23d4: lui $at, 0x49
    a1 = (int64_t)v0 << 0x30;                                   // 0x006e23d8: dsll32 $a1, $v0, 0x10
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e23dc: lw $v1, -0xc($at)
    v1 = v1 & 0x2000;                                           // 0x006e23e0: andi $v1, $v1, 0x2000
    if (v1 == 0) goto label_0x6e2498;                           // 0x006e23e4: beqz $v1, 0x6e2498
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e23e8: dsra32 $a1, $a1, 0x10
    at = 0x49 << 16;                                            // 0x006e23ec: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006e23f0: lbu $v1, 0x135a($at)
    if (v1 != 0) goto label_0x6e2418;                           // 0x006e23f4: bnez $v1, 0x6e2418
    at = 0x49 << 16;                                            // 0x006e23f8: lui $at, 0x49
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e23fc: dsll32 $v1, $a1, 0x10
    a0 = 4;                                                     // 0x006e2400: addiu $a0, $zero, 4
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e2404: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0x18) = a0;                             // 0x006e2408: sh $a0, 0x18($s0)
    v1 = v1 + -2;                                               // 0x006e240c: addiu $v1, $v1, -2
    a1 = (int64_t)v1 << 0x30;                                   // 0x006e2410: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e2414: dsra32 $a1, $a1, 0x10
label_0x6e2418:
    v1 = 1;                                                     // 0x006e2418: addiu $v1, $zero, 1
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e241c: lbu $a0, 0x135a($at)
    if (a0 != v1) goto label_0x6e2440;                          // 0x006e2420: bne $a0, $v1, 0x6e2440
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e2424: dsll32 $v1, $a1, 0x10
    a0 = 5;                                                     // 0x006e2428: addiu $a0, $zero, 5
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e242c: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0x18) = a0;                             // 0x006e2430: sh $a0, 0x18($s0)
    v1 = v1 + -2;                                               // 0x006e2434: addiu $v1, $v1, -2
    a1 = (int64_t)v1 << 0x30;                                   // 0x006e2438: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e243c: dsra32 $a1, $a1, 0x10
label_0x6e2440:
    at = 0x49 << 16;                                            // 0x006e2440: lui $at, 0x49
    v1 = 2;                                                     // 0x006e2444: addiu $v1, $zero, 2
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e2448: lbu $a0, 0x135a($at)
    if (a0 != v1) goto label_0x6e2470;                          // 0x006e244c: bne $a0, $v1, 0x6e2470
    at = 0x49 << 16;                                            // 0x006e2450: lui $at, 0x49
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e2454: dsll32 $v1, $a1, 0x10
    a0 = 6;                                                     // 0x006e2458: addiu $a0, $zero, 6
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e245c: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0x18) = a0;                             // 0x006e2460: sh $a0, 0x18($s0)
    v1 = v1 + -3;                                               // 0x006e2464: addiu $v1, $v1, -3
    a1 = (int64_t)v1 << 0x30;                                   // 0x006e2468: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e246c: dsra32 $a1, $a1, 0x10
label_0x6e2470:
    v1 = 3;                                                     // 0x006e2470: addiu $v1, $zero, 3
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e2474: lbu $a0, 0x135a($at)
    if (a0 != v1) goto label_0x6e2498;                          // 0x006e2478: bne $a0, $v1, 0x6e2498
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e247c: dsll32 $v1, $a1, 0x10
    a0 = 9;                                                     // 0x006e2480: addiu $a0, $zero, 9
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e2484: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0x18) = a0;                             // 0x006e2488: sh $a0, 0x18($s0)
    v1 = v1 + -3;                                               // 0x006e248c: addiu $v1, $v1, -3
    a1 = (int64_t)v1 << 0x30;                                   // 0x006e2490: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e2494: dsra32 $a1, $a1, 0x10
label_0x6e2498:
    a0 = *(int16_t*)((s0) + 0x18);                              // 0x006e2498: lh $a0, 0x18($s0)
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e249c: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e24a0: dsra32 $v1, $v1, 0x10
    v1 = a0 - v1;                                               // 0x006e24a4: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006e24a8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e24ac: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6e35dc;                            // 0x006e24b0: bgtz $v1, 0x6e35dc
    at = 0x49 << 16;                                            // 0x006e24b4: lui $at, 0x49
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e24b8: lw $a0, -0xc($at)
    v1 = a0 & 0x2000;                                           // 0x006e24bc: andi $v1, $a0, 0x2000
    if (v1 == 0) goto label_0x6e2584;                           // 0x006e24c0: beqz $v1, 0x6e2584
    v1 = 3;                                                     // 0x006e24c4: addiu $v1, $zero, 3
    v1 = a0 & 0x4000;                                           // 0x006e24c8: andi $v1, $a0, 0x4000
    if (v1 != 0) goto label_0x6e35dc;                           // 0x006e24cc: bnez $v1, 0x6e35dc
    v1 = 4;                                                     // 0x006e24d0: addiu $v1, $zero, 4
    v0 = 0x14;                                                  // 0x006e24d4: addiu $v0, $zero, 0x14
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e24d8: sb $v1, 4($s2)
    a0 = 0x2e;                                                  // 0x006e24dc: addiu $a0, $zero, 0x2e
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x006e24e0: sh $v0, 0x20($s0)
    func_005433f0();  // 5433f0                                 // 0x006e24e4: jal 0x5433f0
    a1 = 1;                                                     // 0x006e24e8: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x006e24ec: lbu $a2, 0x100($s2)
    a0 = 0x2e;                                                  // 0x006e24f0: addiu $a0, $zero, 0x2e
    func_00543620();  // 543620                                 // 0x006e24f4: jal 0x543620
    a1 = 1;                                                     // 0x006e24f8: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e24fc: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e2500: jal 0x1b8170
    a1 = 0x22;                                                  // 0x006e2504: addiu $a1, $zero, 0x22
    at = 0x49 << 16;                                            // 0x006e2508: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e250c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e2510: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e2514: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e2518: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e251c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e2520: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e2524: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e2528: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e252c: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e2530: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e2534: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e2538: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e253c: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e2540: addiu $a3, $zero, 2
    v1 = 0xff;                                                  // 0x006e2544: addiu $v1, $zero, 0xff
    a1 = a2 << 4;                                               // 0x006e2548: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e254c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e2550: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e2554: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e2558: sb $a3, 0($a0)
    a0 = *(int32_t*)((s2) + 0x68);                              // 0x006e255c: lw $a0, 0x68($s2)
    if (a0 == v1) goto label_0x6e35dc;                          // 0x006e2560: beq $a0, $v1, 0x6e35dc
    /* nop */                                                   // 0x006e2564: nop 
    v0 = 5;                                                     // 0x006e2568: addiu $v0, $zero, 5
    *(uint32_t*)((s2) + 0x68) = v0;                             // 0x006e256c: sw $v0, 0x68($s2)
    a0 = *(uint8_t*)((s2) + 0x68);                              // 0x006e2570: lbu $a0, 0x68($s2)
    func_005952d0();  // 5952d0                                 // 0x006e2574: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e2578: ori $a1, $zero, 0xffff
    goto label_0x6e35e0;                                        // 0x006e257c: b 0x6e35e0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e2580: ld $ra, 0x50($sp)
label_0x6e2584:
    v0 = 0x14;                                                  // 0x006e2584: addiu $v0, $zero, 0x14
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e2588: sb $v1, 4($s2)
    at = 0x49 << 16;                                            // 0x006e258c: lui $at, 0x49
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x006e2590: sh $v0, 0x20($s0)
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e2594: lw $v0, -0xc($at)
    v0 = v0 & 0x2000;                                           // 0x006e2598: andi $v0, $v0, 0x2000
    if (v0 != 0) goto label_0x6e25cc;                           // 0x006e259c: bnez $v0, 0x6e25cc
    /* nop */                                                   // 0x006e25a0: nop 
    a0 = 0x2d;                                                  // 0x006e25a4: addiu $a0, $zero, 0x2d
    func_005433f0();  // 5433f0                                 // 0x006e25a8: jal 0x5433f0
    a1 = 1;                                                     // 0x006e25ac: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x006e25b0: lbu $a2, 0x100($s2)
    a0 = 0x2d;                                                  // 0x006e25b4: addiu $a0, $zero, 0x2d
    func_00543620();  // 543620                                 // 0x006e25b8: jal 0x543620
    a1 = 1;                                                     // 0x006e25bc: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e25c0: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e25c4: jal 0x1b8170
    a1 = 0x22;                                                  // 0x006e25c8: addiu $a1, $zero, 0x22
label_0x6e25cc:
    at = 0x49 << 16;                                            // 0x006e25cc: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e25d0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e25d4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e25d8: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e25dc: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e25e0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e25e4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e25e8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e25ec: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e25f0: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e25f4: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e25f8: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e25fc: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e2600: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e2604: addiu $a3, $zero, 2
    v1 = 0xff;                                                  // 0x006e2608: addiu $v1, $zero, 0xff
    a1 = a2 << 4;                                               // 0x006e260c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e2610: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e2614: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e2618: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e261c: sb $a3, 0($a0)
    a0 = *(int32_t*)((s2) + 0x68);                              // 0x006e2620: lw $a0, 0x68($s2)
    if (a0 == v1) goto label_0x6e35dc;                          // 0x006e2624: beq $a0, $v1, 0x6e35dc
    /* nop */                                                   // 0x006e2628: nop 
    v0 = 7;                                                     // 0x006e262c: addiu $v0, $zero, 7
    *(uint32_t*)((s2) + 0x68) = v0;                             // 0x006e2630: sw $v0, 0x68($s2)
    a0 = *(uint8_t*)((s2) + 0x68);                              // 0x006e2634: lbu $a0, 0x68($s2)
    func_005952d0();  // 5952d0                                 // 0x006e2638: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e263c: ori $a1, $zero, 0xffff
    goto label_0x6e35dc;                                        // 0x006e2640: b 0x6e35dc
    /* nop */                                                   // 0x006e2644: nop 
label_0x6e2648:
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x006e2648: lhu $v1, 0x20($s0)
    v1 = v1 + -1;                                               // 0x006e264c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x20) = v1;                             // 0x006e2650: sh $v1, 0x20($s0)
    v1 = v1 & 0xffff;                                           // 0x006e2654: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e35dc;                           // 0x006e2658: bnez $v1, 0x6e35dc
    /* nop */                                                   // 0x006e265c: nop 
    func_0058b600();  // 58b600                                 // 0x006e2660: jal 0x58b600
    /* nop */                                                   // 0x006e2664: nop 
    at = 0x49 << 16;                                            // 0x006e2668: lui $at, 0x49
    a1 = (int64_t)v0 << 0x30;                                   // 0x006e266c: dsll32 $a1, $v0, 0x10
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e2670: lw $v1, -0xc($at)
    v1 = v1 & 0x2000;                                           // 0x006e2674: andi $v1, $v1, 0x2000
    if (v1 == 0) goto label_0x6e272c;                           // 0x006e2678: beqz $v1, 0x6e272c
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e267c: dsra32 $a1, $a1, 0x10
    at = 0x49 << 16;                                            // 0x006e2680: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006e2684: lbu $v1, 0x135a($at)
    if (v1 != 0) goto label_0x6e26ac;                           // 0x006e2688: bnez $v1, 0x6e26ac
    at = 0x49 << 16;                                            // 0x006e268c: lui $at, 0x49
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e2690: dsll32 $v1, $a1, 0x10
    a0 = 4;                                                     // 0x006e2694: addiu $a0, $zero, 4
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e2698: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0x18) = a0;                             // 0x006e269c: sh $a0, 0x18($s0)
    v1 = v1 + -2;                                               // 0x006e26a0: addiu $v1, $v1, -2
    a1 = (int64_t)v1 << 0x30;                                   // 0x006e26a4: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e26a8: dsra32 $a1, $a1, 0x10
label_0x6e26ac:
    v1 = 1;                                                     // 0x006e26ac: addiu $v1, $zero, 1
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e26b0: lbu $a0, 0x135a($at)
    if (a0 != v1) goto label_0x6e26d4;                          // 0x006e26b4: bne $a0, $v1, 0x6e26d4
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e26b8: dsll32 $v1, $a1, 0x10
    a0 = 5;                                                     // 0x006e26bc: addiu $a0, $zero, 5
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e26c0: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0x18) = a0;                             // 0x006e26c4: sh $a0, 0x18($s0)
    v1 = v1 + -2;                                               // 0x006e26c8: addiu $v1, $v1, -2
    a1 = (int64_t)v1 << 0x30;                                   // 0x006e26cc: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e26d0: dsra32 $a1, $a1, 0x10
label_0x6e26d4:
    at = 0x49 << 16;                                            // 0x006e26d4: lui $at, 0x49
    v1 = 2;                                                     // 0x006e26d8: addiu $v1, $zero, 2
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e26dc: lbu $a0, 0x135a($at)
    if (a0 != v1) goto label_0x6e2704;                          // 0x006e26e0: bne $a0, $v1, 0x6e2704
    at = 0x49 << 16;                                            // 0x006e26e4: lui $at, 0x49
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e26e8: dsll32 $v1, $a1, 0x10
    a0 = 6;                                                     // 0x006e26ec: addiu $a0, $zero, 6
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e26f0: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0x18) = a0;                             // 0x006e26f4: sh $a0, 0x18($s0)
    v1 = v1 + -3;                                               // 0x006e26f8: addiu $v1, $v1, -3
    a1 = (int64_t)v1 << 0x30;                                   // 0x006e26fc: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e2700: dsra32 $a1, $a1, 0x10
label_0x6e2704:
    v1 = 3;                                                     // 0x006e2704: addiu $v1, $zero, 3
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x006e2708: lbu $a0, 0x135a($at)
    if (a0 != v1) goto label_0x6e272c;                          // 0x006e270c: bne $a0, $v1, 0x6e272c
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e2710: dsll32 $v1, $a1, 0x10
    a0 = 9;                                                     // 0x006e2714: addiu $a0, $zero, 9
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e2718: dsra32 $v1, $v1, 0x10
    *(uint16_t*)((s0) + 0x18) = a0;                             // 0x006e271c: sh $a0, 0x18($s0)
    v1 = v1 + -3;                                               // 0x006e2720: addiu $v1, $v1, -3
    a1 = (int64_t)v1 << 0x30;                                   // 0x006e2724: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006e2728: dsra32 $a1, $a1, 0x10
label_0x6e272c:
    a0 = *(int16_t*)((s0) + 0x18);                              // 0x006e272c: lh $a0, 0x18($s0)
    v1 = (int64_t)a1 << 0x30;                                   // 0x006e2730: dsll32 $v1, $a1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e2734: dsra32 $v1, $v1, 0x10
    v1 = a0 - v1;                                               // 0x006e2738: subu $v1, $a0, $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006e273c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e2740: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6e28ec;                            // 0x006e2744: bgtz $v1, 0x6e28ec
    v1 = 1;                                                     // 0x006e2748: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x006e274c: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e2750: lw $v0, -0xc($at)
    v0 = v0 & 0x2000;                                           // 0x006e2754: andi $v0, $v0, 0x2000
    if (v0 == 0) goto label_0x6e2828;                           // 0x006e2758: beqz $v0, 0x6e2828
    v1 = 3;                                                     // 0x006e275c: addiu $v1, $zero, 3
    v1 = 4;                                                     // 0x006e2760: addiu $v1, $zero, 4
    v0 = 0x14;                                                  // 0x006e2764: addiu $v0, $zero, 0x14
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e2768: sb $v1, 4($s2)
    at = 0x49 << 16;                                            // 0x006e276c: lui $at, 0x49
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x006e2770: sh $v0, 0x20($s0)
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e2774: lw $v0, -0xc($at)
    v0 = v0 & 0x4000;                                           // 0x006e2778: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x6e27ac;                           // 0x006e277c: bnez $v0, 0x6e27ac
    /* nop */                                                   // 0x006e2780: nop 
    a0 = 0x2e;                                                  // 0x006e2784: addiu $a0, $zero, 0x2e
    func_005433f0();  // 5433f0                                 // 0x006e2788: jal 0x5433f0
    a1 = 1;                                                     // 0x006e278c: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x006e2790: lbu $a2, 0x100($s2)
    a0 = 0x2e;                                                  // 0x006e2794: addiu $a0, $zero, 0x2e
    func_00543620();  // 543620                                 // 0x006e2798: jal 0x543620
    a1 = 1;                                                     // 0x006e279c: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e27a0: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e27a4: jal 0x1b8170
    a1 = 0x22;                                                  // 0x006e27a8: addiu $a1, $zero, 0x22
label_0x6e27ac:
    at = 0x49 << 16;                                            // 0x006e27ac: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e27b0: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e27b4: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e27b8: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e27bc: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e27c0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e27c4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e27c8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e27cc: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e27d0: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e27d4: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e27d8: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e27dc: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e27e0: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e27e4: addiu $a3, $zero, 2
    v1 = 0xff;                                                  // 0x006e27e8: addiu $v1, $zero, 0xff
    a1 = a2 << 4;                                               // 0x006e27ec: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e27f0: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e27f4: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e27f8: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e27fc: sb $a3, 0($a0)
    a0 = *(int32_t*)((s2) + 0x68);                              // 0x006e2800: lw $a0, 0x68($s2)
    if (a0 == v1) goto label_0x6e35dc;                          // 0x006e2804: beq $a0, $v1, 0x6e35dc
    /* nop */                                                   // 0x006e2808: nop 
    v0 = 5;                                                     // 0x006e280c: addiu $v0, $zero, 5
    *(uint32_t*)((s2) + 0x68) = v0;                             // 0x006e2810: sw $v0, 0x68($s2)
    a0 = *(uint8_t*)((s2) + 0x68);                              // 0x006e2814: lbu $a0, 0x68($s2)
    func_005952d0();  // 5952d0                                 // 0x006e2818: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e281c: ori $a1, $zero, 0xffff
    goto label_0x6e35dc;                                        // 0x006e2820: b 0x6e35dc
    /* nop */                                                   // 0x006e2824: nop 
label_0x6e2828:
    v0 = 0x14;                                                  // 0x006e2828: addiu $v0, $zero, 0x14
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e282c: sb $v1, 4($s2)
    at = 0x49 << 16;                                            // 0x006e2830: lui $at, 0x49
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x006e2834: sh $v0, 0x20($s0)
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e2838: lw $v0, -0xc($at)
    v0 = v0 & 0x2000;                                           // 0x006e283c: andi $v0, $v0, 0x2000
    if (v0 != 0) goto label_0x6e2870;                           // 0x006e2840: bnez $v0, 0x6e2870
    /* nop */                                                   // 0x006e2844: nop 
    a0 = 0x2d;                                                  // 0x006e2848: addiu $a0, $zero, 0x2d
    func_005433f0();  // 5433f0                                 // 0x006e284c: jal 0x5433f0
    a1 = 1;                                                     // 0x006e2850: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s2) + 0x100);                             // 0x006e2854: lbu $a2, 0x100($s2)
    a0 = 0x2d;                                                  // 0x006e2858: addiu $a0, $zero, 0x2d
    func_00543620();  // 543620                                 // 0x006e285c: jal 0x543620
    a1 = 1;                                                     // 0x006e2860: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e2864: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e2868: jal 0x1b8170
    a1 = 0x22;                                                  // 0x006e286c: addiu $a1, $zero, 0x22
label_0x6e2870:
    at = 0x49 << 16;                                            // 0x006e2870: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e2874: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e2878: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e287c: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e2880: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e2884: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e2888: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e288c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e2890: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e2894: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e2898: lui $at, 0x49
    a0 = 0x48 << 16;                                            // 0x006e289c: lui $a0, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e28a0: lbu $a2, 0x12bd($at)
    a0 = 0x0047c804;  // a0 + -0x37fc                           // 0x006e28a4: addiu $a0, $a0, -0x37fc
    a3 = 2;                                                     // 0x006e28a8: addiu $a3, $zero, 2
    v1 = 0xff;                                                  // 0x006e28ac: addiu $v1, $zero, 0xff
    a1 = a2 << 4;                                               // 0x006e28b0: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e28b4: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e28b8: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e28bc: addu $a0, $a0, $a1
    *(uint8_t*)(a0) = a3;                                       // 0x006e28c0: sb $a3, 0($a0)
    a0 = *(int32_t*)((s2) + 0x68);                              // 0x006e28c4: lw $a0, 0x68($s2)
    if (a0 == v1) goto label_0x6e35dc;                          // 0x006e28c8: beq $a0, $v1, 0x6e35dc
    /* nop */                                                   // 0x006e28cc: nop 
    v0 = 7;                                                     // 0x006e28d0: addiu $v0, $zero, 7
    *(uint32_t*)((s2) + 0x68) = v0;                             // 0x006e28d4: sw $v0, 0x68($s2)
    a0 = *(uint8_t*)((s2) + 0x68);                              // 0x006e28d8: lbu $a0, 0x68($s2)
    func_005952d0();  // 5952d0                                 // 0x006e28dc: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e28e0: ori $a1, $zero, 0xffff
    goto label_0x6e35dc;                                        // 0x006e28e4: b 0x6e35dc
    /* nop */                                                   // 0x006e28e8: nop 
label_0x6e28ec:
    at = 0x3b << 16;                                            // 0x006e28ec: lui $at, 0x3b
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e28f0: sb $v1, 4($s2)
    v1 = *(int32_t*)((s2) + 0x68);                              // 0x006e28f4: lw $v1, 0x68($s2)
    a0 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e28f8: lbu $a0, 0x31d5($at)
    if (a0 != v1) goto label_0x6e2930;                          // 0x006e28fc: bne $a0, $v1, 0x6e2930
    /* nop */                                                   // 0x006e2900: nop 
    v1 = a0 << 4;                                               // 0x006e2904: sll $v1, $a0, 4
    at = 0x3b << 16;                                            // 0x006e2908: lui $at, 0x3b
    a1 = v1 + a0;                                               // 0x006e290c: addu $a1, $v1, $a0
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e2910: sh $zero, 0x31d6($at)
    a0 = a1 << 2;                                               // 0x006e2914: sll $a0, $a1, 2
    v1 = 0x3b << 16;                                            // 0x006e2918: lui $v1, 0x3b
    a0 = a0 - a1;                                               // 0x006e291c: subu $a0, $a0, $a1
    v1 = 0x003b3200;  // v1 + 0x3200                            // 0x006e2920: addiu $v1, $v1, 0x3200
    a0 = a0 << 3;                                               // 0x006e2924: sll $a0, $a0, 3
    v1 = v1 + a0;                                               // 0x006e2928: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = 0;                                        // 0x006e292c: sb $zero, 0($v1)
label_0x6e2930:
    at = 0x49 << 16;                                            // 0x006e2930: lui $at, 0x49
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x006e2934: lw $v1, -0x184($at)
    v1 = v1 & 0x400;                                            // 0x006e2938: andi $v1, $v1, 0x400
    if (v1 != 0) goto label_0x6e35dc;                           // 0x006e293c: bnez $v1, 0x6e35dc
    at = 0x49 << 16;                                            // 0x006e2940: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e2944: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e2948: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e294c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e2950: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e2954: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e2958: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e295c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e2960: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e2964: addu $a0, $v0, $v1
    goto label_0x6e35dc;                                        // 0x006e2968: b 0x6e35dc
    /* nop */                                                   // 0x006e296c: nop 
label_0x6e2970:
    s3 = 0;                                                     // 0x006e2970: move $s3, $zero
label_0x6e2974:
    v0 = s3 & 0xffff;                                           // 0x006e2974: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x6e29ac;                           // 0x006e2978: bnez $v0, 0x6e29ac
    /* nop */                                                   // 0x006e297c: nop 
    v0 = v0 + 6;                                                // 0x006e2980: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e2984: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e2988: andi $a0, $v0, 0xff
    v1 = v0 & 0xff;                                             // 0x006e298c: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e2990: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2994: lw $v1, 0x1c($s0)
    a0 = s1 + v1;                                               // 0x006e2998: addu $a0, $s1, $v1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e299c: lbu $v1, 0x8a0($a0)
    v1 = v1 & 0x7f;                                             // 0x006e29a0: andi $v1, $v1, 0x7f
    goto label_0x6e29d4;                                        // 0x006e29a4: b 0x6e29d4
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e29a8: sb $v1, 0x8a0($a0)
label_0x6e29ac:
    v0 = v0 + 6;                                                // 0x006e29ac: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e29b0: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e29b4: andi $a0, $v0, 0xff
    v1 = v0 & 0xff;                                             // 0x006e29b8: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e29bc: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e29c0: lw $v1, 0x1c($s0)
    a0 = s1 + v1;                                               // 0x006e29c4: addu $a0, $s1, $v1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e29c8: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e29cc: ori $v1, $v1, 0x80
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e29d0: sb $v1, 0x8a0($a0)
label_0x6e29d4:
    v1 = s3 + 1;                                                // 0x006e29d4: addiu $v1, $s3, 1
    s3 = v1 & 0xffff;                                           // 0x006e29d8: andi $s3, $v1, 0xffff
    v1 = (s3 < 0xa) ? 1 : 0;                                    // 0x006e29dc: slti $v1, $s3, 0xa
    if (v1 != 0) goto label_0x6e2974;                           // 0x006e29e0: bnez $v1, 0x6e2974
    /* nop */                                                   // 0x006e29e4: nop 
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x006e29e8: lhu $v1, 0x20($s0)
    v1 = v1 + -1;                                               // 0x006e29ec: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x20) = v1;                             // 0x006e29f0: sh $v1, 0x20($s0)
    v1 = v1 & 0xffff;                                           // 0x006e29f4: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e35dc;                           // 0x006e29f8: bnez $v1, 0x6e35dc
    v1 = 5;                                                     // 0x006e29fc: addiu $v1, $zero, 5
    v0 = 0x28;                                                  // 0x006e2a00: addiu $v0, $zero, 0x28
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e2a04: sb $v1, 4($s2)
    a0 = 0x10;                                                  // 0x006e2a08: addiu $a0, $zero, 0x10
    func_00550790();  // 550790                                 // 0x006e2a0c: jal 0x550790
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x006e2a10: sh $v0, 0x20($s0)
    v0 = v0 & 0xff;                                             // 0x006e2a14: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e2a18: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2a1c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2a20: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2a24: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2a28: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2a2c: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2a30: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2a34: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2a38: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e2a3c: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2a40: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2a44: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2a48: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2a4c: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2a50: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2a54: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2a58: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2a5c: andi $v0, $v0, 0xff
    a0 = 0x13;                                                  // 0x006e2a60: addiu $a0, $zero, 0x13
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2a64: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2a68: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2a6c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2a70: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2a74: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2a78: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2a7c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2a80: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e2a84: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2a88: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2a8c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2a90: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2a94: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2a98: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2a9c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2aa0: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2aa4: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e2aa8: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2aac: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2ab0: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2ab4: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2ab8: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2abc: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2ac0: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2ac4: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e2ac8: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e2acc: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2ad0: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e2ad4: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e2ad8: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e2adc: ori $v1, $v1, 0x80
    goto label_0x6e35dc;                                        // 0x006e2ae0: b 0x6e35dc
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e2ae4: sb $v1, 0x8a0($a0)
label_0x6e2ae8:
    s3 = 0;                                                     // 0x006e2ae8: move $s3, $zero
label_0x6e2aec:
    v0 = s3 & 0xffff;                                           // 0x006e2aec: andi $v0, $s3, 0xffff
    if (v0 != 0) goto label_0x6e2b24;                           // 0x006e2af0: bnez $v0, 0x6e2b24
    /* nop */                                                   // 0x006e2af4: nop 
    v0 = v0 + 6;                                                // 0x006e2af8: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e2afc: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e2b00: andi $a0, $v0, 0xff
    v1 = v0 & 0xff;                                             // 0x006e2b04: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e2b08: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2b0c: lw $v1, 0x1c($s0)
    a0 = s1 + v1;                                               // 0x006e2b10: addu $a0, $s1, $v1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e2b14: lbu $v1, 0x8a0($a0)
    v1 = v1 & 0x7f;                                             // 0x006e2b18: andi $v1, $v1, 0x7f
    goto label_0x6e2b4c;                                        // 0x006e2b1c: b 0x6e2b4c
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e2b20: sb $v1, 0x8a0($a0)
label_0x6e2b24:
    v0 = v0 + 6;                                                // 0x006e2b24: addiu $v0, $v0, 6
    func_00550790();  // 550790                                 // 0x006e2b28: jal 0x550790
    a0 = v0 & 0xff;                                             // 0x006e2b2c: andi $a0, $v0, 0xff
    v1 = v0 & 0xff;                                             // 0x006e2b30: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e2b34: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2b38: lw $v1, 0x1c($s0)
    a0 = s1 + v1;                                               // 0x006e2b3c: addu $a0, $s1, $v1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e2b40: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e2b44: ori $v1, $v1, 0x80
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e2b48: sb $v1, 0x8a0($a0)
label_0x6e2b4c:
    v1 = s3 + 1;                                                // 0x006e2b4c: addiu $v1, $s3, 1
    s3 = v1 & 0xffff;                                           // 0x006e2b50: andi $s3, $v1, 0xffff
    v1 = (s3 < 0xa) ? 1 : 0;                                    // 0x006e2b54: slti $v1, $s3, 0xa
    if (v1 != 0) goto label_0x6e2aec;                           // 0x006e2b58: bnez $v1, 0x6e2aec
    /* nop */                                                   // 0x006e2b5c: nop 
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x006e2b60: lhu $v1, 0x20($s0)
    v1 = v1 + -1;                                               // 0x006e2b64: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x20) = v1;                             // 0x006e2b68: sh $v1, 0x20($s0)
    v1 = v1 & 0xffff;                                           // 0x006e2b6c: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e35dc;                           // 0x006e2b70: bnez $v1, 0x6e35dc
    v1 = 5;                                                     // 0x006e2b74: addiu $v1, $zero, 5
    v0 = 0x28;                                                  // 0x006e2b78: addiu $v0, $zero, 0x28
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006e2b7c: sb $v1, 4($s2)
    a0 = 0x16;                                                  // 0x006e2b80: addiu $a0, $zero, 0x16
    func_00550790();  // 550790                                 // 0x006e2b84: jal 0x550790
    *(uint16_t*)((s0) + 0x20) = v0;                             // 0x006e2b88: sh $v0, 0x20($s0)
    v0 = v0 & 0xff;                                             // 0x006e2b8c: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e2b90: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2b94: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2b98: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2b9c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2ba0: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2ba4: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2ba8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2bac: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2bb0: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e2bb4: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2bb8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2bbc: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2bc0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2bc4: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2bc8: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2bcc: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2bd0: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e2bd4: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e2bd8: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2bdc: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e2be0: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e2be4: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e2be8: ori $v1, $v1, 0x80
    goto label_0x6e35dc;                                        // 0x006e2bec: b 0x6e35dc
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e2bf0: sb $v1, 0x8a0($a0)
label_0x6e2bf4:
    at = 0x49 << 16;                                            // 0x006e2bf4: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e2bf8: lw $v1, -0xc($at)
    v0 = v1 & 0x2000;                                           // 0x006e2bfc: andi $v0, $v1, 0x2000
    if (v0 == 0) goto label_0x6e2de8;                           // 0x006e2c00: beqz $v0, 0x6e2de8
    a0 = 0x10;                                                  // 0x006e2c04: addiu $a0, $zero, 0x10
    v0 = v1 & 0x8000;                                           // 0x006e2c08: andi $v0, $v1, 0x8000
    if (v0 == 0) goto label_0x6e2c84;                           // 0x006e2c0c: beqz $v0, 0x6e2c84
    a0 = 0x10;                                                  // 0x006e2c10: addiu $a0, $zero, 0x10
    func_00550790();  // 550790                                 // 0x006e2c14: jal 0x550790
    a0 = 0x10;                                                  // 0x006e2c18: addiu $a0, $zero, 0x10
    v0 = v0 & 0xff;                                             // 0x006e2c1c: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e2c20: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2c24: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2c28: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2c2c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2c30: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2c34: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2c38: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2c3c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2c40: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e2c44: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2c48: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2c4c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2c50: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2c54: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2c58: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2c5c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2c60: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2c64: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2c68: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2c6c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2c70: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2c74: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2c78: andi $v0, $v0, 0x7f
    goto label_0x6e2cf0;                                        // 0x006e2c7c: b 0x6e2cf0
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2c80: sb $v0, 0x8a0($v1)
label_0x6e2c84:
    func_00550790();  // 550790                                 // 0x006e2c84: jal 0x550790
    /* nop */                                                   // 0x006e2c88: nop 
    v0 = v0 & 0xff;                                             // 0x006e2c8c: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e2c90: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2c94: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2c98: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2c9c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2ca0: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2ca4: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2ca8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2cac: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2cb0: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e2cb4: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2cb8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2cbc: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2cc0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2cc4: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2cc8: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2ccc: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2cd0: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2cd4: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2cd8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2cdc: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2ce0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2ce4: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2ce8: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2cec: sb $v0, 0x8a0($v1)
label_0x6e2cf0:
    at = 0x49 << 16;                                            // 0x006e2cf0: lui $at, 0x49
    v0 = 1 << 16;                                               // 0x006e2cf4: lui $v0, 1
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e2cf8: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x006e2cfc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e2d78;                           // 0x006e2d00: beqz $v0, 0x6e2d78
    a0 = 0x13;                                                  // 0x006e2d04: addiu $a0, $zero, 0x13
    func_00550790();  // 550790                                 // 0x006e2d08: jal 0x550790
    a0 = 0x13;                                                  // 0x006e2d0c: addiu $a0, $zero, 0x13
    v0 = v0 & 0xff;                                             // 0x006e2d10: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e2d14: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2d18: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2d1c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2d20: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2d24: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2d28: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2d2c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2d30: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2d34: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e2d38: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2d3c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2d40: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2d44: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2d48: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2d4c: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2d50: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2d54: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2d58: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2d5c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2d60: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2d64: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2d68: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2d6c: andi $v0, $v0, 0x7f
    goto label_0x6e2ec0;                                        // 0x006e2d70: b 0x6e2ec0
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2d74: sb $v0, 0x8a0($v1)
label_0x6e2d78:
    func_00550790();  // 550790                                 // 0x006e2d78: jal 0x550790
    /* nop */                                                   // 0x006e2d7c: nop 
    v0 = v0 & 0xff;                                             // 0x006e2d80: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e2d84: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2d88: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2d8c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2d90: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2d94: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2d98: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2d9c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2da0: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2da4: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e2da8: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2dac: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2db0: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2db4: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2db8: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2dbc: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2dc0: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2dc4: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2dc8: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2dcc: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2dd0: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2dd4: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2dd8: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2ddc: ori $v0, $v0, 0x80
    goto label_0x6e2ec0;                                        // 0x006e2de0: b 0x6e2ec0
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2de4: sb $v0, 0x8a0($v1)
label_0x6e2de8:
    func_00550790();  // 550790                                 // 0x006e2de8: jal 0x550790
    /* nop */                                                   // 0x006e2dec: nop 
    v0 = v0 & 0xff;                                             // 0x006e2df0: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e2df4: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2df8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2dfc: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2e00: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2e04: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2e08: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2e0c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2e10: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2e14: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e2e18: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2e1c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2e20: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2e24: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2e28: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2e2c: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2e30: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2e34: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2e38: andi $v0, $v0, 0xff
    a0 = 0x13;                                                  // 0x006e2e3c: addiu $a0, $zero, 0x13
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2e40: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2e44: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2e48: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2e4c: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2e50: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2e54: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2e58: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2e5c: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e2e60: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2e64: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2e68: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2e6c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2e70: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2e74: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2e78: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2e7c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2e80: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e2e84: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2e88: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2e8c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2e90: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2e94: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2e98: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2e9c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2ea0: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2ea4: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2ea8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2eac: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2eb0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2eb4: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2eb8: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2ebc: sb $v0, 0x8a0($v1)
label_0x6e2ec0:
    at = 0x49 << 16;                                            // 0x006e2ec0: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e2ec4: lw $v1, -0xc($at)
    v0 = v1 & 0x4000;                                           // 0x006e2ec8: andi $v0, $v1, 0x4000
    if (v0 == 0) goto label_0x6e2fc4;                           // 0x006e2ecc: beqz $v0, 0x6e2fc4
    a0 = 0x16;                                                  // 0x006e2ed0: addiu $a0, $zero, 0x16
    v0 = 2 << 16;                                               // 0x006e2ed4: lui $v0, 2
    v0 = v1 & v0;                                               // 0x006e2ed8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e2f54;                           // 0x006e2edc: beqz $v0, 0x6e2f54
    a0 = 0x16;                                                  // 0x006e2ee0: addiu $a0, $zero, 0x16
    func_00550790();  // 550790                                 // 0x006e2ee4: jal 0x550790
    a0 = 0x16;                                                  // 0x006e2ee8: addiu $a0, $zero, 0x16
    v0 = v0 & 0xff;                                             // 0x006e2eec: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e2ef0: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2ef4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2ef8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2efc: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2f00: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2f04: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2f08: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2f0c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2f10: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e2f14: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2f18: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2f1c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2f20: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2f24: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2f28: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2f2c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2f30: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e2f34: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e2f38: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2f3c: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e2f40: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e2f44: lbu $v1, 0x8a0($a0)
    v1 = v1 & 0x7f;                                             // 0x006e2f48: andi $v1, $v1, 0x7f
    goto label_0x6e3030;                                        // 0x006e2f4c: b 0x6e3030
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e2f50: sb $v1, 0x8a0($a0)
label_0x6e2f54:
    func_00550790();  // 550790                                 // 0x006e2f54: jal 0x550790
    /* nop */                                                   // 0x006e2f58: nop 
    v0 = v0 & 0xff;                                             // 0x006e2f5c: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e2f60: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2f64: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2f68: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2f6c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2f70: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2f74: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2f78: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2f7c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2f80: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e2f84: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2f88: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2f8c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2f90: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2f94: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e2f98: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e2f9c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2fa0: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e2fa4: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e2fa8: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2fac: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e2fb0: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e2fb4: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e2fb8: ori $v1, $v1, 0x80
    goto label_0x6e3030;                                        // 0x006e2fbc: b 0x6e3030
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e2fc0: sb $v1, 0x8a0($a0)
label_0x6e2fc4:
    func_00550790();  // 550790                                 // 0x006e2fc4: jal 0x550790
    /* nop */                                                   // 0x006e2fc8: nop 
    v0 = v0 & 0xff;                                             // 0x006e2fcc: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e2fd0: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2fd4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2fd8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e2fdc: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e2fe0: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e2fe4: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e2fe8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e2fec: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e2ff0: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e2ff4: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e2ff8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e2ffc: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3000: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3004: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e3008: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e300c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3010: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e3014: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e3018: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e301c: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e3020: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e3024: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e3028: ori $v1, $v1, 0x80
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e302c: sb $v1, 0x8a0($a0)
label_0x6e3030:
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x006e3030: lhu $v1, 0x20($s0)
    v1 = v1 + -1;                                               // 0x006e3034: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x20) = v1;                             // 0x006e3038: sh $v1, 0x20($s0)
    v1 = v1 & 0xffff;                                           // 0x006e303c: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e35dc;                           // 0x006e3040: bnez $v1, 0x6e35dc
    /* nop */                                                   // 0x006e3044: nop 
    v0 = 1;                                                     // 0x006e3048: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x006e304c: lui $at, 0x49
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x006e3050: sb $v0, 4($s2)
    v0 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x006e3054: lw $v0, -0x184($at)
    v0 = v0 & 0x400;                                            // 0x006e3058: andi $v0, $v0, 0x400
    if (v0 != 0) goto label_0x6e30d4;                           // 0x006e305c: bnez $v0, 0x6e30d4
    a0 = 9;                                                     // 0x006e3060: addiu $a0, $zero, 9
    at = 0x3b << 16;                                            // 0x006e3064: lui $at, 0x3b
    v0 = *(int32_t*)((s2) + 0x68);                              // 0x006e3068: lw $v0, 0x68($s2)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e306c: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e30a4;                          // 0x006e3070: bne $v1, $v0, 0x6e30a4
    /* nop */                                                   // 0x006e3074: nop 
    v0 = v1 << 4;                                               // 0x006e3078: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e307c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e3080: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e3084: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e3088: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e308c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e3090: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e3094: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e3098: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e309c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e30a0: sb $zero, 0($v0)
label_0x6e30a4:
    at = 0x49 << 16;                                            // 0x006e30a4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e30a8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e30ac: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e30b0: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e30b4: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e30b8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e30bc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e30c0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e30c4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e30c8: addu $a0, $v0, $v1
    goto label_0x6e35dc;                                        // 0x006e30cc: b 0x6e35dc
    /* nop */                                                   // 0x006e30d0: nop 
label_0x6e30d4:
    func_005952d0();  // 5952d0                                 // 0x006e30d4: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e30d8: ori $a1, $zero, 0xffff
    goto label_0x6e35dc;                                        // 0x006e30dc: b 0x6e35dc
    /* nop */                                                   // 0x006e30e0: nop 
label_0x6e30e4:
    at = 0x49 << 16;                                            // 0x006e30e4: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e30e8: lw $v1, -0xc($at)
    v0 = v1 & 0x2000;                                           // 0x006e30ec: andi $v0, $v1, 0x2000
    if (v0 == 0) goto label_0x6e32d8;                           // 0x006e30f0: beqz $v0, 0x6e32d8
    a0 = 0x10;                                                  // 0x006e30f4: addiu $a0, $zero, 0x10
    v0 = v1 & 0x8000;                                           // 0x006e30f8: andi $v0, $v1, 0x8000
    if (v0 == 0) goto label_0x6e3174;                           // 0x006e30fc: beqz $v0, 0x6e3174
    a0 = 0x10;                                                  // 0x006e3100: addiu $a0, $zero, 0x10
    func_00550790();  // 550790                                 // 0x006e3104: jal 0x550790
    a0 = 0x10;                                                  // 0x006e3108: addiu $a0, $zero, 0x10
    v0 = v0 & 0xff;                                             // 0x006e310c: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e3110: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3114: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e3118: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e311c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3120: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e3124: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e3128: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e312c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3130: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e3134: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3138: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e313c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3140: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3144: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e3148: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e314c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3150: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3154: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3158: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e315c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3160: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3164: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e3168: andi $v0, $v0, 0x7f
    goto label_0x6e31e0;                                        // 0x006e316c: b 0x6e31e0
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3170: sb $v0, 0x8a0($v1)
label_0x6e3174:
    func_00550790();  // 550790                                 // 0x006e3174: jal 0x550790
    /* nop */                                                   // 0x006e3178: nop 
    v0 = v0 & 0xff;                                             // 0x006e317c: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e3180: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3184: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e3188: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e318c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3190: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e3194: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e3198: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e319c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e31a0: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e31a4: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e31a8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e31ac: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e31b0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e31b4: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e31b8: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e31bc: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e31c0: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e31c4: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e31c8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e31cc: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e31d0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e31d4: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e31d8: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e31dc: sb $v0, 0x8a0($v1)
label_0x6e31e0:
    at = 0x49 << 16;                                            // 0x006e31e0: lui $at, 0x49
    v0 = 1 << 16;                                               // 0x006e31e4: lui $v0, 1
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e31e8: lw $v1, -0xc($at)
    v0 = v1 & v0;                                               // 0x006e31ec: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e3268;                           // 0x006e31f0: beqz $v0, 0x6e3268
    a0 = 0x13;                                                  // 0x006e31f4: addiu $a0, $zero, 0x13
    func_00550790();  // 550790                                 // 0x006e31f8: jal 0x550790
    a0 = 0x13;                                                  // 0x006e31fc: addiu $a0, $zero, 0x13
    v0 = v0 & 0xff;                                             // 0x006e3200: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e3204: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3208: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e320c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3210: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3214: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e3218: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e321c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3220: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3224: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e3228: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e322c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e3230: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3234: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3238: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e323c: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e3240: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3244: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3248: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e324c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e3250: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3254: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3258: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e325c: andi $v0, $v0, 0x7f
    goto label_0x6e33b0;                                        // 0x006e3260: b 0x6e33b0
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3264: sb $v0, 0x8a0($v1)
label_0x6e3268:
    func_00550790();  // 550790                                 // 0x006e3268: jal 0x550790
    /* nop */                                                   // 0x006e326c: nop 
    v0 = v0 & 0xff;                                             // 0x006e3270: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e3274: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3278: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e327c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3280: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3284: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e3288: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e328c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3290: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3294: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e3298: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e329c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e32a0: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e32a4: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e32a8: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e32ac: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e32b0: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e32b4: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e32b8: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e32bc: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e32c0: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e32c4: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e32c8: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e32cc: ori $v0, $v0, 0x80
    goto label_0x6e33b0;                                        // 0x006e32d0: b 0x6e33b0
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e32d4: sb $v0, 0x8a0($v1)
label_0x6e32d8:
    func_00550790();  // 550790                                 // 0x006e32d8: jal 0x550790
    /* nop */                                                   // 0x006e32dc: nop 
    v0 = v0 & 0xff;                                             // 0x006e32e0: andi $v0, $v0, 0xff
    a0 = 0x11;                                                  // 0x006e32e4: addiu $a0, $zero, 0x11
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e32e8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e32ec: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e32f0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e32f4: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e32f8: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e32fc: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3300: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3304: andi $v0, $v0, 0xff
    a0 = 0x12;                                                  // 0x006e3308: addiu $a0, $zero, 0x12
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e330c: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e3310: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3314: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3318: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e331c: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e3320: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3324: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3328: andi $v0, $v0, 0xff
    a0 = 0x13;                                                  // 0x006e332c: addiu $a0, $zero, 0x13
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3330: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e3334: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3338: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e333c: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e3340: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e3344: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3348: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e334c: andi $v0, $v0, 0xff
    a0 = 0x14;                                                  // 0x006e3350: addiu $a0, $zero, 0x14
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3354: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e3358: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e335c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3360: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e3364: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e3368: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e336c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3370: andi $v0, $v0, 0xff
    a0 = 0x15;                                                  // 0x006e3374: addiu $a0, $zero, 0x15
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3378: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e337c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3380: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3384: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e3388: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e338c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3390: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3394: andi $v0, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3398: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e339c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e33a0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e33a4: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e33a8: ori $v0, $v0, 0x80
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e33ac: sb $v0, 0x8a0($v1)
label_0x6e33b0:
    at = 0x49 << 16;                                            // 0x006e33b0: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e33b4: lw $v1, -0xc($at)
    v0 = v1 & 0x4000;                                           // 0x006e33b8: andi $v0, $v1, 0x4000
    if (v0 == 0) goto label_0x6e34b4;                           // 0x006e33bc: beqz $v0, 0x6e34b4
    a0 = 0x16;                                                  // 0x006e33c0: addiu $a0, $zero, 0x16
    v0 = 2 << 16;                                               // 0x006e33c4: lui $v0, 2
    v0 = v1 & v0;                                               // 0x006e33c8: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e3444;                           // 0x006e33cc: beqz $v0, 0x6e3444
    a0 = 0x16;                                                  // 0x006e33d0: addiu $a0, $zero, 0x16
    func_00550790();  // 550790                                 // 0x006e33d4: jal 0x550790
    a0 = 0x16;                                                  // 0x006e33d8: addiu $a0, $zero, 0x16
    v0 = v0 & 0xff;                                             // 0x006e33dc: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e33e0: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e33e4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e33e8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e33ec: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e33f0: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e33f4: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e33f8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e33fc: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3400: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e3404: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3408: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e340c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3410: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3414: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e3418: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e341c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3420: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e3424: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e3428: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e342c: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e3430: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e3434: lbu $v1, 0x8a0($a0)
    v1 = v1 & 0x7f;                                             // 0x006e3438: andi $v1, $v1, 0x7f
    goto label_0x6e3520;                                        // 0x006e343c: b 0x6e3520
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e3440: sb $v1, 0x8a0($a0)
label_0x6e3444:
    func_00550790();  // 550790                                 // 0x006e3444: jal 0x550790
    /* nop */                                                   // 0x006e3448: nop 
    v0 = v0 & 0xff;                                             // 0x006e344c: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e3450: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3454: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e3458: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e345c: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3460: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e3464: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e3468: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e346c: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e3470: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e3474: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e3478: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e347c: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e3480: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e3484: lbu $v0, 0x8a0($v1)
    v0 = v0 & 0x7f;                                             // 0x006e3488: andi $v0, $v0, 0x7f
    func_00550790();  // 550790                                 // 0x006e348c: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3490: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e3494: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e3498: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e349c: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e34a0: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e34a4: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e34a8: ori $v1, $v1, 0x80
    goto label_0x6e3520;                                        // 0x006e34ac: b 0x6e3520
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e34b0: sb $v1, 0x8a0($a0)
label_0x6e34b4:
    func_00550790();  // 550790                                 // 0x006e34b4: jal 0x550790
    /* nop */                                                   // 0x006e34b8: nop 
    v0 = v0 & 0xff;                                             // 0x006e34bc: andi $v0, $v0, 0xff
    a0 = 0x17;                                                  // 0x006e34c0: addiu $a0, $zero, 0x17
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e34c4: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e34c8: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e34cc: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e34d0: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e34d4: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e34d8: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e34dc: sb $v0, 0x8a0($v1)
    v0 = v0 & 0xff;                                             // 0x006e34e0: andi $v0, $v0, 0xff
    a0 = 0x18;                                                  // 0x006e34e4: addiu $a0, $zero, 0x18
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006e34e8: sw $v0, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006e34ec: lw $v0, 0x1c($s0)
    v1 = v0 + s1;                                               // 0x006e34f0: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006e34f4: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006e34f8: ori $v0, $v0, 0x80
    func_00550790();  // 550790                                 // 0x006e34fc: jal 0x550790
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006e3500: sb $v0, 0x8a0($v1)
    v1 = v0 & 0xff;                                             // 0x006e3504: andi $v1, $v0, 0xff
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e3508: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e350c: lw $v1, 0x1c($s0)
    a0 = v1 + s1;                                               // 0x006e3510: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006e3514: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006e3518: ori $v1, $v1, 0x80
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006e351c: sb $v1, 0x8a0($a0)
label_0x6e3520:
    v1 = *(uint16_t*)((s0) + 0x20);                             // 0x006e3520: lhu $v1, 0x20($s0)
    v1 = v1 + -1;                                               // 0x006e3524: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x20) = v1;                             // 0x006e3528: sh $v1, 0x20($s0)
    v1 = v1 & 0xffff;                                           // 0x006e352c: andi $v1, $v1, 0xffff
    if (v1 != 0) goto label_0x6e35dc;                           // 0x006e3530: bnez $v1, 0x6e35dc
    /* nop */                                                   // 0x006e3534: nop 
    v0 = 1;                                                     // 0x006e3538: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x006e353c: lui $at, 0x49
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x006e3540: sb $v0, 4($s2)
    v0 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x006e3544: lw $v0, -0x184($at)
    v0 = v0 & 0x400;                                            // 0x006e3548: andi $v0, $v0, 0x400
    if (v0 != 0) goto label_0x6e35c4;                           // 0x006e354c: bnez $v0, 0x6e35c4
    a0 = 9;                                                     // 0x006e3550: addiu $a0, $zero, 9
    at = 0x3b << 16;                                            // 0x006e3554: lui $at, 0x3b
    v0 = *(int32_t*)((s2) + 0x68);                              // 0x006e3558: lw $v0, 0x68($s2)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e355c: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e3594;                          // 0x006e3560: bne $v1, $v0, 0x6e3594
    /* nop */                                                   // 0x006e3564: nop 
    v0 = v1 << 4;                                               // 0x006e3568: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e356c: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e3570: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e3574: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e3578: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e357c: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e3580: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e3584: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e3588: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e358c: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e3590: sb $zero, 0($v0)
label_0x6e3594:
    at = 0x49 << 16;                                            // 0x006e3594: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e3598: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e359c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e35a0: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e35a4: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e35a8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e35ac: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e35b0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e35b4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e35b8: addu $a0, $v0, $v1
    goto label_0x6e35dc;                                        // 0x006e35bc: b 0x6e35dc
    /* nop */                                                   // 0x006e35c0: nop 
label_0x6e35c4:
    func_005952d0();  // 5952d0                                 // 0x006e35c4: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e35c8: ori $a1, $zero, 0xffff
    goto label_0x6e35dc;                                        // 0x006e35cc: b 0x6e35dc
    /* nop */                                                   // 0x006e35d0: nop 
label_0x6e35d4:
    func_0058e1a0();  // 58e1a0                                 // 0x006e35d4: jal 0x58e1a0
    /* nop */                                                   // 0x006e35d8: nop 
label_0x6e35dc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e35dc: ld $ra, 0x50($sp)
label_0x6e35e0:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006e35e0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e35e4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e35e8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e35ec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e35f0: lq $s0, 0($sp)
    return;                                                     // 0x006e35f4: jr $ra
    sp = sp + 0x60;                                             // 0x006e35f8: addiu $sp, $sp, 0x60
}