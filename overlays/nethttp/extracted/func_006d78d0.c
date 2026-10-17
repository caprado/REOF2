void func_006d78d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d78d0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d78d4: sd $s2, 0x20($sp)
    s2 = 0x70 << 16;                                            // 0x006d78d8: lui $s2, 0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d78dc: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d78e0: sd $s4, 0x40($sp)
    s5 = s2;                                                    // 0x006d78e4: move $s5, $s2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d78e8: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006d78ec: move $s4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006d78f0: sd $s0, 0($sp)
    s3 = a2;                                                    // 0x006d78f4: move $s3, $a2
    v0 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d78f8: lw $v0, 0x5fc0($s2)
    s0 = a1;                                                    // 0x006d78fc: move $s0, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d7900: sd $ra, 0x60($sp)
    if (v0 != 0) goto label_0x6d791c;                           // 0x006d7904: bnez $v0, 0x6d791c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d7908: sd $s1, 0x10($sp)
    func_006d7538();  // 6d7538                                 // 0x006d790c: jal 0x6d7538
    /* nop */                                                   // 0x006d7910: nop 
    if (v0 == 0) goto label_0x6d79c8;                           // 0x006d7914: beqz $v0, 0x6d79c8
    v0 = 0;                                                     // 0x006d7918: move $v0, $zero
label_0x6d791c:
    v0 = 0xffff << 16;                                          // 0x006d791c: lui $v0, 0xffff
    s1 = s0 & 0x8000;                                           // 0x006d7920: andi $s1, $s0, 0x8000
    v0 = 0xffff7fff;  // v0 | 0x7fff                            // 0x006d7924: ori $v0, $v0, 0x7fff
    a0 = 0x10;                                                  // 0x006d7928: addiu $a0, $zero, 0x10
    func_006def58();  // 6def58                                 // 0x006d792c: jal 0x6def58
    s0 = s0 & v0;                                               // 0x006d7930: and $s0, $s0, $v0
    if (v0 != 0) goto label_0x6d7944;                           // 0x006d7934: bnez $v0, 0x6d7944
    a0 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d7938: lw $a0, 0x5fc0($s5)
    goto label_0x6d79c8;                                        // 0x006d793c: b 0x6d79c8
    v0 = 0;                                                     // 0x006d7940: move $v0, $zero
label_0x6d7944:
    a1 = v0;                                                    // 0x006d7944: move $a1, $v0
    *(uint32_t*)(v0) = s0;                                      // 0x006d7948: sw $s0, 0($v0)
    *(uint32_t*)((v0) + 8) = s4;                                // 0x006d794c: sw $s4, 8($v0)
    *(uint32_t*)((v0) + 4) = s1;                                // 0x006d7950: sw $s1, 4($v0)
    func_006d6080();  // 6d6080                                 // 0x006d7954: jal 0x6d6080
    *(uint32_t*)((v0) + 0xc) = s3;                              // 0x006d7958: sw $s3, 0xc($v0)
    s0 = v0;                                                    // 0x006d795c: move $s0, $v0
    if (s0 == 0) goto label_0x6d79b4;                           // 0x006d7960: beqz $s0, 0x6d79b4
    v0 = 0x70 << 16;                                            // 0x006d7964: lui $v0, 0x70
    v1 = g_00705fd0;  // Global at 0x00705fd0                   // 0x006d7968: lw $v1, 0x5fd0($v0)
    if (v1 == 0) goto label_0x6d79a4;                           // 0x006d796c: beqz $v1, 0x6d79a4
    /* nop */                                                   // 0x006d7970: nop 
    v0 = *(int32_t*)(v1);                                       // 0x006d7974: lw $v0, 0($v1)
    a1 = *(int32_t*)(s0);                                       // 0x006d7978: lw $a1, 0($s0)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006d797c: slt $v0, $a1, $v0
    if (v0 == 0) goto label_0x6d79a4;                           // 0x006d7980: beqz $v0, 0x6d79a4
    /* nop */                                                   // 0x006d7984: nop 
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d7988: lw $v0, 4($v1)
    v1 = a1 << 2;                                               // 0x006d798c: sll $v1, $a1, 2
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d7990: lw $a0, 8($s0)
    v1 = v1 + v0;                                               // 0x006d7994: addu $v1, $v1, $v0
    v0 = *(int32_t*)(v1);                                       // 0x006d7998: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d799c: jalr $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006d79a0: lw $a2, 0xc($s0)
label_0x6d79a4:
    func_006defa8();  // 6defa8                                 // 0x006d79a4: jal 0x6defa8
    a0 = s0;                                                    // 0x006d79a8: move $a0, $s0
    goto label_0x6d79c8;                                        // 0x006d79ac: b 0x6d79c8
    v0 = 1;                                                     // 0x006d79b0: addiu $v0, $zero, 1
label_0x6d79b4:
    a0 = g_00705fc0;  // Global at 0x00705fc0                   // 0x006d79b4: lw $a0, 0x5fc0($s2)
    v1 = *(int32_t*)((a0) + 0xa0);                              // 0x006d79b8: lw $v1, 0xa0($a0)
    if (v1 != 0) goto label_0x6d79c8;                           // 0x006d79bc: bnez $v1, 0x6d79c8
    v0 = 0;                                                     // 0x006d79c0: move $v0, $zero
    v0 = 1;                                                     // 0x006d79c4: addiu $v0, $zero, 1
label_0x6d79c8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d79c8: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d79cc: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d79d0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d79d4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d79d8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d79dc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d79e0: ld $s0, 0($sp)
    return;                                                     // 0x006d79e4: jr $ra
    sp = sp + 0x70;                                             // 0x006d79e8: addiu $sp, $sp, 0x70
}