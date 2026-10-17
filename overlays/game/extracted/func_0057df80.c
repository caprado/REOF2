void func_0057df80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57df90;                           // 0x0057df80: bnez $a0, 0x57df90
    v0 = 0;                                                     // 0x0057df84: move $v0, $zero
    goto label_0x57dfd8;                                        // 0x0057df88: b 0x57dfd8
    /* nop */                                                   // 0x0057df8c: nop 
label_0x57df90:
    v0 = *(uint8_t*)((a0) + 6);                                 // 0x0057df90: lbu $v0, 6($a0)
    v1 = (int64_t)a1 << 0x38;                                   // 0x0057df94: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057df98: dsra32 $v1, $v1, 0x18
    a1 = v1 & 3;                                                // 0x0057df9c: andi $a1, $v1, 3
    v1 = 0x38 << 16;                                            // 0x0057dfa0: lui $v1, 0x38
    v1 = 0x00386c14;  // v1 + 0x6c14                            // 0x0057dfa4: addiu $v1, $v1, 0x6c14
    a0 = a1 << 2;                                               // 0x0057dfa8: sll $a0, $a1, 2
    v0 = v0 << 3;                                               // 0x0057dfac: sll $v0, $v0, 3
    a1 = a0 + a1;                                               // 0x0057dfb0: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0057dfb4: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0057dfb8: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x0057dfbc: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x0057dfc0: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057dfc4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0057dfc8: lhu $v0, 0($v0)
    v0 = v0 + 0x7fff;                                           // 0x0057dfcc: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0057dfd0: addiu $v0, $v0, 1
    v0 = v0 & 0xffff;                                           // 0x0057dfd4: andi $v0, $v0, 0xffff
label_0x57dfd8:
    return;                                                     // 0x0057dfd8: jr $ra
}