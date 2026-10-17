void func_006d7718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d7718: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d771c: sd $s3, 0x40($sp)
    s3 = 0x74 << 16;                                            // 0x006d7720: lui $s3, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d7724: sd $s0, 0x10($sp)
    v0 = g_00743970;  // Global at 0x00743970                   // 0x006d7728: lw $v0, 0x3970($s3)
    s0 = a0;                                                    // 0x006d772c: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d7730: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d7734: sd $s2, 0x30($sp)
    if (v0 != 0) goto label_0x6d7750;                           // 0x006d7738: bnez $v0, 0x6d7750
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d773c: sd $s1, 0x20($sp)
    func_006d75d8();  // 6d75d8                                 // 0x006d7740: jal 0x6d75d8
    /* nop */                                                   // 0x006d7744: nop 
    if (v0 == 0) goto label_0x6d7870;                           // 0x006d7748: beqz $v0, 0x6d7870
    v0 = 0;                                                     // 0x006d774c: move $v0, $zero
label_0x6d7750:
    func_006d80f0();  // 6d80f0                                 // 0x006d7750: jal 0x6d80f0
    a0 = s0;                                                    // 0x006d7754: move $a0, $s0
    s2 = v0;                                                    // 0x006d7758: move $s2, $v0
    if (s2 == 0) goto label_0x6d7834;                           // 0x006d775c: beqz $s2, 0x6d7834
    a0 = 8;                                                     // 0x006d7760: addiu $a0, $zero, 8
    *(uint32_t*)(sp) = 0;                                       // 0x006d7764: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006d7768: sw $zero, 4($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x006d776c: sw $zero, 8($sp)
    func_006e0128();  // 6e0128                                 // 0x006d7770: jal 0x6e0128
    *(uint32_t*)((sp) + 0xc) = 0;                               // 0x006d7774: sw $zero, 0xc($sp)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006d7778: sw $v0, 0xc($sp)
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x006d777c: lw $v0, 0xc($s2)
    if (v0 == 0) { v0 = *(int32_t*)(s2); goto label_0x6d77a4; } // 0x006d7780: beqzl $v0, 0x6d77a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7784: lw $v0, 0($s2)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006d7788: lw $v0, 0x10($s0)
    if (v0 == 0) { v0 = *(int32_t*)(s2); goto label_0x6d77a4; } // 0x006d778c: beqzl $v0, 0x6d77a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7790: lw $v0, 0($s2)
    func_006e0128();  // 6e0128                                 // 0x006d7794: jal 0x6e0128
    a0 = 8;                                                     // 0x006d7798: addiu $a0, $zero, 8
    *(uint32_t*)(sp) = v0;                                      // 0x006d779c: sw $v0, 0($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006d77a0: lw $v0, 0($s2)
label_0x6d77a4:
    if (v0 == 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6d77bc; }  // 0x006d77a4: beqzl $v0, 0x6d77bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d77a8: lw $v0, 4($s2)
    func_006e0128();  // 6e0128                                 // 0x006d77ac: jal 0x6e0128
    a0 = 8;                                                     // 0x006d77b0: addiu $a0, $zero, 8
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006d77b4: sw $v0, 4($sp)
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006d77b8: lw $v0, 4($s2)
label_0x6d77bc:
    if (v0 == 0) goto label_0x6d77d4;                           // 0x006d77bc: beqz $v0, 0x6d77d4
    s1 = 0;                                                     // 0x006d77c0: move $s1, $zero
    func_006e0128();  // 6e0128                                 // 0x006d77c4: jal 0x6e0128
    a0 = 8;                                                     // 0x006d77c8: addiu $a0, $zero, 8
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006d77cc: sw $v0, 8($sp)
    s1 = 0;                                                     // 0x006d77d0: move $s1, $zero
label_0x6d77d4:
    s0 = sp;                                                    // 0x006d77d4: move $s0, $sp
label_0x6d77d8:
    v0 = *(int32_t*)(s0);                                       // 0x006d77d8: lw $v0, 0($s0)
    if (v0 == 0) { s1 = s1 + 1; goto label_0x6d7810; }          // 0x006d77dc: beqzl $v0, 0x6d7810
    /* (delay slot executed only when the branch above is taken) */  // 0x006d77e0: addiu $s1, $s1, 1
    *(uint32_t*)(v0) = s1;                                      // 0x006d77e4: sw $s1, 0($v0)
    a0 = *(int32_t*)((s3) + 0x3970);                            // 0x006d77e8: lw $a0, 0x3970($s3)
    v0 = *(int32_t*)(s0);                                       // 0x006d77ec: lw $v0, 0($s0)
    *(uint32_t*)((v0) + 4) = s2;                                // 0x006d77f0: sw $s2, 4($v0)
    func_006d58f8();  // 6d58f8                                 // 0x006d77f4: jal 0x6d58f8
    a1 = *(int32_t*)(s0);                                       // 0x006d77f8: lw $a1, 0($s0)
    if (v0 == 0) { s1 = s1 + 1; goto label_0x6d7810; }          // 0x006d77fc: beqzl $v0, 0x6d7810
    /* (delay slot executed only when the branch above is taken) */  // 0x006d7800: addiu $s1, $s1, 1
    func_006e0178();  // 6e0178                                 // 0x006d7804: jal 0x6e0178
    a0 = v0;                                                    // 0x006d7808: move $a0, $v0
    s1 = s1 + 1;                                                // 0x006d780c: addiu $s1, $s1, 1
label_0x6d7810:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x006d7810: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x6d77d8;                           // 0x006d7814: bnez $v0, 0x6d77d8
    s0 = s0 + 4;                                                // 0x006d7818: addiu $s0, $s0, 4
    v1 = *(int32_t*)((s2) + 0x14);                              // 0x006d781c: lw $v1, 0x14($s2)
    a0 = -0xe;                                                  // 0x006d7820: addiu $a0, $zero, -0xe
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006d7824: lw $v0, 8($s2)
    v1 = v1 & a0;                                               // 0x006d7828: and $v1, $v1, $a0
    goto label_0x6d7870;                                        // 0x006d782c: b 0x6d7870
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x006d7830: sw $v1, 0x14($s2)
label_0x6d7834:
    s0 = sp;                                                    // 0x006d7834: move $s0, $sp
    s1 = 3;                                                     // 0x006d7838: addiu $s1, $zero, 3
    /* nop */                                                   // 0x006d783c: nop 
label_0x6d7840:
    a0 = *(int32_t*)(s0);                                       // 0x006d7840: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x6d7854;                           // 0x006d7844: beqz $a0, 0x6d7854
    s1 = s1 + -1;                                               // 0x006d7848: addiu $s1, $s1, -1
    func_006e0178();  // 6e0178                                 // 0x006d784c: jal 0x6e0178
    /* nop */                                                   // 0x006d7850: nop 
label_0x6d7854:
    if (s1 >= 0) goto label_0x6d7840;                           // 0x006d7854: bgez $s1, 0x6d7840
    s0 = s0 + 4;                                                // 0x006d7858: addiu $s0, $s0, 4
    if (s2 == 0) goto label_0x6d7870;                           // 0x006d785c: beqz $s2, 0x6d7870
    v0 = 0;                                                     // 0x006d7860: move $v0, $zero
    func_006e0178();  // 6e0178                                 // 0x006d7864: jal 0x6e0178
    a0 = s2;                                                    // 0x006d7868: move $a0, $s2
    v0 = 0;                                                     // 0x006d786c: move $v0, $zero
label_0x6d7870:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d7870: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d7874: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d7878: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d787c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d7880: ld $s0, 0x10($sp)
    return;                                                     // 0x006d7884: jr $ra
    sp = sp + 0x60;                                             // 0x006d7888: addiu $sp, $sp, 0x60
}