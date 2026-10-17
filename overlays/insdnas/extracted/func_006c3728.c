void func_006c3728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c3728: addiu $sp, $sp, -0x10
    v0 = 0x6e << 16;                                            // 0x006c372c: lui $v0, 0x6e
    *(uint64_t*)(sp) = ra;                                      // 0x006c3730: sd $ra, 0($sp)
    t7 = a0;                                                    // 0x006c3734: move $t7, $a0
    t6 = 0x006da4e0;  // v0 + -0x5b20                           // 0x006c3738: addiu $t6, $v0, -0x5b20
    t1 = -1;                                                    // 0x006c373c: addiu $t1, $zero, -1
    t3 = 0;                                                     // 0x006c3740: move $t3, $zero
    t5 = -1;                                                    // 0x006c3744: addiu $t5, $zero, -1
    a0 = t0;                                                    // 0x006c3748: move $a0, $t0
    t2 = 0;                                                     // 0x006c374c: move $t2, $zero
label_0x6c3750:
    v1 = *(int32_t*)(a0);                                       // 0x006c3750: lw $v1, 0($a0)
    t4 = t2;                                                    // 0x006c3754: move $t4, $t2
    if (v1 == 0) goto label_0x6c3800;                           // 0x006c3758: beqz $v1, 0x6c3800
    t2 = t2 + 4;                                                // 0x006c375c: addiu $t2, $t2, 4
    if (t1 != t5) { a0 = a0 + 4; goto label_0x6c3794; }         // 0x006c3760: bnel $t1, $t5, 0x6c3794
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3764: addiu $a0, $a0, 4
    v0 = *(int32_t*)(v1);                                       // 0x006c3768: lw $v0, 0($v1)
    if (v0 != a1) { a0 = a0 + 4; goto label_0x6c3798; }         // 0x006c376c: bnel $v0, $a1, 0x6c3798
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3770: addiu $a0, $a0, 4
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006c3774: lw $v0, 4($v1)
    if (v0 != a2) { a0 = a0 + 4; goto label_0x6c3794; }         // 0x006c3778: bnel $v0, $a2, 0x6c3794
    /* (delay slot executed only when the branch above is taken) */  // 0x006c377c: addiu $a0, $a0, 4
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006c3780: lw $v0, 0xc($v1)
    v0 = v0 ^ a3;                                               // 0x006c3784: xor $v0, $v0, $a3
    if (v0 == 0) t1 = t3;                                       // 0x006c3788: movz $t1, $t3, $v0
    v1 = *(int32_t*)(a0);                                       // 0x006c378c: lw $v1, 0($a0)
    a0 = a0 + 4;                                                // 0x006c3790: addiu $a0, $a0, 4
label_0x6c3794:
    v0 = *(int32_t*)(v1);                                       // 0x006c3794: lw $v0, 0($v1)
label_0x6c3798:
    if (v0 != t6) goto label_0x6c3750;                          // 0x006c3798: bne $v0, $t6, 0x6c3750
    t3 = t3 + 1;                                                // 0x006c379c: addiu $t3, $t3, 1
    v1 = -1;                                                    // 0x006c37a0: addiu $v1, $zero, -1
    if (t1 == v1) goto label_0x6c3804;                          // 0x006c37a4: beq $t1, $v1, 0x6c3804
    v0 = 0;                                                     // 0x006c37a8: move $v0, $zero
    v0 = t4 + t0;                                               // 0x006c37ac: addu $v0, $t4, $t0
    a2 = t1 << 2;                                               // 0x006c37b0: sll $a2, $t1, 2
    a1 = *(int32_t*)(v0);                                       // 0x006c37b4: lw $a1, 0($v0)
    a0 = *(int32_t*)((a1) + 0x10);                              // 0x006c37b8: lw $a0, 0x10($a1)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006c37bc: lw $v1, 0x10($a0)
    v1 = a2 + v1;                                               // 0x006c37c0: addu $v1, $a2, $v1
    a0 = *(int32_t*)(v1);                                       // 0x006c37c4: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x6c3804;                           // 0x006c37c8: beqz $a0, 0x6c3804
    v0 = 0;                                                     // 0x006c37cc: move $v0, $zero
    v0 = a2 + t0;                                               // 0x006c37d0: addu $v0, $a2, $t0
    a1 = 0x6e << 16;                                            // 0x006c37d4: lui $a1, 0x6e
    v1 = *(int32_t*)(v0);                                       // 0x006c37d8: lw $v1, 0($v0)
    a0 = t7;                                                    // 0x006c37dc: move $a0, $t7
    ra = *(int64_t*)(sp);                                       // 0x006c37e0: ld $ra, 0($sp)
    a1 = 0x006da4fc;  // a1 + -0x5b04                           // 0x006c37e4: addiu $a1, $a1, -0x5b04
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006c37e8: lw $v0, 0x10($v1)
    a2 = *(int32_t*)((v0) + 0x10);                              // 0x006c37ec: lw $a2, 0x10($v0)
    a2 = a2 + 0x14;                                             // 0x006c37f0: addiu $a2, $a2, 0x14
    return func_006bc940();  // Tail call                       // 0x006c37f4: j 0x6bc940
    sp = sp + 0x10;                                             // 0x006c37f8: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006c37fc: nop 
label_0x6c3800:
    v0 = 0;                                                     // 0x006c3800: move $v0, $zero
label_0x6c3804:
    ra = *(int64_t*)(sp);                                       // 0x006c3804: ld $ra, 0($sp)
    return;                                                     // 0x006c3808: jr $ra
    sp = sp + 0x10;                                             // 0x006c380c: addiu $sp, $sp, 0x10
}