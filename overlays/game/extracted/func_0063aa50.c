void func_0063aa50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x63aa80;                           // 0x0063aa50: beqz $a0, 0x63aa80
    /* nop */                                                   // 0x0063aa54: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0063aa58: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x63aa80;                           // 0x0063aa5c: bnez $v1, 0x63aa80
    /* nop */                                                   // 0x0063aa60: nop 
    v1 = *(uint16_t*)((a0) + 0xd34);                            // 0x0063aa64: lhu $v1, 0xd34($a0)
    at = 0 | 0xffff;                                            // 0x0063aa68: ori $at, $zero, 0xffff
    at = (v1 < at) ? 1 : 0;                                     // 0x0063aa6c: slt $at, $v1, $at
    if (at == 0) goto label_0x63aa80;                           // 0x0063aa70: beqz $at, 0x63aa80
    /* nop */                                                   // 0x0063aa74: nop 
    v1 = v1 + 1;                                                // 0x0063aa78: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xd34) = v1;                            // 0x0063aa7c: sh $v1, 0xd34($a0)
label_0x63aa80:
    return;                                                     // 0x0063aa80: jr $ra
}