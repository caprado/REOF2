void func_006f57e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x006f57e0: lw $v0, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006f57e4: lw $v1, 0($a1)
    a0 = 0xff << 16;                                            // 0x006f57e8: lui $a0, 0xff
    a0 = 0x00ffffff;  // a0 | 0xffff                            // 0x006f57ec: ori $a0, $a0, 0xffff
    a1 = *(int64_t*)((v0) + 8);                                 // 0x006f57f0: ld $a1, 8($v0)
    v0 = *(int64_t*)((v1) + 8);                                 // 0x006f57f4: ld $v0, 8($v1)
    a1 = a1 & a0;                                               // 0x006f57f8: and $a1, $a1, $a0
    v0 = v0 & a0;                                               // 0x006f57fc: and $v0, $v0, $a0
    if (a1 != v0) goto label_0x6f5810;                          // 0x006f5800: bne $a1, $v0, 0x6f5810
    a0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006f5804: sltu $a0, $v0, $a1
    return;                                                     // 0x006f5808: jr $ra
    v0 = 0;                                                     // 0x006f580c: move $v0, $zero
label_0x6f5810:
    v1 = -1;                                                    // 0x006f5810: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x006f5814: addiu $v0, $zero, 1
    return;                                                     // 0x006f5818: jr $ra
    if (a0 == 0) v0 = v1;                                       // 0x006f581c: movz $v0, $v1, $a0
}