void func_005a1ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a1ea0: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x005a1ea4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a1ea8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a1eac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a1eb0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a1eb4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a1eb8: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a1ebc: lhu $v1, 0x546($a0)
    v1 = v1 | 0x18;                                             // 0x005a1ec0: ori $v1, $v1, 0x18
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a1ec4: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a1ec8: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a1ecc: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a1edc;                           // 0x005a1ed0: beqz $v0, 0x5a1edc
    /* nop */                                                   // 0x005a1ed4: nop 
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x005a1ed8: sb $zero, 0xa($s2)
label_0x5a1edc:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x005a1edc: lbu $a0, 0xa($s2)
    v1 = 2;                                                     // 0x005a1ee0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a20ac;                          // 0x005a1ee4: beq $a0, $v1, 0x5a20ac
    a1 = 1;                                                     // 0x005a1ee8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a2084;                          // 0x005a1eec: beq $a0, $a1, 0x5a2084
    /* nop */                                                   // 0x005a1ef0: nop 
    if (a0 == 0) goto label_0x5a1f04;                           // 0x005a1ef4: beqz $a0, 0x5a1f04
    v1 = a0 + 1;                                                // 0x005a1ef8: addiu $v1, $a0, 1
    goto label_0x5a2110;                                        // 0x005a1efc: b 0x5a2110
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a1f00: ld $ra, 0x30($sp)
label_0x5a1f04:
    v0 = 0x90;                                                  // 0x005a1f04: addiu $v0, $zero, 0x90
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005a1f08: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x005a1f0c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x005a1f10: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x005a1f14: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x005a1f18: sb $a1, 0xd14($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x005a1f1c: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x005a1f20: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x005a1f24: lbu $a0, 0x148($s2)
    s0 = v0;                                                    // 0x005a1f28: move $s0, $v0
    if (s0 != 0) goto label_0x5a1f8c;                           // 0x005a1f2c: bnez $s0, 0x5a1f8c
    a0 = 1;                                                     // 0x005a1f30: addiu $a0, $zero, 1
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x005a1f34: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x005a1f38: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x005a1f3c: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x005a1f40: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x005a1f44: move $a0, $s2
    v1 = a1 & v1;                                               // 0x005a1f48: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x005a1f4c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005a1f50: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005a1f54: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x005a1f58: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x005a1f5c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x005a1f60: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x005a1f64: lui $v0, 0x4120
    a0 = s2;                                                    // 0x005a1f68: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a1f6c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a1f70: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a1f74: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a1f78: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a1f7c: jal 0x55efb0
    a0 = s2;                                                    // 0x005a1f80: move $a0, $s2
    goto label_0x5a210c;                                        // 0x005a1f84: b 0x5a210c
    /* nop */                                                   // 0x005a1f88: nop 
label_0x5a1f8c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005a1f8c: jal 0x1ae5c0
    /* nop */                                                   // 0x005a1f90: nop 
    v0 = v0 & 0xffff;                                           // 0x005a1f94: andi $v0, $v0, 0xffff
    a1 = s0 + 0x38;                                             // 0x005a1f98: addiu $a1, $s0, 0x38
    v0 = v0 & 1;                                                // 0x005a1f9c: andi $v0, $v0, 1
    a0 = s2 + 0x38;                                             // 0x005a1fa0: addiu $a0, $s2, 0x38
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a1fa4: dsll32 $s0, $v0, 0x10
    func_00349ed0();  // 349ed0                                 // 0x005a1fa8: jal 0x349ed0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a1fac: dsra32 $s0, $s0, 0x10
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a1fb0: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a1fb4: lh $v0, 0x92($s2)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a1fb8: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a1fbc: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1fc0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1fc4: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a1fc8: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a1fcc: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a1fd0: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a1fd4: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a1fd8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a1fdc: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a1fe0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a201c;                         // 0x005a1fe4: bc1f 0x5a201c
    /* nop */                                                   // 0x005a1fe8: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a1fec: lbu $v1, 0xbb1($s2)
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005a1ff0: sltu $v0, $zero, $s0
    v0 = v0 ^ 1;                                                // 0x005a1ff4: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a1ff8: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a1ffc: dsra32 $s0, $s0, 0x10
    v0 = s0 & 1;                                                // 0x005a2000: andi $v0, $s0, 1
    v1 = v1 << 1;                                               // 0x005a2004: sll $v1, $v1, 1
    *(uint16_t*)((s2) + 0x92) = s1;                             // 0x005a2008: sh $s1, 0x92($s2)
    v0 = v0 + v1;                                               // 0x005a200c: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a2010: dsll32 $v0, $v0, 0x10
    goto label_0x5a2040;                                        // 0x005a2014: b 0x5a2040
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a2018: dsra32 $v0, $v0, 0x10
label_0x5a201c:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a201c: lbu $v1, 0xbb1($s2)
    v0 = s1 + 0x7fff;                                           // 0x005a2020: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x005a2024: addiu $v0, $v0, 1
    s0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005a2028: sltu $s0, $zero, $s0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a202c: sh $v0, 0x92($s2)
    v0 = v1 << 1;                                               // 0x005a2030: sll $v0, $v1, 1
    v0 = s0 + v0;                                               // 0x005a2034: addu $v0, $s0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a2038: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a203c: dsra32 $v0, $v0, 0x10
label_0x5a2040:
    v1 = 0x4120 << 16;                                          // 0x005a2040: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a2044: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a2048: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a204c: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a2050: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005a2054: move $a0, $s2
    v1 = v0 << 3;                                               // 0x005a2058: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a205c: lui $v0, 0x72
    v0 = 0x007190e0;  // v0 + -0x6f20                           // 0x005a2060: addiu $v0, $v0, -0x6f20
    func_005a4ff0();  // 5a4ff0                                 // 0x005a2064: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a2068: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a206c: jal 0x1b8430
    a0 = s2;                                                    // 0x005a2070: move $a0, $s2
    func_00637370();  // 637370                                 // 0x005a2074: jal 0x637370
    a0 = s2;                                                    // 0x005a2078: move $a0, $s2
    goto label_0x5a210c;                                        // 0x005a207c: b 0x5a210c
    *(uint8_t*)((s2) + 0xb) = s0;                               // 0x005a2080: sb $s0, 0xb($s2)
label_0x5a2084:
    v0 = 0x3f80 << 16;                                          // 0x005a2084: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a2088: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a208c: jal 0x55eb00
    a0 = s2;                                                    // 0x005a2090: move $a0, $s2
    if (v0 == 0) goto label_0x5a210c;                           // 0x005a2094: beqz $v0, 0x5a210c
    /* nop */                                                   // 0x005a2098: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x005a209c: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x005a20a0: addiu $v1, $v1, 1
    goto label_0x5a210c;                                        // 0x005a20a4: b 0x5a210c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005a20a8: sb $v1, 0xa($s2)
label_0x5a20ac:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x005a20ac: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x5a20e0;                           // 0x005a20b0: bnez $v0, 0x5a20e0
    /* nop */                                                   // 0x005a20b4: nop 
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a20b8: lh $v0, 0x92($s2)
    v0 = v0 + 0x4000;                                           // 0x005a20bc: addiu $v0, $v0, 0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a20c0: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x005a20c4: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7e9c);  // Load float         // 0x005a20c8: lwc1 $f12, -0x7e9c($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a20cc: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a20d0: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a20d4: addiu $a0, $v0, 0x40
    goto label_0x5a2104;                                        // 0x005a20d8: b 0x5a2104
    a0 = s2;                                                    // 0x005a20dc: move $a0, $s2
label_0x5a20e0:
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a20e0: lh $v0, 0x92($s2)
    v0 = v0 + -0x4000;                                          // 0x005a20e4: addiu $v0, $v0, -0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a20e8: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x005a20ec: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x005a20f0: lwc1 $f12, -0x7fb8($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a20f4: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a20f8: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a20fc: addiu $a0, $v0, 0x40
    a0 = s2;                                                    // 0x005a2100: move $a0, $s2
label_0x5a2104:
    func_0063c500();  // 63c500                                 // 0x005a2104: jal 0x63c500
    a1 = 1;                                                     // 0x005a2108: addiu $a1, $zero, 1
label_0x5a210c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a210c: ld $ra, 0x30($sp)
label_0x5a2110:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a2110: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a2114: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a2118: lq $s0, 0($sp)
    return;                                                     // 0x005a211c: jr $ra
    sp = sp + 0x40;                                             // 0x005a2120: addiu $sp, $sp, 0x40
}