void func_00586f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x00586f60: lui $at, 0x49
    v0 = g_00491366;  // Global at 0x00491366                   // 0x00586f64: lbu $v0, 0x1366($at)
    v0 = v0 & 1;                                                // 0x00586f68: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x586f7c;                           // 0x00586f6c: beqz $v0, 0x586f7c
    v0 = 2;                                                     // 0x00586f70: addiu $v0, $zero, 2
    goto label_0x586fc0;                                        // 0x00586f74: b 0x586fc0
    /* nop */                                                   // 0x00586f78: nop 
label_0x586f7c:
    v1 = *(int16_t*)((a0) + 0x24);                              // 0x00586f7c: lh $v1, 0x24($a0)
    if (v1 > 0) goto label_0x586f90;                            // 0x00586f80: bgtz $v1, 0x586f90
    v0 = (int64_t)a1 << 0x30;                                   // 0x00586f84: dsll32 $v0, $a1, 0x10
    goto label_0x586fc0;                                        // 0x00586f88: b 0x586fc0
    v0 = 0;                                                     // 0x00586f8c: move $v0, $zero
label_0x586f90:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00586f90: dsra32 $v0, $v0, 0x10
    v0 = v0 + -1;                                               // 0x00586f94: addiu $v0, $v0, -1
    v0 = (int64_t)v0 << 0x30;                                   // 0x00586f98: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00586f9c: dsra32 $v0, $v0, 0x10
    v0 = v1 - v0;                                               // 0x00586fa0: subu $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x24) = v0;                             // 0x00586fa4: sh $v0, 0x24($a0)
    v0 = *(int16_t*)((a0) + 0x24);                              // 0x00586fa8: lh $v0, 0x24($a0)
    if (v0 > 0) goto label_0x586fbc;                            // 0x00586fac: bgtz $v0, 0x586fbc
    /* nop */                                                   // 0x00586fb0: nop 
    v0 = 1;                                                     // 0x00586fb4: addiu $v0, $zero, 1
    *(uint16_t*)((a0) + 0x24) = v0;                             // 0x00586fb8: sh $v0, 0x24($a0)
label_0x586fbc:
    v0 = 1;                                                     // 0x00586fbc: addiu $v0, $zero, 1
label_0x586fc0:
    return;                                                     // 0x00586fc0: jr $ra
}