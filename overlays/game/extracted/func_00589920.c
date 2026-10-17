void func_00589920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xffff;                                           // 0x00589920: andi $a1, $a0, 0xffff
    v1 = (a1 < 0x2710) ? 1 : 0;                                 // 0x00589924: slti $v1, $a1, 0x2710
    if (v1 != 0) goto label_0x589954;                           // 0x00589928: bnez $v1, 0x589954
    v0 = 0;                                                     // 0x0058992c: move $v0, $zero
    v1 = 0x64;                                                  // 0x00589930: addiu $v1, $zero, 0x64
    lo = a1 / v1; hi = a1 % v1;                                 // 0x00589934: div $zero, $a1, $v1
    /* nop */                                                   // 0x00589938: nop 
    /* nop */                                                   // 0x0058993c: nop 
    v1 = hi;                                                    // 0x00589940: mfhi $v1
    v1 = v1 + 0x1f4;                                            // 0x00589944: addiu $v1, $v1, 0x1f4
    v1 = (int64_t)v1 << 0x30;                                   // 0x00589948: dsll32 $v1, $v1, 0x10
    goto label_0x58995c;                                        // 0x0058994c: b 0x58995c
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00589950: dsra32 $v1, $v1, 0x10
label_0x589954:
    v1 = (int64_t)a0 << 0x30;                                   // 0x00589954: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00589958: dsra32 $v1, $v1, 0x10
label_0x58995c:
    a0 = (int64_t)v1 << 0x30;                                   // 0x0058995c: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00589960: dsra32 $a0, $a0, 0x10
    if (a0 < 0) goto label_0x58999c;                            // 0x00589964: bltz $a0, 0x58999c
    at = (a0 < 0x258) ? 1 : 0;                                  // 0x00589968: slti $at, $a0, 0x258
    if (at == 0) goto label_0x58999c;                           // 0x0058996c: beqz $at, 0x58999c
    v1 = 0x76 << 16;                                            // 0x00589970: lui $v1, 0x76
    v0 = 0x76 << 16;                                            // 0x00589974: lui $v0, 0x76
    v1 = 0x0075cc90;  // v1 + -0x3370                           // 0x00589978: addiu $v1, $v1, -0x3370
    v0 = 0x0075c884;  // v0 + -0x377c                           // 0x0058997c: addiu $v0, $v0, -0x377c
    v1 = v1 + a0;                                               // 0x00589980: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00589984: lbu $v1, 0($v1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00589988: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058998c: dsra32 $v1, $v1, 0x10
    v1 = v1 << 3;                                               // 0x00589990: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00589994: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00589998: lhu $v0, 0($v0)
label_0x58999c:
    return;                                                     // 0x0058999c: jr $ra
}