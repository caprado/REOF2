void func_005cc070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005cc070: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005cc074: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cc078: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cc07c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005cc080: move $s1, $a0
    v0 = *(int8_t*)((a0) + 0x44f);                              // 0x005cc084: lb $v0, 0x44f($a0)
    if (v0 != 0) goto label_0x5cc110;                           // 0x005cc088: bnez $v0, 0x5cc110
    s0 = a1;                                                    // 0x005cc08c: move $s0, $a1
    a2 = *(int16_t*)((s0) + 8);                                 // 0x005cc090: lh $a2, 8($s0)
    at = (a2 < 8) ? 1 : 0;                                      // 0x005cc094: slti $at, $a2, 8
    if (at != 0) goto label_0x5cc0a4;                           // 0x005cc098: bnez $at, 0x5cc0a4
    a3 = a2;                                                    // 0x005cc09c: move $a3, $a2
    a3 = 7;                                                     // 0x005cc0a0: addiu $a3, $zero, 7
label_0x5cc0a4:
    v1 = 0x6b << 16;                                            // 0x005cc0a4: lui $v1, 0x6b
    t0 = 0;                                                     // 0x005cc0a8: move $t0, $zero
    goto label_0x5cc0fc;                                        // 0x005cc0ac: b 0x5cc0fc
    v1 = 0x006ae420;  // v1 + -0x1be0                           // 0x005cc0b0: addiu $v1, $v1, -0x1be0
label_0x5cc0b4:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005cc0b4: lh $v0, 0xc($s0)
    a1 = v0 + t0;                                               // 0x005cc0b8: addu $a1, $v0, $t0
    v0 = a1 << 1;                                               // 0x005cc0bc: sll $v0, $a1, 1
    a0 = v0 + a1;                                               // 0x005cc0c0: addu $a0, $v0, $a1
    v0 = a0 << 2;                                               // 0x005cc0c4: sll $v0, $a0, 2
    v0 = v1 + v0;                                               // 0x005cc0c8: addu $v0, $v1, $v0
    v0 = *(int16_t*)((v0) + 0xa);                               // 0x005cc0cc: lh $v0, 0xa($v0)
    if (v0 > 0) goto label_0x5cc0f8;                            // 0x005cc0d0: bgtz $v0, 0x5cc0f8
    v0 = 0x60 << 16;                                            // 0x005cc0d4: lui $v0, 0x60
    a1 = (int64_t)a1 << 0x38;                                   // 0x005cc0d8: dsll32 $a1, $a1, 0x18
    v1 = a0 << 4;                                               // 0x005cc0dc: sll $v1, $a0, 4
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005cc0e0: addiu $v0, $v0, -0x2c80
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005cc0e4: dsra32 $a1, $a1, 0x18
    func_005cbbf0();  // 5cbbf0                                 // 0x005cc0e8: jal 0x5cbbf0
    a0 = v0 + v1;                                               // 0x005cc0ec: addu $a0, $v0, $v1
    goto label_0x5cc23c;                                        // 0x005cc0f0: b 0x5cc23c
    v0 = 0;                                                     // 0x005cc0f4: move $v0, $zero
label_0x5cc0f8:
    t0 = t0 + 1;                                                // 0x005cc0f8: addiu $t0, $t0, 1
label_0x5cc0fc:
    v0 = (t0 < a3) ? 1 : 0;                                     // 0x005cc0fc: slt $v0, $t0, $a3
    if (v0 != 0) goto label_0x5cc0b4;                           // 0x005cc100: bnez $v0, 0x5cc0b4
    /* nop */                                                   // 0x005cc104: nop 
    goto label_0x5cc120;                                        // 0x005cc108: b 0x5cc120
    /* nop */                                                   // 0x005cc10c: nop 
label_0x5cc110:
    func_005cbc70();  // 5cbc70                                 // 0x005cc110: jal 0x5cbc70
    /* nop */                                                   // 0x005cc114: nop 
    goto label_0x5cc23c;                                        // 0x005cc118: b 0x5cc23c
    v0 = 0;                                                     // 0x005cc11c: move $v0, $zero
label_0x5cc120:
    if (a2 == 0) goto label_0x5cc140;                           // 0x005cc120: beqz $a2, 0x5cc140
    /* nop */                                                   // 0x005cc124: nop 
    a2 = a2 & 0xff;                                             // 0x005cc128: andi $a2, $a2, 0xff
    a0 = s0 + 0xc;                                              // 0x005cc12c: addiu $a0, $s0, 0xc
    a1 = s0 + 0xa;                                              // 0x005cc130: addiu $a1, $s0, 0xa
    a3 = 7;                                                     // 0x005cc134: addiu $a3, $zero, 7
    func_00547f80();  // 547f80                                 // 0x005cc138: jal 0x547f80
    t0 = 0;                                                     // 0x005cc13c: move $t0, $zero
label_0x5cc140:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005cc140: lh $v0, 8($s0)
    if (v0 == 0) goto label_0x5cc1e4;                           // 0x005cc144: beqz $v0, 0x5cc1e4
    a0 = 0x10;                                                  // 0x005cc148: addiu $a0, $zero, 0x10
    func_00548290();  // 548290                                 // 0x005cc14c: jal 0x548290
    a0 = 0x20;                                                  // 0x005cc150: addiu $a0, $zero, 0x20
    if (v0 == 0) goto label_0x5cc1e0;                           // 0x005cc154: beqz $v0, 0x5cc1e0
    /* nop */                                                   // 0x005cc158: nop 
    v0 = *(uint8_t*)(s0);                                       // 0x005cc15c: lbu $v0, 0($s0)
    a0 = 1;                                                     // 0x005cc160: addiu $a0, $zero, 1
    v0 = v0 + 1;                                                // 0x005cc164: addiu $v0, $v0, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cc168: sb $v0, 0($s0)
    func_001b8010();  // 1b8010                                 // 0x005cc16c: jal 0x1b8010
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cc170: sb $zero, 1($s0)
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x005cc174: lh $a1, 0xc($s0)
    v0 = 0x60 << 16;                                            // 0x005cc178: lui $v0, 0x60
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cc17c: lh $v1, 0xa($s0)
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005cc180: addiu $v0, $v0, -0x2c80
    a0 = s1 + 0xeb3;                                            // 0x005cc184: addiu $a0, $s1, 0xeb3
    a2 = 8;                                                     // 0x005cc188: addiu $a2, $zero, 8
    a1 = a1 + v1;                                               // 0x005cc18c: addu $a1, $a1, $v1
    v1 = a1 << 1;                                               // 0x005cc190: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005cc194: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005cc198: sll $v1, $v1, 4
    func_0010b2a0();  // 10b2a0                                 // 0x005cc19c: jal 0x10b2a0
    a1 = v0 + v1;                                               // 0x005cc1a0: addu $a1, $v0, $v1
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x005cc1a4: lh $a1, 0xc($s0)
    v0 = 0x60 << 16;                                            // 0x005cc1a8: lui $v0, 0x60
    v1 = *(int16_t*)((s0) + 0xa);                               // 0x005cc1ac: lh $v1, 0xa($s0)
    v0 = 0x005fd380;  // v0 + -0x2c80                           // 0x005cc1b0: addiu $v0, $v0, -0x2c80
    a0 = s1 + 0xebb;                                            // 0x005cc1b4: addiu $a0, $s1, 0xebb
    a2 = 0x10;                                                  // 0x005cc1b8: addiu $a2, $zero, 0x10
    a1 = a1 + v1;                                               // 0x005cc1bc: addu $a1, $a1, $v1
    v1 = a1 << 1;                                               // 0x005cc1c0: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005cc1c4: addu $v1, $v1, $a1
    v1 = v1 << 4;                                               // 0x005cc1c8: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005cc1cc: addu $v0, $v0, $v1
    func_0010b2a0();  // 10b2a0                                 // 0x005cc1d0: jal 0x10b2a0
    a1 = v0 + 8;                                                // 0x005cc1d4: addiu $a1, $v0, 8
    goto label_0x5cc23c;                                        // 0x005cc1d8: b 0x5cc23c
    v0 = -1;                                                    // 0x005cc1dc: addiu $v0, $zero, -1
label_0x5cc1e0:
    a0 = 0x10;                                                  // 0x005cc1e0: addiu $a0, $zero, 0x10
label_0x5cc1e4:
    func_00548290();  // 548290                                 // 0x005cc1e4: jal 0x548290
    /* nop */                                                   // 0x005cc1e8: nop 
    if (v0 == 0) goto label_0x5cc204;                           // 0x005cc1ec: beqz $v0, 0x5cc204
    a0 = 2;                                                     // 0x005cc1f0: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x005cc1f4: jal 0x1b8010
    /* nop */                                                   // 0x005cc1f8: nop 
    goto label_0x5cc23c;                                        // 0x005cc1fc: b 0x5cc23c
    v0 = 1;                                                     // 0x005cc200: addiu $v0, $zero, 1
label_0x5cc204:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x005cc204: lh $v0, 8($s0)
    if (v0 == 0) goto label_0x5cc238;                           // 0x005cc208: beqz $v0, 0x5cc238
    a0 = 0x200;                                                 // 0x005cc20c: addiu $a0, $zero, 0x200
    func_00548290();  // 548290                                 // 0x005cc210: jal 0x548290
    /* nop */                                                   // 0x005cc214: nop 
    if (v0 == 0) goto label_0x5cc238;                           // 0x005cc218: beqz $v0, 0x5cc238
    /* nop */                                                   // 0x005cc21c: nop 
    v0 = 3;                                                     // 0x005cc220: addiu $v0, $zero, 3
    a0 = 1;                                                     // 0x005cc224: addiu $a0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x005cc228: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005cc22c: sb $zero, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005cc230: jal 0x1b8010
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005cc234: sb $zero, 2($s0)
label_0x5cc238:
    v0 = -1;                                                    // 0x005cc238: addiu $v0, $zero, -1
label_0x5cc23c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005cc23c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cc240: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cc244: lq $s0, 0($sp)
    return;                                                     // 0x005cc248: jr $ra
    sp = sp + 0x30;                                             // 0x005cc24c: addiu $sp, $sp, 0x30
}