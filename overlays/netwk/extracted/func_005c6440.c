void func_005c6440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c6440: addiu $sp, $sp, -0x20
    t2 = -1;                                                    // 0x005c6444: addiu $t2, $zero, -1
    *(uint64_t*)(sp) = s0;                                      // 0x005c6448: sd $s0, 0($sp)
    v0 = 0xd;                                                   // 0x005c644c: addiu $v0, $zero, 0xd
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c6450: sd $ra, 0x10($sp)
    if (a0 == v0) goto label_0x5c64bc;                          // 0x005c6454: beq $a0, $v0, 0x5c64bc
    s0 = a1;                                                    // 0x005c6458: move $s0, $a1
    v0 = ((unsigned)a0 < (unsigned)0xe) ? 1 : 0;                // 0x005c645c: sltiu $v0, $a0, 0xe
    if (v0 == 0) goto label_0x5c6478;                           // 0x005c6460: beqz $v0, 0x5c6478
    v0 = 0xc;                                                   // 0x005c6464: addiu $v0, $zero, 0xc
    if (a0 == v0) { v1 = *(int32_t*)((s0) + 8); goto label_0x5c648c; }  // 0x005c6468: beql $a0, $v0, 0x5c648c
    /* (delay slot executed only when the branch above is taken) */  // 0x005c646c: lw $v1, 8($s0)
    goto label_0x5c6510;                                        // 0x005c6470: b 0x5c6510
    *(uint32_t*)(s0) = t2;                                      // 0x005c6474: sw $t2, 0($s0)
label_0x5c6478:
    v0 = 0xe;                                                   // 0x005c6478: addiu $v0, $zero, 0xe
    if (a0 == v0) goto label_0x5c64f4;                          // 0x005c647c: beq $a0, $v0, 0x5c64f4
    v0 = 0x6b << 16;                                            // 0x005c6480: lui $v0, 0x6b
    goto label_0x5c6510;                                        // 0x005c6484: b 0x5c6510
    *(uint32_t*)(s0) = t2;                                      // 0x005c6488: sw $t2, 0($s0)
label_0x5c648c:
    v0 = 0x6b << 16;                                            // 0x005c648c: lui $v0, 0x6b
    v0 = *(int32_t*)((v0) + -0x573c);                           // 0x005c6490: lw $v0, -0x573c($v0)
    a0 = s0 + 0x10;                                             // 0x005c6494: addiu $a0, $s0, 0x10
    v1 = v1 + 0x10;                                             // 0x005c6498: addiu $v1, $v1, 0x10
    a2 = *(int32_t*)(s0);                                       // 0x005c649c: lw $a2, 0($s0)
    a1 = s0 + v1;                                               // 0x005c64a0: addu $a1, $s0, $v1
    if (v0 == 0) goto label_0x5c650c;                           // 0x005c64a4: beqz $v0, 0x5c650c
    a3 = *(int32_t*)((s0) + 4);                                 // 0x005c64a8: lw $a3, 4($s0)
    /* call function at address in v0 */                        // 0x005c64ac: jalr $v0
    t0 = s0 + 4;                                                // 0x005c64b0: addiu $t0, $s0, 4
    goto label_0x5c650c;                                        // 0x005c64b4: b 0x5c650c
    t2 = v0;                                                    // 0x005c64b8: move $t2, $v0
label_0x5c64bc:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005c64bc: lw $v1, 4($s0)
    v0 = 0x6b << 16;                                            // 0x005c64c0: lui $v0, 0x6b
    v0 = *(int32_t*)((v0) + -0x5738);                           // 0x005c64c4: lw $v0, -0x5738($v0)
    a1 = s0 + 0x14;                                             // 0x005c64c8: addiu $a1, $s0, 0x14
    v1 = v1 + 0x14;                                             // 0x005c64cc: addiu $v1, $v1, 0x14
    a0 = *(int32_t*)(s0);                                       // 0x005c64d0: lw $a0, 0($s0)
    a2 = s0 + v1;                                               // 0x005c64d4: addu $a2, $s0, $v1
    t0 = *(int32_t*)((s0) + 0xc);                               // 0x005c64d8: lw $t0, 0xc($s0)
    if (v0 == 0) goto label_0x5c650c;                           // 0x005c64dc: beqz $v0, 0x5c650c
    t1 = *(int32_t*)((s0) + 0x10);                              // 0x005c64e0: lw $t1, 0x10($s0)
    /* call function at address in v0 */                        // 0x005c64e4: jalr $v0
    a3 = s0 + 4;                                                // 0x005c64e8: addiu $a3, $s0, 4
    goto label_0x5c650c;                                        // 0x005c64ec: b 0x5c650c
    t2 = v0;                                                    // 0x005c64f0: move $t2, $v0
label_0x5c64f4:
    v0 = *(int32_t*)((v0) + -0x5734);                           // 0x005c64f4: lw $v0, -0x5734($v0)
    if (v0 == 0) goto label_0x5c650c;                           // 0x005c64f8: beqz $v0, 0x5c650c
    a0 = *(int32_t*)(s0);                                       // 0x005c64fc: lw $a0, 0($s0)
    /* call function at address in v0 */                        // 0x005c6500: jalr $v0
    /* nop */                                                   // 0x005c6504: nop 
    t2 = v0;                                                    // 0x005c6508: move $t2, $v0
label_0x5c650c:
    *(uint32_t*)(s0) = t2;                                      // 0x005c650c: sw $t2, 0($s0)
label_0x5c6510:
    v0 = s0;                                                    // 0x005c6510: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6514: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x005c6518: ld $s0, 0($sp)
    return;                                                     // 0x005c651c: jr $ra
    sp = sp + 0x20;                                             // 0x005c6520: addiu $sp, $sp, 0x20
}