void func_00545f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 0x13f7);                             // 0x00545f60: lb $v1, 0x13f7($a0)
    if (v1 == 0) goto label_0x545f90;                           // 0x00545f64: beqz $v1, 0x545f90
    /* nop */                                                   // 0x00545f68: nop 
    v1 = *(int16_t*)((a0) + 0x13f4);                            // 0x00545f6c: lh $v1, 0x13f4($a0)
    v1 = v1 + -1;                                               // 0x00545f70: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x13f4) = v1;                           // 0x00545f74: sh $v1, 0x13f4($a0)
    v1 = *(int16_t*)((a0) + 0x13f4);                            // 0x00545f78: lh $v1, 0x13f4($a0)
    if (v1 >= 0) goto label_0x545f90;                           // 0x00545f7c: bgez $v1, 0x545f90
    a1 = 0x708;                                                 // 0x00545f80: addiu $a1, $zero, 0x708
    v1 = 1;                                                     // 0x00545f84: addiu $v1, $zero, 1
    *(uint16_t*)((a0) + 0x13f4) = a1;                           // 0x00545f88: sh $a1, 0x13f4($a0)
    *(uint8_t*)((a0) + 0x13f6) = v1;                            // 0x00545f8c: sb $v1, 0x13f6($a0)
label_0x545f90:
    return;                                                     // 0x00545f90: jr $ra
}