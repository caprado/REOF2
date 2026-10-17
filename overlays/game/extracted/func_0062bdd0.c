void func_0062bdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0062bdd0: addiu $sp, $sp, -0x40
    v1 = 4;                                                     // 0x0062bdd4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062bdd8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062bddc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062bde0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62c240;                          // 0x0062bde4: beq $a1, $v1, 0x62c240
    s0 = a0;                                                    // 0x0062bde8: move $s0, $a0
    v1 = 3;                                                     // 0x0062bdec: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x62c220;                          // 0x0062bdf0: beq $a1, $v1, 0x62c220
    v1 = 2;                                                     // 0x0062bdf4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x62bfdc;                          // 0x0062bdf8: beq $a1, $v1, 0x62bfdc
    /* nop */                                                   // 0x0062bdfc: nop 
    v1 = 1;                                                     // 0x0062be00: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62be88;                          // 0x0062be04: beq $a1, $v1, 0x62be88
    /* nop */                                                   // 0x0062be08: nop 
    if (a1 == 0) goto label_0x62be1c;                           // 0x0062be0c: beqz $a1, 0x62be1c
    /* nop */                                                   // 0x0062be10: nop 
    goto label_0x62c26c;                                        // 0x0062be14: b 0x62c26c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062be18: ld $ra, 0x10($sp)
label_0x62be1c:
    v0 = a1 + 1;                                                // 0x0062be1c: addiu $v0, $a1, 1
    a1 = 0x13;                                                  // 0x0062be20: addiu $a1, $zero, 0x13
    func_00630a40();  // 630a40                                 // 0x0062be24: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062be28: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062be2c: jal 0x55efb0
    a0 = s0;                                                    // 0x0062be30: move $a0, $s0
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0062be34: sb $zero, 0xb36($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0062be38: sh $zero, 0xc($s0)
    FPU_F0 = *(float*)((s0) + 0x1ec);  // Load float            // 0x0062be3c: lwc1 $f0, 0x1ec($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062be40: lbu $a0, -0x5f20($gp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0062be44: lh $v1, 0xe($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0062be48: cvt.w.s $f0, $f0
    a0 = (int64_t)a0 << 0x30;                                   // 0x0062be4c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062be50: dsra32 $a0, $a0, 0x10
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0062be54: mfc1 $a1, $f0
    /* nop */                                                   // 0x0062be58: nop 
    a1 = (int64_t)a1 << 0x30;                                   // 0x0062be5c: dsll32 $a1, $a1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0062be60: dsra32 $a1, $a1, 0x10
    lo = a1 / a0; hi = a1 % a0;                                 // 0x0062be64: div $zero, $a1, $a0
    /* nop */                                                   // 0x0062be68: nop 
    /* nop */                                                   // 0x0062be6c: nop 
    a0 = lo;                                                    // 0x0062be70: mflo $a0
    a0 = (int64_t)a0 << 0x30;                                   // 0x0062be74: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062be78: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x0062be7c: addu $v1, $v1, $a0
    goto label_0x62c268;                                        // 0x0062be80: b 0x62c268
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0062be84: sh $v1, 0xe($s0)
label_0x62be88:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062be88: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062be8c: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062be90: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062be94: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062be98: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62bfc8;                           // 0x0062be9c: bgez $v0, 0x62bfc8
    v0 = 0x3f80 << 16;                                          // 0x0062bea0: lui $v0, 0x3f80
    v1 = sp + 0x30;                                             // 0x0062bea4: addiu $v1, $sp, 0x30
    if (v1 == 0) goto label_0x62becc;                           // 0x0062bea8: beqz $v1, 0x62becc
    v0 = 0xc;                                                   // 0x0062beac: addiu $v0, $zero, 0xc
label_0x62beb0:
    *(uint8_t*)(v1) = 0;                                        // 0x0062beb0: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0062beb4: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0062beb8: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0062bebc: nop 
    /* nop */                                                   // 0x0062bec0: nop 
    if (v0 != 0) goto label_0x62beb0;                           // 0x0062bec4: bnez $v0, 0x62beb0
    /* nop */                                                   // 0x0062bec8: nop 
label_0x62becc:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0062becc: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0062bed0: move $a0, $s0
    a1 = 0x14;                                                  // 0x0062bed4: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x0062bed8: addiu $v0, $v0, 1
    func_00630a40();  // 630a40                                 // 0x0062bedc: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062bee0: sb $v0, 0xa($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062bee4: lbu $a0, -0x5f20($gp)
    v1 = 0x16;                                                  // 0x0062bee8: addiu $v1, $zero, 0x16
    v0 = 0x417a << 16;                                          // 0x0062beec: lui $v0, 0x417a
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0062bef0: mtc1 $v0, $f1
    lo = v1 / a0; hi = v1 % a0;                                 // 0x0062bef4: div $zero, $v1, $a0
    /* nop */                                                   // 0x0062bef8: nop 
    /* nop */                                                   // 0x0062befc: nop 
    v0 = lo;                                                    // 0x0062bf00: mflo $v0
    if (a0 < 0) goto label_0x62bf18;                            // 0x0062bf04: bltz $a0, 0x62bf18
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062bf08: sh $v0, 0xc($s0)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0062bf0c: mtc1 $a0, $f0
    goto label_0x62bf34;                                        // 0x0062bf10: b 0x62bf34
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062bf14: cvt.s.w $f0, $f0
label_0x62bf18:
    v1 = (unsigned)a0 >> 1;                                     // 0x0062bf18: srl $v1, $a0, 1
    v0 = a0 & 1;                                                // 0x0062bf1c: andi $v0, $a0, 1
    v1 = v1 | v0;                                               // 0x0062bf20: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062bf24: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062bf28: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062bf2c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0062bf30: add.s $f0, $f0, $f0
label_0x62bf34:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0062bf34: mul.s $f0, $f1, $f0
    v0 = 0x4780 << 16;                                          // 0x0062bf38: lui $v0, 0x4780
    a0 = sp + 0x30;                                             // 0x0062bf3c: addiu $a0, $sp, 0x30
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x0062bf40: swc1 $f0, 0x38($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062bf44: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062bf48: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0062bf4c: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062bf50: mtc1 $v0, $f2
    /* nop */                                                   // 0x0062bf54: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062bf58: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062bf5c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062bf60: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062bf64: nop 
    /* nop */                                                   // 0x0062bf68: nop 
    func_00191970();  // 191970                                 // 0x0062bf6c: jal 0x191970
    /* nop */                                                   // 0x0062bf70: nop 
    v0 = sp + 0x30;                                             // 0x0062bf74: addiu $v0, $sp, 0x30
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0062bf78: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0062bf7c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0062bf80: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xa8) = FPU_F2;  // Store float            // 0x0062bf84: swc1 $f2, 0xa8($s0)
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x0062bf88: swc1 $f1, 0xac($s0)
    *(float*)((s0) + 0xb0) = FPU_F0;  // Store float            // 0x0062bf8c: swc1 $f0, 0xb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062bf90: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x62bfa8;                            // 0x0062bf94: bltz $v0, 0x62bfa8
    v1 = (unsigned)v0 >> 1;                                     // 0x0062bf98: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062bf9c: mtc1 $v0, $f0
    goto label_0x62bfc0;                                        // 0x0062bfa0: b 0x62bfc0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062bfa4: cvt.s.w $f0, $f0
label_0x62bfa8:
    v0 = v0 & 1;                                                // 0x0062bfa8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0062bfac: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062bfb0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062bfb4: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062bfb8: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0062bfbc: add.s $f0, $f0, $f0
label_0x62bfc0:
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0062bfc0: swc1 $f0, 0xd0($s0)
    v0 = 0x3f80 << 16;                                          // 0x0062bfc4: lui $v0, 0x3f80
label_0x62bfc8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062bfc8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062bfcc: jal 0x55eb00
    a0 = s0;                                                    // 0x0062bfd0: move $a0, $s0
    goto label_0x62c268;                                        // 0x0062bfd4: b 0x62c268
    /* nop */                                                   // 0x0062bfd8: nop 
label_0x62bfdc:
    v0 = 1;                                                     // 0x0062bfdc: addiu $v0, $zero, 1
    a0 = s0 + 0x38;                                             // 0x0062bfe0: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0xbbd) = v0;                             // 0x0062bfe4: sb $v0, 0xbbd($s0)
    a1 = a0;                                                    // 0x0062bfe8: move $a1, $a0
    func_003434f0();  // 3434f0                                 // 0x0062bfec: jal 0x3434f0
    a2 = s0 + 0xa8;                                             // 0x0062bff0: addiu $a2, $s0, 0xa8
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0062bff4: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x0062bff8: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062bffc: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062c000: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062c004: dsra32 $v0, $v0, 0x10
    if (v0 <= 0) goto label_0x62c0b4;                           // 0x0062c008: blez $v0, 0x62c0b4
    a0 = 0x72 << 16;                                            // 0x0062c00c: lui $a0, 0x72
    a1 = sp + 0x20;                                             // 0x0062c010: addiu $a1, $sp, 0x20
    a0 = 0x0071f748;  // a0 + -0x8b8                            // 0x0062c014: addiu $a0, $a0, -0x8b8
    v0 = 1;                                                     // 0x0062c018: addiu $v0, $zero, 1
    v1 = g_0071f748;  // Global at 0x0071f748                   // 0x0062c01c: ld $v1, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0062c020: lwc1 $f0, 8($a0)
    *(uint64_t*)(a1) = v1;                                      // 0x0062c024: sd $v1, 0($a1)
    a0 = s0 + 0xd18;                                            // 0x0062c028: addiu $a0, $s0, 0xd18
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0062c02c: swc1 $f0, 8($a1)
    *(uint8_t*)((s0) + 0xc9e) = v0;                             // 0x0062c030: sb $v0, 0xc9e($s0)
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x0062c034: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0xac);  // Load float             // 0x0062c038: lwc1 $f0, 0xac($s0)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0062c03c: sub.s $f0, $f0, $f1
    *(float*)((s0) + 0xac) = FPU_F0;  // Store float            // 0x0062c040: swc1 $f0, 0xac($s0)
    FPU_F1 = *(float*)((s0) + 0xd1c);  // Load float            // 0x0062c044: lwc1 $f1, 0xd1c($s0)
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x0062c048: lwc1 $f0, -0x7f40($gp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062c04c: add.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0062c050: jal 0x191b30
    *(float*)((s0) + 0xd1c) = FPU_F0;  // Store float           // 0x0062c054: swc1 $f0, 0xd1c($s0)
    a0 = s0 + 0xd30;                                            // 0x0062c058: addiu $a0, $s0, 0xd30
    a1 = s0 + 0xd18;                                            // 0x0062c05c: addiu $a1, $s0, 0xd18
    func_0057c820();  // 57c820                                 // 0x0062c060: jal 0x57c820
    a2 = 1;                                                     // 0x0062c064: addiu $a2, $zero, 1
    a0 = sp + 0x20;                                             // 0x0062c068: addiu $a0, $sp, 0x20
    a2 = s0 + 0x38;                                             // 0x0062c06c: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x0062c070: jal 0x3434f0
    a1 = a0;                                                    // 0x0062c074: move $a1, $a0
    a0 = s0;                                                    // 0x0062c078: move $a0, $s0
    func_00630d70();  // 630d70                                 // 0x0062c07c: jal 0x630d70
    a1 = sp + 0x20;                                             // 0x0062c080: addiu $a1, $sp, 0x20
    v1 = (int64_t)v0 << 0x30;                                   // 0x0062c084: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x0062c088: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062c08c: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062c090: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0062c094: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0062c098: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0062c09c: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062c0a0: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0062c0a4: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0062c0a8: addu $v0, $v1, $v0
    goto label_0x62c0e4;                                        // 0x0062c0ac: b 0x62c0e4
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062c0b0: sh $v0, 0x92($s0)
label_0x62c0b4:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0062c0b4: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x62c0e4;                           // 0x0062c0b8: bnez $v0, 0x62c0e4
    /* nop */                                                   // 0x0062c0bc: nop 
    *(uint32_t*)((s0) + 0xac) = 0;                              // 0x0062c0c0: sw $zero, 0xac($s0)
    v0 = 0x432e << 16;                                          // 0x0062c0c4: lui $v0, 0x432e
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0062c0c8: sb $zero, 0xbbb($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062c0cc: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062c0d0: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062c0d4: lwc1 $f1, 0xd40($s0)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0062c0d8: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0062c0dc: div.s $f0, $f1, $f0
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x0062c0e0: swc1 $f0, 0xc5c($s0)
label_0x62c0e4:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0062c0e4: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x62c14c;                           // 0x0062c0e8: bnez $v0, 0x62c14c
    FPU_F2 = *(float*)((s0) + 0x170);  // Load float            // 0x0062c0ec: lwc1 $f2, 0x170($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0062c0f0: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4180 << 16;                                          // 0x0062c0f4: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062c0f8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0062c0fc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062c100: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x62c14c;                         // 0x0062c104: bc1f 0x62c14c
    /* nop */                                                   // 0x0062c108: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062c10c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e24);  // Load float          // 0x0062c110: lwc1 $f0, -0x7e24($gp)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0062c114: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062c118: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x62c14c;                          // 0x0062c11c: bc1t 0x62c14c
    /* nop */                                                   // 0x0062c120: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0062c124: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0062c128: move $a0, $s0
    a1 = 0x19;                                                  // 0x0062c12c: addiu $a1, $zero, 0x19
    a2 = 1;                                                     // 0x0062c130: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0062c134: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0062c138: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0062c13c: sb $v0, 0x115($s0)
    v0 = 1;                                                     // 0x0062c140: addiu $v0, $zero, 1
    goto label_0x62c18c;                                        // 0x0062c144: b 0x62c18c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0062c148: sh $v0, 0xc($s0)
label_0x62c14c:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0062c14c: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4180 << 16;                                          // 0x0062c150: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062c154: mtc1 $v0, $f0
    /* nop */                                                   // 0x0062c158: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062c15c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x62c18c;                          // 0x0062c160: bc1t 0x62c18c
    /* nop */                                                   // 0x0062c164: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062c168: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((gp) + -0x7e24);  // Load float          // 0x0062c16c: lwc1 $f0, -0x7e24($gp)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0062c170: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0062c174: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x62c18c;                         // 0x0062c178: bc1f 0x62c18c
    /* nop */                                                   // 0x0062c17c: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0062c180: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x0062c184: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0062c188: sb $v0, 0x115($s0)
label_0x62c18c:
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x0062c18c: lbu $v1, 0xb36($s0)
    v0 = 1;                                                     // 0x0062c190: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x62c1e8;                          // 0x0062c194: bne $v1, $v0, 0x62c1e8
    v0 = 0x3f80 << 16;                                          // 0x0062c198: lui $v0, 0x3f80
    func_0057e600();  // 57e600                                 // 0x0062c19c: jal 0x57e600
    a0 = s0;                                                    // 0x0062c1a0: move $a0, $s0
    if (v0 == 0) goto label_0x62c1e4;                           // 0x0062c1a4: beqz $v0, 0x62c1e4
    /* nop */                                                   // 0x0062c1a8: nop 
    a1 = *(int32_t*)((s0) + 0x24);                              // 0x0062c1ac: lw $a1, 0x24($s0)
    a0 = s0;                                                    // 0x0062c1b0: move $a0, $s0
    func_00632c30();  // 632c30                                 // 0x0062c1b4: jal 0x632c30
    a2 = 0;                                                     // 0x0062c1b8: move $a2, $zero
    *(uint8_t*)((s0) + 0xb37) = v0;                             // 0x0062c1bc: sb $v0, 0xb37($s0)
    a0 = s0;                                                    // 0x0062c1c0: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0062c1c4: lw $v0, 0xcb0($s0)
    a1 = 2;                                                     // 0x0062c1c8: addiu $a1, $zero, 2
    a2 = 3;                                                     // 0x0062c1cc: addiu $a2, $zero, 3
    v0 = v0 | 0x2000;                                           // 0x0062c1d0: ori $v0, $v0, 0x2000
    func_0062e320();  // 62e320                                 // 0x0062c1d4: jal 0x62e320
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0062c1d8: sw $v0, 0xcb0($s0)
    goto label_0x62c268;                                        // 0x0062c1dc: b 0x62c268
    /* nop */                                                   // 0x0062c1e0: nop 
label_0x62c1e4:
    v0 = 0x3f80 << 16;                                          // 0x0062c1e4: lui $v0, 0x3f80
label_0x62c1e8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c1e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c1ec: jal 0x55eb00
    a0 = s0;                                                    // 0x0062c1f0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c1f4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c1f8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62c268;                           // 0x0062c1fc: blez $v1, 0x62c268
    /* nop */                                                   // 0x0062c200: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062c204: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0062c208: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062c20c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0062c210: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0062c214: ori $v1, $v1, 1
    goto label_0x62c268;                                        // 0x0062c218: b 0x62c268
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0062c21c: sb $v1, 0x115($s0)
label_0x62c220:
    v0 = a1 + 1;                                                // 0x0062c220: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062c224: sb $v0, 0xa($s0)
    a1 = 0x15;                                                  // 0x0062c228: addiu $a1, $zero, 0x15
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062c22c: lwc1 $f0, 0xd40($s0)
    func_00630a40();  // 630a40                                 // 0x0062c230: jal 0x630a40
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062c234: swc1 $f0, 0x3c($s0)
    goto label_0x62c268;                                        // 0x0062c238: b 0x62c268
    /* nop */                                                   // 0x0062c23c: nop 
label_0x62c240:
    v0 = 0x3f80 << 16;                                          // 0x0062c240: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062c244: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062c248: jal 0x55eb00
    /* nop */                                                   // 0x0062c24c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062c250: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062c254: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62c268;                           // 0x0062c258: blez $v1, 0x62c268
    a0 = s0;                                                    // 0x0062c25c: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062c260: jal 0x62dbe0
    /* nop */                                                   // 0x0062c264: nop 
label_0x62c268:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062c268: ld $ra, 0x10($sp)
label_0x62c26c:
    s0 = *(vec128_t*)(sp);                                      // 0x0062c26c: lq $s0, 0($sp)
    return;                                                     // 0x0062c270: jr $ra
    sp = sp + 0x40;                                             // 0x0062c274: addiu $sp, $sp, 0x40
}