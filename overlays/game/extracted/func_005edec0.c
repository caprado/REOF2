void func_005edec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005edec0: addiu $sp, $sp, -0x20
    v1 = 0xff;                                                  // 0x005edec4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005edec8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005edecc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005eded0: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005eded4: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x005eded8: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005ededc: sw $v1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005edee0: lbu $a2, 0xa($a0)
    at = ((unsigned)a2 < (unsigned)6) ? 1 : 0;                  // 0x005edee4: sltiu $at, $a2, 6
    if (at == 0) goto label_0x5ee16c;                           // 0x005edee8: beqz $at, 0x5ee16c
    s0 = a0;                                                    // 0x005edeec: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x005edef0: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x005edef4: sll $v1, $a2, 2
    a1 = 0x00752960;  // a1 + 0x2960                            // 0x005edef8: addiu $a1, $a1, 0x2960
    v1 = v1 + a1;                                               // 0x005edefc: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005edf00: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005edf04: jr $v1
    /* nop */                                                   // 0x005edf08: nop 
label_0x5edf0c:
    v0 = a2 + 1;                                                // 0x005edf0c: addiu $v0, $a2, 1
    v1 = 1;                                                     // 0x005edf10: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005edf14: sb $v0, 0xa($s0)
    a1 = 0;                                                     // 0x005edf18: move $a1, $zero
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005edf1c: sb $v1, 1($s0)
    v0 = 0x64;                                                  // 0x005edf20: addiu $v0, $zero, 0x64
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x005edf24: sb $zero, 0xbbb($s0)
    func_005f0c30();  // 5f0c30                                 // 0x005edf28: jal 0x5f0c30
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x005edf2c: sb $v0, 0x199($s0)
    func_0055efb0();  // 55efb0                                 // 0x005edf30: jal 0x55efb0
    a0 = s0;                                                    // 0x005edf34: move $a0, $s0
    goto label_0x5ee170;                                        // 0x005edf38: b 0x5ee170
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005edf3c: ld $ra, 0x10($sp)
label_0x5edf40:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005edf40: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005edf44: lui $v0, 0x76
    v0 = 0x0076065e;  // v0 + 0x65e                             // 0x005edf48: addiu $v0, $v0, 0x65e
    v1 = a1 << 1;                                               // 0x005edf4c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005edf50: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x005edf54: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005edf58: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005edf5c: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x5edfc4;                           // 0x005edf60: beqz $v0, 0x5edfc4
    v0 = a2 + 1;                                                // 0x005edf64: addiu $v0, $a2, 1
    v1 = 0x76 << 16;                                            // 0x005edf68: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005edf6c: sb $v0, 0xa($s0)
    v1 = 0x00760671;  // v1 + 0x671                             // 0x005edf70: addiu $v1, $v1, 0x671
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005edf74: lbu $a3, 0xbb0($s0)
    a1 = 0x32;                                                  // 0x005edf78: addiu $a1, $zero, 0x32
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005edf7c: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x005edf80: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005edf84: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x005edf88: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x005edf8c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x005edf90: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x005edf94: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005edf98: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x005edf9c: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x005edfa0: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x005edfa4: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005edfa8: div $zero, $v1, $v0
    /* nop */                                                   // 0x005edfac: nop 
    /* nop */                                                   // 0x005edfb0: nop 
    v0 = lo;                                                    // 0x005edfb4: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005edfb8: sh $v0, 0xe($s0)
    func_0057b350();  // 57b350                                 // 0x005edfbc: jal 0x57b350
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x005edfc0: sb $zero, 0xc48($s0)
label_0x5edfc4:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005edfc4: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005edfc8: jal 0x55eb00
    a0 = s0;                                                    // 0x005edfcc: move $a0, $s0
    goto label_0x5ee16c;                                        // 0x005edfd0: b 0x5ee16c
    /* nop */                                                   // 0x005edfd4: nop 
label_0x5edfd8:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005edfd8: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005edfdc: jal 0x55eb00
    /* nop */                                                   // 0x005edfe0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005edfe4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005edfe8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005edfec: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005edff0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005edff4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5ee16c;                            // 0x005edff8: bgtz $v1, 0x5ee16c
    /* nop */                                                   // 0x005edffc: nop 
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee000: lbu $a3, 0xa($s0)
    a2 = 0x1e;                                                  // 0x005ee004: addiu $a2, $zero, 0x1e
    v1 = 1;                                                     // 0x005ee008: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005ee00c: addiu $v0, $zero, 0xff
    a0 = s0;                                                    // 0x005ee010: move $a0, $s0
    a1 = 0x19;                                                  // 0x005ee014: addiu $a1, $zero, 0x19
    a3 = a3 + 1;                                                // 0x005ee018: addiu $a3, $a3, 1
    *(uint8_t*)((s0) + 0xa) = a3;                               // 0x005ee01c: sb $a3, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = a2;                              // 0x005ee020: sh $a2, 0xe($s0)
    *(uint8_t*)((s0) + 0xcba) = v1;                             // 0x005ee024: sb $v1, 0xcba($s0)
    func_005f0c30();  // 5f0c30                                 // 0x005ee028: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xcbb) = v0;                             // 0x005ee02c: sb $v0, 0xcbb($s0)
    goto label_0x5ee16c;                                        // 0x005ee030: b 0x5ee16c
    /* nop */                                                   // 0x005ee034: nop 
label_0x5ee038:
    v1 = *(uint8_t*)((s0) + 0xcbb);                             // 0x005ee038: lbu $v1, 0xcbb($s0)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x005ee03c: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x5ee050;                           // 0x005ee040: bnez $v0, 0x5ee050
    v0 = v1 + -3;                                               // 0x005ee044: addiu $v0, $v1, -3
    goto label_0x5ee054;                                        // 0x005ee048: b 0x5ee054
    *(uint8_t*)((s0) + 0xcbb) = v0;                             // 0x005ee04c: sb $v0, 0xcbb($s0)
label_0x5ee050:
    *(uint8_t*)((s0) + 0xcbb) = 0;                              // 0x005ee050: sb $zero, 0xcbb($s0)
label_0x5ee054:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005ee054: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005ee058: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005ee05c: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ee060: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ee064: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5ee080;                            // 0x005ee068: bgtz $v0, 0x5ee080
    v0 = 0x3f80 << 16;                                          // 0x005ee06c: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee070: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005ee074: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee078: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x005ee07c: lui $v0, 0x3f80
label_0x5ee080:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee080: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee084: jal 0x55eb00
    a0 = s0;                                                    // 0x005ee088: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ee08c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ee090: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ee16c;                           // 0x005ee094: blez $v1, 0x5ee16c
    /* nop */                                                   // 0x005ee098: nop 
    v0 = 5;                                                     // 0x005ee09c: addiu $v0, $zero, 5
    v1 = -1;                                                    // 0x005ee0a0: addiu $v1, $zero, -1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005ee0a4: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005ee0a8: move $a0, $s0
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x005ee0ac: sb $zero, 0xf5($s0)
    v0 = 0xff;                                                  // 0x005ee0b0: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xcba) = v1;                             // 0x005ee0b4: sb $v1, 0xcba($s0)
    a1 = 0x18;                                                  // 0x005ee0b8: addiu $a1, $zero, 0x18
    func_005f0c30();  // 5f0c30                                 // 0x005ee0bc: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xcbb) = v0;                             // 0x005ee0c0: sb $v0, 0xcbb($s0)
    goto label_0x5ee16c;                                        // 0x005ee0c4: b 0x5ee16c
    /* nop */                                                   // 0x005ee0c8: nop 
label_0x5ee0cc:
    v1 = *(uint8_t*)((s0) + 0xcbb);                             // 0x005ee0cc: lbu $v1, 0xcbb($s0)
    v0 = (v1 < 0x3c) ? 1 : 0;                                   // 0x005ee0d0: slti $v0, $v1, 0x3c
    if (v0 != 0) goto label_0x5ee0e4;                           // 0x005ee0d4: bnez $v0, 0x5ee0e4
    v0 = v1 + -0x3c;                                            // 0x005ee0d8: addiu $v0, $v1, -0x3c
    goto label_0x5ee0e8;                                        // 0x005ee0dc: b 0x5ee0e8
    *(uint8_t*)((s0) + 0xcbb) = v0;                             // 0x005ee0e0: sb $v0, 0xcbb($s0)
label_0x5ee0e4:
    *(uint8_t*)((s0) + 0xcbb) = 0;                              // 0x005ee0e4: sb $zero, 0xcbb($s0)
label_0x5ee0e8:
    v0 = 0x3f80 << 16;                                          // 0x005ee0e8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee0ec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee0f0: jal 0x55eb00
    a0 = s0;                                                    // 0x005ee0f4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ee0f8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ee0fc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ee16c;                           // 0x005ee100: blez $v1, 0x5ee16c
    /* nop */                                                   // 0x005ee104: nop 
    a2 = *(uint8_t*)((s0) + 0xa);                               // 0x005ee108: lbu $a2, 0xa($s0)
    v1 = -1;                                                    // 0x005ee10c: addiu $v1, $zero, -1
    v0 = 0xff;                                                  // 0x005ee110: addiu $v0, $zero, 0xff
    a0 = s0;                                                    // 0x005ee114: move $a0, $s0
    a1 = 0x18;                                                  // 0x005ee118: addiu $a1, $zero, 0x18
    a2 = a2 + 1;                                                // 0x005ee11c: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x005ee120: sb $a2, 0xa($s0)
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x005ee124: sb $zero, 0xf5($s0)
    *(uint8_t*)((s0) + 0xcba) = v1;                             // 0x005ee128: sb $v1, 0xcba($s0)
    func_005f0c30();  // 5f0c30                                 // 0x005ee12c: jal 0x5f0c30
    *(uint8_t*)((s0) + 0xcbb) = v0;                             // 0x005ee130: sb $v0, 0xcbb($s0)
    func_006cc840();  // 6cc840                                 // 0x005ee134: jal 0x6cc840
    a0 = s0;                                                    // 0x005ee138: move $a0, $s0
    goto label_0x5ee16c;                                        // 0x005ee13c: b 0x5ee16c
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x005ee140: sb $v0, 0x199($s0)
label_0x5ee144:
    v0 = 0x3f80 << 16;                                          // 0x005ee144: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005ee148: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005ee14c: jal 0x55eb00
    /* nop */                                                   // 0x005ee150: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005ee154: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ee158: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5ee16c;                           // 0x005ee15c: blez $v1, 0x5ee16c
    a0 = s0;                                                    // 0x005ee160: move $a0, $s0
    func_005f05b0();  // 5f05b0                                 // 0x005ee164: jal 0x5f05b0
    /* nop */                                                   // 0x005ee168: nop 
label_0x5ee16c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ee16c: ld $ra, 0x10($sp)
label_0x5ee170:
    s0 = *(vec128_t*)(sp);                                      // 0x005ee170: lq $s0, 0($sp)
    return;                                                     // 0x005ee174: jr $ra
    sp = sp + 0x20;                                             // 0x005ee178: addiu $sp, $sp, 0x20
}