void func_0058a110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x0058a110: andi $a2, $a0, 0xff
    v1 = 0x39 << 16;                                            // 0x0058a114: lui $v1, 0x39
    a0 = a2 << 4;                                               // 0x0058a118: sll $a0, $a2, 4
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058a11c: addiu $v1, $v1, 0x7b40
    a0 = a0 - a2;                                               // 0x0058a120: subu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x0058a124: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x0058a128: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x0058a12c: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x58a174;                           // 0x0058a130: beqz $v1, 0x58a174
    /* nop */                                                   // 0x0058a134: nop 
    a2 = *(int32_t*)((a0) + 0x1c);                              // 0x0058a138: lw $a2, 0x1c($a0)
    if (a2 == 0) goto label_0x58a174;                           // 0x0058a13c: beqz $a2, 0x58a174
    v1 = (int64_t)a1 << 0x38;                                   // 0x0058a140: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058a144: dsra32 $v1, $v1, 0x18
    if (v1 != 0) goto label_0x58a164;                           // 0x0058a148: bnez $v1, 0x58a164
    /* nop */                                                   // 0x0058a14c: nop 
    a0 = *(int32_t*)((a2) + 0x23c);                             // 0x0058a150: lw $a0, 0x23c($a2)
    v1 = 0x8000 << 16;                                          // 0x0058a154: lui $v1, 0x8000
    v1 = a0 | v1;                                               // 0x0058a158: or $v1, $a0, $v1
    goto label_0x58a174;                                        // 0x0058a15c: b 0x58a174
    *(uint32_t*)((a2) + 0x23c) = v1;                            // 0x0058a160: sw $v1, 0x23c($a2)
label_0x58a164:
    v1 = *(int32_t*)((a2) + 0x23c);                             // 0x0058a164: lw $v1, 0x23c($a2)
    v1 = (int64_t)v1 << 0x21;                                   // 0x0058a168: dsll32 $v1, $v1, 1
    v1 = (uint64_t)v1 >> 0x21;                                  // 0x0058a16c: dsrl32 $v1, $v1, 1
    *(uint32_t*)((a2) + 0x23c) = v1;                            // 0x0058a170: sw $v1, 0x23c($a2)
label_0x58a174:
    return;                                                     // 0x0058a174: jr $ra
}