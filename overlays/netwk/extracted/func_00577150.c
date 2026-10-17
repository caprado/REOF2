void func_00577150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xffff << 16;                                          // 0x00577150: lui $v0, 0xffff
    v1 = 0x1f;                                                  // 0x00577154: addiu $v1, $zero, 0x1f
    v0 = 0xffff7f7f;  // v0 | 0x7f7f                            // 0x00577158: ori $v0, $v0, 0x7f7f
    a1 = a0 & v0;                                               // 0x0057715c: and $a1, $a0, $v0
    a0 = (unsigned)a1 >> 8;                                     // 0x00577160: srl $a0, $a1, 8
    v0 = 0x7d;                                                  // 0x00577164: addiu $v0, $zero, 0x7d
    a2 = a0 & 0xff;                                             // 0x00577168: andi $a2, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x0057716c: andi $a1, $a1, 0xff
    a0 = a2 & 1;                                                // 0x00577170: andi $a0, $a2, 1
    if (a0 == 0) v1 = v0;                                       // 0x00577174: movz $v1, $v0, $a0
    a1 = a1 + v1;                                               // 0x00577178: addu $a1, $a1, $v1
    v0 = ((unsigned)a1 < (unsigned)0x7f) ? 1 : 0;               // 0x0057717c: sltiu $v0, $a1, 0x7f
    if (v0 != 0) goto label_0x57718c;                           // 0x00577180: bnez $v0, 0x57718c
    v0 = a2 + -0x21;                                            // 0x00577184: addiu $v0, $a2, -0x21
    a1 = a1 + 1;                                                // 0x00577188: addiu $a1, $a1, 1
label_0x57718c:
    v0 = (unsigned)v0 >> 1;                                     // 0x0057718c: srl $v0, $v0, 1
    v0 = v0 + 0x81;                                             // 0x00577190: addiu $v0, $v0, 0x81
    at = ((unsigned)v0 < (unsigned)0xa0) ? 1 : 0;               // 0x00577194: sltiu $at, $v0, 0xa0
    if (at != 0) goto label_0x5771a4;                           // 0x00577198: bnez $at, 0x5771a4
    /* nop */                                                   // 0x0057719c: nop 
    v0 = v0 + 0x40;                                             // 0x005771a0: addiu $v0, $v0, 0x40
label_0x5771a4:
    v0 = v0 << 8;                                               // 0x005771a4: sll $v0, $v0, 8
    return;                                                     // 0x005771a8: jr $ra
    v0 = v0 | a1;                                               // 0x005771ac: or $v0, $v0, $a1
}