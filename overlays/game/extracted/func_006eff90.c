void func_006eff90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 != 0) goto label_0x6effa0;                           // 0x006eff90: bnez $a1, 0x6effa0
    v0 = a1;                                                    // 0x006eff94: move $v0, $a1
    goto label_0x6f00ac;                                        // 0x006eff98: b 0x6f00ac
    /* nop */                                                   // 0x006eff9c: nop 
label_0x6effa0:
    a3 = (int64_t)a3 << 0x38;                                   // 0x006effa0: dsll32 $a3, $a3, 0x18
    a3 = (int64_t)a3 >> 0x38;                                   // 0x006effa4: dsra32 $a3, $a3, 0x18
    if (a3 <= 0) goto label_0x6effbc;                           // 0x006effa8: blez $a3, 0x6effbc
    v0 = a1;                                                    // 0x006effac: move $v0, $a1
    at = (a3 < 0x21) ? 1 : 0;                                   // 0x006effb0: slti $at, $a3, 0x21
    if (at != 0) goto label_0x6effc4;                           // 0x006effb4: bnez $at, 0x6effc4
    t1 = (int64_t)a2 << 0x38;                                   // 0x006effb8: dsll32 $t1, $a2, 0x18
label_0x6effbc:
    goto label_0x6f00ac;                                        // 0x006effbc: b 0x6f00ac
    /* nop */                                                   // 0x006effc0: nop 
label_0x6effc4:
    t1 = (int64_t)t1 >> 0x38;                                   // 0x006effc4: dsra32 $t1, $t1, 0x18
    if (t1 < 0) goto label_0x6effe0;                            // 0x006effc8: bltz $t1, 0x6effe0
    v0 = a1;                                                    // 0x006effcc: move $v0, $a1
    v0 = (t1 < 8) ? 1 : 0;                                      // 0x006effd0: slti $v0, $t1, 8
    if (v0 != 0) goto label_0x6effe8;                           // 0x006effd4: bnez $v0, 0x6effe8
    t2 = 0;                                                     // 0x006effd8: move $t2, $zero
    v0 = a1;                                                    // 0x006effdc: move $v0, $a1
label_0x6effe0:
    goto label_0x6f00ac;                                        // 0x006effe0: b 0x6f00ac
    /* nop */                                                   // 0x006effe4: nop 
label_0x6effe8:
    v1 = 8;                                                     // 0x006effe8: addiu $v1, $zero, 8
    goto label_0x6f0090;                                        // 0x006effec: b 0x6f0090
    v0 = 1;                                                     // 0x006efff0: addiu $v0, $zero, 1
label_0x6efff4:
    t4 = a3 - t3;                                               // 0x006efff4: subu $t4, $a3, $t3
    t7 = (int64_t)t7 >> 0x38;                                   // 0x006efff8: dsra32 $t7, $t7, 0x18
    a2 = v1 - t7;                                               // 0x006efffc: subu $a2, $v1, $t7
    a2 = (int64_t)a2 << 0x38;                                   // 0x006f0000: dsll32 $a2, $a2, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006f0004: dsra32 $a2, $a2, 0x18
    t3 = (a2 < t4) ? 1 : 0;                                     // 0x006f0008: slt $t3, $a2, $t4
    if (t3 != 0) goto label_0x6f001c;                           // 0x006f000c: bnez $t3, 0x6f001c
    /* nop */                                                   // 0x006f0010: nop 
    a2 = (int64_t)t4 << 0x38;                                   // 0x006f0014: dsll32 $a2, $t4, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006f0018: dsra32 $a2, $a2, 0x18
label_0x6f001c:
    t3 = v0 << t7;                                              // 0x006f001c: sllv $t3, $v0, $t7
    t1 = t1 + a2;                                               // 0x006f0020: addu $t1, $t1, $a2
    t4 = t3 + -1;                                               // 0x006f0024: addiu $t4, $t3, -1
    t5 = *(uint8_t*)(a1);                                       // 0x006f0028: lbu $t5, 0($a1)
    t3 = (int64_t)a2 << 0x38;                                   // 0x006f002c: dsll32 $t3, $a2, 0x18
    t6 = t4 & 0xff;                                             // 0x006f0030: andi $t6, $t4, 0xff
    t3 = (int64_t)t3 >> 0x38;                                   // 0x006f0034: dsra32 $t3, $t3, 0x18
    t1 = (int64_t)t1 << 0x38;                                   // 0x006f0038: dsll32 $t1, $t1, 0x18
    t3 = v0 << t3;                                              // 0x006f003c: sllv $t3, $v0, $t3
    t1 = (int64_t)t1 >> 0x38;                                   // 0x006f0040: dsra32 $t1, $t1, 0x18
    t3 = t3 + -1;                                               // 0x006f0044: addiu $t3, $t3, -1
    t3 = a0 & t3;                                               // 0x006f0048: and $t3, $a0, $t3
    t4 = t3 << t7;                                              // 0x006f004c: sllv $t4, $t3, $t7
    t6 = t5 & t6;                                               // 0x006f0050: and $t6, $t5, $t6
    t5 = t4 & 0xff;                                             // 0x006f0054: andi $t5, $t4, 0xff
    *(uint8_t*)(a1) = t6;                                       // 0x006f0058: sb $t6, 0($a1)
    t4 = *(uint8_t*)(a1);                                       // 0x006f005c: lbu $t4, 0($a1)
    t3 = (t1 < 8) ? 1 : 0;                                      // 0x006f0060: slti $t3, $t1, 8
    t4 = t4 | t5;                                               // 0x006f0064: or $t4, $t4, $t5
    if (t3 != 0) goto label_0x6f0078;                           // 0x006f0068: bnez $t3, 0x6f0078
    *(uint8_t*)(a1) = t4;                                       // 0x006f006c: sb $t4, 0($a1)
    a1 = a1 + 1;                                                // 0x006f0070: addiu $a1, $a1, 1
    t1 = 0;                                                     // 0x006f0074: move $t1, $zero
label_0x6f0078:
    t2 = t2 + a2;                                               // 0x006f0078: addu $t2, $t2, $a2
    a2 = (int64_t)a2 << 0x38;                                   // 0x006f007c: dsll32 $a2, $a2, 0x18
    t2 = (int64_t)t2 << 0x38;                                   // 0x006f0080: dsll32 $t2, $t2, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006f0084: dsra32 $a2, $a2, 0x18
    t2 = (int64_t)t2 >> 0x38;                                   // 0x006f0088: dsra32 $t2, $t2, 0x18
    a0 = a0 >> a2;                                              // 0x006f008c: srav $a0, $a0, $a2
label_0x6f0090:
    t3 = (int64_t)t2 << 0x38;                                   // 0x006f0090: dsll32 $t3, $t2, 0x18
    t3 = (int64_t)t3 >> 0x38;                                   // 0x006f0094: dsra32 $t3, $t3, 0x18
    a2 = (t3 < a3) ? 1 : 0;                                     // 0x006f0098: slt $a2, $t3, $a3
    if (a2 != 0) goto label_0x6efff4;                           // 0x006f009c: bnez $a2, 0x6efff4
    t7 = (int64_t)t1 << 0x38;                                   // 0x006f00a0: dsll32 $t7, $t1, 0x18
    *(uint8_t*)(t0) = t1;                                       // 0x006f00a4: sb $t1, 0($t0)
    v0 = a1;                                                    // 0x006f00a8: move $v0, $a1
label_0x6f00ac:
    return;                                                     // 0x006f00ac: jr $ra
}