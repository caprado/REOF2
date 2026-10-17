void func_006aff48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006aff48: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006aff4c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006aff50: sd $s4, 0x40($sp)
    s5 = a2;                                                    // 0x006aff54: move $s5, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006aff58: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006aff5c: sd $ra, 0x60($sp)
    s0 = a0;                                                    // 0x006aff60: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006aff64: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006aff68: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006aff6c: sd $s1, 0x10($sp)
    *(uint32_t*)((s0) + 0x88) = 0;                              // 0x006aff70: sw $zero, 0x88($s0)
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x006aff74: lw $v0, 0x78($s0)
    if (v0 == 0) goto label_0x6affb4;                           // 0x006aff78: beqz $v0, 0x6affb4
    s4 = a1;                                                    // 0x006aff7c: move $s4, $a1
    v1 = *(int32_t*)((s0) + 0xb4);                              // 0x006aff80: lw $v1, 0xb4($s0)
    v0 = 4;                                                     // 0x006aff84: addiu $v0, $zero, 4
    if (v1 != v0) { s1 = *(int32_t*)((s0) + 0x84); goto label_0x6affb8; }  // 0x006aff88: bnel $v1, $v0, 0x6affb8
    /* (delay slot executed only when the branch above is taken) */  // 0x006aff8c: lw $s1, 0x84($s0)
    s2 = gp;                                                    // 0x006aff90: move $s2, $gp
    v0 = *(int32_t*)((s0) + 0x80);                              // 0x006aff94: lw $v0, 0x80($s0)
    gp = v0;                                                    // 0x006aff98: move $gp, $v0
    v1 = *(int32_t*)((s0) + 0x78);                              // 0x006aff9c: lw $v1, 0x78($s0)
    a0 = s0;                                                    // 0x006affa0: move $a0, $s0
    a2 = *(int32_t*)((s0) + 0x7c);                              // 0x006affa4: lw $a2, 0x7c($s0)
    /* call function at address in v1 */                        // 0x006affa8: jalr $v1
    a1 = 0;                                                     // 0x006affac: move $a1, $zero
    gp = s2;                                                    // 0x006affb0: move $gp, $s2
label_0x6affb4:
    s1 = *(int32_t*)((s0) + 0x84);                              // 0x006affb4: lw $s1, 0x84($s0)
label_0x6affb8:
    if (s5 <= 0) goto label_0x6b00a8;                           // 0x006affb8: blez $s5, 0x6b00a8
    s3 = s5;                                                    // 0x006affbc: move $s3, $s5
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006affc0: lw $v1, 0x10($s0)
    /* nop */                                                   // 0x006affc4: nop 
label_0x6affc8:
    v0 = -1;                                                    // 0x006affc8: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x6b0000;                          // 0x006affcc: beq $v1, $v0, 0x6b0000
    a3 = -1;                                                    // 0x006affd0: addiu $a3, $zero, -1
    func_006af338();  // 6af338                                 // 0x006affd4: jal 0x6af338
    a0 = s0;                                                    // 0x006affd8: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006affdc: lw $v1, 0x10($s0)
    a3 = v1 - v0;                                               // 0x006affe0: subu $a3, $v1, $v0
    if (a3 > 0) { a2 = *(int32_t*)((s0) + 0x84); goto label_0x6b0004; }  // 0x006affe4: bgtzl $a3, 0x6b0004
    /* (delay slot executed only when the branch above is taken) */  // 0x006affe8: lw $a2, 0x84($s0)
    v0 = -0x3ed;                                                // 0x006affec: addiu $v0, $zero, -0x3ed
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006afff0: sw $v0, 0x20($s0)
    goto label_0x6b00ac;                                        // 0x006afff4: b 0x6b00ac
    v0 = -1;                                                    // 0x006afff8: addiu $v0, $zero, -1
    /* nop */                                                   // 0x006afffc: nop 
label_0x6b0000:
    a2 = *(int32_t*)((s0) + 0x84);                              // 0x006b0000: lw $a2, 0x84($s0)
label_0x6b0004:
    a0 = s0;                                                    // 0x006b0004: move $a0, $s0
    a1 = s4;                                                    // 0x006b0008: move $a1, $s4
    t0 = 0;                                                     // 0x006b000c: move $t0, $zero
    v0 = (a2 < s3) ? 1 : 0;                                     // 0x006b0010: slt $v0, $a2, $s3
    func_006b5198();  // 6b5198                                 // 0x006b0014: jal 0x6b5198
    if (v0 == 0) a2 = s3;                                       // 0x006b0018: movz $a2, $s3, $v0
    v1 = v0;                                                    // 0x006b001c: move $v1, $v0
    if (v1 <= 0) goto label_0x6b00ac;                           // 0x006b0020: blez $v1, 0x6b00ac
    s3 = s3 - v1;                                               // 0x006b0024: subu $s3, $s3, $v1
    v0 = *(int32_t*)((s0) + 0x88);                              // 0x006b0028: lw $v0, 0x88($s0)
    s4 = s4 + v1;                                               // 0x006b002c: addu $s4, $s4, $v1
    a1 = v0 + v1;                                               // 0x006b0030: addu $a1, $v0, $v1
    v0 = ((unsigned)a1 < (unsigned)s1) ? 1 : 0;                 // 0x006b0034: sltu $v0, $a1, $s1
    if (v0 != 0) goto label_0x6b00a0;                           // 0x006b0038: bnez $v0, 0x6b00a0
    *(uint32_t*)((s0) + 0x88) = a1;                             // 0x006b003c: sw $a1, 0x88($s0)
    a0 = *(int32_t*)((s0) + 0x84);                              // 0x006b0040: lw $a0, 0x84($s0)
    v0 = *(int32_t*)((s0) + 0x78);                              // 0x006b0044: lw $v0, 0x78($s0)
label_0x6b0048:
    if (v0 == 0) goto label_0x6b0090;                           // 0x006b0048: beqz $v0, 0x6b0090
    v0 = 4;                                                     // 0x006b004c: addiu $v0, $zero, 4
    v1 = *(int32_t*)((s0) + 0xb4);                              // 0x006b0050: lw $v1, 0xb4($s0)
    if (v1 != v0) { s1 = s1 + a0; goto label_0x6b0094; }        // 0x006b0054: bnel $v1, $v0, 0x6b0094
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0058: addu $s1, $s1, $a0
    v0 = s1 + a0;                                               // 0x006b005c: addu $v0, $s1, $a0
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x006b0060: sltu $v0, $a1, $v0
    if (v0 == 0) a1 = s1;                                       // 0x006b0064: movz $a1, $s1, $v0
    s2 = gp;                                                    // 0x006b0068: move $s2, $gp
    v0 = *(int32_t*)((s0) + 0x80);                              // 0x006b006c: lw $v0, 0x80($s0)
    gp = v0;                                                    // 0x006b0070: move $gp, $v0
    v1 = *(int32_t*)((s0) + 0x78);                              // 0x006b0074: lw $v1, 0x78($s0)
    a2 = *(int32_t*)((s0) + 0x7c);                              // 0x006b0078: lw $a2, 0x7c($s0)
    /* call function at address in v1 */                        // 0x006b007c: jalr $v1
    a0 = s0;                                                    // 0x006b0080: move $a0, $s0
    gp = s2;                                                    // 0x006b0084: move $gp, $s2
    a0 = *(int32_t*)((s0) + 0x84);                              // 0x006b0088: lw $a0, 0x84($s0)
    a1 = *(int32_t*)((s0) + 0x88);                              // 0x006b008c: lw $a1, 0x88($s0)
label_0x6b0090:
    s1 = s1 + a0;                                               // 0x006b0090: addu $s1, $s1, $a0
label_0x6b0094:
    v0 = ((unsigned)a1 < (unsigned)s1) ? 1 : 0;                 // 0x006b0094: sltu $v0, $a1, $s1
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x78); goto label_0x6b0048; }  // 0x006b0098: beqzl $v0, 0x6b0048
    /* (delay slot executed only when the branch above is taken) */  // 0x006b009c: lw $v0, 0x78($s0)
label_0x6b00a0:
    if (s3 > 0) { v1 = *(int32_t*)((s0) + 0x10); goto label_0x6affc8; }  // 0x006b00a0: bgtzl $s3, 0x6affc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b00a4: lw $v1, 0x10($s0)
label_0x6b00a8:
    v0 = s5 - s3;                                               // 0x006b00a8: subu $v0, $s5, $s3
label_0x6b00ac:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b00ac: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006b00b0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b00b4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b00b8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b00bc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b00c0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b00c4: ld $s0, 0($sp)
    return;                                                     // 0x006b00c8: jr $ra
    sp = sp + 0x70;                                             // 0x006b00cc: addiu $sp, $sp, 0x70
}