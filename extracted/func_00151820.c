void func_00151820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00151820: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00151824: sd $s1, 0x28($sp)
    s1 = a0;                                                    // 0x00151828: move $s1, $a0
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x0015182c: sd $s3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00151830: sd $s4, 0x40($sp)
    s4 = a2;                                                    // 0x00151834: move $s4, $a2
    *(uint64_t*)((sp) + 0x48) = s5;                             // 0x00151838: sd $s5, 0x48($sp)
    s5 = a1;                                                    // 0x0015183c: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00151840: sd $s0, 0x20($sp)
    a1 = 0;                                                     // 0x00151844: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00151848: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = s6;                             // 0x0015184c: sd $s6, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00151850: sd $ra, 0x58($sp)
    s2 = *(int32_t*)((s1) + 0x604);                             // 0x00151854: lw $s2, 0x604($s1)
    v0 = s2 << 1;                                               // 0x00151858: sll $v0, $s2, 1
    v0 = v0 + s2;                                               // 0x0015185c: addu $v0, $v0, $s2
    v0 = v0 << 2;                                               // 0x00151860: sll $v0, $v0, 2
    s3 = v0 + 0xe0;                                             // 0x00151864: addiu $s3, $v0, 0xe0
    v1 = s1 + s3;                                               // 0x00151868: addu $v1, $s1, $s3
    s0 = *(int32_t*)((v1) + 0xc);                               // 0x0015186c: lw $s0, 0xc($v1)
    if (s0 == 0) goto label_0x151928;                           // 0x00151870: beqz $s0, 0x151928
    a0 = s0;                                                    // 0x00151874: move $a0, $s0
    v1 = *(int32_t*)(s0);                                       // 0x00151878: lw $v1, 0($s0)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x0015187c: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x00151880: jalr $v0
    a3 = sp;                                                    // 0x00151884: move $a3, $sp
    a1 = s5;                                                    // 0x00151888: move $a1, $s5
    a0 = *(int32_t*)(sp);                                       // 0x0015188c: lw $a0, 0($sp)
    func_00107ab8();  // 107ab8                                 // 0x00151890: jal 0x107ab8
    a2 = *(int32_t*)((sp) + 4);                                 // 0x00151894: lw $a2, 4($sp)
    v1 = *(int32_t*)(s0);                                       // 0x00151898: lw $v1, 0($s0)
    a0 = s0;                                                    // 0x0015189c: move $a0, $s0
    a1 = 1;                                                     // 0x001518a0: addiu $a1, $zero, 1
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x001518a4: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x001518a8: jalr $v0
    a2 = sp;                                                    // 0x001518ac: move $a2, $sp
    a0 = s0;                                                    // 0x001518b0: move $a0, $s0
    v0 = *(int32_t*)((sp) + 4);                                 // 0x001518b4: lw $v0, 4($sp)
    s6 = sp + 0x10;                                             // 0x001518b8: addiu $s6, $sp, 0x10
    a1 = 0;                                                     // 0x001518bc: move $a1, $zero
    a2 = s4 - v0;                                               // 0x001518c0: subu $a2, $s4, $v0
    v0 = (v0 < s4) ? 1 : 0;                                     // 0x001518c4: slt $v0, $v0, $s4
    if (v0 == 0) goto label_0x15190c;                           // 0x001518c8: beqz $v0, 0x15190c
    a3 = s6;                                                    // 0x001518cc: move $a3, $s6
    v0 = *(int32_t*)(s0);                                       // 0x001518d0: lw $v0, 0($s0)
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x001518d4: lw $v1, 0x18($v0)
    /* call function at address in v1 */                        // 0x001518d8: jalr $v1
    /* nop */                                                   // 0x001518dc: nop 
    a1 = *(int32_t*)((sp) + 4);                                 // 0x001518e0: lw $a1, 4($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x001518e4: lw $a0, 0x10($sp)
    a2 = *(int32_t*)((sp) + 0x14);                              // 0x001518e8: lw $a2, 0x14($sp)
    func_00107ab8();  // 107ab8                                 // 0x001518ec: jal 0x107ab8
    a1 = s5 + a1;                                               // 0x001518f0: addu $a1, $s5, $a1
    v1 = *(int32_t*)(s0);                                       // 0x001518f4: lw $v1, 0($s0)
    a0 = s0;                                                    // 0x001518f8: move $a0, $s0
    a2 = s6;                                                    // 0x001518fc: move $a2, $s6
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x00151900: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x00151904: jalr $v0
    a1 = 1;                                                     // 0x00151908: addiu $a1, $zero, 1
label_0x15190c:
    v0 = s1 + s3;                                               // 0x0015190c: addu $v0, $s1, $s3
    v1 = *(int32_t*)((v0) + 0x10);                              // 0x00151910: lw $v1, 0x10($v0)
    if (v1 == 0) { v0 = 3; goto label_0x15192c; }               // 0x00151914: beqzl $v1, 0x15192c
    /* (delay slot executed only when the branch above is taken) */  // 0x00151918: addiu $v0, $zero, 3
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x0015191c: lw $a0, 0x14($v0)
    /* call function at address in v1 */                        // 0x00151920: jalr $v1
    a1 = s2;                                                    // 0x00151924: move $a1, $s2
label_0x151928:
    v0 = 3;                                                     // 0x00151928: addiu $v0, $zero, 3
label_0x15192c:
    if (s2 != v0) goto label_0x151958;                          // 0x0015192c: bne $s2, $v0, 0x151958
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00151930: ld $s0, 0x20($sp)
    a0 = *(int32_t*)((s1) + 0x11c);                             // 0x00151934: lw $a0, 0x11c($s1)
    if (a0 == 0) goto label_0x151958;                           // 0x00151938: beqz $a0, 0x151958
    a1 = s5;                                                    // 0x0015193c: move $a1, $s5
    a2 = *(int32_t*)((s1) + 0x120);                             // 0x00151940: lw $a2, 0x120($s1)
    v0 = (s4 < a2) ? 1 : 0;                                     // 0x00151944: slt $v0, $s4, $a2
    if (v0 != 0) a2 = s4;                                       // 0x00151948: movn $a2, $s4, $v0
    func_00107ab8();  // 107ab8                                 // 0x0015194c: jal 0x107ab8
    *(uint32_t*)((s1) + 0x124) = a2;                            // 0x00151950: sw $a2, 0x124($s1)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00151954: ld $s0, 0x20($sp)
label_0x151958:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00151958: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0015195c: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00151960: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00151964: ld $s4, 0x40($sp)
    s5 = *(int64_t*)((sp) + 0x48);                              // 0x00151968: ld $s5, 0x48($sp)
    s6 = *(int64_t*)((sp) + 0x50);                              // 0x0015196c: ld $s6, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00151970: ld $ra, 0x58($sp)
    return;                                                     // 0x00151974: jr $ra
    sp = sp + 0x60;                                             // 0x00151978: addiu $sp, $sp, 0x60
}