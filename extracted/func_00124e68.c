void func_00124e68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    a3 = a0;                                                    // 0x00124e68: move $a3, $a0
    v0 = *(int16_t*)((a3) + 0x98);                              // 0x00124e6c: lh $v0, 0x98($a3)
    if (v0 != 0) goto label_0x124ea8;                           // 0x00124e70: bnez $v0, 0x124ea8
    t0 = a1;                                                    // 0x00124e74: move $t0, $a1
    v0 = *(int8_t*)((a3) + 0xf);                                // 0x00124e78: lb $v0, 0xf($a3)
    *(uint32_t*)((a3) + 0x48) = t0;                             // 0x00124e7c: sw $t0, 0x48($a3)
    lo = a2 / v0; hi = a2 % v0;                                 // 0x00124e80: div $zero, $a2, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x124e8c; }    // 0x00124e84: beqzl $v0, 0x124e8c
    /* (delay slot executed only when the branch above is taken) */  // 0x00124e88: break 0, 7
label_0x124e8c:
    *(uint32_t*)((a3) + 0x74) = 0;                              // 0x00124e8c: sw $zero, 0x74($a3)
    *(uint32_t*)((a3) + 0x94) = 0;                              // 0x00124e90: sw $zero, 0x94($a3)
    *(uint32_t*)((a3) + 0x90) = 0;                              // 0x00124e94: sw $zero, 0x90($a3)
    v1 = lo;                                                    // 0x00124e98: mflo $v1
    return;                                                     // 0x00124e9c: jr $ra
    *(uint32_t*)((a3) + 0x4c) = v1;                             // 0x00124ea0: sw $v1, 0x4c($a3)
    /* nop */                                                   // 0x00124ea4: nop 
label_0x124ea8:
    v0 = *(int8_t*)((a3) + 0xd);                                // 0x00124ea8: lb $v0, 0xd($a3)
    a1 = *(int8_t*)((a3) + 0xe);                                // 0x00124eac: lb $a1, 0xe($a3)
    v1 = (v0 < 0) ? 1 : 0;                                      // 0x00124eb0: slti $v1, $v0, 0
    a0 = v0 + 7;                                                // 0x00124eb4: addiu $a0, $v0, 7
    if (v1 != 0) v0 = a0;                                       // 0x00124eb8: movn $v0, $a0, $v1
    *(uint32_t*)((a3) + 0x48) = t0;                             // 0x00124ebc: sw $t0, 0x48($a3)
    v0 = v0 >> 3;                                               // 0x00124ec0: sra $v0, $v0, 3
    v0 = lo = (uint64_t)v0 * a1; hi = high32;                   // 0x00124ec4: mult $v0, $v0, $a1
    lo1 = a2 / v0; hi1 = a2 % v0;                               // 0x00124ec8: div1 $zero, $a2, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x124ed4; }    // 0x00124ecc: beqzl $v0, 0x124ed4
    /* (delay slot executed only when the branch above is taken) */  // 0x00124ed0: break 0, 7
label_0x124ed4:
    *(uint32_t*)((a3) + 0x94) = 0;                              // 0x00124ed4: sw $zero, 0x94($a3)
    *(uint32_t*)((a3) + 0x74) = 0;                              // 0x00124ed8: sw $zero, 0x74($a3)
    *(uint32_t*)((a3) + 0x90) = 0;                              // 0x00124edc: sw $zero, 0x90($a3)
    v1 = lo1;                                                   // 0x00124ee0: mflo1 $v1
    return;                                                     // 0x00124ee4: jr $ra
    *(uint32_t*)((a3) + 0x4c) = v1;                             // 0x00124ee8: sw $v1, 0x4c($a3)
}