void func_0062af50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0062af50: addiu $sp, $sp, -0x30
    a1 = 0xff;                                                  // 0x0062af54: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062af58: sd $ra, 0x10($sp)
    v1 = 0xa;                                                   // 0x0062af5c: addiu $v1, $zero, 0xa
    *(vec128_t*)(sp) = s0;                                      // 0x0062af60: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0062af64: sb $a1, 0x32($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0062af68: lhu $a1, 0x546($a0)
    a1 = a1 | 0xc;                                              // 0x0062af6c: ori $a1, $a1, 0xc
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0062af70: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062af74: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62b148;                          // 0x0062af78: beq $a1, $v1, 0x62b148
    s0 = a0;                                                    // 0x0062af7c: move $s0, $a0
    v1 = 3;                                                     // 0x0062af80: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x62b120;                          // 0x0062af84: beq $a1, $v1, 0x62b120
    v1 = 2;                                                     // 0x0062af88: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x62b108;                          // 0x0062af8c: beq $a1, $v1, 0x62b108
    a3 = 1;                                                     // 0x0062af90: addiu $a3, $zero, 1
    if (a1 == a3) goto label_0x62b0c8;                          // 0x0062af94: beq $a1, $a3, 0x62b0c8
    /* nop */                                                   // 0x0062af98: nop 
    if (a1 == 0) goto label_0x62afac;                           // 0x0062af9c: beqz $a1, 0x62afac
    v1 = a1 + 1;                                                // 0x0062afa0: addiu $v1, $a1, 1
    goto label_0x62b150;                                        // 0x0062afa4: b 0x62b150
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062afa8: ld $ra, 0x10($sp)
label_0x62afac:
    v0 = 0x76 << 16;                                            // 0x0062afac: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062afb0: sb $v1, 0xa($s0)
    v0 = 0x00760669;  // v0 + 0x669                             // 0x0062afb4: addiu $v0, $v0, 0x669
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062afb8: lbu $a2, 0xbb0($s0)
    a1 = 0x34;                                                  // 0x0062afbc: addiu $a1, $zero, 0x34
    v1 = a2 << 1;                                               // 0x0062afc0: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0062afc4: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0062afc8: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062afcc: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0062afd0: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x0062afd4: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x0062afd8: move $a0, $s0
    func_00630a40();  // 630a40                                 // 0x0062afdc: jal 0x630a40
    a1 = 0x2f;                                                  // 0x0062afe0: addiu $a1, $zero, 0x2f
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062afe4: lbu $v0, -0x5f20($gp)
    v1 = 0xb4;                                                  // 0x0062afe8: addiu $v1, $zero, 0xb4
    a0 = s0;                                                    // 0x0062afec: move $a0, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0062aff0: div $zero, $v1, $v0
    /* nop */                                                   // 0x0062aff4: nop 
    /* nop */                                                   // 0x0062aff8: nop 
    v0 = lo;                                                    // 0x0062affc: mflo $v0
    func_00613780();  // 613780                                 // 0x0062b000: jal 0x613780
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0062b004: sh $v0, 0x12($s0)
    a1 = 0x72 << 16;                                            // 0x0062b008: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x0062b00c: lui $v0, 0x4780
    a1 = 0x0071f728;  // a1 + -0x8d8                            // 0x0062b010: addiu $a1, $a1, -0x8d8
    a0 = sp + 0x20;                                             // 0x0062b014: addiu $a0, $sp, 0x20
    v1 = g_0071f728;  // Global at 0x0071f728                   // 0x0062b018: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x0062b01c: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062b020: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x0062b024: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0062b028: swc1 $f1, 8($a0)
    FPU_F3 = *(float*)((sp) + 0x28);  // Load float             // 0x0062b02c: lwc1 $f3, 0x28($sp)
    FPU_F2 = *(float*)((s0) + 0xbc);  // Load float             // 0x0062b030: lwc1 $f2, 0xbc($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062b034: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0062b038: mul.s $f2, $f3, $f2
    *(float*)((sp) + 0x28) = FPU_F2;  // Store float            // 0x0062b03c: swc1 $f2, 0x28($sp)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0062b040: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062b044: mtc1 $v0, $f2
    /* nop */                                                   // 0x0062b048: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062b04c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062b050: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062b054: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062b058: nop 
    /* nop */                                                   // 0x0062b05c: nop 
    func_00191970();  // 191970                                 // 0x0062b060: jal 0x191970
    /* nop */                                                   // 0x0062b064: nop 
    a0 = sp + 0x20;                                             // 0x0062b068: addiu $a0, $sp, 0x20
    a2 = s0 + 0x38;                                             // 0x0062b06c: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x0062b070: jal 0x3434f0
    a1 = a0;                                                    // 0x0062b074: move $a1, $a0
    func_005b3980();  // 5b3980                                 // 0x0062b078: jal 0x5b3980
    a0 = sp + 0x20;                                             // 0x0062b07c: addiu $a0, $sp, 0x20
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062b080: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0062b084: lui $v1, 0x76
    v1 = 0x00760670;  // v1 + 0x670                             // 0x0062b088: addiu $v1, $v1, 0x670
    a0 = a1 << 1;                                               // 0x0062b08c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0062b090: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0062b094: sll $a0, $a0, 5
    a1 = v1 + a0;                                               // 0x0062b098: addu $a1, $v1, $a0
    v1 = *(uint8_t*)(a1);                                       // 0x0062b09c: lbu $v1, 0($a1)
    at = (v1 < 3) ? 1 : 0;                                      // 0x0062b0a0: slti $at, $v1, 3
    if (at == 0) goto label_0x62b14c;                           // 0x0062b0a4: beqz $at, 0x62b14c
    /* nop */                                                   // 0x0062b0a8: nop 
    v0 = v1 + 1;                                                // 0x0062b0ac: addiu $v0, $v1, 1
    a0 = s0;                                                    // 0x0062b0b0: move $a0, $s0
    *(uint8_t*)(a1) = v0;                                       // 0x0062b0b4: sb $v0, 0($a1)
    func_0057b350();  // 57b350                                 // 0x0062b0b8: jal 0x57b350
    a1 = 0x39;                                                  // 0x0062b0bc: addiu $a1, $zero, 0x39
    goto label_0x62b14c;                                        // 0x0062b0c0: b 0x62b14c
    /* nop */                                                   // 0x0062b0c4: nop 
label_0x62b0c8:
    v0 = 0x3f80 << 16;                                          // 0x0062b0c8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062b0cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062b0d0: jal 0x55eb00
    /* nop */                                                   // 0x0062b0d4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062b0d8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062b0dc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62b14c;                           // 0x0062b0e0: blez $v1, 0x62b14c
    a0 = s0;                                                    // 0x0062b0e4: move $a0, $s0
    func_00613780();  // 613780                                 // 0x0062b0e8: jal 0x613780
    /* nop */                                                   // 0x0062b0ec: nop 
    a0 = s0;                                                    // 0x0062b0f0: move $a0, $s0
    a1 = 1;                                                     // 0x0062b0f4: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x0062b0f8: jal 0x62e320
    a2 = 2;                                                     // 0x0062b0fc: addiu $a2, $zero, 2
    goto label_0x62b14c;                                        // 0x0062b100: b 0x62b14c
    /* nop */                                                   // 0x0062b104: nop 
label_0x62b108:
    v0 = a1 + 1;                                                // 0x0062b108: addiu $v0, $a1, 1
    a1 = 6;                                                     // 0x0062b10c: addiu $a1, $zero, 6
    func_00630a40();  // 630a40                                 // 0x0062b110: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062b114: sb $v0, 0xa($s0)
    goto label_0x62b14c;                                        // 0x0062b118: b 0x62b14c
    /* nop */                                                   // 0x0062b11c: nop 
label_0x62b120:
    v0 = 0x3f80 << 16;                                          // 0x0062b120: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062b124: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062b128: jal 0x55eb00
    /* nop */                                                   // 0x0062b12c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062b130: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062b134: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62b14c;                           // 0x0062b138: blez $v1, 0x62b14c
    /* nop */                                                   // 0x0062b13c: nop 
    goto label_0x62b14c;                                        // 0x0062b140: b 0x62b14c
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062b144: sb $zero, 0xa($s0)
label_0x62b148:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0062b148: sb $zero, 0xa($s0)
label_0x62b14c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062b14c: ld $ra, 0x10($sp)
label_0x62b150:
    s0 = *(vec128_t*)(sp);                                      // 0x0062b150: lq $s0, 0($sp)
    return;                                                     // 0x0062b154: jr $ra
    sp = sp + 0x30;                                             // 0x0062b158: addiu $sp, $sp, 0x30
}