void func_006c4740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4740: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4744: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4748: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c474c: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c4750: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006c4754: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c4758: sd $ra, 0x40($sp)
    s0 = a2;                                                    // 0x006c475c: move $s0, $a2
    if (s0 != 0) goto label_0x6c477c;                           // 0x006c4760: bnez $s0, 0x6c477c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4764: sd $s1, 0x10($sp)
    func_006c4340();  // 6c4340                                 // 0x006c4768: jal 0x6c4340
    /* nop */                                                   // 0x006c476c: nop 
    s0 = v0;                                                    // 0x006c4770: move $s0, $v0
    if (s0 == 0) goto label_0x6c4864;                           // 0x006c4774: beqz $s0, 0x6c4864
    v0 = 0;                                                     // 0x006c4778: move $v0, $zero
label_0x6c477c:
    a2 = s3;                                                    // 0x006c477c: move $a2, $s3
    if (a2 != 0) goto label_0x6c4794;                           // 0x006c4780: bnez $a2, 0x6c4794
    s1 = 0;                                                     // 0x006c4784: move $s1, $zero
    v0 = s0;                                                    // 0x006c4788: move $v0, $s0
    goto label_0x6c4864;                                        // 0x006c478c: b 0x6c4864
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c4790: sw $zero, 4($s0)
label_0x6c4794:
    a1 = a2 + 9;                                                // 0x006c4794: addiu $a1, $a2, 9
    a3 = -1;                                                    // 0x006c4798: addiu $a3, $zero, -1
    v0 = a2 + 0x10;                                             // 0x006c479c: addiu $v0, $a2, 0x10
    a0 = (a3 < a1) ? 1 : 0;                                     // 0x006c47a0: slt $a0, $a3, $a1
    if (a0 != 0) v0 = a1;                                       // 0x006c47a4: movn $v0, $a1, $a0
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c47a8: lw $v1, 8($s0)
    v0 = v0 >> 3;                                               // 0x006c47ac: sra $v0, $v0, 3
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x006c47b0: slt $v1, $v1, $v0
    if (v1 == 0) goto label_0x6c47e4;                           // 0x006c47b4: beqz $v1, 0x6c47e4
    v0 = a2 + 2;                                                // 0x006c47b8: addiu $v0, $a2, 2
    a0 = s0;                                                    // 0x006c47bc: move $a0, $s0
    v1 = (a3 < v0) ? 1 : 0;                                     // 0x006c47c0: slt $v1, $a3, $v0
    if (v1 != 0) a1 = v0;                                       // 0x006c47c4: movn $a1, $v0, $v1
    a1 = a1 >> 3;                                               // 0x006c47c8: sra $a1, $a1, 3
    func_006c4478();  // 6c4478                                 // 0x006c47cc: jal 0x6c4478
    a1 = a1 + 1;                                                // 0x006c47d0: addiu $a1, $a1, 1
    if (v0 != 0) goto label_0x6c47f4;                           // 0x006c47d4: bnez $v0, 0x6c47f4
    v0 = s3 + -1;                                               // 0x006c47d8: addiu $v0, $s3, -1
    goto label_0x6c4864;                                        // 0x006c47dc: b 0x6c4864
    v0 = 0;                                                     // 0x006c47e0: move $v0, $zero
label_0x6c47e4:
    if (s0 != 0) goto label_0x6c47f4;                           // 0x006c47e4: bnez $s0, 0x6c47f4
    v0 = s3 + -1;                                               // 0x006c47e8: addiu $v0, $s3, -1
    goto label_0x6c4864;                                        // 0x006c47ec: b 0x6c4864
    v0 = 0;                                                     // 0x006c47f0: move $v0, $zero
label_0x6c47f4:
    v1 = (unsigned)v0 >> 3;                                     // 0x006c47f4: srl $v1, $v0, 3
    a2 = v0;                                                    // 0x006c47f8: move $a2, $v0
    a1 = v1 + 1;                                                // 0x006c47fc: addiu $a1, $v1, 1
    a0 = v0 & 7;                                                // 0x006c4800: andi $a0, $v0, 7
    if (s3 == 0) goto label_0x6c4858;                           // 0x006c4804: beqz $s3, 0x6c4858
    *(uint32_t*)((s0) + 4) = a1;                                // 0x006c4808: sw $a1, 4($s0)
    a3 = 0xffff << 16;                                          // 0x006c480c: lui $a3, 0xffff
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006c4810: ori $a3, $a3, 0xffff
    /* nop */                                                   // 0x006c4814: nop 
label_0x6c4818:
    v1 = *(uint8_t*)(s2);                                       // 0x006c4818: lbu $v1, 0($s2)
    v0 = s1 << 8;  // 64-bit                                    // 0x006c481c: dsll $v0, $s1, 8
    s2 = s2 + 1;                                                // 0x006c4820: addiu $s2, $s2, 1
    a0 = a0 + -1;                                               // 0x006c4824: addiu $a0, $a0, -1
    if (a0 != a3) goto label_0x6c484c;                          // 0x006c4828: bne $a0, $a3, 0x6c484c
    s1 = v0 | v1;                                               // 0x006c482c: or $s1, $v0, $v1
    v1 = *(int32_t*)(s0);                                       // 0x006c4830: lw $v1, 0($s0)
    a1 = a1 + -1;                                               // 0x006c4834: addiu $a1, $a1, -1
    v0 = a1 << 3;                                               // 0x006c4838: sll $v0, $a1, 3
    a0 = 7;                                                     // 0x006c483c: addiu $a0, $zero, 7
    v0 = v0 + v1;                                               // 0x006c4840: addu $v0, $v0, $v1
    *(uint64_t*)(v0) = s1;                                      // 0x006c4844: sd $s1, 0($v0)
    s1 = 0;                                                     // 0x006c4848: move $s1, $zero
label_0x6c484c:
    v0 = a2;                                                    // 0x006c484c: move $v0, $a2
    if (v0 != 0) goto label_0x6c4818;                           // 0x006c4850: bnez $v0, 0x6c4818
    a2 = a2 + -1;                                               // 0x006c4854: addiu $a2, $a2, -1
label_0x6c4858:
    func_006c42d8();  // 6c42d8                                 // 0x006c4858: jal 0x6c42d8
    a0 = s0;                                                    // 0x006c485c: move $a0, $s0
    v0 = s0;                                                    // 0x006c4860: move $v0, $s0
label_0x6c4864:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4864: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c4868: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c486c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4870: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4874: ld $s0, 0($sp)
    return;                                                     // 0x006c4878: jr $ra
    sp = sp + 0x50;                                             // 0x006c487c: addiu $sp, $sp, 0x50
}