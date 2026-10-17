void func_0064fee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0064fee0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064fee4: sd $ra, 0x10($sp)
    a3 = sp + 0x28;                                             // 0x0064fee8: addiu $a3, $sp, 0x28
    *(vec128_t*)(sp) = s0;                                      // 0x0064feec: sq $s0, 0($sp)
    a2 = *(int16_t*)((a0) + 0x90);                              // 0x0064fef0: lh $a2, 0x90($a0)
    s0 = a0;                                                    // 0x0064fef4: move $s0, $a0
    a1 = *(int16_t*)((a0) + 0x92);                              // 0x0064fef8: lh $a1, 0x92($a0)
    v1 = *(int16_t*)((a0) + 0x94);                              // 0x0064fefc: lh $v1, 0x94($a0)
    v0 = *(int16_t*)((a0) + 0x96);                              // 0x0064ff00: lh $v0, 0x96($a0)
    *(uint16_t*)(a3) = a2;                                      // 0x0064ff04: sh $a2, 0($a3)
    *(uint16_t*)((a3) + 2) = a1;                                // 0x0064ff08: sh $a1, 2($a3)
    *(uint16_t*)((a3) + 4) = v1;                                // 0x0064ff0c: sh $v1, 4($a3)
    func_0063b190();  // 63b190                                 // 0x0064ff10: jal 0x63b190
    *(uint16_t*)((a3) + 6) = v0;                                // 0x0064ff14: sh $v0, 6($a3)
    if (v0 == 0) goto label_0x64ff78;                           // 0x0064ff18: beqz $v0, 0x64ff78
    /* nop */                                                   // 0x0064ff1c: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064ff20: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0064ff24: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064ff28: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0064ff2c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064ff30: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0064ff34: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064ff38: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0064ff3c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064ff40: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064ff44: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064ff48: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064ff4c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064ff50: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0064ff54: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ff58: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ff5c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ff60: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064ff64: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064ff68: jal 0x55efb0
    a0 = s0;                                                    // 0x0064ff6c: move $a0, $s0
    goto label_0x6502c4;                                        // 0x0064ff70: b 0x6502c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064ff74: ld $ra, 0x10($sp)
label_0x64ff78:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064ff78: lbu $v1, 0xa($s0)
    a1 = 2;                                                     // 0x0064ff7c: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x650240;                          // 0x0064ff80: beq $v1, $a1, 0x650240
    /* nop */                                                   // 0x0064ff84: nop 
    a1 = 1;                                                     // 0x0064ff88: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6501a8;                          // 0x0064ff8c: beq $v1, $a1, 0x6501a8
    /* nop */                                                   // 0x0064ff90: nop 
    if (v1 == 0) goto label_0x64ffa4;                           // 0x0064ff94: beqz $v1, 0x64ffa4
    /* nop */                                                   // 0x0064ff98: nop 
    goto label_0x6502c0;                                        // 0x0064ff9c: b 0x6502c0
    /* nop */                                                   // 0x0064ffa0: nop 
label_0x64ffa4:
    v1 = v1 + 1;                                                // 0x0064ffa4: addiu $v1, $v1, 1
    v0 = 0x80;                                                  // 0x0064ffa8: addiu $v0, $zero, 0x80
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064ffac: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0064ffb0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064ffb4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0064ffb8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0064ffbc: sb $a1, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x0064ffc0: lui $v1, 0x3f80
    v0 = 0xff;                                                  // 0x0064ffc4: addiu $v0, $zero, 0xff
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x0064ffc8: sw $v1, 0xbc0($s0)
    a0 = *(uint8_t*)((s0) + 0xce4);                             // 0x0064ffcc: lbu $a0, 0xce4($s0)
    if (a0 == v0) goto label_0x650140;                          // 0x0064ffd0: beq $a0, $v0, 0x650140
    /* nop */                                                   // 0x0064ffd4: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x0064ffd8: jal 0x63e0d0
    /* nop */                                                   // 0x0064ffdc: nop 
    if (v0 != 0) goto label_0x650058;                           // 0x0064ffe0: bnez $v0, 0x650058
    /* nop */                                                   // 0x0064ffe4: nop 
    v0 = 0xff;                                                  // 0x0064ffe8: addiu $v0, $zero, 0xff
    at = 0x49 << 16;                                            // 0x0064ffec: lui $at, 0x49
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x0064fff0: sb $v0, 0xce4($s0)
    *(uint16_t*)((s0) + 0xc5e) = 0;                             // 0x0064fff4: sh $zero, 0xc5e($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0064fff8: sh $zero, 0xc($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0064fffc: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00650000: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x650034;                          // 0x00650004: bne $v1, $v0, 0x650034
    v1 = 2;                                                     // 0x00650008: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0065000c: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x00650010: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00650014: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00650018: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0065001c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650020: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650024: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650028: sb $zero, 0xb($s0)
    goto label_0x650050;                                        // 0x0065002c: b 0x650050
    /* nop */                                                   // 0x00650030: nop 
label_0x650034:
    v0 = 1;                                                     // 0x00650034: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00650038: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0065003c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00650040: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650044: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650048: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065004c: sb $zero, 0xb($s0)
label_0x650050:
    goto label_0x6502c0;                                        // 0x00650050: b 0x6502c0
    /* nop */                                                   // 0x00650054: nop 
label_0x650058:
    a3 = *(uint8_t*)((v0) + 0x54d);                             // 0x00650058: lbu $a3, 0x54d($v0)
    a0 = s0;                                                    // 0x0065005c: move $a0, $s0
    a1 = 0xb;                                                   // 0x00650060: addiu $a1, $zero, 0xb
    a2 = v0;                                                    // 0x00650064: move $a2, $v0
    func_0034a0e0();  // 34a0e0                                 // 0x00650068: jal 0x34a0e0
    t0 = sp + 0x28;                                             // 0x0065006c: addiu $t0, $sp, 0x28
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00650070: lbu $a0, 2($s0)
    v1 = 1;                                                     // 0x00650074: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6500b0;                          // 0x00650078: beq $a0, $v1, 0x6500b0
    v1 = 0x3f80 << 16;                                          // 0x0065007c: lui $v1, 0x3f80
    if (a0 == 0) goto label_0x650090;                           // 0x00650080: beqz $a0, 0x650090
    /* nop */                                                   // 0x00650084: nop 
    goto label_0x6500f8;                                        // 0x00650088: b 0x6500f8
    /* nop */                                                   // 0x0065008c: nop 
label_0x650090:
    func_001afb10();  // 1afb10                                 // 0x00650090: jal 0x1afb10
    /* nop */                                                   // 0x00650094: nop 
    if (v0 == 0) goto label_0x6500f8;                           // 0x00650098: beqz $v0, 0x6500f8
    /* nop */                                                   // 0x0065009c: nop 
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006500a0: lbu $v1, 0xbb4($s0)
    if (v1 != 0) goto label_0x6500f8;                           // 0x006500a4: bnez $v1, 0x6500f8
    /* nop */                                                   // 0x006500a8: nop 
    v1 = 0x3f80 << 16;                                          // 0x006500ac: lui $v1, 0x3f80
label_0x6500b0:
    v0 = 0x4080 << 16;                                          // 0x006500b0: lui $v0, 0x4080
    a0 = s0 + 0xbe0;                                            // 0x006500b4: addiu $a0, $s0, 0xbe0
    a2 = sp + 0x28;                                             // 0x006500b8: addiu $a2, $sp, 0x28
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x006500bc: mtc1 $v1, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006500c0: mtc1 $v0, $f13
    func_00639e50();  // 639e50                                 // 0x006500c4: jal 0x639e50
    a1 = a0;                                                    // 0x006500c8: move $a1, $a0
    v1 = *(int16_t*)((s0) + 0xbe0);                             // 0x006500cc: lh $v1, 0xbe0($s0)
    at = (v1 < 0x2001) ? 1 : 0;                                 // 0x006500d0: slti $at, $v1, 0x2001
    if (at != 0) goto label_0x6500e0;                           // 0x006500d4: bnez $at, 0x6500e0
    v1 = 0x2000;                                                // 0x006500d8: addiu $v1, $zero, 0x2000
    *(uint16_t*)((s0) + 0xbe0) = v1;                            // 0x006500dc: sh $v1, 0xbe0($s0)
label_0x6500e0:
    v1 = *(int16_t*)((s0) + 0xbe0);                             // 0x006500e0: lh $v1, 0xbe0($s0)
    at = (v1 < -0x2000) ? 1 : 0;                                // 0x006500e4: slti $at, $v1, -0x2000
    if (at == 0) goto label_0x6500f8;                           // 0x006500e8: beqz $at, 0x6500f8
    /* nop */                                                   // 0x006500ec: nop 
    v1 = -0x2000;                                               // 0x006500f0: addiu $v1, $zero, -0x2000
    *(uint16_t*)((s0) + 0xbe0) = v1;                            // 0x006500f4: sh $v1, 0xbe0($s0)
label_0x6500f8:
    at = 0x31 << 16;                                            // 0x006500f8: lui $at, 0x31
    a0 = 5;                                                     // 0x006500fc: addiu $a0, $zero, 5
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00650100: lbu $a1, 0x37ac($at)
    v1 = 0xa;                                                   // 0x00650104: addiu $v1, $zero, 0xa
    if (a1 == 0) a0 = v1;                                       // 0x00650108: movz $a0, $v1, $a1
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0065010c: sh $a0, 0xc($s0)
    a1 = *(uint16_t*)((s0) + 0x92);                             // 0x00650110: lhu $a1, 0x92($s0)
    a0 = *(uint16_t*)((sp) + 0x2a);                             // 0x00650114: lhu $a0, 0x2a($sp)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00650118: lh $v1, 0xc($s0)
    a0 = a0 - a1;                                               // 0x0065011c: subu $a0, $a0, $a1
    a0 = (int64_t)a0 << 0x30;                                   // 0x00650120: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00650124: dsra32 $a0, $a0, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00650128: div $zero, $a0, $v1
    /* nop */                                                   // 0x0065012c: nop 
    /* nop */                                                   // 0x00650130: nop 
    v1 = lo;                                                    // 0x00650134: mflo $v1
    goto label_0x6501a8;                                        // 0x00650138: b 0x6501a8
    *(uint16_t*)((s0) + 0xc5e) = v1;                            // 0x0065013c: sh $v1, 0xc5e($s0)
label_0x650140:
    *(uint16_t*)((s0) + 0xc5e) = 0;                             // 0x00650140: sh $zero, 0xc5e($s0)
    at = 0x49 << 16;                                            // 0x00650144: lui $at, 0x49
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00650148: sh $zero, 0xc($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0065014c: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00650150: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x650184;                          // 0x00650154: bne $v1, $v0, 0x650184
    v1 = 2;                                                     // 0x00650158: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x0065015c: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x00650160: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00650164: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00650168: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0065016c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650170: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650174: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650178: sb $zero, 0xb($s0)
    goto label_0x6501a0;                                        // 0x0065017c: b 0x6501a0
    /* nop */                                                   // 0x00650180: nop 
label_0x650184:
    v0 = 1;                                                     // 0x00650184: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00650188: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0065018c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00650190: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650194: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650198: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0065019c: sb $zero, 0xb($s0)
label_0x6501a0:
    goto label_0x6502c0;                                        // 0x006501a0: b 0x6502c0
    /* nop */                                                   // 0x006501a4: nop 
label_0x6501a8:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006501a8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006501ac: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006501b0: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006501b4: lh $v1, 0xc($s0)
    if (v1 == 0) goto label_0x6502c0;                           // 0x006501b8: beqz $v1, 0x6502c0
    /* nop */                                                   // 0x006501bc: nop 
    v1 = v1 + -1;                                               // 0x006501c0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006501c4: sh $v1, 0xc($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006501c8: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xc5e);                             // 0x006501cc: lh $v1, 0xc5e($s0)
    v1 = a0 + v1;                                               // 0x006501d0: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006501d4: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006501d8: lh $v1, 0xc($s0)
    if (v1 != 0) goto label_0x6502c0;                           // 0x006501dc: bnez $v1, 0x6502c0
    at = 0x49 << 16;                                            // 0x006501e0: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006501e4: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006501e8: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x65021c;                          // 0x006501ec: bne $v1, $v0, 0x65021c
    v1 = 2;                                                     // 0x006501f0: addiu $v1, $zero, 2
    v1 = 2;                                                     // 0x006501f4: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x006501f8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006501fc: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00650200: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00650204: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650208: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0065020c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650210: sb $zero, 0xb($s0)
    goto label_0x6502c0;                                        // 0x00650214: b 0x6502c0
    /* nop */                                                   // 0x00650218: nop 
label_0x65021c:
    v0 = 1;                                                     // 0x0065021c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00650220: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00650224: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00650228: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0065022c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650230: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650234: sb $zero, 0xb($s0)
    goto label_0x6502c0;                                        // 0x00650238: b 0x6502c0
    /* nop */                                                   // 0x0065023c: nop 
label_0x650240:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00650240: lh $v1, 0xc($s0)
    if (v1 == 0) goto label_0x6502c0;                           // 0x00650244: beqz $v1, 0x6502c0
    /* nop */                                                   // 0x00650248: nop 
    v1 = v1 + -1;                                               // 0x0065024c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00650250: sh $v1, 0xc($s0)
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00650254: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xc5e);                             // 0x00650258: lh $v1, 0xc5e($s0)
    v1 = a0 + v1;                                               // 0x0065025c: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00650260: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00650264: lh $v1, 0xc($s0)
    if (v1 != 0) goto label_0x6502c0;                           // 0x00650268: bnez $v1, 0x6502c0
    at = 0x49 << 16;                                            // 0x0065026c: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00650270: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00650274: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x6502a4;                          // 0x00650278: bne $v1, $v0, 0x6502a4
    /* nop */                                                   // 0x0065027c: nop 
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x00650280: sb $a1, 8($s0)
    v0 = 1;                                                     // 0x00650284: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00650288: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x0065028c: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00650290: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00650294: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00650298: sb $zero, 0xb($s0)
    goto label_0x6502c0;                                        // 0x0065029c: b 0x6502c0
    /* nop */                                                   // 0x006502a0: nop 
label_0x6502a4:
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x006502a4: sb $a1, 8($s0)
    v0 = 1;                                                     // 0x006502a8: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006502ac: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x006502b0: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006502b4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006502b8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006502bc: sb $zero, 0xb($s0)
label_0x6502c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006502c0: ld $ra, 0x10($sp)
label_0x6502c4:
    s0 = *(vec128_t*)(sp);                                      // 0x006502c4: lq $s0, 0($sp)
    return;                                                     // 0x006502c8: jr $ra
    sp = sp + 0x30;                                             // 0x006502cc: addiu $sp, $sp, 0x30
}