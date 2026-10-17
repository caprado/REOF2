void func_006da8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006da8e0: addiu $sp, $sp, -0x90
    v1 = 0;                                                     // 0x006da8e4: move $v1, $zero
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006da8e8: sd $s4, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006da8ec: sd $s3, 0x60($sp)
    s4 = a2;                                                    // 0x006da8f0: move $s4, $a2
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006da8f4: sd $s2, 0x50($sp)
    s3 = a1;                                                    // 0x006da8f8: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006da8fc: sd $s1, 0x40($sp)
    s2 = a3;                                                    // 0x006da900: move $s2, $a3
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006da904: sd $s0, 0x30($sp)
    s1 = a0;                                                    // 0x006da908: move $s1, $a0
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006da90c: sd $ra, 0x80($sp)
    a2 = 0;                                                     // 0x006da910: move $a2, $zero
    a1 = *(int32_t*)(s1);                                       // 0x006da914: lw $a1, 0($s1)
    v0 = *(int32_t*)((a1) + 0x20);                              // 0x006da918: lw $v0, 0x20($a1)
    if (v0 == 0) goto label_0x6da958;                           // 0x006da91c: beqz $v0, 0x6da958
    s0 = 0;                                                     // 0x006da920: move $s0, $zero
    goto label_0x6da94c;                                        // 0x006da924: b 0x6da94c
    a0 = *(int32_t*)(s2);                                       // 0x006da928: lw $a0, 0($s2)
    /* nop */                                                   // 0x006da92c: nop 
label_0x6da930:
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006da930: slti $v0, $v1, 4
    if (v0 == 0) goto label_0x6da958;                           // 0x006da934: beqz $v0, 0x6da958
    v0 = v1 << 2;                                               // 0x006da938: sll $v0, $v1, 2
    v0 = a1 + v0;                                               // 0x006da93c: addu $v0, $a1, $v0
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006da940: lw $v0, 0x20($v0)
    if (v0 == 0) goto label_0x6da958;                           // 0x006da944: beqz $v0, 0x6da958
    /* nop */                                                   // 0x006da948: nop 
label_0x6da94c:
    if (a0 != v0) goto label_0x6da930;                          // 0x006da94c: bne $a0, $v0, 0x6da930
    v1 = v1 + 1;                                                // 0x006da950: addiu $v1, $v1, 1
    a2 = 1;                                                     // 0x006da954: addiu $a2, $zero, 1
label_0x6da958:
    if (a2 != 0) goto label_0x6da97c;                           // 0x006da958: bnez $a2, 0x6da97c
    a0 = 6;                                                     // 0x006da95c: addiu $a0, $zero, 6
    a1 = 0x7b;                                                  // 0x006da960: addiu $a1, $zero, 0x7b
    a2 = 0x7a;                                                  // 0x006da964: addiu $a2, $zero, 0x7a
    a3 = 0;                                                     // 0x006da968: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006da96c: jal 0x6d3230
    t0 = 0;                                                     // 0x006da970: move $t0, $zero
    goto label_0x6daa08;                                        // 0x006da974: b 0x6daa08
    /* nop */                                                   // 0x006da978: nop 
label_0x6da97c:
    func_006d4708();  // 6d4708                                 // 0x006da97c: jal 0x6d4708
    /* nop */                                                   // 0x006da980: nop 
    s0 = v0;                                                    // 0x006da984: move $s0, $v0
    if (s0 == 0) goto label_0x6daa1c;                           // 0x006da988: beqz $s0, 0x6daa1c
    v0 = -1;                                                    // 0x006da98c: addiu $v0, $zero, -1
    a0 = s0;                                                    // 0x006da990: move $a0, $s0
    func_006d47c8();  // 6d47c8                                 // 0x006da994: jal 0x6d47c8
    a1 = s1;                                                    // 0x006da998: move $a1, $s1
    if (v0 == 0) goto label_0x6daa08;                           // 0x006da99c: beqz $v0, 0x6daa08
    a0 = s0;                                                    // 0x006da9a0: move $a0, $s0
    a1 = sp;                                                    // 0x006da9a4: move $a1, $sp
    func_006d1e30();  // 6d1e30                                 // 0x006da9a8: jal 0x6d1e30
    a2 = sp + 0x20;                                             // 0x006da9ac: addiu $a2, $sp, 0x20
    v0 = *(int32_t*)(s1);                                       // 0x006da9b0: lw $v0, 0($s1)
    v1 = *(int32_t*)((v0) + 0x1c);                              // 0x006da9b4: lw $v1, 0x1c($v0)
    if (v1 == 0) goto label_0x6da9f4;                           // 0x006da9b8: beqz $v1, 0x6da9f4
    a0 = 6;                                                     // 0x006da9bc: addiu $a0, $zero, 6
    func_006d4780();  // 6d4780                                 // 0x006da9c0: jal 0x6d4780
    a0 = s0;                                                    // 0x006da9c4: move $a0, $s0
    v1 = *(int32_t*)(s1);                                       // 0x006da9c8: lw $v1, 0($s1)
    a3 = s3;                                                    // 0x006da9cc: move $a3, $s3
    t1 = *(int32_t*)((s2) + 0xc);                               // 0x006da9d0: lw $t1, 0xc($s2)
    t0 = s4;                                                    // 0x006da9d4: move $t0, $s4
    a0 = *(int32_t*)(v1);                                       // 0x006da9d8: lw $a0, 0($v1)
    a1 = sp;                                                    // 0x006da9dc: move $a1, $sp
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x006da9e0: lw $v0, 0x1c($v1)
    /* call function at address in v0 */                        // 0x006da9e4: jalr $v0
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006da9e8: lw $a2, 0x20($sp)
    goto label_0x6daa20;                                        // 0x006da9ec: b 0x6daa20
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006da9f0: ld $ra, 0x80($sp)
label_0x6da9f4:
    a1 = 0x7b;                                                  // 0x006da9f4: addiu $a1, $zero, 0x7b
    a2 = 0x77;                                                  // 0x006da9f8: addiu $a2, $zero, 0x77
    a3 = 0;                                                     // 0x006da9fc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006daa00: jal 0x6d3230
    t0 = 0;                                                     // 0x006daa04: move $t0, $zero
label_0x6daa08:
    if (s0 == 0) goto label_0x6daa1c;                           // 0x006daa08: beqz $s0, 0x6daa1c
    v0 = -1;                                                    // 0x006daa0c: addiu $v0, $zero, -1
    func_006d4780();  // 6d4780                                 // 0x006daa10: jal 0x6d4780
    a0 = s0;                                                    // 0x006daa14: move $a0, $s0
    v0 = -1;                                                    // 0x006daa18: addiu $v0, $zero, -1
label_0x6daa1c:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006daa1c: ld $ra, 0x80($sp)
label_0x6daa20:
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006daa20: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006daa24: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006daa28: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006daa2c: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006daa30: ld $s0, 0x30($sp)
    return;                                                     // 0x006daa34: jr $ra
    sp = sp + 0x90;                                             // 0x006daa38: addiu $sp, $sp, 0x90
}