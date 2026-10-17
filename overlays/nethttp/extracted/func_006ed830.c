void func_006ed830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ed830: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ed834: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ed838: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ed83c: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ed840: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006ed844: move $s1, $a0
    if (s2 != 0) goto label_0x6ed860;                           // 0x006ed848: bnez $s2, 0x6ed860
    *(uint64_t*)(sp) = s0;                                      // 0x006ed84c: sd $s0, 0($sp)
    a0 = 0x14;                                                  // 0x006ed850: addiu $a0, $zero, 0x14
    a1 = 0xc7;                                                  // 0x006ed854: addiu $a1, $zero, 0xc7
    goto label_0x6ed89c;                                        // 0x006ed858: b 0x6ed89c
    a2 = 0x23;                                                  // 0x006ed85c: addiu $a2, $zero, 0x23
label_0x6ed860:
    a0 = *(int32_t*)((s1) + 0x84);                              // 0x006ed860: lw $a0, 0x84($s1)
    if (a0 == 0) goto label_0x6ed87c;                           // 0x006ed864: beqz $a0, 0x6ed87c
    /* nop */                                                   // 0x006ed868: nop 
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006ed86c: lw $v0, 0xdc($s1)
    v1 = *(int32_t*)((v0) + 0xa0);                              // 0x006ed870: lw $v1, 0xa0($v0)
    if (a0 != v1) goto label_0x6ed8c8;                          // 0x006ed874: bne $a0, $v1, 0x6ed8c8
    /* nop */                                                   // 0x006ed878: nop 
label_0x6ed87c:
    func_006eb898();  // 6eb898                                 // 0x006ed87c: jal 0x6eb898
    /* nop */                                                   // 0x006ed880: nop 
    s0 = v0;                                                    // 0x006ed884: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0x84); goto label_0x6ed8b0; }  // 0x006ed888: bnezl $s0, 0x6ed8b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed88c: lw $a0, 0x84($s1)
    a0 = 0x14;                                                  // 0x006ed890: addiu $a0, $zero, 0x14
    a1 = 0xc7;                                                  // 0x006ed894: addiu $a1, $zero, 0xc7
    a2 = 0x21;                                                  // 0x006ed898: addiu $a2, $zero, 0x21
label_0x6ed89c:
    a3 = 0;                                                     // 0x006ed89c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ed8a0: jal 0x6d3230
    t0 = 0;                                                     // 0x006ed8a4: move $t0, $zero
    goto label_0x6ed8d0;                                        // 0x006ed8a8: b 0x6ed8d0
    v0 = 0;                                                     // 0x006ed8ac: move $v0, $zero
label_0x6ed8b0:
    if (a0 == 0) { *(uint32_t*)((s1) + 0x84) = s0; goto label_0x6ed8c4; }  // 0x006ed8b0: beqzl $a0, 0x6ed8c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ed8b4: sw $s0, 0x84($s1)
    func_006eb908();  // 6eb908                                 // 0x006ed8b8: jal 0x6eb908
    /* nop */                                                   // 0x006ed8bc: nop 
    *(uint32_t*)((s1) + 0x84) = s0;                             // 0x006ed8c0: sw $s0, 0x84($s1)
label_0x6ed8c4:
    a0 = s0;                                                    // 0x006ed8c4: move $a0, $s0
label_0x6ed8c8:
    func_006edbc8();  // 6edbc8                                 // 0x006ed8c8: jal 0x6edbc8
    a1 = s2;                                                    // 0x006ed8cc: move $a1, $s2
label_0x6ed8d0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ed8d0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ed8d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ed8d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ed8dc: ld $s0, 0($sp)
    return;                                                     // 0x006ed8e0: jr $ra
    sp = sp + 0x40;                                             // 0x006ed8e4: addiu $sp, $sp, 0x40
}