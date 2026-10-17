void func_00349e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int16_t*)(a0);                                       // 0x00349e30: lh $a3, 0($a0)
    v0 = (int64_t)a1 << 0x30;                                   // 0x00349e34: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00349e38: dsra32 $v0, $v0, 0x10
    at = 0 | 0x8001;                                            // 0x00349e3c: ori $at, $zero, 0x8001
    v0 = v0 - a3;                                               // 0x00349e40: subu $v0, $v0, $a3
    v1 = (int64_t)v0 << 0x30;                                   // 0x00349e44: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00349e48: dsra32 $v1, $v1, 0x10
    v0 = v1 & 0xffff;                                           // 0x00349e4c: andi $v0, $v1, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x00349e50: slt $at, $v0, $at
    if (at != 0) goto label_0x349e8c;                           // 0x00349e54: bnez $at, 0x349e8c
    v0 = a3 + a2;                                               // 0x00349e58: addu $v0, $a3, $a2
    v0 = a3 - a2;                                               // 0x00349e5c: subu $v0, $a3, $a2
    v1 = (int64_t)v1 << 0x30;                                   // 0x00349e60: dsll32 $v1, $v1, 0x10
    *(uint16_t*)(a0) = v0;                                      // 0x00349e64: sh $v0, 0($a0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00349e68: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)a2 << 0x30;                                   // 0x00349e6c: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00349e70: dsra32 $v0, $v0, 0x10
    v0 = v1 + v0;                                               // 0x00349e74: addu $v0, $v1, $v0
    if (v0 < 0) goto label_0x349ebc;                            // 0x00349e78: bltz $v0, 0x349ebc
    v0 = 0;                                                     // 0x00349e7c: move $v0, $zero
    *(uint16_t*)(a0) = a1;                                      // 0x00349e80: sh $a1, 0($a0)
    goto label_0x349ebc;                                        // 0x00349e84: b 0x349ebc
    v0 = 1;                                                     // 0x00349e88: addiu $v0, $zero, 1
label_0x349e8c:
    v1 = (int64_t)v1 << 0x30;                                   // 0x00349e8c: dsll32 $v1, $v1, 0x10
    *(uint16_t*)(a0) = v0;                                      // 0x00349e90: sh $v0, 0($a0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00349e94: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)a2 << 0x30;                                   // 0x00349e98: dsll32 $v0, $a2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00349e9c: dsra32 $v0, $v0, 0x10
    v0 = v1 - v0;                                               // 0x00349ea0: subu $v0, $v1, $v0
    if (v0 > 0) goto label_0x349eb8;                            // 0x00349ea4: bgtz $v0, 0x349eb8
    /* nop */                                                   // 0x00349ea8: nop 
    *(uint16_t*)(a0) = a1;                                      // 0x00349eac: sh $a1, 0($a0)
    goto label_0x349ebc;                                        // 0x00349eb0: b 0x349ebc
    v0 = 1;                                                     // 0x00349eb4: addiu $v0, $zero, 1
label_0x349eb8:
    v0 = 0;                                                     // 0x00349eb8: move $v0, $zero
label_0x349ebc:
    return;                                                     // 0x00349ebc: jr $ra
}