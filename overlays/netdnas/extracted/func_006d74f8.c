void func_006d74f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d74f8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d74fc: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d7500: lw $v1, 0($a0)
    v0 = *(int32_t*)(a1);                                       // 0x006d7504: lw $v0, 0($a1)
    v0 = v1 - v0;                                               // 0x006d7508: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x6d75cc;                           // 0x006d750c: bnez $v0, 0x6d75cc
    ra = *(int64_t*)(sp);                                       // 0x006d7510: ld $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d7514: lw $a0, 4($a0)
    v0 = 1;                                                     // 0x006d7518: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6d7580;                          // 0x006d751c: beq $v1, $v0, 0x6d7580
    a1 = *(int32_t*)((a1) + 4);                                 // 0x006d7520: lw $a1, 4($a1)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006d7524: slti $v0, $v1, 2
    if (v0 == 0) goto label_0x6d7540;                           // 0x006d7528: beqz $v0, 0x6d7540
    v0 = 2;                                                     // 0x006d752c: addiu $v0, $zero, 2
    if (v1 == 0) goto label_0x6d7558;                           // 0x006d7530: beqz $v1, 0x6d7558
    v0 = 1;                                                     // 0x006d7534: addiu $v0, $zero, 1
    goto label_0x6d75c8;                                        // 0x006d7538: b 0x6d75c8
    /* nop */                                                   // 0x006d753c: nop 
label_0x6d7540:
    if (v1 == v0) goto label_0x6d7594;                          // 0x006d7540: beq $v1, $v0, 0x6d7594
    v0 = 3;                                                     // 0x006d7544: addiu $v0, $zero, 3
    if (v1 == v0) { v1 = *(int32_t*)((a0) + 8); goto label_0x6d75c0; }  // 0x006d7548: beql $v1, $v0, 0x6d75c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d754c: lw $v1, 8($a0)
    goto label_0x6d75c8;                                        // 0x006d7550: b 0x6d75c8
    v0 = 1;                                                     // 0x006d7554: addiu $v0, $zero, 1
label_0x6d7558:
    a2 = *(int32_t*)((a0) + 0xc);                               // 0x006d7558: lw $a2, 0xc($a0)
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006d755c: lw $v0, 0xc($a1)
    v0 = a2 - v0;                                               // 0x006d7560: subu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6d75cc;                           // 0x006d7564: bnez $v0, 0x6d75cc
    ra = *(int64_t*)(sp);                                       // 0x006d7568: ld $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006d756c: lw $a0, 0x10($a0)
    func_00107a20();  // 107a20                                 // 0x006d7570: jal 0x107a20
    a1 = *(int32_t*)((a1) + 0x10);                              // 0x006d7574: lw $a1, 0x10($a1)
    goto label_0x6d75cc;                                        // 0x006d7578: b 0x6d75cc
    ra = *(int64_t*)(sp);                                       // 0x006d757c: ld $ra, 0($sp)
label_0x6d7580:
    a0 = *(int32_t*)(a0);                                       // 0x006d7580: lw $a0, 0($a0)
    if (a0 == 0) goto label_0x6d75c8;                           // 0x006d7584: beqz $a0, 0x6d75c8
    v0 = -1;                                                    // 0x006d7588: addiu $v0, $zero, -1
    goto label_0x6d75a8;                                        // 0x006d758c: b 0x6d75a8
    a1 = *(int32_t*)(a1);                                       // 0x006d7590: lw $a1, 0($a1)
label_0x6d7594:
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006d7594: lw $a0, 4($a0)
    if (a0 != 0) { a1 = *(int32_t*)((a1) + 4); goto label_0x6d75a8; }  // 0x006d7598: bnezl $a0, 0x6d75a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d759c: lw $a1, 4($a1)
    goto label_0x6d75c8;                                        // 0x006d75a0: b 0x6d75c8
    v0 = -1;                                                    // 0x006d75a4: addiu $v0, $zero, -1
label_0x6d75a8:
    if (a1 == 0) goto label_0x6d75c8;                           // 0x006d75a8: beqz $a1, 0x6d75c8
    v0 = 1;                                                     // 0x006d75ac: addiu $v0, $zero, 1
    func_0010ab20();  // 10ab20                                 // 0x006d75b0: jal 0x10ab20
    /* nop */                                                   // 0x006d75b4: nop 
    goto label_0x6d75cc;                                        // 0x006d75b8: b 0x6d75cc
    ra = *(int64_t*)(sp);                                       // 0x006d75bc: ld $ra, 0($sp)
label_0x6d75c0:
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006d75c0: lw $v0, 8($a1)
    v0 = v1 - v0;                                               // 0x006d75c4: subu $v0, $v1, $v0
label_0x6d75c8:
    ra = *(int64_t*)(sp);                                       // 0x006d75c8: ld $ra, 0($sp)
label_0x6d75cc:
    return;                                                     // 0x006d75cc: jr $ra
    sp = sp + 0x10;                                             // 0x006d75d0: addiu $sp, $sp, 0x10
}