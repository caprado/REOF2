void func_00163670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00163670: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00163674: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00163678: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016367c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00163680: sd $s2, 0x10($sp)
    s2 = s1 + 0x1ec;                                            // 0x00163684: addiu $s2, $s1, 0x1ec
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00163688: sd $ra, 0x18($sp)
    func_00174fb8();  // 174fb8                                 // 0x0016368c: jal 0x174fb8
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x00163690: lw $a0, 0x40($s1)
    a0 = s2;                                                    // 0x00163694: move $a0, $s2
    func_00162c60();  // 162c60                                 // 0x00163698: jal 0x162c60
    s0 = v0;                                                    // 0x0016369c: move $s0, $v0
    v1 = v0;                                                    // 0x001636a0: move $v1, $v0
    v0 = 3;                                                     // 0x001636a4: addiu $v0, $zero, 3
    if (s0 != v0) { s0 = *(int64_t*)(sp); goto label_0x163750; }  // 0x001636a8: bnel $s0, $v0, 0x163750
    /* (delay slot executed only when the branch above is taken) */  // 0x001636ac: ld $s0, 0($sp)
    v0 = 2;                                                     // 0x001636b0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x1636d8;                          // 0x001636b4: beq $v1, $v0, 0x1636d8
    /* nop */                                                   // 0x001636b8: nop 
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x001636bc: lw $a0, 0xc($s2)
    v1 = *(int32_t*)(a0);                                       // 0x001636c0: lw $v1, 0($a0)
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x001636c4: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x001636c8: jalr $v0
    a1 = 1;                                                     // 0x001636cc: addiu $a1, $zero, 1
    if (v0 != 0) goto label_0x163750;                           // 0x001636d0: bnez $v0, 0x163750
    s0 = *(int64_t*)(sp);                                       // 0x001636d4: ld $s0, 0($sp)
label_0x1636d8:
    func_0015eb48();  // 15eb48                                 // 0x001636d8: jal 0x15eb48
    a0 = s1;                                                    // 0x001636dc: move $a0, $s1
    v1 = *(int8_t*)((s1) + 0x72);                               // 0x001636e0: lb $v1, 0x72($s1)
    if (v1 != 0) { v1 = *(int8_t*)((s1) + 0x70); goto label_0x1636fc; }  // 0x001636e4: bnezl $v1, 0x1636fc
    /* (delay slot executed only when the branch above is taken) */  // 0x001636e8: lb $v1, 0x70($s1)
    a0 = s1;                                                    // 0x001636ec: move $a0, $s1
    func_0015f0b0();  // 15f0b0                                 // 0x001636f0: jal 0x15f0b0
    a1 = 0;                                                     // 0x001636f4: move $a1, $zero
    v1 = *(int8_t*)((s1) + 0x70);                               // 0x001636f8: lb $v1, 0x70($s1)
label_0x1636fc:
    v0 = 1;                                                     // 0x001636fc: addiu $v0, $zero, 1
    if (v1 != v0) { v0 = *(int8_t*)((s1) + 0x72); goto label_0x163728; }  // 0x00163700: bnel $v1, $v0, 0x163728
    /* (delay slot executed only when the branch above is taken) */  // 0x00163704: lb $v0, 0x72($s1)
    func_00167a30();  // 167a30                                 // 0x00163708: jal 0x167a30
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x0016370c: lw $a0, 0x40($s1)
    if (v0 == 0) { v0 = *(int8_t*)((s1) + 0x72); goto label_0x163728; }  // 0x00163710: beqzl $v0, 0x163728
    /* (delay slot executed only when the branch above is taken) */  // 0x00163714: lb $v0, 0x72($s1)
    a0 = 0x23 << 16;                                            // 0x00163718: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x0016371c: jal 0x163410
    a0 = 0x00228d20;  // a0 + -0x72e0                           // 0x00163720: addiu $a0, $a0, -0x72e0
    v0 = *(int8_t*)((s1) + 0x72);                               // 0x00163724: lb $v0, 0x72($s1)
label_0x163728:
    if (v0 != 0) goto label_0x163750;                           // 0x00163728: bnez $v0, 0x163750
    s0 = *(int64_t*)(sp);                                       // 0x0016372c: ld $s0, 0($sp)
    a0 = s2;                                                    // 0x00163730: move $a0, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00163734: ld $s2, 0x10($sp)
    a1 = 0;                                                     // 0x00163738: move $a1, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016373c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00163740: ld $ra, 0x18($sp)
    return func_00162d38();  // Tail call                       // 0x00163744: j 0x162d38
    sp = sp + 0x20;                                             // 0x00163748: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016374c: nop 
label_0x163750:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00163750: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00163754: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00163758: ld $ra, 0x18($sp)
    return;                                                     // 0x0016375c: jr $ra
    sp = sp + 0x20;                                             // 0x00163760: addiu $sp, $sp, 0x20
}