void func_005ad020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ad020: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ad024: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ad028: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x977);                              // 0x005ad02c: lb $v1, 0x977($a0)
    if (v1 == 0) goto label_0x5ad050;                           // 0x005ad030: beqz $v1, 0x5ad050
    s0 = a0;                                                    // 0x005ad034: move $s0, $a0
    *(uint8_t*)((s0) + 0x977) = 0;                              // 0x005ad038: sb $zero, 0x977($s0)
    at = 0x63 << 16;                                            // 0x005ad03c: lui $at, 0x63
    a0 = g_0062d880;  // Global at 0x0062d880                   // 0x005ad040: lbu $a0, -0x2780($at)
    a1 = 0x5b << 16;                                            // 0x005ad044: lui $a1, 0x5b
    func_0055c350();  // 55c350                                 // 0x005ad048: jal 0x55c350
    a1 = 0x005aefb0;  // a1 + -0x1050                           // 0x005ad04c: addiu $a1, $a1, -0x1050
label_0x5ad050:
    a1 = *(int8_t*)((s0) + 0x10);                               // 0x005ad050: lb $a1, 0x10($s0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x005ad054: sltiu $at, $a1, 6
    if (at == 0) goto label_0x5ad384;                           // 0x005ad058: beqz $at, 0x5ad384
    a0 = 0x60 << 16;                                            // 0x005ad05c: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005ad060: sll $v1, $a1, 2
    a0 = 0x005f8ff0;  // a0 + -0x7010                           // 0x005ad064: addiu $a0, $a0, -0x7010
    v1 = v1 + a0;                                               // 0x005ad068: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005ad06c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005ad070: jr $v1
    /* nop */                                                   // 0x005ad074: nop 
label_0x5ad078:
    v0 = a1 + 1;                                                // 0x005ad078: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005ad07c: sb $v0, 0x10($s0)
    v0 = *(int8_t*)((s0) + 0x11);                               // 0x005ad080: lb $v0, 0x11($s0)
    if (v0 != 0) goto label_0x5ad09c;                           // 0x005ad084: bnez $v0, 0x5ad09c
    a0 = s0;                                                    // 0x005ad088: move $a0, $s0
    func_005af620();  // 5af620                                 // 0x005ad08c: jal 0x5af620
    a0 = s0;                                                    // 0x005ad090: move $a0, $s0
    goto label_0x5ad0a8;                                        // 0x005ad094: b 0x5ad0a8
    *(uint8_t*)((s0) + 0x9c4) = 0;                              // 0x005ad098: sb $zero, 0x9c4($s0)
label_0x5ad09c:
    func_005af780();  // 5af780                                 // 0x005ad09c: jal 0x5af780
    /* nop */                                                   // 0x005ad0a0: nop 
    *(uint8_t*)((s0) + 0x9c4) = 0;                              // 0x005ad0a4: sb $zero, 0x9c4($s0)
label_0x5ad0a8:
    v0 = 0xa;                                                   // 0x005ad0a8: addiu $v0, $zero, 0xa
    v1 = *(int8_t*)((s0) + 0x44c);                              // 0x005ad0ac: lb $v1, 0x44c($s0)
    a0 = s0;                                                    // 0x005ad0b0: move $a0, $s0
    *(uint8_t*)((s0) + 0x900) = v1;                             // 0x005ad0b4: sb $v1, 0x900($s0)
    func_005b05d0();  // 5b05d0                                 // 0x005ad0b8: jal 0x5b05d0
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005ad0bc: sh $v0, 0x16($s0)
    v1 = *(int8_t*)((s0) + 0x900);                              // 0x005ad0c0: lb $v1, 0x900($s0)
    at = 0x31 << 16;                                            // 0x005ad0c4: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ad0c8: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005ad0cc: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005ad0d0: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005ad0d4: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005ad0d8: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ad0dc: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005ad0e0: addu $a0, $a1, $a0
    v0 = s0 + v0;                                               // 0x005ad0e4: addu $v0, $s0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ad0e8: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005ad0ec: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s0) + 0x900);                              // 0x005ad0f0: lb $v0, 0x900($s0)
    a2 = 0x3a8;                                                 // 0x005ad0f4: addiu $a2, $zero, 0x3a8
    a0 = s0 + 0x3a8c;                                           // 0x005ad0f8: addiu $a0, $s0, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005ad0fc: mult $v0, $v0, $a2
    v0 = s0 + v0;                                               // 0x005ad100: addu $v0, $s0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ad104: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005ad108: addiu $a1, $v0, 0x2bec
    goto label_0x5ad388;                                        // 0x005ad10c: b 0x5ad388
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ad110: ld $ra, 0x10($sp)
label_0x5ad114:
    v0 = *(int16_t*)((s0) + 0x16);                              // 0x005ad114: lh $v0, 0x16($s0)
    v0 = v0 + -1;                                               // 0x005ad118: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005ad11c: sh $v0, 0x16($s0)
    v0 = *(int16_t*)((s0) + 0x16);                              // 0x005ad120: lh $v0, 0x16($s0)
    if (v0 >= 0) goto label_0x5ad140;                           // 0x005ad124: bgez $v0, 0x5ad140
    a0 = s0;                                                    // 0x005ad128: move $a0, $s0
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005ad12c: lb $v1, 0x10($s0)
    v0 = 1;                                                     // 0x005ad130: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x005ad134: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005ad138: sb $v1, 0x10($s0)
    *(uint8_t*)((s0) + 0x454) = v0;                             // 0x005ad13c: sb $v0, 0x454($s0)
label_0x5ad140:
    func_005b05d0();  // 5b05d0                                 // 0x005ad140: jal 0x5b05d0
    /* nop */                                                   // 0x005ad144: nop 
    v1 = *(int8_t*)((s0) + 0x900);                              // 0x005ad148: lb $v1, 0x900($s0)
    at = 0x31 << 16;                                            // 0x005ad14c: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ad150: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005ad154: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005ad158: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005ad15c: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005ad160: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ad164: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005ad168: addu $a0, $a1, $a0
    v0 = s0 + v0;                                               // 0x005ad16c: addu $v0, $s0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ad170: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005ad174: addiu $a1, $v0, 0x2e88
    v0 = *(int8_t*)((s0) + 0x900);                              // 0x005ad178: lb $v0, 0x900($s0)
    a2 = 0x3a8;                                                 // 0x005ad17c: addiu $a2, $zero, 0x3a8
    a0 = s0 + 0x3a8c;                                           // 0x005ad180: addiu $a0, $s0, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005ad184: mult $v0, $v0, $a2
    v0 = s0 + v0;                                               // 0x005ad188: addu $v0, $s0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ad18c: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005ad190: addiu $a1, $v0, 0x2bec
    goto label_0x5ad384;                                        // 0x005ad194: b 0x5ad384
    /* nop */                                                   // 0x005ad198: nop 
label_0x5ad19c:
    v0 = 1;                                                     // 0x005ad19c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x98a) = v0;                             // 0x005ad1a0: sb $v0, 0x98a($s0)
    v0 = *(int8_t*)((s0) + 0x11);                               // 0x005ad1a4: lb $v0, 0x11($s0)
    if (v0 != 0) goto label_0x5ad1d8;                           // 0x005ad1a8: bnez $v0, 0x5ad1d8
    a0 = s0;                                                    // 0x005ad1ac: move $a0, $s0
    func_005a2cb0();  // 5a2cb0                                 // 0x005ad1b0: jal 0x5a2cb0
    /* nop */                                                   // 0x005ad1b4: nop 
    func_005a2d10();  // 5a2d10                                 // 0x005ad1b8: jal 0x5a2d10
    /* nop */                                                   // 0x005ad1bc: nop 
    if (v0 != 0) goto label_0x5ad384;                           // 0x005ad1c0: bnez $v0, 0x5ad384
    a0 = s0;                                                    // 0x005ad1c4: move $a0, $s0
    func_005ad3a0();  // 5ad3a0                                 // 0x005ad1c8: jal 0x5ad3a0
    /* nop */                                                   // 0x005ad1cc: nop 
    goto label_0x5ad384;                                        // 0x005ad1d0: b 0x5ad384
    /* nop */                                                   // 0x005ad1d4: nop 
label_0x5ad1d8:
    func_005aeb90();  // 5aeb90                                 // 0x005ad1d8: jal 0x5aeb90
    /* nop */                                                   // 0x005ad1dc: nop 
    if (v0 == 0) goto label_0x5ad23c;                           // 0x005ad1e0: beqz $v0, 0x5ad23c
    a0 = 0x80;                                                  // 0x005ad1e4: addiu $a0, $zero, 0x80
    v0 = *(int8_t*)((s0) + 0x900);                              // 0x005ad1e8: lb $v0, 0x900($s0)
    a2 = 0x3a8;                                                 // 0x005ad1ec: addiu $a2, $zero, 0x3a8
    a0 = s0 + 0x3a8c;                                           // 0x005ad1f0: addiu $a0, $s0, 0x3a8c
    v0 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x005ad1f4: mult $v0, $v0, $a2
    v0 = s0 + v0;                                               // 0x005ad1f8: addu $v0, $s0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ad1fc: jal 0x107ab8
    a1 = v0 + 0x2bec;                                           // 0x005ad200: addiu $a1, $v0, 0x2bec
    v1 = *(int8_t*)((s0) + 0x900);                              // 0x005ad204: lb $v1, 0x900($s0)
    at = 0x31 << 16;                                            // 0x005ad208: lui $at, 0x31
    v0 = 0xc << 16;                                             // 0x005ad20c: lui $v0, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005ad210: lw $a1, 0x3814($at)
    a0 = 0x000c9180;  // v0 | 0x9180                            // 0x005ad214: ori $a0, $v0, 0x9180
    a2 = 0xd0;                                                  // 0x005ad218: addiu $a2, $zero, 0xd0
    v0 = 0x3a8;                                                 // 0x005ad21c: addiu $v0, $zero, 0x3a8
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005ad220: mult $v0, $v1, $v0
    a0 = a1 + a0;                                               // 0x005ad224: addu $a0, $a1, $a0
    v0 = s0 + v0;                                               // 0x005ad228: addu $v0, $s0, $v0
    func_00107ab8();  // 107ab8                                 // 0x005ad22c: jal 0x107ab8
    a1 = v0 + 0x2e88;                                           // 0x005ad230: addiu $a1, $v0, 0x2e88
    goto label_0x5ad2e4;                                        // 0x005ad234: b 0x5ad2e4
    a0 = s0;                                                    // 0x005ad238: move $a0, $s0
label_0x5ad23c:
    func_00548290();  // 548290                                 // 0x005ad23c: jal 0x548290
    /* nop */                                                   // 0x005ad240: nop 
    if (v0 == 0) goto label_0x5ad26c;                           // 0x005ad244: beqz $v0, 0x5ad26c
    a0 = 0x40;                                                  // 0x005ad248: addiu $a0, $zero, 0x40
    v0 = *(int8_t*)((s0) + 0x9a3);                              // 0x005ad24c: lb $v0, 0x9a3($s0)
    v0 = v0 + 1;                                                // 0x005ad250: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x9a3) = v0;                             // 0x005ad254: sb $v0, 0x9a3($s0)
    v0 = *(int8_t*)((s0) + 0x9a3);                              // 0x005ad258: lb $v0, 0x9a3($s0)
    v0 = v0 & 3;                                                // 0x005ad25c: andi $v0, $v0, 3
    *(uint8_t*)((s0) + 0x9a3) = v0;                             // 0x005ad260: sb $v0, 0x9a3($s0)
    goto label_0x5ad2e0;                                        // 0x005ad264: b 0x5ad2e0
    *(uint8_t*)((s0) + 0x9c4) = 0;                              // 0x005ad268: sb $zero, 0x9c4($s0)
label_0x5ad26c:
    func_00548290();  // 548290                                 // 0x005ad26c: jal 0x548290
    /* nop */                                                   // 0x005ad270: nop 
    if (v0 == 0) goto label_0x5ad29c;                           // 0x005ad274: beqz $v0, 0x5ad29c
    at = 0x63 << 16;                                            // 0x005ad278: lui $at, 0x63
    v0 = *(int8_t*)((s0) + 0x9a3);                              // 0x005ad27c: lb $v0, 0x9a3($s0)
    v0 = v0 + -1;                                               // 0x005ad280: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0x9a3) = v0;                             // 0x005ad284: sb $v0, 0x9a3($s0)
    v0 = *(int8_t*)((s0) + 0x9a3);                              // 0x005ad288: lb $v0, 0x9a3($s0)
    v0 = v0 & 3;                                                // 0x005ad28c: andi $v0, $v0, 3
    *(uint8_t*)((s0) + 0x9a3) = v0;                             // 0x005ad290: sb $v0, 0x9a3($s0)
    goto label_0x5ad2e0;                                        // 0x005ad294: b 0x5ad2e0
    *(uint8_t*)((s0) + 0x9c4) = 0;                              // 0x005ad298: sb $zero, 0x9c4($s0)
label_0x5ad29c:
    v0 = g_0062e792;  // Global at 0x0062e792                   // 0x005ad29c: lb $v0, -0x186e($at)
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x005ad2a0: slti $at, $v0, 0xa
    if (at != 0) goto label_0x5ad2d8;                           // 0x005ad2a4: bnez $at, 0x5ad2d8
    a0 = s0;                                                    // 0x005ad2a8: move $a0, $s0
    v0 = v0 + -9;                                               // 0x005ad2ac: addiu $v0, $v0, -9
    a0 = s0 + 0x9c4;                                            // 0x005ad2b0: addiu $a0, $s0, 0x9c4
    a1 = v0 & 0xff;                                             // 0x005ad2b4: andi $a1, $v0, 0xff
    func_005477b0();  // 5477b0                                 // 0x005ad2b8: jal 0x5477b0
    a2 = 2;                                                     // 0x005ad2bc: addiu $a2, $zero, 2
    if (v0 != 0) goto label_0x5ad2e0;                           // 0x005ad2c0: bnez $v0, 0x5ad2e0
    a0 = s0;                                                    // 0x005ad2c4: move $a0, $s0
    func_005ad3a0();  // 5ad3a0                                 // 0x005ad2c8: jal 0x5ad3a0
    /* nop */                                                   // 0x005ad2cc: nop 
    goto label_0x5ad2e0;                                        // 0x005ad2d0: b 0x5ad2e0
    /* nop */                                                   // 0x005ad2d4: nop 
label_0x5ad2d8:
    func_005ad3a0();  // 5ad3a0                                 // 0x005ad2d8: jal 0x5ad3a0
    /* nop */                                                   // 0x005ad2dc: nop 
label_0x5ad2e0:
    a0 = s0;                                                    // 0x005ad2e0: move $a0, $s0
label_0x5ad2e4:
    func_005b05d0();  // 5b05d0                                 // 0x005ad2e4: jal 0x5b05d0
    /* nop */                                                   // 0x005ad2e8: nop 
    goto label_0x5ad384;                                        // 0x005ad2ec: b 0x5ad384
    /* nop */                                                   // 0x005ad2f0: nop 
label_0x5ad2f4:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad2f4: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005ad2f8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005ad2fc: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad300: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5ad384;                           // 0x005ad304: bgez $v1, 0x5ad384
    /* nop */                                                   // 0x005ad308: nop 
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x005ad30c: lb $a0, 0xf($s0)
    v1 = 2;                                                     // 0x005ad310: addiu $v1, $zero, 2
    a0 = a0 + 1;                                                // 0x005ad314: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x005ad318: sb $a0, 0xf($s0)
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005ad31c: sb $zero, 0x10($s0)
    goto label_0x5ad384;                                        // 0x005ad320: b 0x5ad384
    *(uint8_t*)((s0) + 0x443) = v1;                             // 0x005ad324: sb $v1, 0x443($s0)
label_0x5ad328:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad328: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005ad32c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005ad330: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad334: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5ad384;                           // 0x005ad338: bgez $v1, 0x5ad384
    /* nop */                                                   // 0x005ad33c: nop 
    a0 = *(int8_t*)((s0) + 0x10);                               // 0x005ad340: lb $a0, 0x10($s0)
    v1 = 1;                                                     // 0x005ad344: addiu $v1, $zero, 1
    v0 = 0x384;                                                 // 0x005ad348: addiu $v0, $zero, 0x384
    a0 = a0 + 1;                                                // 0x005ad34c: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0x10) = a0;                              // 0x005ad350: sb $a0, 0x10($s0)
    *(uint8_t*)((s0) + 0x443) = v1;                             // 0x005ad354: sb $v1, 0x443($s0)
    func_0055fa20();  // 55fa20                                 // 0x005ad358: jal 0x55fa20
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005ad35c: sh $v0, 0x16($s0)
    goto label_0x5ad384;                                        // 0x005ad360: b 0x5ad384
    /* nop */                                                   // 0x005ad364: nop 
label_0x5ad368:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad368: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005ad36c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005ad370: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad374: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5ad384;                           // 0x005ad378: bgez $v1, 0x5ad384
    /* nop */                                                   // 0x005ad37c: nop 
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005ad380: sb $zero, 0x10($s0)
label_0x5ad384:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ad384: ld $ra, 0x10($sp)
label_0x5ad388:
    s0 = *(vec128_t*)(sp);                                      // 0x005ad388: lq $s0, 0($sp)
    return;                                                     // 0x005ad38c: jr $ra
    sp = sp + 0x20;                                             // 0x005ad390: addiu $sp, $sp, 0x20
}