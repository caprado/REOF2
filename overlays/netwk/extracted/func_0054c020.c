void func_0054c020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054c020: addiu $sp, $sp, -0x20
    a3 = 1;                                                     // 0x0054c024: addiu $a3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054c028: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054c02c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x98c) = a3;                            // 0x0054c030: sh $a3, 0x98c($a0)
    a2 = *(int8_t*)((a0) + 0xf);                                // 0x0054c034: lb $a2, 0xf($a0)
    at = ((unsigned)a2 < (unsigned)9) ? 1 : 0;                  // 0x0054c038: sltiu $at, $a2, 9
    if (at == 0) goto label_0x54c278;                           // 0x0054c03c: beqz $at, 0x54c278
    s0 = a0;                                                    // 0x0054c040: move $s0, $a0
    a1 = 0x5f << 16;                                            // 0x0054c044: lui $a1, 0x5f
    v1 = a2 << 2;                                               // 0x0054c048: sll $v1, $a2, 2
    a1 = 0x005f1240;  // a1 + 0x1240                            // 0x0054c04c: addiu $a1, $a1, 0x1240
    v1 = v1 + a1;                                               // 0x0054c050: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0054c054: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054c058: jr $v1
    /* nop */                                                   // 0x0054c05c: nop 
label_0x54c060:
    v0 = a2 + 1;                                                // 0x0054c060: addiu $v0, $a2, 1
    a0 = 0;                                                     // 0x0054c064: move $a0, $zero
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054c068: sb $v0, 0xf($s0)
    func_005460c0();  // 5460c0                                 // 0x0054c06c: jal 0x5460c0
    a1 = 0xa;                                                   // 0x0054c070: addiu $a1, $zero, 0xa
    goto label_0x54c27c;                                        // 0x0054c074: b 0x54c27c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054c078: ld $ra, 0x10($sp)
label_0x54c07c:
    func_005460d0();  // 5460d0                                 // 0x0054c07c: jal 0x5460d0
    /* nop */                                                   // 0x0054c080: nop 
    if (v0 == 0) goto label_0x54c278;                           // 0x0054c084: beqz $v0, 0x54c278
    v1 = 3;                                                     // 0x0054c088: addiu $v1, $zero, 3
    a2 = 0x86 << 16;                                            // 0x0054c08c: lui $a2, 0x86
    a1 = 0x63 << 16;                                            // 0x0054c090: lui $a1, 0x63
    a2 = 0x00867c60;  // a2 + 0x7c60                            // 0x0054c094: addiu $a2, $a2, 0x7c60
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054c098: sb $v1, 0xf($s0)
    a1 = 0x00636da0;  // a1 + 0x6da0                            // 0x0054c09c: addiu $a1, $a1, 0x6da0
    a0 = 0x1d;                                                  // 0x0054c0a0: addiu $a0, $zero, 0x1d
label_0x54c0a4:
    v1 = *(vec128_t*)(a2);                                      // 0x0054c0a4: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0054c0a8: addiu $a0, $a0, -1
    *(vec128_t*)(a1) = v1;                                      // 0x0054c0ac: sq $v1, 0($a1)
    a2 = a2 + 0x10;                                             // 0x0054c0b0: addiu $a2, $a2, 0x10
    a1 = a1 + 0x10;                                             // 0x0054c0b4: addiu $a1, $a1, 0x10
    if (a0 > 0) goto label_0x54c0a4;                            // 0x0054c0b8: bgtz $a0, 0x54c0a4
    /* nop */                                                   // 0x0054c0bc: nop 
    goto label_0x54c278;                                        // 0x0054c0c0: b 0x54c278
    /* nop */                                                   // 0x0054c0c4: nop 
label_0x54c0c8:
    func_00545060();  // 545060                                 // 0x0054c0c8: jal 0x545060
    /* nop */                                                   // 0x0054c0cc: nop 
    v1 = -1;                                                    // 0x0054c0d0: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x54c0f4;                          // 0x0054c0d4: beq $v0, $v1, 0x54c0f4
    v1 = 1;                                                     // 0x0054c0d8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x54c0f4;                          // 0x0054c0dc: beq $v0, $v1, 0x54c0f4
    /* nop */                                                   // 0x0054c0e0: nop 
    if (v0 == 0) goto label_0x54c278;                           // 0x0054c0e4: beqz $v0, 0x54c278
    /* nop */                                                   // 0x0054c0e8: nop 
    goto label_0x54c278;                                        // 0x0054c0ec: b 0x54c278
    /* nop */                                                   // 0x0054c0f0: nop 
label_0x54c0f4:
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x0054c0f4: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x0054c0f8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x0054c0fc: sb $v1, 0xf($s0)
    goto label_0x54c278;                                        // 0x0054c100: b 0x54c278
    *(uint8_t*)((s0) + 0x98b) = 0;                              // 0x0054c104: sb $zero, 0x98b($s0)
label_0x54c108:
    a0 = 0x63 << 16;                                            // 0x0054c108: lui $a0, 0x63
    a1 = 0x86 << 16;                                            // 0x0054c10c: lui $a1, 0x86
    a0 = 0x00636da0;  // a0 + 0x6da0                            // 0x0054c110: addiu $a0, $a0, 0x6da0
    a1 = 0x00867c60;  // a1 + 0x7c60                            // 0x0054c114: addiu $a1, $a1, 0x7c60
    func_00107a20();  // 107a20                                 // 0x0054c118: jal 0x107a20
    a2 = 0x1d0;                                                 // 0x0054c11c: addiu $a2, $zero, 0x1d0
    if (v0 == 0) goto label_0x54c158;                           // 0x0054c120: beqz $v0, 0x54c158
    /* nop */                                                   // 0x0054c124: nop 
    func_0054de20();  // 54de20                                 // 0x0054c128: jal 0x54de20
    /* nop */                                                   // 0x0054c12c: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054c130: lb $v0, 0xf($s0)
    a0 = 0x86 << 16;                                            // 0x0054c134: lui $a0, 0x86
    a1 = 0x55 << 16;                                            // 0x0054c138: lui $a1, 0x55
    a0 = 0x00867c60;  // a0 + 0x7c60                            // 0x0054c13c: addiu $a0, $a0, 0x7c60
    a1 = 0x0054ddb0;  // a1 + -0x2250                           // 0x0054c140: addiu $a1, $a1, -0x2250
    v0 = v0 + 1;                                                // 0x0054c144: addiu $v0, $v0, 1
    func_00558a90();  // 558a90                                 // 0x0054c148: jal 0x558a90
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054c14c: sb $v0, 0xf($s0)
    goto label_0x54c160;                                        // 0x0054c150: b 0x54c160
    /* nop */                                                   // 0x0054c154: nop 
label_0x54c158:
    v0 = 8;                                                     // 0x0054c158: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054c15c: sb $v0, 0xf($s0)
label_0x54c160:
    func_0034e2f0();  // 34e2f0                                 // 0x0054c160: jal 0x34e2f0
    /* nop */                                                   // 0x0054c164: nop 
    goto label_0x54c278;                                        // 0x0054c168: b 0x54c278
    /* nop */                                                   // 0x0054c16c: nop 
label_0x54c170:
    func_0054de40();  // 54de40                                 // 0x0054c170: jal 0x54de40
    /* nop */                                                   // 0x0054c174: nop 
    goto label_0x54c278;                                        // 0x0054c178: b 0x54c278
    /* nop */                                                   // 0x0054c17c: nop 
label_0x54c180:
    v0 = a2 + 1;                                                // 0x0054c180: addiu $v0, $a2, 1
    a0 = 0x14;                                                  // 0x0054c184: addiu $a0, $zero, 0x14
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054c188: sb $v0, 0xf($s0)
    a1 = s0 + 0x5e4;                                            // 0x0054c18c: addiu $a1, $s0, 0x5e4
    func_005504f0();  // 5504f0                                 // 0x0054c190: jal 0x5504f0
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x0054c194: sh $zero, 0x16($s0)
    a0 = 0;                                                     // 0x0054c198: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x0054c19c: jal 0x5460b0
    a1 = 0xa;                                                   // 0x0054c1a0: addiu $a1, $zero, 0xa
    goto label_0x54c278;                                        // 0x0054c1a4: b 0x54c278
    /* nop */                                                   // 0x0054c1a8: nop 
label_0x54c1ac:
    a0 = *(int16_t*)((s0) + 0x16);                              // 0x0054c1ac: lh $a0, 0x16($s0)
    v1 = a0 + 1;                                                // 0x0054c1b0: addiu $v1, $a0, 1
    at = (a0 < 0x12c) ? 1 : 0;                                  // 0x0054c1b4: slti $at, $a0, 0x12c
    if (at == 0) goto label_0x54c1e0;                           // 0x0054c1b8: beqz $at, 0x54c1e0
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x0054c1bc: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x0054c1c0: lh $v1, 0x16($s0)
    v1 = (v1 < 0x1e) ? 1 : 0;                                   // 0x0054c1c4: slti $v1, $v1, 0x1e
    if (v1 != 0) goto label_0x54c278;                           // 0x0054c1c8: bnez $v1, 0x54c278
    a0 = 0x30;                                                  // 0x0054c1cc: addiu $a0, $zero, 0x30
    func_00548290();  // 548290                                 // 0x0054c1d0: jal 0x548290
    /* nop */                                                   // 0x0054c1d4: nop 
    if (v0 == 0) goto label_0x54c278;                           // 0x0054c1d8: beqz $v0, 0x54c278
    /* nop */                                                   // 0x0054c1dc: nop 
label_0x54c1e0:
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054c1e0: lb $v0, 0xf($s0)
    a0 = 0;                                                     // 0x0054c1e4: move $a0, $zero
    a1 = 0xa;                                                   // 0x0054c1e8: addiu $a1, $zero, 0xa
    v0 = v0 + 1;                                                // 0x0054c1ec: addiu $v0, $v0, 1
    func_005460c0();  // 5460c0                                 // 0x0054c1f0: jal 0x5460c0
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054c1f4: sb $v0, 0xf($s0)
    goto label_0x54c278;                                        // 0x0054c1f8: b 0x54c278
    /* nop */                                                   // 0x0054c1fc: nop 
label_0x54c200:
    func_005460d0();  // 5460d0                                 // 0x0054c200: jal 0x5460d0
    /* nop */                                                   // 0x0054c204: nop 
    if (v0 == 0) goto label_0x54c278;                           // 0x0054c208: beqz $v0, 0x54c278
    /* nop */                                                   // 0x0054c20c: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x0054c210: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x0054c214: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x0054c218: jal 0x549240
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x0054c21c: sb $v0, 0xf($s0)
    goto label_0x54c278;                                        // 0x0054c220: b 0x54c278
    /* nop */                                                   // 0x0054c224: nop 
label_0x54c228:
    v0 = 3;                                                     // 0x0054c228: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x0054c22c: sb $v0, 0xe($s0)
    *(uint8_t*)((s0) + 0xf) = a3;                               // 0x0054c230: sb $a3, 0xf($s0)
    func_005956b0();  // 5956b0                                 // 0x0054c234: jal 0x5956b0
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x0054c238: sb $zero, 0x10($s0)
    func_00549a80();  // 549a80                                 // 0x0054c23c: jal 0x549a80
    /* nop */                                                   // 0x0054c240: nop 
    if (v0 == 0) goto label_0x54c270;                           // 0x0054c244: beqz $v0, 0x54c270
    a0 = 0;                                                     // 0x0054c248: move $a0, $zero
    at = 0x31 << 16;                                            // 0x0054c24c: lui $at, 0x31
    v1 = 3 << 16;                                               // 0x0054c250: lui $v1, 3
    a0 = g_00313814;  // Global at 0x00313814                   // 0x0054c254: lw $a0, 0x3814($at)
    v1 = 0x00032100;  // v1 | 0x2100                            // 0x0054c258: ori $v1, $v1, 0x2100
    a1 = v0;                                                    // 0x0054c25c: move $a1, $v0
    func_00595470();  // 595470                                 // 0x0054c260: jal 0x595470
    a0 = a0 + v1;                                               // 0x0054c264: addu $a0, $a0, $v1
    goto label_0x54c278;                                        // 0x0054c268: b 0x54c278
    /* nop */                                                   // 0x0054c26c: nop 
label_0x54c270:
    func_00595470();  // 595470                                 // 0x0054c270: jal 0x595470
    a1 = 0;                                                     // 0x0054c274: move $a1, $zero
label_0x54c278:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054c278: ld $ra, 0x10($sp)
label_0x54c27c:
    s0 = *(vec128_t*)(sp);                                      // 0x0054c27c: lq $s0, 0($sp)
    return;                                                     // 0x0054c280: jr $ra
    sp = sp + 0x20;                                             // 0x0054c284: addiu $sp, $sp, 0x20
}