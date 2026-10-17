void func_001768b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    t1 = *(int32_t*)((a1) + 0xc);                               // 0x001768b8: lw $t1, 0xc($a1)
    t4 = 0xa;                                                   // 0x001768bc: addiu $t4, $zero, 0xa
    t2 = *(int32_t*)((a1) + 8);                                 // 0x001768c0: lw $t2, 8($a1)
    v0 = 1 << 16;                                               // 0x001768c4: lui $v0, 1
    lo = t1 / t4; hi = t1 % t4;                                 // 0x001768c8: div $zero, $t1, $t4
    t3 = *(int32_t*)((a1) + 0x10);                              // 0x001768cc: lw $t3, 0x10($a1)
    v0 = 0x0001a574;  // v0 | 0xa574                            // 0x001768d0: ori $v0, $v0, 0xa574
    t0 = 0x706;                                                 // 0x001768d4: addiu $t0, $zero, 0x706
    t1 = lo1 = (uint64_t)t1 * t0; hi1 = high32;                 // 0x001768d8: mult1 $t1, $t1, $t0
    t0 = *(int32_t*)((a1) + 0x14);                              // 0x001768dc: lw $t0, 0x14($a1)
    v1 = t3 << 4;                                               // 0x001768e0: sll $v1, $t3, 4
    if (t4 == 0) { /* break (trap) */ goto label_0x1768ec; }    // 0x001768e4: beqzl $t4, 0x1768ec
    /* (delay slot executed only when the branch above is taken) */  // 0x001768e8: break 0, 7
label_0x1768ec:
    v1 = v1 - t3;                                               // 0x001768ec: subu $v1, $v1, $t3
    t5 = lo;                                                    // 0x001768f0: mflo $t5
    t2 = lo = (uint64_t)t2 * v0; hi = high32;                   // 0x001768f4: mult $t2, $t2, $v0
    v1 = v1 + t5;                                               // 0x001768f8: addu $v1, $v1, $t5
    v0 = *(int32_t*)((a1) + 0x18);                              // 0x001768fc: lw $v0, 0x18($a1)
    v1 = v1 << 1;                                               // 0x00176900: sll $v1, $v1, 1
    t0 = t0 + v0;                                               // 0x00176904: addu $t0, $t0, $v0
    t2 = t2 + t1;                                               // 0x00176908: addu $t2, $t2, $t1
    v1 = v1 + t2;                                               // 0x0017690c: addu $v1, $v1, $t2
    v1 = v1 + t0;                                               // 0x00176910: addu $v1, $v1, $t0
    v0 = v1 << 5;                                               // 0x00176914: sll $v0, $v1, 5
    v0 = v0 - v1;                                               // 0x00176918: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0017691c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x00176920: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00176924: sll $v0, $v0, 3
    *(uint32_t*)(a2) = v0;                                      // 0x00176928: sw $v0, 0($a2)
    return;                                                     // 0x0017692c: jr $ra
    *(uint32_t*)(a3) = a0;                                      // 0x00176930: sw $a0, 0($a3)
}