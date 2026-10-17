void func_00176838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = *(int32_t*)((a1) + 0xc);                               // 0x00176838: lw $t2, 0xc($a1)
    t3 = 0xa;                                                   // 0x0017683c: addiu $t3, $zero, 0xa
    t4 = *(int32_t*)((a1) + 0x10);                              // 0x00176840: lw $t4, 0x10($a1)
    v0 = 1 << 16;                                               // 0x00176844: lui $v0, 1
    lo = t2 / t3; hi = t2 % t3;                                 // 0x00176848: div $zero, $t2, $t3
    t1 = *(int32_t*)((a1) + 8);                                 // 0x0017684c: lw $t1, 8($a1)
    v0 = 0x00015114;  // v0 | 0x5114                            // 0x00176850: ori $v0, $v0, 0x5114
    t0 = 0x59e;                                                 // 0x00176854: addiu $t0, $zero, 0x59e
    v1 = t4 << 1;                                               // 0x00176858: sll $v1, $t4, 1
    if (t3 == 0) { /* break (trap) */ goto label_0x176864; }    // 0x0017685c: beqzl $t3, 0x176864
    /* (delay slot executed only when the branch above is taken) */  // 0x00176860: break 0, 7
label_0x176864:
    v1 = v1 + t4;                                               // 0x00176864: addu $v1, $v1, $t4
    v1 = v1 << 2;                                               // 0x00176868: sll $v1, $v1, 2
    t5 = lo;                                                    // 0x0017686c: mflo $t5
    t1 = lo = (uint64_t)t1 * v0; hi = high32;                   // 0x00176870: mult $t1, $t1, $v0
    t2 = lo = (uint64_t)t2 * t0; hi = high32;                   // 0x00176874: mult $t2, $t2, $t0
    t0 = *(int32_t*)((a1) + 0x14);                              // 0x00176878: lw $t0, 0x14($a1)
    v0 = *(int32_t*)((a1) + 0x18);                              // 0x0017687c: lw $v0, 0x18($a1)
    v1 = v1 + t5;                                               // 0x00176880: addu $v1, $v1, $t5
    v1 = v1 << 1;                                               // 0x00176884: sll $v1, $v1, 1
    t0 = t0 + v0;                                               // 0x00176888: addu $t0, $t0, $v0
    t1 = t1 + t2;                                               // 0x0017688c: addu $t1, $t1, $t2
    v1 = v1 + t1;                                               // 0x00176890: addu $v1, $v1, $t1
    v1 = v1 + t0;                                               // 0x00176894: addu $v1, $v1, $t0
    v0 = v1 << 5;                                               // 0x00176898: sll $v0, $v1, 5
    v0 = v0 - v1;                                               // 0x0017689c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x001768a0: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x001768a4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x001768a8: sll $v0, $v0, 3
    *(uint32_t*)(a2) = v0;                                      // 0x001768ac: sw $v0, 0($a2)
    return;                                                     // 0x001768b0: jr $ra
    *(uint32_t*)(a3) = a0;                                      // 0x001768b4: sw $a0, 0($a3)
}