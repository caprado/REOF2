void func_0013f8b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0013f8b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013f8bc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0013f8c0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013f8c4: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0013f8c8: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013f8cc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0013f8d0: sd $ra, 0x18($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0013f8d4: lw $v0, 4($s1)
    if (v0 <= 0) goto label_0x13fa00;                           // 0x0013f8d8: blez $v0, 0x13fa00
    s2 = a1;                                                    // 0x0013f8dc: move $s2, $a1
    v0 = *(int32_t*)(s1);                                       // 0x0013f8e0: lw $v0, 0($s1)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x13fa04; } // 0x0013f8e4: beqzl $v0, 0x13fa04
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f8e8: ld $s0, 0($sp)
    func_0013ef18();  // 13ef18                                 // 0x0013f8ec: jal 0x13ef18
    /* nop */                                                   // 0x0013f8f0: nop 
    v0 = 1;                                                     // 0x0013f8f4: addiu $v0, $zero, 1
    if (s2 != v0) goto label_0x13f9a0;                          // 0x0013f8f8: bne $s2, $v0, 0x13f9a0
    /* nop */                                                   // 0x0013f8fc: nop 
    a1 = *(int32_t*)(s1);                                       // 0x0013f900: lw $a1, 0($s1)
    t1 = *(int32_t*)((s0) + 0x1c);                              // 0x0013f904: lw $t1, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0013f908: lw $v0, 0xc($s0)
    a0 = *(int32_t*)((s1) + 4);                                 // 0x0013f90c: lw $a0, 4($s1)
    a3 = a1 - t1;                                               // 0x0013f910: subu $a3, $a1, $t1
    a2 = *(int32_t*)((s0) + 0x24);                              // 0x0013f914: lw $a2, 0x24($s0)
    v0 = v0 + a0;                                               // 0x0013f918: addu $v0, $v0, $a0
    v1 = (a3 < a2) ? 1 : 0;                                     // 0x0013f91c: slt $v1, $a3, $a2
    if (v1 == 0) goto label_0x13f950;                           // 0x0013f920: beqz $v1, 0x13f950
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0013f924: sw $v0, 0xc($s0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0013f928: lw $v1, 4($s1)
    a2 = a2 - a3;                                               // 0x0013f92c: subu $a2, $a2, $a3
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x0013f930: lw $a0, 0x20($s0)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x0013f934: slt $v0, $v1, $a2
    a0 = a0 + a3;                                               // 0x0013f938: addu $a0, $a0, $a3
    if (v0 != 0) a2 = v1;                                       // 0x0013f93c: movn $a2, $v1, $v0
    func_00107ab8();  // 107ab8                                 // 0x0013f940: jal 0x107ab8
    a0 = t1 + a0;                                               // 0x0013f944: addu $a0, $t1, $a0
    a1 = *(int32_t*)(s1);                                       // 0x0013f948: lw $a1, 0($s1)
    t1 = *(int32_t*)((s0) + 0x1c);                              // 0x0013f94c: lw $t1, 0x1c($s0)
label_0x13f950:
    t0 = *(int32_t*)((s1) + 4);                                 // 0x0013f950: lw $t0, 4($s1)
    v1 = a1 - t1;                                               // 0x0013f954: subu $v1, $a1, $t1
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x0013f958: lw $a0, 0x20($s0)
    a3 = v1 + t0;                                               // 0x0013f95c: addu $a3, $v1, $t0
    v0 = (a0 < a3) ? 1 : 0;                                     // 0x0013f960: slt $v0, $a0, $a3
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x34); goto label_0x13f990; }  // 0x0013f964: beqzl $v0, 0x13f990
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f968: lw $v0, 0x34($s0)
    a2 = a3 - a0;                                               // 0x0013f96c: subu $a2, $a3, $a0
    a0 = t1;                                                    // 0x0013f970: move $a0, $t1
    v0 = (t0 < a2) ? 1 : 0;                                     // 0x0013f974: slt $v0, $t0, $a2
    if (v0 != 0) a2 = t0;                                       // 0x0013f978: movn $a2, $t0, $v0
    a1 = a3 - a2;                                               // 0x0013f97c: subu $a1, $a3, $a2
    func_00107ab8();  // 107ab8                                 // 0x0013f980: jal 0x107ab8
    a1 = a0 + a1;                                               // 0x0013f984: addu $a1, $a0, $a1
    t0 = *(int32_t*)((s1) + 4);                                 // 0x0013f988: lw $t0, 4($s1)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0013f98c: lw $v0, 0x34($s0)
label_0x13f990:
    v0 = v0 + t0;                                               // 0x0013f990: addu $v0, $v0, $t0
    goto label_0x13f9e8;                                        // 0x0013f994: b 0x13f9e8
    *(uint32_t*)((s0) + 0x34) = v0;                             // 0x0013f998: sw $v0, 0x34($s0)
    /* nop */                                                   // 0x0013f99c: nop 
label_0x13f9a0:
    if (s2 != 0) { v0 = *(int32_t*)((s0) + 0x38); goto label_0x13f9d0; }  // 0x0013f9a0: bnezl $s2, 0x13f9d0
    /* (delay slot executed only when the branch above is taken) */  // 0x0013f9a4: lw $v0, 0x38($s0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0013f9a8: lw $v1, 4($s1)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0013f9ac: lw $v0, 0x10($s0)
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x0013f9b0: lw $a0, 0x2c($s0)
    v0 = v0 + v1;                                               // 0x0013f9b4: addu $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0013f9b8: sw $v0, 0x10($s0)
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0013f9bc: lw $v1, 4($s1)
    a0 = a0 + v1;                                               // 0x0013f9c0: addu $a0, $a0, $v1
    goto label_0x13f9e8;                                        // 0x0013f9c4: b 0x13f9e8
    *(uint32_t*)((s0) + 0x2c) = a0;                             // 0x0013f9c8: sw $a0, 0x2c($s0)
    /* nop */                                                   // 0x0013f9cc: nop 
label_0x13f9d0:
    *(uint32_t*)(s1) = 0;                                       // 0x0013f9d0: sw $zero, 0($s1)
    if (v0 == 0) goto label_0x13f9e8;                           // 0x0013f9d4: beqz $v0, 0x13f9e8
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x0013f9d8: sw $zero, 4($s1)
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x0013f9dc: lw $a0, 0x3c($s0)
    /* call function at address in v0 */                        // 0x0013f9e0: jalr $v0
    a1 = -3;                                                    // 0x0013f9e4: addiu $a1, $zero, -3
label_0x13f9e8:
    s0 = *(int64_t*)(sp);                                       // 0x0013f9e8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013f9ec: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013f9f0: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0013f9f4: ld $ra, 0x18($sp)
    return func_0013ef30();  // Tail call                       // 0x0013f9f8: j 0x13ef30
    sp = sp + 0x20;                                             // 0x0013f9fc: addiu $sp, $sp, 0x20
label_0x13fa00:
    s0 = *(int64_t*)(sp);                                       // 0x0013fa00: ld $s0, 0($sp)
label_0x13fa04:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013fa04: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013fa08: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0013fa0c: ld $ra, 0x18($sp)
    return;                                                     // 0x0013fa10: jr $ra
    sp = sp + 0x20;                                             // 0x0013fa14: addiu $sp, $sp, 0x20
}