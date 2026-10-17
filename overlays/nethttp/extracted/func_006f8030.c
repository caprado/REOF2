void func_006f8030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f8030: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f8034: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8038: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f803c: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006f8040: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f8044: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f8048: move $s0, $a0
    a0 = *(int32_t*)(s0);                                       // 0x006f804c: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006f8050: lw $a1, 0xc($s0)
    v0 = a0 + 1;                                                // 0x006f8054: addiu $v0, $a0, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006f8058: slt $v0, $v0, $a1
    if (v0 != 0) goto label_0x6f8094;                           // 0x006f805c: bnez $v0, 0x6f8094
    s1 = a2;                                                    // 0x006f8060: move $s1, $a2
    a2 = a1 << 2;                                               // 0x006f8064: sll $a2, $a1, 2
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f8068: lw $a0, 4($s0)
    func_006def80();  // 6def80                                 // 0x006f806c: jal 0x6def80
    a1 = a1 << 3;                                               // 0x006f8070: sll $a1, $a1, 3
    v1 = v0;                                                    // 0x006f8074: move $v1, $v0
    if (v1 == 0) goto label_0x6f8114;                           // 0x006f8078: beqz $v1, 0x6f8114
    v0 = 0;                                                     // 0x006f807c: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006f8080: lw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006f8084: sw $v1, 4($s0)
    v0 = v0 << 1;                                               // 0x006f8088: sll $v0, $v0, 1
    a0 = *(int32_t*)(s0);                                       // 0x006f808c: lw $a0, 0($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006f8090: sw $v0, 0xc($s0)
label_0x6f8094:
    v1 = (s1 < a0) ? 1 : 0;                                     // 0x006f8094: slt $v1, $s1, $a0
    if (v1 == 0) { v1 = *(int32_t*)((s0) + 4); goto label_0x6f80ac; }  // 0x006f8098: beqzl $v1, 0x6f80ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006f809c: lw $v1, 4($s0)
    if (s1 >= 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x6f80b8; }  // 0x006f80a0: bgezl $s1, 0x6f80b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f80a4: lw $v0, 4($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006f80a8: lw $v1, 4($s0)
label_0x6f80ac:
    v0 = a0 << 2;                                               // 0x006f80ac: sll $v0, $a0, 2
    goto label_0x6f8100;                                        // 0x006f80b0: b 0x6f8100
    v0 = v0 + v1;                                               // 0x006f80b4: addu $v0, $v0, $v1
label_0x6f80b8:
    a1 = a0;                                                    // 0x006f80b8: move $a1, $a0
    t0 = v0;                                                    // 0x006f80bc: move $t0, $v0
    if (v1 == 0) goto label_0x6f80f8;                           // 0x006f80c0: beqz $v1, 0x6f80f8
    a3 = v0 + -4;                                               // 0x006f80c4: addiu $a3, $v0, -4
    a2 = s1 << 2;                                               // 0x006f80c8: sll $a2, $s1, 2
    /* nop */                                                   // 0x006f80cc: nop 
label_0x6f80d0:
    v0 = a1 << 2;                                               // 0x006f80d0: sll $v0, $a1, 2
    v1 = v0 + a3;                                               // 0x006f80d4: addu $v1, $v0, $a3
    a1 = a1 + -1;                                               // 0x006f80d8: addiu $a1, $a1, -1
    a0 = *(int32_t*)(v1);                                       // 0x006f80dc: lw $a0, 0($v1)
    v0 = v0 + t0;                                               // 0x006f80e0: addu $v0, $v0, $t0
    v1 = (s1 < a1) ? 1 : 0;                                     // 0x006f80e4: slt $v1, $s1, $a1
    if (v1 != 0) goto label_0x6f80d0;                           // 0x006f80e8: bnez $v1, 0x6f80d0
    *(uint32_t*)(v0) = a0;                                      // 0x006f80ec: sw $a0, 0($v0)
    goto label_0x6f80fc;                                        // 0x006f80f0: b 0x6f80fc
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006f80f4: lw $v0, 4($s0)
label_0x6f80f8:
    a2 = s1 << 2;                                               // 0x006f80f8: sll $a2, $s1, 2
label_0x6f80fc:
    v0 = a2 + v0;                                               // 0x006f80fc: addu $v0, $a2, $v0
label_0x6f8100:
    *(uint32_t*)(v0) = s2;                                      // 0x006f8100: sw $s2, 0($v0)
    v0 = *(int32_t*)(s0);                                       // 0x006f8104: lw $v0, 0($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006f8108: sw $zero, 8($s0)
    v0 = v0 + 1;                                                // 0x006f810c: addiu $v0, $v0, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006f8110: sw $v0, 0($s0)
label_0x6f8114:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8114: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f8118: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f811c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8120: ld $s0, 0($sp)
    return;                                                     // 0x006f8124: jr $ra
    sp = sp + 0x40;                                             // 0x006f8128: addiu $sp, $sp, 0x40
}