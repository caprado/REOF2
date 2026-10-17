void func_005adf40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005adf40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005adf44: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005adf48: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005adf4c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005adf50: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x12);                               // 0x005adf54: lb $a1, 0x12($a0)
    at = ((unsigned)a1 < (unsigned)0xc) ? 1 : 0;                // 0x005adf58: sltiu $at, $a1, 0xc
    if (at == 0) goto label_0x5ae224;                           // 0x005adf5c: beqz $at, 0x5ae224
    s2 = a0;                                                    // 0x005adf60: move $s2, $a0
    a0 = 0x60 << 16;                                            // 0x005adf64: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005adf68: sll $v1, $a1, 2
    a0 = 0x005f9030;  // a0 + -0x6fd0                           // 0x005adf6c: addiu $a0, $a0, -0x6fd0
    v1 = v1 + a0;                                               // 0x005adf70: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005adf74: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005adf78: jr $v1
    /* nop */                                                   // 0x005adf7c: nop 
label_0x5adf80:
    at = 0x31 << 16;                                            // 0x005adf80: lui $at, 0x31
    v1 = 0xc << 16;                                             // 0x005adf84: lui $v1, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005adf88: lw $a1, 0x3814($at)
    v1 = 0x000c3048;  // v1 | 0x3048                            // 0x005adf8c: ori $v1, $v1, 0x3048
    a2 = 0;                                                     // 0x005adf90: move $a2, $zero
    a0 = 1;                                                     // 0x005adf94: addiu $a0, $zero, 1
    goto label_0x5adfd0;                                        // 0x005adf98: b 0x5adfd0
    a1 = a1 + v1;                                               // 0x005adf9c: addu $a1, $a1, $v1
label_0x5adfa0:
    v1 = *(int8_t*)(a1);                                        // 0x005adfa0: lb $v1, 0($a1)
    if (v1 != a0) goto label_0x5adfc8;                          // 0x005adfa4: bne $v1, $a0, 0x5adfc8
    /* nop */                                                   // 0x005adfa8: nop 
    v1 = *(int8_t*)((a1) + 4);                                  // 0x005adfac: lb $v1, 4($a1)
    if (v1 == 0) goto label_0x5adfc8;                           // 0x005adfb0: beqz $v1, 0x5adfc8
    /* nop */                                                   // 0x005adfb4: nop 
    v1 = *(int8_t*)((s2) + 0x12);                               // 0x005adfb8: lb $v1, 0x12($s2)
    v1 = v1 + 1;                                                // 0x005adfbc: addiu $v1, $v1, 1
    goto label_0x5ae224;                                        // 0x005adfc0: b 0x5ae224
    *(uint8_t*)((s2) + 0x12) = v1;                              // 0x005adfc4: sb $v1, 0x12($s2)
label_0x5adfc8:
    a2 = a2 + 1;                                                // 0x005adfc8: addiu $a2, $a2, 1
    a1 = a1 + 0x820;                                            // 0x005adfcc: addiu $a1, $a1, 0x820
label_0x5adfd0:
    v1 = (a2 < 4) ? 1 : 0;                                      // 0x005adfd0: slti $v1, $a2, 4
    if (v1 != 0) goto label_0x5adfa0;                           // 0x005adfd4: bnez $v1, 0x5adfa0
    /* nop */                                                   // 0x005adfd8: nop 
    goto label_0x5ae228;                                        // 0x005adfdc: b 0x5ae228
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005adfe0: ld $ra, 0x30($sp)
label_0x5adfe4:
    v1 = a1 + 1;                                                // 0x005adfe4: addiu $v1, $a1, 1
    *(uint8_t*)((s2) + 0x12) = v1;                              // 0x005adfe8: sb $v1, 0x12($s2)
label_0x5adfec:
    at = 0x31 << 16;                                            // 0x005adfec: lui $at, 0x31
    v1 = 0xc << 16;                                             // 0x005adff0: lui $v1, 0xc
    a1 = g_00313814;  // Global at 0x00313814                   // 0x005adff4: lw $a1, 0x3814($at)
    a0 = 0x000c3048;  // v1 | 0x3048                            // 0x005adff8: ori $a0, $v1, 0x3048
    v1 = -1;                                                    // 0x005adffc: addiu $v1, $zero, -1
    s0 = 0;                                                     // 0x005ae000: move $s0, $zero
    s1 = a1 + a0;                                               // 0x005ae004: addu $s1, $a1, $a0
    goto label_0x5ae094;                                        // 0x005ae008: b 0x5ae094
    *(uint8_t*)((s2) + 0x49b) = v1;                             // 0x005ae00c: sb $v1, 0x49b($s2)
label_0x5ae010:
    func_0010ab20();  // 10ab20                                 // 0x005ae010: jal 0x10ab20
    a1 = s2 + 0x1c24;                                           // 0x005ae014: addiu $a1, $s2, 0x1c24
    if (v0 == 0) goto label_0x5ae08c;                           // 0x005ae018: beqz $v0, 0x5ae08c
    /* nop */                                                   // 0x005ae01c: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x005ae020: lb $v1, 4($s1)
    if (v1 == 0) goto label_0x5ae08c;                           // 0x005ae024: beqz $v1, 0x5ae08c
    /* nop */                                                   // 0x005ae028: nop 
    a0 = *(int8_t*)(s1);                                        // 0x005ae02c: lb $a0, 0($s1)
    v1 = 1;                                                     // 0x005ae030: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5ae064;                          // 0x005ae034: bne $a0, $v1, 0x5ae064
    a1 = 2;                                                     // 0x005ae038: addiu $a1, $zero, 2
    *(uint8_t*)((s2) + 0x49b) = s0;                             // 0x005ae03c: sb $s0, 0x49b($s2)
    a0 = 2;                                                     // 0x005ae040: addiu $a0, $zero, 2
    a1 = *(int8_t*)((s2) + 0x12);                               // 0x005ae044: lb $a1, 0x12($s2)
    v1 = 0x40;                                                  // 0x005ae048: addiu $v1, $zero, 0x40
    a1 = a1 + 1;                                                // 0x005ae04c: addiu $a1, $a1, 1
    *(uint8_t*)((s2) + 0x12) = a1;                              // 0x005ae050: sb $a1, 0x12($s2)
    *(uint8_t*)(s1) = a0;                                       // 0x005ae054: sb $a0, 0($s1)
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x005ae058: sw $zero, 0x14($s1)
    goto label_0x5ae0a0;                                        // 0x005ae05c: b 0x5ae0a0
    *(uint32_t*)((s1) + 0x1c) = v1;                             // 0x005ae060: sw $v1, 0x1c($s1)
label_0x5ae064:
    if (a0 != a1) goto label_0x5ae08c;                          // 0x005ae064: bne $a0, $a1, 0x5ae08c
    /* nop */                                                   // 0x005ae068: nop 
    *(uint8_t*)((s2) + 0x49b) = s0;                             // 0x005ae06c: sb $s0, 0x49b($s2)
    v1 = 0x40;                                                  // 0x005ae070: addiu $v1, $zero, 0x40
    a0 = *(int8_t*)((s2) + 0x12);                               // 0x005ae074: lb $a0, 0x12($s2)
    a0 = a0 + 1;                                                // 0x005ae078: addiu $a0, $a0, 1
    *(uint8_t*)((s2) + 0x12) = a0;                              // 0x005ae07c: sb $a0, 0x12($s2)
    *(uint8_t*)(s1) = a1;                                       // 0x005ae080: sb $a1, 0($s1)
    goto label_0x5ae0a0;                                        // 0x005ae084: b 0x5ae0a0
    *(uint32_t*)((s1) + 0x1c) = v1;                             // 0x005ae088: sw $v1, 0x1c($s1)
label_0x5ae08c:
    s0 = s0 + 1;                                                // 0x005ae08c: addiu $s0, $s0, 1
    s1 = s1 + 0x820;                                            // 0x005ae090: addiu $s1, $s1, 0x820
label_0x5ae094:
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x005ae094: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x5ae010;                           // 0x005ae098: bnez $v1, 0x5ae010
    a0 = s1 + 4;                                                // 0x005ae09c: addiu $a0, $s1, 4
label_0x5ae0a0:
    v1 = *(int8_t*)((s2) + 0x49b);                              // 0x005ae0a0: lb $v1, 0x49b($s2)
    if (v1 >= 0) goto label_0x5ae224;                           // 0x005ae0a4: bgez $v1, 0x5ae224
    /* nop */                                                   // 0x005ae0a8: nop 
    goto label_0x5ae224;                                        // 0x005ae0ac: b 0x5ae224
    *(uint8_t*)((s2) + 0x12) = 0;                               // 0x005ae0b0: sb $zero, 0x12($s2)
label_0x5ae0b4:
    at = 0x31 << 16;                                            // 0x005ae0b4: lui $at, 0x31
    v1 = 0xc << 16;                                             // 0x005ae0b8: lui $v1, 0xc
    a0 = g_00313814;  // Global at 0x00313814                   // 0x005ae0bc: lw $a0, 0x3814($at)
    v1 = 0x000c3048;  // v1 | 0x3048                            // 0x005ae0c0: ori $v1, $v1, 0x3048
    s0 = 0;                                                     // 0x005ae0c4: move $s0, $zero
    goto label_0x5ae0e8;                                        // 0x005ae0c8: b 0x5ae0e8
    s1 = a0 + v1;                                               // 0x005ae0cc: addu $s1, $a0, $v1
label_0x5ae0d0:
    func_0010ab20();  // 10ab20                                 // 0x005ae0d0: jal 0x10ab20
    a1 = s2 + 0x1c24;                                           // 0x005ae0d4: addiu $a1, $s2, 0x1c24
    if (v0 == 0) goto label_0x5ae0f4;                           // 0x005ae0d8: beqz $v0, 0x5ae0f4
    /* nop */                                                   // 0x005ae0dc: nop 
    s0 = s0 + 1;                                                // 0x005ae0e0: addiu $s0, $s0, 1
    s1 = s1 + 0x820;                                            // 0x005ae0e4: addiu $s1, $s1, 0x820
label_0x5ae0e8:
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x005ae0e8: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x5ae0d0;                           // 0x005ae0ec: bnez $v1, 0x5ae0d0
    a0 = s1 + 4;                                                // 0x005ae0f0: addiu $a0, $s1, 4
label_0x5ae0f4:
    at = 0x31 << 16;                                            // 0x005ae0f4: lui $at, 0x31
    v1 = 0xc << 16;                                             // 0x005ae0f8: lui $v1, 0xc
    a2 = g_00313814;  // Global at 0x00313814                   // 0x005ae0fc: lw $a2, 0x3814($at)
    a0 = 0x000c3048;  // v1 | 0x3048                            // 0x005ae100: ori $a0, $v1, 0x3048
    a1 = *(int8_t*)((s2) + 0x49b);                              // 0x005ae104: lb $a1, 0x49b($s2)
    v1 = 2;                                                     // 0x005ae108: addiu $v1, $zero, 2
    s0 = a2 + a0;                                               // 0x005ae10c: addu $s0, $a2, $a0
    a0 = a1 << 6;                                               // 0x005ae110: sll $a0, $a1, 6
    a0 = a0 + a1;                                               // 0x005ae114: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005ae118: sll $a0, $a0, 5
    s0 = s0 + a0;                                               // 0x005ae11c: addu $s0, $s0, $a0
    a0 = *(int8_t*)(s0);                                        // 0x005ae120: lb $a0, 0($s0)
    if (a0 == v1) goto label_0x5ae134;                          // 0x005ae124: beq $a0, $v1, 0x5ae134
    /* nop */                                                   // 0x005ae128: nop 
    goto label_0x5ae224;                                        // 0x005ae12c: b 0x5ae224
    *(uint8_t*)((s2) + 0x12) = v1;                              // 0x005ae130: sb $v1, 0x12($s2)
label_0x5ae134:
    func_0054de20();  // 54de20                                 // 0x005ae134: jal 0x54de20
    /* nop */                                                   // 0x005ae138: nop 
    at = 0x31 << 16;                                            // 0x005ae13c: lui $at, 0x31
    v1 = 1;                                                     // 0x005ae140: addiu $v1, $zero, 1
    v0 = g_00313814;  // Global at 0x00313814                   // 0x005ae144: lw $v0, 0x3814($at)
    a1 = s1 + 0x20;                                             // 0x005ae148: addiu $a1, $s1, 0x20
    *(uint32_t*)((v0) + 0x2100) = v1;                           // 0x005ae14c: sw $v1, 0x2100($v0)
    a3 = v0 + 0x2100;                                           // 0x005ae150: addiu $a3, $v0, 0x2100
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005ae154: lw $v0, 0x14($s0)
    a1 = a1 + v0;                                               // 0x005ae158: addu $a1, $a1, $v0
    v0 = v0 + 0x40;                                             // 0x005ae15c: addiu $v0, $v0, 0x40
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x005ae160: sw $v0, 0x14($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x005ae164: lw $v0, 0x14($s0)
    v0 = (v0 < 0x800) ? 1 : 0;                                  // 0x005ae168: slti $v0, $v0, 0x800
    if (v0 != 0) goto label_0x5ae188;                           // 0x005ae16c: bnez $v0, 0x5ae188
    /* nop */                                                   // 0x005ae170: nop 
    *(uint32_t*)((a3) + 4) = 0;                                 // 0x005ae174: sw $zero, 4($a3)
    v0 = 0xa;                                                   // 0x005ae178: addiu $v0, $zero, 0xa
    *(uint8_t*)((s2) + 0x12) = v0;                              // 0x005ae17c: sb $v0, 0x12($s2)
    goto label_0x5ae198;                                        // 0x005ae180: b 0x5ae198
    a3 = a3 + 8;                                                // 0x005ae184: addiu $a3, $a3, 8
label_0x5ae188:
    *(uint32_t*)((a3) + 4) = v1;                                // 0x005ae188: sw $v1, 4($a3)
    v0 = 4;                                                     // 0x005ae18c: addiu $v0, $zero, 4
    *(uint8_t*)((s2) + 0x12) = v0;                              // 0x005ae190: sb $v0, 0x12($s2)
    a3 = a3 + 8;                                                // 0x005ae194: addiu $a3, $a3, 8
label_0x5ae198:
    a2 = 0x40;                                                  // 0x005ae198: addiu $a2, $zero, 0x40
    a0 = a3 + 4;                                                // 0x005ae19c: addiu $a0, $a3, 4
    func_00107ab8();  // 107ab8                                 // 0x005ae1a0: jal 0x107ab8
    *(uint32_t*)(a3) = a2;                                      // 0x005ae1a4: sw $a2, 0($a3)
    at = 0x31 << 16;                                            // 0x005ae1a8: lui $at, 0x31
    a3 = 0x5b << 16;                                            // 0x005ae1ac: lui $a3, 0x5b
    v0 = g_00313814;  // Global at 0x00313814                   // 0x005ae1b0: lw $v0, 0x3814($at)
    a0 = s0 + 4;                                                // 0x005ae1b4: addiu $a0, $s0, 4
    a2 = 0x4c;                                                  // 0x005ae1b8: addiu $a2, $zero, 0x4c
    a3 = 0x005ae320;  // a3 + -0x1ce0                           // 0x005ae1bc: addiu $a3, $a3, -0x1ce0
    func_00560ca0();  // 560ca0                                 // 0x005ae1c0: jal 0x560ca0
    a1 = v0 + 0x2100;                                           // 0x005ae1c4: addiu $a1, $v0, 0x2100
    goto label_0x5ae224;                                        // 0x005ae1c8: b 0x5ae224
    /* nop */                                                   // 0x005ae1cc: nop 
label_0x5ae1d0:
    func_0054de40();  // 54de40                                 // 0x005ae1d0: jal 0x54de40
    /* nop */                                                   // 0x005ae1d4: nop 
    goto label_0x5ae224;                                        // 0x005ae1d8: b 0x5ae224
    /* nop */                                                   // 0x005ae1dc: nop 
label_0x5ae1e0:
    v1 = 2;                                                     // 0x005ae1e0: addiu $v1, $zero, 2
    goto label_0x5ae224;                                        // 0x005ae1e4: b 0x5ae224
    *(uint8_t*)((s2) + 0x12) = v1;                              // 0x005ae1e8: sb $v1, 0x12($s2)
label_0x5ae1ec:
    a0 = 2;                                                     // 0x005ae1ec: addiu $a0, $zero, 2
    v1 = 0xc << 16;                                             // 0x005ae1f0: lui $v1, 0xc
    *(uint8_t*)((s2) + 0x12) = a0;                              // 0x005ae1f4: sb $a0, 0x12($s2)
    at = 0x31 << 16;                                            // 0x005ae1f8: lui $at, 0x31
    a1 = *(int8_t*)((s2) + 0x49b);                              // 0x005ae1fc: lb $a1, 0x49b($s2)
    a2 = 0x000c3048;  // v1 | 0x3048                            // 0x005ae200: ori $a2, $v1, 0x3048
    a3 = g_00313814;  // Global at 0x00313814                   // 0x005ae204: lw $a3, 0x3814($at)
    v1 = 4;                                                     // 0x005ae208: addiu $v1, $zero, 4
    a0 = a1 << 6;                                               // 0x005ae20c: sll $a0, $a1, 6
    a0 = a0 + a1;                                               // 0x005ae210: addu $a0, $a0, $a1
    a2 = a3 + a2;                                               // 0x005ae214: addu $a2, $a3, $a2
    a0 = a0 << 5;                                               // 0x005ae218: sll $a0, $a0, 5
    a2 = a2 + a0;                                               // 0x005ae21c: addu $a2, $a2, $a0
    *(uint8_t*)(a2) = v1;                                       // 0x005ae220: sb $v1, 0($a2)
label_0x5ae224:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005ae224: ld $ra, 0x30($sp)
label_0x5ae228:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ae228: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ae22c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ae230: lq $s0, 0($sp)
    return;                                                     // 0x005ae234: jr $ra
    sp = sp + 0x40;                                             // 0x005ae238: addiu $sp, $sp, 0x40
}