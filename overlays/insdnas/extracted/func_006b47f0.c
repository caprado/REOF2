void func_006b47f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b47f0: addiu $sp, $sp, -0x50
    t2 = 0;                                                     // 0x006b47f4: move $t2, $zero
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b47f8: sd $s0, 0x20($sp)
    s0 = t1;                                                    // 0x006b47fc: move $s0, $t1
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x006b4800: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x006b4804: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b4808: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x006b480c: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x006b4810: sd $s3, 0x38($sp)
    s3 = a3;                                                    // 0x006b4814: move $s3, $a3
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b4818: sd $s4, 0x40($sp)
    s4 = a1;                                                    // 0x006b481c: move $s4, $a1
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b4820: sd $ra, 0x48($sp)
    a2 = sp + 0x10;                                             // 0x006b4824: addiu $a2, $sp, 0x10
    t3 = s0;                                                    // 0x006b4828: move $t3, $s0
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006b482c: lw $v0, 0x30($s1)
    a3 = *(int32_t*)((s1) + 0x34);                              // 0x006b4830: lw $a3, 0x34($s1)
    a1 = v0;                                                    // 0x006b4834: move $a1, $v0
    t1 = *(int32_t*)((s1) + 0x38);                              // 0x006b4838: lw $t1, 0x38($s1)
    func_006b39f0();  // 6b39f0                                 // 0x006b483c: jal 0x6b39f0
    t0 = a1;                                                    // 0x006b4840: move $t0, $a1
    a0 = s1;                                                    // 0x006b4844: move $a0, $s1
    t1 = s0;                                                    // 0x006b4848: move $t1, $s0
    a1 = 0;                                                     // 0x006b484c: move $a1, $zero
    a2 = sp + 0x14;                                             // 0x006b4850: addiu $a2, $sp, 0x14
    a3 = 0;                                                     // 0x006b4854: move $a3, $zero
    if (v0 != 0) goto label_0x6b48cc;                           // 0x006b4858: bnez $v0, 0x6b48cc
    t0 = 0;                                                     // 0x006b485c: move $t0, $zero
    func_006b3a80();  // 6b3a80                                 // 0x006b4860: jal 0x6b3a80
    /* nop */                                                   // 0x006b4864: nop 
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x6b48d0; }  // 0x006b4868: bnezl $v0, 0x6b48d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b486c: ld $s0, 0x20($sp)
    *(uint32_t*)((s1) + 0x38) = 0;                              // 0x006b4870: sw $zero, 0x38($s1)
    a0 = s1;                                                    // 0x006b4874: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x006b4878: lw $v1, 0x40($s1)
    a1 = sp;                                                    // 0x006b487c: move $a1, $sp
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006b4880: lw $v0, 4($v1)
    /* call function at address in v0 */                        // 0x006b4884: jalr $v0
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006b4888: lw $a2, 0x10($sp)
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x20); goto label_0x6b48d0; }  // 0x006b488c: bnezl $v0, 0x6b48d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4890: ld $s0, 0x20($sp)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x006b4894: lw $v1, 0x34($s1)
    v0 = 0x20c;                                                 // 0x006b4898: addiu $v0, $zero, 0x20c
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006b489c: lw $a2, 4($sp)
    v1 = v1 + -0xb;                                             // 0x006b48a0: addiu $v1, $v1, -0xb
    v1 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006b48a4: sltu $v1, $v1, $a2
    if (v1 != 0) goto label_0x6b48cc;                           // 0x006b48a8: bnez $v1, 0x6b48cc
    a3 = ((unsigned)s3 < (unsigned)a2) ? 1 : 0;                 // 0x006b48ac: sltu $a3, $s3, $a2
    *(uint32_t*)(s2) = a2;                                      // 0x006b48b0: sw $a2, 0($s2)
    if (a3 != 0) goto label_0x6b48cc;                           // 0x006b48b4: bnez $a3, 0x6b48cc
    v0 = 0x218;                                                 // 0x006b48b8: addiu $v0, $zero, 0x218
    a1 = *(int32_t*)(sp);                                       // 0x006b48bc: lw $a1, 0($sp)
    func_006c8d48();  // 6c8d48                                 // 0x006b48c0: jal 0x6c8d48
    a0 = s4;                                                    // 0x006b48c4: move $a0, $s4
    v0 = 0;                                                     // 0x006b48c8: move $v0, $zero
label_0x6b48cc:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b48cc: ld $s0, 0x20($sp)
label_0x6b48d0:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x006b48d0: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b48d4: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x006b48d8: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b48dc: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b48e0: ld $ra, 0x48($sp)
    return;                                                     // 0x006b48e4: jr $ra
    sp = sp + 0x50;                                             // 0x006b48e8: addiu $sp, $sp, 0x50
}