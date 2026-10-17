void func_0059c580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059c580: addiu $sp, $sp, -0x30
    a1 = 0;                                                     // 0x0059c584: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059c588: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c58c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c590: sq $s0, 0($sp)
    goto label_0x59c5d0;                                        // 0x0059c594: b 0x59c5d0
    s0 = 0;                                                     // 0x0059c598: move $s0, $zero
label_0x59c59c:
    v0 = *(int32_t*)((a0) + 8);                                 // 0x0059c59c: lw $v0, 8($a0)
    if (v0 == 0) goto label_0x59c5cc;                           // 0x0059c5a0: beqz $v0, 0x59c5cc
    /* nop */                                                   // 0x0059c5a4: nop 
    if (s0 == 0) goto label_0x59c5c4;                           // 0x0059c5a8: beqz $s0, 0x59c5c4
    /* nop */                                                   // 0x0059c5ac: nop 
    v1 = *(uint16_t*)((a0) + 4);                                // 0x0059c5b0: lhu $v1, 4($a0)
    v0 = a1 & 0xffff;                                           // 0x0059c5b4: andi $v0, $a1, 0xffff
    at = (v0 < v1) ? 1 : 0;                                     // 0x0059c5b8: slt $at, $v0, $v1
    if (at == 0) goto label_0x59c5cc;                           // 0x0059c5bc: beqz $at, 0x59c5cc
    /* nop */                                                   // 0x0059c5c0: nop 
label_0x59c5c4:
    a1 = *(uint16_t*)((a0) + 4);                                // 0x0059c5c4: lhu $a1, 4($a0)
    s0 = a0;                                                    // 0x0059c5c8: move $s0, $a0
label_0x59c5cc:
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x0059c5cc: lw $a0, 0xc($a0)
label_0x59c5d0:
    if (a0 != 0) goto label_0x59c59c;                           // 0x0059c5d0: bnez $a0, 0x59c59c
    /* nop */                                                   // 0x0059c5d4: nop 
    if (s0 != 0) goto label_0x59c5e8;                           // 0x0059c5d8: bnez $s0, 0x59c5e8
    v0 = 0;                                                     // 0x0059c5dc: move $v0, $zero
    goto label_0x59c628;                                        // 0x0059c5e0: b 0x59c628
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059c5e4: ld $ra, 0x20($sp)
label_0x59c5e8:
    s1 = *(int32_t*)((s0) + 8);                                 // 0x0059c5e8: lw $s1, 8($s0)
    func_0059c890();  // 59c890                                 // 0x0059c5ec: jal 0x59c890
    a0 = s1;                                                    // 0x0059c5f0: move $a0, $s1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0059c5f4: sw $v0, 8($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0059c5f8: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x59c60c;                           // 0x0059c5fc: bnez $v0, 0x59c60c
    /* nop */                                                   // 0x0059c600: nop 
    goto label_0x59c61c;                                        // 0x0059c604: b 0x59c61c
    v0 = 0;                                                     // 0x0059c608: move $v0, $zero
label_0x59c60c:
    a0 = *(int32_t*)(s0);                                       // 0x0059c60c: lw $a0, 0($s0)
    func_0059e6c0();  // 59e6c0                                 // 0x0059c610: jal 0x59e6c0
    a1 = *(uint16_t*)((v0) + 0xe);                              // 0x0059c614: lhu $a1, 0xe($v0)
    v0 = v0 & 0xffff;                                           // 0x0059c618: andi $v0, $v0, 0xffff
label_0x59c61c:
    *(uint16_t*)((s0) + 4) = v0;                                // 0x0059c61c: sh $v0, 4($s0)
    v0 = s1;                                                    // 0x0059c620: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059c624: ld $ra, 0x20($sp)
label_0x59c628:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c628: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c62c: lq $s0, 0($sp)
    return;                                                     // 0x0059c630: jr $ra
    sp = sp + 0x30;                                             // 0x0059c634: addiu $sp, $sp, 0x30
}