void func_006b2010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = (int64_t)a0 << 0x38;                                   // 0x006b2010: dsll32 $a0, $a0, 0x18
    a2 = 0;                                                     // 0x006b2014: move $a2, $zero
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006b2018: dsra32 $a0, $a0, 0x18
    goto label_0x6b2044;                                        // 0x006b201c: b 0x6b2044
    v0 = -1;                                                    // 0x006b2020: addiu $v0, $zero, -1
label_0x6b2024:
    if (a0 != v1) goto label_0x6b2038;                          // 0x006b2024: bne $a0, $v1, 0x6b2038
    /* nop */                                                   // 0x006b2028: nop 
    v0 = (int64_t)a2 << 0x38;                                   // 0x006b202c: dsll32 $v0, $a2, 0x18
    goto label_0x6b205c;                                        // 0x006b2030: b 0x6b205c
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2034: dsra32 $v0, $v0, 0x18
label_0x6b2038:
    v1 = a2 + 1;                                                // 0x006b2038: addiu $v1, $a2, 1
    a2 = (int64_t)v1 << 0x38;                                   // 0x006b203c: dsll32 $a2, $v1, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006b2040: dsra32 $a2, $a2, 0x18
label_0x6b2044:
    v1 = (int64_t)a2 << 0x38;                                   // 0x006b2044: dsll32 $v1, $a2, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006b2048: dsra32 $v1, $v1, 0x18
    v1 = a1 + v1;                                               // 0x006b204c: addu $v1, $a1, $v1
    v1 = *(int8_t*)(v1);                                        // 0x006b2050: lb $v1, 0($v1)
    if (v1 >= 0) goto label_0x6b2024;                           // 0x006b2054: bgez $v1, 0x6b2024
    /* nop */                                                   // 0x006b2058: nop 
label_0x6b205c:
    return;                                                     // 0x006b205c: jr $ra
}