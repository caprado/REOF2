void func_00614d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (int64_t)a2 << 0x30;                                   // 0x00614d00: dsll32 $v0, $a2, 0x10
    v1 = (int64_t)a1 << 0x30;                                   // 0x00614d04: dsll32 $v1, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00614d08: dsra32 $v0, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00614d0c: dsra32 $v1, $v1, 0x10
    at = (v0 < v1) ? 1 : 0;                                     // 0x00614d10: slt $at, $v0, $v1
    if (at != 0) goto label_0x614d40;                           // 0x00614d14: bnez $at, 0x614d40
    /* nop */                                                   // 0x00614d18: nop 
    v0 = -v0;                                                   // 0x00614d1c: negu $v0, $v0
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00614d20: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x614d40;                           // 0x00614d24: bnez $v0, 0x614d40
    /* nop */                                                   // 0x00614d28: nop 
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x00614d2c: lh $v1, 0x92($a0)
    v0 = 1;                                                     // 0x00614d30: daddiu $v0, $zero, 1
    v1 = v1 + a1;                                               // 0x00614d34: addu $v1, $v1, $a1
    goto label_0x614d68;                                        // 0x00614d38: b 0x614d68
    *(uint16_t*)((a0) + 0x92) = v1;                             // 0x00614d3c: sh $v1, 0x92($a0)
label_0x614d40:
    if (v1 <= 0) goto label_0x614d58;                           // 0x00614d40: blez $v1, 0x614d58
    /* nop */                                                   // 0x00614d44: nop 
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x00614d48: lh $v0, 0x92($a0)
    v0 = v0 + a2;                                               // 0x00614d4c: addu $v0, $v0, $a2
    goto label_0x614d64;                                        // 0x00614d50: b 0x614d64
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x00614d54: sh $v0, 0x92($a0)
label_0x614d58:
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x00614d58: lh $v0, 0x92($a0)
    v0 = v0 - a2;                                               // 0x00614d5c: subu $v0, $v0, $a2
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x00614d60: sh $v0, 0x92($a0)
label_0x614d64:
    v0 = 0;                                                     // 0x00614d64: move $v0, $zero
label_0x614d68:
    return;                                                     // 0x00614d68: jr $ra
}