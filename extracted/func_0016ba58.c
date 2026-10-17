void func_0016ba58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    v1 = *(int32_t*)(a0);                                       // 0x0016ba58: lw $v1, 0($a0)
    t2 = *(int32_t*)((a0) + 4);                                 // 0x0016ba5c: lw $t2, 4($a0)
    v0 = v1 + 0xf;                                              // 0x0016ba60: addiu $v0, $v1, 0xf
    v1 = v1 + 0x1e;                                             // 0x0016ba64: addiu $v1, $v1, 0x1e
    a2 = (v0 < 0) ? 1 : 0;                                      // 0x0016ba68: slti $a2, $v0, 0
    t1 = t2 + 0xf;                                              // 0x0016ba6c: addiu $t1, $t2, 0xf
    if (a2 != 0) v0 = v1;                                       // 0x0016ba70: movn $v0, $v1, $a2
    t3 = (t1 < 0) ? 1 : 0;                                      // 0x0016ba74: slti $t3, $t1, 0
    v0 = v0 >> 4;                                               // 0x0016ba78: sra $v0, $v0, 4
    t2 = t2 + 0x1e;                                             // 0x0016ba7c: addiu $t2, $t2, 0x1e
    t0 = v0 << 4;                                               // 0x0016ba80: sll $t0, $v0, 4
    v0 = v0 << 3;                                               // 0x0016ba84: sll $v0, $v0, 3
    a3 = t0 + 0x3f;                                             // 0x0016ba88: addiu $a3, $t0, 0x3f
    t0 = t0 + 0x7e;                                             // 0x0016ba8c: addiu $t0, $t0, 0x7e
    a2 = v0 + 0x3f;                                             // 0x0016ba90: addiu $a2, $v0, 0x3f
    v0 = v0 + 0x7e;                                             // 0x0016ba94: addiu $v0, $v0, 0x7e
    v1 = (a3 < 0) ? 1 : 0;                                      // 0x0016ba98: slti $v1, $a3, 0
    if (t3 != 0) t1 = t2;                                       // 0x0016ba9c: movn $t1, $t2, $t3
    if (v1 != 0) a3 = t0;                                       // 0x0016baa0: movn $a3, $t0, $v1
    v1 = (a2 < 0) ? 1 : 0;                                      // 0x0016baa4: slti $v1, $a2, 0
    if (v1 != 0) a2 = v0;                                       // 0x0016baa8: movn $a2, $v0, $v1
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x0016baac: lw $v1, 0x20($a0)
    a3 = a3 >> 6;                                               // 0x0016bab0: sra $a3, $a3, 6
    t1 = t1 >> 4;                                               // 0x0016bab4: sra $t1, $t1, 4
    v0 = lo = (uint64_t)a3 * t1; hi = high32;                   // 0x0016bab8: mult $v0, $a3, $t1
    a3 = a3 << 6;                                               // 0x0016babc: sll $a3, $a3, 6
    a2 = a2 >> 6;                                               // 0x0016bac0: sra $a2, $a2, 6
    *(uint16_t*)((a1) + 0xe) = a3;                              // 0x0016bac4: sh $a3, 0xe($a1)
    t1 = lo1 = (uint64_t)a2 * t1; hi1 = high32;                 // 0x0016bac8: mult1 $t1, $a2, $t1
    a2 = a2 << 6;                                               // 0x0016bacc: sll $a2, $a2, 6
    *(uint16_t*)((a1) + 0xc) = a2;                              // 0x0016bad0: sh $a2, 0xc($a1)
    v0 = v0 << 0xa;                                             // 0x0016bad4: sll $v0, $v0, 0xa
    *(uint32_t*)((a1) + 8) = v1;                                // 0x0016bad8: sw $v1, 8($a1)
    v0 = v1 + v0;                                               // 0x0016badc: addu $v0, $v1, $v0
    t1 = t1 << 9;                                               // 0x0016bae0: sll $t1, $t1, 9
    *(uint32_t*)(a1) = v0;                                      // 0x0016bae4: sw $v0, 0($a1)
    t1 = v0 + t1;                                               // 0x0016bae8: addu $t1, $v0, $t1
    return;                                                     // 0x0016baec: jr $ra
    *(uint32_t*)((a1) + 4) = t1;                                // 0x0016baf0: sw $t1, 4($a1)
}