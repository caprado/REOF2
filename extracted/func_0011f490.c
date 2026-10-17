void func_0011f490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0011f490: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x0011f494: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0011f498: sd $ra, 0x40($sp)
    s3 = a1;                                                    // 0x0011f49c: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0011f4a0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011f4a4: sd $s1, 0x10($sp)
    if (a0 == 0) goto label_0x11f4c0;                           // 0x0011f4a8: beqz $a0, 0x11f4c0
    *(uint64_t*)(sp) = s0;                                      // 0x0011f4ac: sd $s0, 0($sp)
    v0 = 0x25 << 16;                                            // 0x0011f4b0: lui $v0, 0x25
    v1 = 0x20;                                                  // 0x0011f4b4: addiu $v1, $zero, 0x20
    goto label_0x11f4d0;                                        // 0x0011f4b8: b 0x11f4d0
    v0 = 0x00253488;  // v0 + 0x3488                            // 0x0011f4bc: addiu $v0, $v0, 0x3488
label_0x11f4c0:
    v0 = 0x1f << 16;                                            // 0x0011f4c0: lui $v0, 0x1f
    v1 = 0x1f << 16;                                            // 0x0011f4c4: lui $v1, 0x1f
    v0 = *(int32_t*)((v0) + 0x1a08);                            // 0x0011f4c8: lw $v0, 0x1a08($v0)
    v1 = *(int32_t*)((v1) + 0x1a0c);                            // 0x0011f4cc: lw $v1, 0x1a0c($v1)
label_0x11f4d0:
    s2 = gp;                                                    // 0x0011f4d0: move $s2, $gp
    if (v1 <= 0) goto label_0x11f514;                           // 0x0011f4d4: blez $v1, 0x11f514
    s0 = v0;                                                    // 0x0011f4d8: move $s0, $v0
    s1 = v1;                                                    // 0x0011f4dc: move $s1, $v1
label_0x11f4e0:
    v0 = *(int32_t*)(s0);                                       // 0x0011f4e0: lw $v0, 0($s0)
    if (v0 == 0) { s1 = s1 + -1; goto label_0x11f50c; }         // 0x0011f4e4: beqzl $v0, 0x11f50c
    /* (delay slot executed only when the branch above is taken) */  // 0x0011f4e8: addiu $s1, $s1, -1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0011f4ec: lw $v0, 8($s0)
    v1 = gp;                                                    // 0x0011f4f0: move $v1, $gp
    gp = v0;                                                    // 0x0011f4f4: move $gp, $v0
    a2 = *(int32_t*)(s0);                                       // 0x0011f4f8: lw $a2, 0($s0)
    a0 = s3;                                                    // 0x0011f4fc: move $a0, $s3
    /* call function at address in a2 */                        // 0x0011f500: jalr $a2
    a1 = *(int32_t*)((s0) + 4);                                 // 0x0011f504: lw $a1, 4($s0)
    s1 = s1 + -1;                                               // 0x0011f508: addiu $s1, $s1, -1
label_0x11f50c:
    if (s1 != 0) goto label_0x11f4e0;                           // 0x0011f50c: bnez $s1, 0x11f4e0
    s0 = s0 + 0x10;                                             // 0x0011f510: addiu $s0, $s0, 0x10
label_0x11f514:
    v0 = gp;                                                    // 0x0011f514: move $v0, $gp
    gp = s2;                                                    // 0x0011f518: move $gp, $s2
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0011f51c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x0011f520: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011f524: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011f528: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011f52c: ld $s0, 0($sp)
    return;                                                     // 0x0011f530: jr $ra
    sp = sp + 0x50;                                             // 0x0011f534: addiu $sp, $sp, 0x50
}