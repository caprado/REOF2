void func_006b2dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(uint8_t*)((a0) + 0x22);                              // 0x006b2dc0: lbu $a0, 0x22($a0)
    a2 = (int64_t)a2 << 0x38;                                   // 0x006b2dc4: dsll32 $a2, $a2, 0x18
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006b2dc8: dsra32 $a2, $a2, 0x18
    v1 = a2 + -1;                                               // 0x006b2dcc: addiu $v1, $a2, -1
    t0 = (int64_t)v1 << 0x38;                                   // 0x006b2dd0: dsll32 $t0, $v1, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x006b2dd4: dsra32 $t0, $t0, 0x18
    if (t0 >= 0) goto label_0x6b2e08;                           // 0x006b2dd8: bgez $t0, 0x6b2e08
    *(uint8_t*)((a3) + 1) = a0;                                 // 0x006b2ddc: sb $a0, 1($a3)
    goto label_0x6b2df0;                                        // 0x006b2de0: b 0x6b2df0
    t0 = 0;                                                     // 0x006b2de4: move $t0, $zero
label_0x6b2de8:
    t0 = (int64_t)v1 << 0x38;                                   // 0x006b2de8: dsll32 $t0, $v1, 0x18
    t0 = (int64_t)t0 >> 0x38;                                   // 0x006b2dec: dsra32 $t0, $t0, 0x18
label_0x6b2df0:
    v1 = (int64_t)t0 << 0x38;                                   // 0x006b2df0: dsll32 $v1, $t0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006b2df4: dsra32 $v1, $v1, 0x18
    v1 = a1 + v1;                                               // 0x006b2df8: addu $v1, $a1, $v1
    v1 = *(int8_t*)(v1);                                        // 0x006b2dfc: lb $v1, 0($v1)
    if (v1 > 0) goto label_0x6b2de8;                            // 0x006b2e00: bgtz $v1, 0x6b2de8
    v1 = t0 + 1;                                                // 0x006b2e04: addiu $v1, $t0, 1
label_0x6b2e08:
    v1 = (int64_t)t0 << 0x38;                                   // 0x006b2e08: dsll32 $v1, $t0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006b2e0c: dsra32 $v1, $v1, 0x18
    a0 = a1 + v1;                                               // 0x006b2e10: addu $a0, $a1, $v1
    v1 = *(int8_t*)(a0);                                        // 0x006b2e14: lb $v1, 0($a0)
    if (v1 > 0) goto label_0x6b2e40;                            // 0x006b2e18: bgtz $v1, 0x6b2e40
    *(uint8_t*)(a3) = v1;                                       // 0x006b2e1c: sb $v1, 0($a3)
    v1 = *(int8_t*)(a3);                                        // 0x006b2e20: lb $v1, 0($a3)
    if (v1 != 0) goto label_0x6b2e38;                           // 0x006b2e24: bnez $v1, 0x6b2e38
    /* nop */                                                   // 0x006b2e28: nop 
    v1 = *(int8_t*)((a3) + 1);                                  // 0x006b2e2c: lb $v1, 1($a3)
    goto label_0x6b2e40;                                        // 0x006b2e30: b 0x6b2e40
    *(uint8_t*)(a3) = v1;                                       // 0x006b2e34: sb $v1, 0($a3)
label_0x6b2e38:
    v1 = *(int8_t*)((a0) + -1);                                 // 0x006b2e38: lb $v1, -1($a0)
    *(uint8_t*)(a3) = v1;                                       // 0x006b2e3c: sb $v1, 0($a3)
label_0x6b2e40:
    v1 = a2 + a1;                                               // 0x006b2e40: addu $v1, $a2, $a1
    v1 = *(int8_t*)((v1) + 1);                                  // 0x006b2e44: lb $v1, 1($v1)
    if (v1 > 0) goto label_0x6b2e70;                            // 0x006b2e48: bgtz $v1, 0x6b2e70
    *(uint8_t*)((a3) + 2) = v1;                                 // 0x006b2e4c: sb $v1, 2($a3)
    v1 = *(int8_t*)((a3) + 2);                                  // 0x006b2e50: lb $v1, 2($a3)
    if (v1 != 0) goto label_0x6b2e68;                           // 0x006b2e54: bnez $v1, 0x6b2e68
    /* nop */                                                   // 0x006b2e58: nop 
    v1 = *(int8_t*)((a3) + 1);                                  // 0x006b2e5c: lb $v1, 1($a3)
    goto label_0x6b2e70;                                        // 0x006b2e60: b 0x6b2e70
    *(uint8_t*)((a3) + 2) = v1;                                 // 0x006b2e64: sb $v1, 2($a3)
label_0x6b2e68:
    v1 = *(int8_t*)(a1);                                        // 0x006b2e68: lb $v1, 0($a1)
    *(uint8_t*)((a3) + 2) = v1;                                 // 0x006b2e6c: sb $v1, 2($a3)
label_0x6b2e70:
    return;                                                     // 0x006b2e70: jr $ra
}