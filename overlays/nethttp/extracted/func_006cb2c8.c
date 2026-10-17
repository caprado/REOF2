void func_006cb2c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006cb2c8: addiu $sp, $sp, -0x90
    v1 = a1;                                                    // 0x006cb2cc: move $v1, $a1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006cb2d0: sd $s3, 0x70($sp)
    a1 = a2;                                                    // 0x006cb2d4: move $a1, $a2
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006cb2d8: sd $s2, 0x60($sp)
    s3 = t1;                                                    // 0x006cb2dc: move $s3, $t1
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006cb2e0: sd $s1, 0x50($sp)
    s2 = a3;                                                    // 0x006cb2e4: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006cb2e8: sd $s0, 0x40($sp)
    s1 = t0;                                                    // 0x006cb2ec: move $s1, $t0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006cb2f0: sd $ra, 0x80($sp)
    s0 = a0;                                                    // 0x006cb2f4: move $s0, $a0
    a3 = v1;                                                    // 0x006cb2f8: move $a3, $v1
    a0 = sp;                                                    // 0x006cb2fc: move $a0, $sp
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006cb300: lw $v0, 4($v1)
    func_006fc008();  // 6fc008                                 // 0x006cb304: jal 0x6fc008
    a2 = *(int32_t*)(v0);                                       // 0x006cb308: lw $a2, 0($v0)
    func_006ec0e8();  // 6ec0e8                                 // 0x006cb30c: jal 0x6ec0e8
    a0 = s0;                                                    // 0x006cb310: move $a0, $s0
    if (v0 < 0) goto label_0x6cb330;                            // 0x006cb314: bltz $v0, 0x6cb330
    /* nop */                                                   // 0x006cb318: nop 
    func_006ec0e8();  // 6ec0e8                                 // 0x006cb31c: jal 0x6ec0e8
    a0 = s0;                                                    // 0x006cb320: move $a0, $s0
    a1 = v0;                                                    // 0x006cb324: move $a1, $v0
    func_006fc128();  // 6fc128                                 // 0x006cb328: jal 0x6fc128
    a0 = sp;                                                    // 0x006cb32c: move $a0, $sp
label_0x6cb330:
    func_006eb848();  // 6eb848                                 // 0x006cb330: jal 0x6eb848
    /* nop */                                                   // 0x006cb334: nop 
    a1 = v0;                                                    // 0x006cb338: move $a1, $v0
    a2 = s0;                                                    // 0x006cb33c: move $a2, $s0
    func_006fbf78();  // 6fbf78                                 // 0x006cb340: jal 0x6fbf78
    a0 = sp;                                                    // 0x006cb344: move $a0, $sp
    if (s2 == 0) goto label_0x6cb360;                           // 0x006cb348: beqz $s2, 0x6cb360
    a1 = s1;                                                    // 0x006cb34c: move $a1, $s1
    /* call function at address in s2 */                        // 0x006cb350: jalr $s2
    a0 = sp;                                                    // 0x006cb354: move $a0, $sp
    goto label_0x6cb36c;                                        // 0x006cb358: b 0x6cb36c
    s0 = v0;                                                    // 0x006cb35c: move $s0, $v0
label_0x6cb360:
    func_006fd4b0();  // 6fd4b0                                 // 0x006cb360: jal 0x6fd4b0
    a0 = sp;                                                    // 0x006cb364: move $a0, $sp
    s0 = v0;                                                    // 0x006cb368: move $s0, $v0
label_0x6cb36c:
    if (s3 == 0) goto label_0x6cb378;                           // 0x006cb36c: beqz $s3, 0x6cb378
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x006cb370: lw $v0, 0x24($sp)
    *(uint64_t*)(s3) = v0;                                      // 0x006cb374: sd $v0, 0($s3)
label_0x6cb378:
    func_006fc0c0();  // 6fc0c0                                 // 0x006cb378: jal 0x6fc0c0
    a0 = sp;                                                    // 0x006cb37c: move $a0, $sp
    v0 = s0;                                                    // 0x006cb380: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006cb384: ld $ra, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006cb388: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006cb38c: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006cb390: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006cb394: ld $s0, 0x40($sp)
    return;                                                     // 0x006cb398: jr $ra
    sp = sp + 0x90;                                             // 0x006cb39c: addiu $sp, $sp, 0x90
}