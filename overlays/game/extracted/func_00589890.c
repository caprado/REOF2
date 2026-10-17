void func_00589890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xffff;                                           // 0x00589890: andi $a1, $a0, 0xffff
    v1 = (a1 < 0x2710) ? 1 : 0;                                 // 0x00589894: slti $v1, $a1, 0x2710
    if (v1 != 0) goto label_0x5898c4;                           // 0x00589898: bnez $v1, 0x5898c4
    v0 = 0;                                                     // 0x0058989c: move $v0, $zero
    v1 = 0x64;                                                  // 0x005898a0: addiu $v1, $zero, 0x64
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005898a4: div $zero, $a1, $v1
    /* nop */                                                   // 0x005898a8: nop 
    /* nop */                                                   // 0x005898ac: nop 
    v1 = hi;                                                    // 0x005898b0: mfhi $v1
    v1 = v1 + 0x1f4;                                            // 0x005898b4: addiu $v1, $v1, 0x1f4
    v1 = (int64_t)v1 << 0x30;                                   // 0x005898b8: dsll32 $v1, $v1, 0x10
    goto label_0x5898cc;                                        // 0x005898bc: b 0x5898cc
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005898c0: dsra32 $v1, $v1, 0x10
label_0x5898c4:
    v1 = (int64_t)a0 << 0x30;                                   // 0x005898c4: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005898c8: dsra32 $v1, $v1, 0x10
label_0x5898cc:
    a0 = (int64_t)v1 << 0x30;                                   // 0x005898cc: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005898d0: dsra32 $a0, $a0, 0x10
    if (a0 < 0) goto label_0x58990c;                            // 0x005898d4: bltz $a0, 0x58990c
    at = (a0 < 0x258) ? 1 : 0;                                  // 0x005898d8: slti $at, $a0, 0x258
    if (at == 0) goto label_0x58990c;                           // 0x005898dc: beqz $at, 0x58990c
    v1 = 0x76 << 16;                                            // 0x005898e0: lui $v1, 0x76
    v0 = 0x76 << 16;                                            // 0x005898e4: lui $v0, 0x76
    v1 = 0x0075cc90;  // v1 + -0x3370                           // 0x005898e8: addiu $v1, $v1, -0x3370
    v0 = 0x0075c882;  // v0 + -0x377e                           // 0x005898ec: addiu $v0, $v0, -0x377e
    v1 = v1 + a0;                                               // 0x005898f0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005898f4: lbu $v1, 0($v1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005898f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005898fc: dsra32 $v1, $v1, 0x10
    v1 = v1 << 3;                                               // 0x00589900: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00589904: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00589908: lhu $v0, 0($v0)
label_0x58990c:
    return;                                                     // 0x0058990c: jr $ra
}