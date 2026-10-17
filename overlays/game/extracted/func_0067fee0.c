void func_0067fee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067fee0: addiu $sp, $sp, -0x20
    a1 = 5;                                                     // 0x0067fee4: addiu $a1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067fee8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0067feec: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0067fef0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0067fef4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0067fef8: sb $v1, 0x32($a0)
    a1 = 1;                                                     // 0x0067fefc: addiu $a1, $zero, 1
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067ff00: lw $a2, 0xcb0($a0)
    v1 = 2;                                                     // 0x0067ff04: addiu $v1, $zero, 2
    a2 = a2 | 0x201;                                            // 0x0067ff08: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x0067ff0c: sw $a2, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x0067ff10: sb $a1, 0xbbd($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067ff14: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x680024;                          // 0x0067ff18: beq $a2, $v1, 0x680024
    s0 = a0;                                                    // 0x0067ff1c: move $s0, $a0
    if (a2 == a1) goto label_0x67ffc8;                          // 0x0067ff20: beq $a2, $a1, 0x67ffc8
    /* nop */                                                   // 0x0067ff24: nop 
    if (a2 == 0) goto label_0x67ff38;                           // 0x0067ff28: beqz $a2, 0x67ff38
    /* nop */                                                   // 0x0067ff2c: nop 
    goto label_0x680074;                                        // 0x0067ff30: b 0x680074
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ff34: ld $ra, 0x10($sp)
label_0x67ff38:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067ff38: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x0067ff3c: lui $v1, 0x76
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067ff40: lbu $a3, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0067ff44: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x0067ff48: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067ff4c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067ff50: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067ff54: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067ff58: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x680070;                           // 0x0067ff5c: beqz $v1, 0x680070
    /* nop */                                                   // 0x0067ff60: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067ff64: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0067ff68: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067ff6c: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x0067ff70: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ff74: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067ff78: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067ff7c: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067ff80: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067ff84: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067ff88: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067ff8c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067ff90: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067ff94: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067ff98: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067ff9c: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067ffa0: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067ffa4: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067ffa8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067ffac: nop 
    /* nop */                                                   // 0x0067ffb0: nop 
    v0 = lo;                                                    // 0x0067ffb4: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067ffb8: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067ffbc: sh $v0, 0xe($s0)
    goto label_0x680070;                                        // 0x0067ffc0: b 0x680070
    /* nop */                                                   // 0x0067ffc4: nop 
label_0x67ffc8:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067ffc8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067ffcc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067ffd0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067ffd4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067ffd8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x680070;                            // 0x0067ffdc: bgtz $v1, 0x680070
    /* nop */                                                   // 0x0067ffe0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067ffe4: lbu $v1, 0xa($s0)
    v0 = 4;                                                     // 0x0067ffe8: addiu $v0, $zero, 4
    v1 = v1 + 1;                                                // 0x0067ffec: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067fff0: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067fff4: sh $v0, 0xe($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x0067fff8: sb $a1, 1($s0)
    func_005b1f90();  // 5b1f90                                 // 0x0067fffc: jal 0x5b1f90
    a1 = 3;                                                     // 0x00680000: addiu $a1, $zero, 3
    a0 = s0;                                                    // 0x00680004: move $a0, $s0
    a1 = 6;                                                     // 0x00680008: addiu $a1, $zero, 6
    func_00686670();  // 686670                                 // 0x0068000c: jal 0x686670
    a2 = 0;                                                     // 0x00680010: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00680014: jal 0x55efb0
    a0 = s0;                                                    // 0x00680018: move $a0, $s0
    goto label_0x680070;                                        // 0x0068001c: b 0x680070
    /* nop */                                                   // 0x00680020: nop 
label_0x680024:
    v0 = 0x3f80 << 16;                                          // 0x00680024: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00680028: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0068002c: jal 0x55eb00
    /* nop */                                                   // 0x00680030: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00680034: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00680038: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0068003c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x680070;                          // 0x00680040: bne $a0, $v1, 0x680070
    /* nop */                                                   // 0x00680044: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00680048: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0068004c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00680050: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00680054: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00680058: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x680070;                            // 0x0068005c: bgtz $v1, 0x680070
    a0 = s0;                                                    // 0x00680060: move $a0, $s0
    a1 = 4;                                                     // 0x00680064: addiu $a1, $zero, 4
label_0x680068:
    func_00685980();  // 685980                                 // 0x00680068: jal 0x685980
    a2 = 0xc;                                                   // 0x0068006c: addiu $a2, $zero, 0xc
label_0x680070:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680070: ld $ra, 0x10($sp)
label_0x680074:
    s0 = *(vec128_t*)(sp);                                      // 0x00680074: lq $s0, 0($sp)
    return;                                                     // 0x00680078: jr $ra
    sp = sp + 0x20;                                             // 0x0068007c: addiu $sp, $sp, 0x20
}