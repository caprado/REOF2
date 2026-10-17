void func_0016b3f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016b3f8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0016b3fc: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x0016b400: sd $s1, 0x28($sp)
    s1 = a1;                                                    // 0x0016b404: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0016b408: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x0016b40c: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0016b410: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0016b414: sd $ra, 0x40($sp)
    func_0016b858();  // 16b858                                 // 0x0016b418: jal 0x16b858
    s3 = a3;                                                    // 0x0016b41c: move $s3, $a3
    s0 = v0;                                                    // 0x0016b420: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x16b498; }  // 0x0016b424: beqzl $s0, 0x16b498
    /* (delay slot executed only when the branch above is taken) */  // 0x0016b428: ld $s0, 0x20($sp)
    v0 = *(int32_t*)(s0);                                       // 0x0016b42c: lw $v0, 0($s0)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x16b498; }  // 0x0016b430: bnezl $v0, 0x16b498
    /* (delay slot executed only when the branch above is taken) */  // 0x0016b434: ld $s0, 0x20($sp)
    a0 = s1;                                                    // 0x0016b438: move $a0, $s1
    func_00157bb0();  // 157bb0                                 // 0x0016b43c: jal 0x157bb0
    a1 = sp;                                                    // 0x0016b440: move $a1, $sp
    a1 = s2;                                                    // 0x0016b444: move $a1, $s2
    a3 = s3;                                                    // 0x0016b448: move $a3, $s3
    v0 = 0xb0;                                                  // 0x0016b44c: addiu $v0, $zero, 0xb0
    v1 = (a3 < 0xb1) ? 1 : 0;                                   // 0x0016b450: slti $v1, $a3, 0xb1
    a0 = *(int32_t*)((sp) + 0xc);                               // 0x0016b454: lw $a0, 0xc($sp)
    if (v1 == 0) a3 = v0;                                       // 0x0016b458: movz $a3, $v0, $v1
    v1 = s0 + 0x24;                                             // 0x0016b45c: addiu $v1, $s0, 0x24
    a2 = a3;                                                    // 0x0016b460: move $a2, $a3
    if (a0 <= 0) goto label_0x16b478;                           // 0x0016b464: blez $a0, 0x16b478
    v0 = v1;                                                    // 0x0016b468: move $v0, $v1
    goto label_0x16b48c;                                        // 0x0016b46c: b 0x16b48c
    *(uint32_t*)((v1) + 0x160) = a3;                            // 0x0016b470: sw $a3, 0x160($v1)
    /* nop */                                                   // 0x0016b474: nop 
label_0x16b478:
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0016b478: lw $v0, 8($sp)
    if (v0 <= 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x16b498; }  // 0x0016b47c: blezl $v0, 0x16b498
    /* (delay slot executed only when the branch above is taken) */  // 0x0016b480: ld $s0, 0x20($sp)
    *(uint32_t*)((v1) + 0x164) = a3;                            // 0x0016b484: sw $a3, 0x164($v1)
    v0 = s0 + 0xd4;                                             // 0x0016b488: addiu $v0, $s0, 0xd4
label_0x16b48c:
    func_00155b20();  // 155b20                                 // 0x0016b48c: jal 0x155b20
    a0 = v0;                                                    // 0x0016b490: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0016b494: ld $s0, 0x20($sp)
label_0x16b498:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x0016b498: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0016b49c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x0016b4a0: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0016b4a4: ld $ra, 0x40($sp)
    return;                                                     // 0x0016b4a8: jr $ra
    sp = sp + 0x50;                                             // 0x0016b4ac: addiu $sp, $sp, 0x50
}