void func_005c44b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    a2 = 0;                                                     // 0x005c44b0: move $a2, $zero
    v1 = 0;                                                     // 0x005c44b4: move $v1, $zero
    goto label_0x5c44f0;                                        // 0x005c44b8: b 0x5c44f0
    a3 = 0;                                                     // 0x005c44bc: move $a3, $zero
label_0x5c44c0:
    v0 = *(uint8_t*)(a0);                                       // 0x005c44c0: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x5c44fc;                           // 0x005c44c4: beqz $v0, 0x5c44fc
    /* nop */                                                   // 0x005c44c8: nop 
    v0 = (v0 < 0x80) ? 1 : 0;                                   // 0x005c44cc: slti $v0, $v0, 0x80
    if (v0 != 0) goto label_0x5c44e4;                           // 0x005c44d0: bnez $v0, 0x5c44e4
    /* nop */                                                   // 0x005c44d4: nop 
    a0 = a0 + 1;                                                // 0x005c44d8: addiu $a0, $a0, 1
    goto label_0x5c44e8;                                        // 0x005c44dc: b 0x5c44e8
    v1 = v1 + 1;                                                // 0x005c44e0: addiu $v1, $v1, 1
label_0x5c44e4:
    a2 = a2 + 1;                                                // 0x005c44e4: addiu $a2, $a2, 1
label_0x5c44e8:
    a0 = a0 + 1;                                                // 0x005c44e8: addiu $a0, $a0, 1
    a3 = a3 + 1;                                                // 0x005c44ec: addiu $a3, $a3, 1
label_0x5c44f0:
    v0 = (a3 < 0x100) ? 1 : 0;                                  // 0x005c44f0: slti $v0, $a3, 0x100
    if (v0 != 0) goto label_0x5c44c0;                           // 0x005c44f4: bnez $v0, 0x5c44c0
    /* nop */                                                   // 0x005c44f8: nop 
label_0x5c44fc:
    a0 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005c44fc: mult $a0, $a1, $v1
    v1 = lo1 = (uint64_t)a1 * a2; hi1 = high32;                 // 0x005c4500: mult1 $v1, $a1, $a2
    a1 = 0x280;                                                 // 0x005c4504: addiu $a1, $zero, 0x280
    v0 = v1 >> 1;                                               // 0x005c4508: sra $v0, $v1, 1
    if (v1 >= 0) goto label_0x5c451c;                           // 0x005c450c: bgez $v1, 0x5c451c
    a0 = a1 - a0;                                               // 0x005c4510: subu $a0, $a1, $a0
    v0 = v1 + 1;                                                // 0x005c4514: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005c4518: sra $v0, $v0, 1
label_0x5c451c:
    v1 = a0 - v0;                                               // 0x005c451c: subu $v1, $a0, $v0
    if (v1 >= 0) goto label_0x5c4530;                           // 0x005c4520: bgez $v1, 0x5c4530
    v0 = v1 >> 1;                                               // 0x005c4524: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005c4528: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005c452c: sra $v0, $v0, 1
label_0x5c4530:
    v0 = (int64_t)v0 << 0x30;                                   // 0x005c4530: dsll32 $v0, $v0, 0x10
    return;                                                     // 0x005c4534: jr $ra
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005c4538: dsra32 $v0, $v0, 0x10
}