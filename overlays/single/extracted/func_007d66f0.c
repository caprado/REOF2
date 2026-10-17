void func_007d66f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a1 << 2;                                               // 0x007d66f0: sll $a0, $a1, 2
    v0 = 0x80 << 16;                                            // 0x007d66f4: lui $v0, 0x80
    a0 = a0 + a1;                                               // 0x007d66f8: addu $a0, $a0, $a1
    v0 = 0x0080585c;  // v0 + 0x585c                            // 0x007d66fc: addiu $v0, $v0, 0x585c
    a0 = a0 << 3;                                               // 0x007d6700: sll $a0, $a0, 3
    v1 = a3 << 6;                                               // 0x007d6704: sll $v1, $a3, 6
    a0 = a0 + a1;                                               // 0x007d6708: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007d670c: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x007d6710: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x007d6714: lw $v0, 0($v0)
    a1 = v0 + v1;                                               // 0x007d6718: addu $a1, $v0, $v1
    a0 = *(int8_t*)((a1) + 1);                                  // 0x007d671c: lb $a0, 1($a1)
    if (a0 <= 0) goto label_0x7d6760;                           // 0x007d6720: blez $a0, 0x7d6760
    v0 = 0;                                                     // 0x007d6724: move $v0, $zero
    a2 = 0;                                                     // 0x007d6728: move $a2, $zero
    goto label_0x7d6750;                                        // 0x007d672c: b 0x7d6750
    v1 = 0xc;                                                   // 0x007d6730: addiu $v1, $zero, 0xc
label_0x7d6734:
    v0 = a1 + v0;                                               // 0x007d6734: addu $v0, $a1, $v0
    v0 = *(uint8_t*)((v0) + 0x18);                              // 0x007d6738: lbu $v0, 0x18($v0)
    if (v0 != v1) goto label_0x7d674c;                          // 0x007d673c: bne $v0, $v1, 0x7d674c
    v0 = 1;                                                     // 0x007d6740: addiu $v0, $zero, 1
    goto label_0x7d6760;                                        // 0x007d6744: b 0x7d6760
    /* nop */                                                   // 0x007d6748: nop 
label_0x7d674c:
    a2 = a2 + 1;                                                // 0x007d674c: addiu $a2, $a2, 1
label_0x7d6750:
    v0 = (a2 < a0) ? 1 : 0;                                     // 0x007d6750: slt $v0, $a2, $a0
    if (v0 != 0) goto label_0x7d6734;                           // 0x007d6754: bnez $v0, 0x7d6734
    v0 = a2 << 1;                                               // 0x007d6758: sll $v0, $a2, 1
    v0 = 0;                                                     // 0x007d675c: move $v0, $zero
label_0x7d6760:
    return;                                                     // 0x007d6760: jr $ra
}