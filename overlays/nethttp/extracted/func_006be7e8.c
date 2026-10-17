void func_006be7e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006be7e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006be7ec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006be7f0: move $s0, $a0
    if (s0 == 0) goto label_0x6be880;                           // 0x006be7f4: beqz $s0, 0x6be880
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006be7f8: sd $ra, 0x10($sp)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006be7fc: lw $v1, 0x14($s0)
    v0 = v1 & 4;                                                // 0x006be800: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x6be844;                           // 0x006be804: beqz $v0, 0x6be844
    v0 = v1 & 8;                                                // 0x006be808: andi $v0, $v1, 8
    a0 = *(int32_t*)(s0);                                       // 0x006be80c: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6be824; }  // 0x006be810: beqzl $a0, 0x6be824
    /* (delay slot executed only when the branch above is taken) */  // 0x006be814: lw $a0, 4($s0)
    func_006defa8();  // 6defa8                                 // 0x006be818: jal 0x6defa8
    /* nop */                                                   // 0x006be81c: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006be820: lw $a0, 4($s0)
label_0x6be824:
    if (a0 == 0) { *(uint32_t*)((s0) + 4) = 0; goto label_0x6be838; }  // 0x006be824: beqzl $a0, 0x6be838
    /* (delay slot executed only when the branch above is taken) */  // 0x006be828: sw $zero, 4($s0)
    func_006defa8();  // 6defa8                                 // 0x006be82c: jal 0x6defa8
    /* nop */                                                   // 0x006be830: nop 
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006be834: sw $zero, 4($s0)
label_0x6be838:
    *(uint32_t*)(s0) = 0;                                       // 0x006be838: sw $zero, 0($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006be83c: lw $v1, 0x14($s0)
    v0 = v1 & 8;                                                // 0x006be840: andi $v0, $v1, 8
label_0x6be844:
    if (v0 == 0) goto label_0x6be870;                           // 0x006be844: beqz $v0, 0x6be870
    v0 = v1 & 1;                                                // 0x006be848: andi $v0, $v1, 1
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006be84c: lw $a0, 0x10($s0)
    if (a0 == 0) { *(uint32_t*)((s0) + 0x10) = 0; goto label_0x6be868; }  // 0x006be850: beqzl $a0, 0x6be868
    /* (delay slot executed only when the branch above is taken) */  // 0x006be854: sw $zero, 0x10($s0)
    func_006defa8();  // 6defa8                                 // 0x006be858: jal 0x6defa8
    /* nop */                                                   // 0x006be85c: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x006be860: lw $v1, 0x14($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006be864: sw $zero, 0x10($s0)
label_0x6be868:
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006be868: sw $zero, 0xc($s0)
    v0 = v1 & 1;                                                // 0x006be86c: andi $v0, $v1, 1
label_0x6be870:
    if (v0 == 0) goto label_0x6be884;                           // 0x006be870: beqz $v0, 0x6be884
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006be874: ld $ra, 0x10($sp)
    func_006defa8();  // 6defa8                                 // 0x006be878: jal 0x6defa8
    a0 = s0;                                                    // 0x006be87c: move $a0, $s0
label_0x6be880:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006be880: ld $ra, 0x10($sp)
label_0x6be884:
    s0 = *(int64_t*)(sp);                                       // 0x006be884: ld $s0, 0($sp)
    return;                                                     // 0x006be888: jr $ra
    sp = sp + 0x20;                                             // 0x006be88c: addiu $sp, $sp, 0x20
}