void func_005cdab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int8_t*)((a1) + 0xdad);                              // 0x005cdab0: lb $v0, 0xdad($a1)
    if (v0 != 0) goto label_0x5cdac4;                           // 0x005cdab4: bnez $v0, 0x5cdac4
    v1 = (int64_t)v0 << 0x38;                                   // 0x005cdab8: dsll32 $v1, $v0, 0x18
    goto label_0x5cdb04;                                        // 0x005cdabc: b 0x5cdb04
    v0 = 0;                                                     // 0x005cdac0: move $v0, $zero
label_0x5cdac4:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005cdac4: dsra32 $v1, $v1, 0x18
    v0 = v1 & 0x80;                                             // 0x005cdac8: andi $v0, $v1, 0x80
    if (v0 == 0) goto label_0x5cdadc;                           // 0x005cdacc: beqz $v0, 0x5cdadc
    v0 = 0;                                                     // 0x005cdad0: move $v0, $zero
    goto label_0x5cdb04;                                        // 0x005cdad4: b 0x5cdb04
    /* nop */                                                   // 0x005cdad8: nop 
label_0x5cdadc:
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cdadc: lbu $v0, 1($a0)
    if (v0 != 0) goto label_0x5cdaf8;                           // 0x005cdae0: bnez $v0, 0x5cdaf8
    /* nop */                                                   // 0x005cdae4: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cdae8: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cdaec: xor $v0, $v1, $v0
    goto label_0x5cdb04;                                        // 0x005cdaf0: b 0x5cdb04
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cdaf4: sltiu $v0, $v0, 1
label_0x5cdaf8:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cdaf8: lw $v0, 4($a0)
    v0 = v1 ^ v0;                                               // 0x005cdafc: xor $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cdb00: sltu $v0, $zero, $v0
label_0x5cdb04:
    return;                                                     // 0x005cdb04: jr $ra
}